// hospital_monitor.cpp - see hospital_monitor.hpp for an overview.
#include "hospital_node/hospital_monitor.hpp"

#include <chrono>
#include <functional>
#include <sstream>
#include <string>
#include <utility>

#include "smart_city_common/topics.hpp"
#include "smart_city_interfaces/msg/heartbeat.hpp"

using namespace std::chrono_literals;
using std::placeholders::_1;
using std::placeholders::_2;

namespace hospital_node
{

class PatientFactory{
  public:
    using EmergencyAlert = smart_city_interfaces::msg::EmergencyAlert;  // to get 'EmergencyAlert' into scope
    static std::unique_ptr<Patient> create(std::optional<EmergencyAlert>& a) {
      if(a->incident_type == "FIRE") return std::make_unique<EmergencyPatient>();
      if(a->incident_type == "MEDICAL") return std::make_unique<CardiacPatient>();
      if(a->incident_type == "POLICE") return std::make_unique<GeneralPatient>();
      return nullptr;
    }
};

// TODO(student): replace with your own topic and service names from Part A, Section A9.
// Prefer the constants in smart_city_common/topics.hpp for platform topics.
static constexpr char kExampleTopic[] = "/template/example";
static constexpr char kStatusService[] = "/hospital/get_status";
static constexpr char kAdmissionService[] = "/hospital/request_admission";

TemplateNode::TemplateNode(const rclcpp::NodeOptions & options)
: rclcpp::Node("hospital_monitor", options)
{
  initialize();
  registerNode();
}

// ---------------------------------------------------------------------------
// SmartCityComponent
// ---------------------------------------------------------------------------

void TemplateNode::initialize()
{
  // 1. Parameters. All thresholds, rates and model constants must be parameters
  //    (Part A, Section A5). Values come from smart_city_bringup/config/<exe>.yaml.
  student_id_ = static_cast<int>(declare_parameter<int64_t>("student_id", 0));
  publish_rate_hz_ = declare_parameter<double>("publish_rate_hz", 1.0);
  hot_threshold_c_ = declare_parameter<double>("hot_threshold_c", 30.0);

  // added
  event_attendance_threshold_ = declare_parameter<double>("event_attendance_threshold", 20000);
  occupied_busy_threshold_ = declare_parameter<double>("occupied_busy_threshold", 0.75);
  occupied_critical_threshold_ = declare_parameter<double>("occupied_critical_threshold", 0.9);
  discharge_rate_hz_ = declare_parameter<double>("discharge_rate_hz", 0.5);
  hospital_beds_total_ = declare_parameter<double>("hospital_beds_total", 1000);

  if (publish_rate_hz_ <= 0.0) {
    RCLCPP_WARN(get_logger(), "publish_rate_hz must be > 0; using 1.0");
    publish_rate_hz_ = 1.0;
  }
  // Validate changes made at runtime with: ros2 param set /<node> hot_threshold_c 25.0
  param_cb_handle_ = add_on_set_parameters_callback(
    std::bind(&TemplateNode::onParameters, this, _1));

  // 2. Domain objects, held through base-class pointers (polymorphism).
  //    TODO(student): create the objects of your own class hierarchy here.

  // // Prev
  // sources_.push_back(std::make_unique<ConstantSource>(20.0));
  // sources_.push_back(std::make_unique<SineSource>(5.0, 60.0));

  // where that factory is ment to be
  // sources_.push_back(PatientFactory::create("general"));
  // sources_.push_back(PatientFactory::create("cardiac"));
  // sources_.push_back(PatientFactory::create("emergency"));
  hospital = Hospital();

  // 3. Publisher.
  //    TODO(student): publish your own message type from smart_city_interfaces.
  // example_pub_ = create_publisher<std_msgs::msg::Float64>(
  //   kExampleTopic, smart_city::DEFAULT_QOS_DEPTH);
  hospital_status_pub_ = create_publisher<std_msgs::msg::String>(
    smart_city::topics::HOSPITAL_STATUS, smart_city::DEFAULT_QOS_DEPTH);

  // 4. Subscriptions (Observer). You need at least three - see Section 4 of your spec.
  //    TODO(student): add your own subscriptions; keep each callback short.
  // remove later
  weather_sub_ = create_subscription<Weather>(
    smart_city::topics::WEATHER, smart_city::DEFAULT_QOS_DEPTH,
    std::bind(&TemplateNode::onWeather, this, _1));

  emergency_alert_sub_ = create_subscription<EmergencyAlert>(
    smart_city::topics::EMERGENCY_ALERTS, smart_city::DEFAULT_QOS_DEPTH,
    std::bind(&TemplateNode::onEmergencyAlert, this, _1));
  traffic_density_sub_ = create_subscription<TrafficDensity>(
    smart_city::topics::TRAFFIC_DENSITY, smart_city::DEFAULT_QOS_DEPTH,
    std::bind(&TemplateNode::onTrafficDensity, this, _1));
  event_info_sub_ = create_subscription<EventInfo>(
    smart_city::topics::EVENTS, smart_city::DEFAULT_QOS_DEPTH,
    std::bind(&TemplateNode::onEventInfo, this, _1));

  // 5. Service server.
  status_srv_ = create_service<GetStatus>(
    kStatusService, std::bind(&TemplateNode::onGetStatus, this, _1, _2));
  admission_srv_ = create_service<RequestAdmission>(
    kAdmissionService, std::bind(&TemplateNode::onRequestAdmission, this, _1, _2));

  // 6. Timers. Never block inside a callback.
  start_time_ = now();
  last_update_ = now();

  const auto period = std::chrono::duration<double>(1.0 / publish_rate_hz_);
  update_timer_ = create_wall_timer(
    std::chrono::duration_cast<std::chrono::nanoseconds>(period), [this]() {update();});
  heartbeat_timer_ = create_wall_timer(1s, [this]() {publishHealth();});
  
  // added
  const auto discharge_period = std::chrono::duration<double>(1.0 / discharge_rate_hz_);
  discharge_timer_ = create_wall_timer(
    std::chrono::duration_cast<std::chrono::nanoseconds>(discharge_period), [this]() {discargeReadinessBeds();});

  RCLCPP_INFO(
    get_logger(), "%s initialised (student %d, %.1f Hz)", get_name(), student_id_,
    publish_rate_hz_);
}

void TemplateNode::update()
{
  // const double t = (now() - start_time_).seconds();

  // Polymorphic calls through the abstract base class - no type switches.
  double value = 0.0;
  // for (const auto & source : sources_) {
  //   value += source->sample(t);
  // }

  // hospital capacity
  capacity_occupied_percentage = 1 - ((double)hospital.getBedsAvailable() / (double)hospital.getBedsTotal()); // cast to doubles to stop dividing to 0!
  // capacity_occupied_percentage = 9 * 0.1;
  if(capacity_occupied_percentage < occupied_busy_threshold_) latest_capacity_state_ = "NORMAL";
  if(capacity_occupied_percentage >= occupied_busy_threshold_ && capacity_occupied_percentage <= occupied_critical_threshold_) latest_capacity_state_ = "BUSY";
  if(capacity_occupied_percentage > occupied_critical_threshold_){
    latest_capacity_state_ = "CRITICAL";
    if(!hospital.getDiversion()){
      hospital.setDiversion(true);
    }
  }

  if(latest_capacity_state_ != hospital.getCapacityState()){
    hospital.setCapacityState(latest_capacity_state_);
    RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 1000, "Hospital capacity reached %s", hospital.getCapacityState().c_str());
  }


  // emergnecy alerts sub
  if(emergencyAlertIsFresh() && latest_emergency_alert_->alert_id != latest_alert_id_){
    latest_alert_id_ = latest_emergency_alert_->alert_id;

    // more patients in line with priority
    int patient_amount = latest_emergency_alert_->priority * 10;
    for(int i = 0; i < patient_amount; i++){
      // patient Factory
      sources_.push_back(PatientFactory::create(latest_emergency_alert_));
      hospital.setBedsAvailable(hospital.getBedsAvailable() - 1);
    }

    RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 5000, "Emergency Event of type %s : %i Patient(s) created",
      latest_emergency_alert_->incident_type.c_str(), patient_amount);
  }

  // traffic density sub
  if(trafficeDensityIsFresh() && latest_traffic_dencity_->congestion_level != latest_traffic_level_){
    // Reduce Ambulances
    latest_traffic_level_ = latest_traffic_dencity_->congestion_level;
    int avaiableAmbulances = 0;

    if(latest_traffic_dencity_->congestion_level == "LEVEL_LOW") avaiableAmbulances = 20;
    else if(latest_traffic_dencity_->congestion_level == "LEVEL_MODERATE") avaiableAmbulances = 15;
    else if(latest_traffic_dencity_->congestion_level == "LEVEL_HIGH") avaiableAmbulances = 10;
    else if(latest_traffic_dencity_->congestion_level == "LEVEL_SEVERE") avaiableAmbulances = 5;
    else {
      RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 1000, "Invalid congestion level some how?");
    }

    hospital.setAmbulancesAvailable(avaiableAmbulances);
    RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 1000, "Traffic Increased: available ambulances set to %i, with traffic level at %s", hospital.getAmbulancesAvailable(), latest_traffic_dencity_->congestion_level.c_str());
  }

  // event info sub
  if(eventInfoIsFresh() && latest_event_info_->attendance >= event_attendance_threshold_ && latest_event_info_->event_name != latest_event_name_){
    latest_event_name_ = latest_event_info_->event_name;

    event_reserved_beds_ = 100;
    hospital.setBedsAvailable(hospital.getBedsAvailable() - event_reserved_beds_);

    RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 5000, "Major %s Event of %i attendies: 100 beds reserved ", latest_event_info_->event_name.c_str(),  latest_event_info_->attendance);
  }
  
  // Example of a subscription changing the node's behaviour, with stale-data handling.
  if (weatherIsFresh() && latest_weather_->temperature >= hot_threshold_c_) {
    value += 10.0;
    RCLCPP_INFO_THROTTLE(
      get_logger(), *get_clock(), 5000, "Hot weather (%.1f C): output raised",
      latest_weather_->temperature);
  }

  latest_value_ = value;
  last_update_ = now();
  publishData();
}

void TemplateNode::publishData()
{
  // std_msgs::msg::Float64 msg;
  // msg.data = latest_value_;
  // For smart_city_interfaces messages, always fill the stamp:  msg.stamp = now();
  // example_pub_->publish(msg);

  std::ostringstream text;
  text << "beds_total=" << hospital.getBedsTotal()
       << ", beds_available=" << hospital.getBedsAvailable()
       << ", icu_available=" << hospital.getIcuAvailable()
       << ", ambulances_available=" << hospital.getAmbulancesAvailable()
       << ", capacity_state=" << hospital.getCapacityState()
       << ", diversion_active=" << hospital.getDiversion();
      //  << ", oc_per=" << capacity_occupied_percentage;

  std_msgs::msg::String msg;
  msg.data = text.str();
  // beds_total.stamp = now();
  hospital_status_pub_->publish(msg);
}

// ---------------------------------------------------------------------------
// SystemNode - delegated to the shared SystemServices helper
// ---------------------------------------------------------------------------

void TemplateNode::registerNode()
{
  smart_city::NodeDescription description;
  description.node_name = get_name();
  description.student_id = student_id_;
  // TODO(student): list your real topics so the dashboard can check the wiring.
  description.published_topics = {kExampleTopic};
  description.subscribed_topics = {smart_city::topics::WEATHER};
  // added
  description.subscribed_topics = {smart_city::topics::EMERGENCY_ALERTS};
  description.subscribed_topics = {smart_city::topics::TRAFFIC_DENSITY};
  description.subscribed_topics = {smart_city::topics::EVENTS};

  system_ = std::make_unique<smart_city::SystemServices>(this, std::move(description));
  system_->startRegistration();   // non-blocking; retries until the dashboard answers
}

void TemplateNode::publishHealth()
{
  using smart_city_interfaces::msg::Heartbeat;
  // TODO(student): decide what OK / DEGRADED / FAULT mean for your node.
  // if any of the subscribers are fresh, the node is treated as ok
  const std::string status = (emergencyAlertIsFresh() || trafficeDensityIsFresh() || eventInfoIsFresh()) ? Heartbeat::STATUS_OK : Heartbeat::STATUS_DEGRADED;
  system_->publishHeartbeat(status);
}

void TemplateNode::discargeReadinessBeds(){
  // decrimint beds allocated to event readiness
  if(event_reserved_beds_ > 0){
    event_reserved_beds_--;
    hospital.setBedsAvailable(hospital.getBedsAvailable() + 1);
  }
}

// ---------------------------------------------------------------------------
// Callbacks
// ---------------------------------------------------------------------------

void TemplateNode::onWeather(const Weather::ConstSharedPtr msg)
{
  // Keep subscription callbacks short: store the data, process it in update().
  latest_weather_ = *msg;
  weather_received_ = now();
}

void TemplateNode::onGetStatus(
  const std::shared_ptr<GetStatus::Request> /*request*/,
  std::shared_ptr<GetStatus::Response> response)
{
  int EmergencyPatient_count = 0, CardiacPatient_count = 0, GeneralPatient_count = 0;

  for (const auto & source : sources_) {
    if(source->requiredWard() == hospital_node::GENARAL) GeneralPatient_count++;
    if(source->requiredWard() == hospital_node::MEDICAL) CardiacPatient_count++;
    if(source->requiredWard() == hospital_node::FIRE) EmergencyPatient_count++;
  }

  std::ostringstream text;
  text << "General Patient(s)=" << GeneralPatient_count
       << ", Cardiac Patient(s)=" << CardiacPatient_count
       << ", Emergency Patient(s)=" << EmergencyPatient_count;

  response->node_name = get_name();
  response->healthy = weatherIsFresh();
  response->status_text = text.str();
  response->last_update = last_update_;
}

// added
void TemplateNode::onRequestAdmission(
  const std::shared_ptr<RequestAdmission::Request> /*request*/,
  std::shared_ptr<RequestAdmission::Response> response)
{
  // sources_.push_back(PatientFactory::create("general"));

  std::ostringstream text;
  text << "value=" << latest_value_ << ", sources=" << sources_.size()
       << ", weather=" << (weatherIsFresh() ? "fresh" : "stale/none")
       << ", registered=" << (system_ && system_->isRegistered() ? "yes" : "no");

  response->accepted = true;
  response->ward = "general";
}

void TemplateNode::onEmergencyAlert(const EmergencyAlert::ConstSharedPtr msg)
{
  latest_emergency_alert_ = *msg;
  emergency_alert_received_ = now();
}

void TemplateNode::onTrafficDensity(const TrafficDensity::ConstSharedPtr msg)
{
  latest_traffic_dencity_ = *msg;
  traffic_dencity_received_ = now();
}

void TemplateNode::onEventInfo(const EventInfo::ConstSharedPtr msg)
{
  latest_event_info_ = *msg;
  event_info_received_ = now();
}

rcl_interfaces::msg::SetParametersResult TemplateNode::onParameters(
  const std::vector<rclcpp::Parameter> & parameters)
{
  rcl_interfaces::msg::SetParametersResult result;
  result.successful = true;
  for (const auto & p : parameters) {
    if (p.get_name() == "hot_threshold_c") {
      hot_threshold_c_ = p.as_double();
      RCLCPP_INFO(get_logger(), "hot_threshold_c changed to %.1f", hot_threshold_c_);
    } else if (p.get_name() == "publish_rate_hz" || p.get_name() == "student_id") {
      result.successful = false;
      result.reason = p.get_name() + " can only be set at start-up";
    }
  }
  return result;
}

bool TemplateNode::weatherIsFresh() const
{
  return latest_weather_.has_value() &&
         (now() - weather_received_).seconds() <= smart_city::STALE_AFTER_S;
}

// added
bool TemplateNode::emergencyAlertIsFresh() const
{
  return latest_emergency_alert_.has_value() &&
         (now() - emergency_alert_received_).seconds() <= smart_city::STALE_AFTER_S;
}

bool TemplateNode::trafficeDensityIsFresh() const
{
  return latest_traffic_dencity_.has_value() &&
         (now() - traffic_dencity_received_).seconds() <= smart_city::STALE_AFTER_S;
}

bool TemplateNode::eventInfoIsFresh() const
{
  return latest_event_info_.has_value() &&
         (now() - event_info_received_).seconds() <= smart_city::STALE_AFTER_S;
}

}  // namespace hospital_node
