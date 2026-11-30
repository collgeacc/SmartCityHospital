// template_node.cpp - see template_node.hpp for an overview.
#include "smart_city_node_template/template_node.hpp"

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

namespace smart_city_node_template
{

// TODO(student): replace with your own topic and service names from Part A, Section A9.
// Prefer the constants in smart_city_common/topics.hpp for platform topics.
static constexpr char kExampleTopic[] = "/template/example";
static constexpr char kStatusService[] = "/template/get_status";

TemplateNode::TemplateNode(const rclcpp::NodeOptions & options)
: rclcpp::Node("template_node", options)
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
  if (publish_rate_hz_ <= 0.0) {
    RCLCPP_WARN(get_logger(), "publish_rate_hz must be > 0; using 1.0");
    publish_rate_hz_ = 1.0;
  }
  // Validate changes made at runtime with: ros2 param set /<node> hot_threshold_c 25.0
  param_cb_handle_ = add_on_set_parameters_callback(
    std::bind(&TemplateNode::onParameters, this, _1));

  // 2. Domain objects, held through base-class pointers (polymorphism).
  //    TODO(student): create the objects of your own class hierarchy here.
  sources_.push_back(std::make_unique<ConstantSource>(20.0));
  sources_.push_back(std::make_unique<SineSource>(5.0, 60.0));

  // 3. Publisher.
  //    TODO(student): publish your own message type from smart_city_interfaces.
  example_pub_ = create_publisher<std_msgs::msg::Float64>(
    kExampleTopic, smart_city::DEFAULT_QOS_DEPTH);

  // 4. Subscriptions (Observer). You need at least three - see Section 4 of your spec.
  //    TODO(student): add your own subscriptions; keep each callback short.
  weather_sub_ = create_subscription<Weather>(
    smart_city::topics::WEATHER, smart_city::DEFAULT_QOS_DEPTH,
    std::bind(&TemplateNode::onWeather, this, _1));

  // 5. Service server.
  status_srv_ = create_service<GetStatus>(
    kStatusService, std::bind(&TemplateNode::onGetStatus, this, _1, _2));

  // 6. Timers. Never block inside a callback.
  start_time_ = now();
  last_update_ = now();
  const auto period = std::chrono::duration<double>(1.0 / publish_rate_hz_);
  update_timer_ = create_wall_timer(
    std::chrono::duration_cast<std::chrono::nanoseconds>(period), [this]() {update();});
  heartbeat_timer_ = create_wall_timer(1s, [this]() {publishHealth();});

  RCLCPP_INFO(
    get_logger(), "%s initialised (student %d, %.1f Hz)", get_name(), student_id_,
    publish_rate_hz_);
}

void TemplateNode::update()
{
  const double t = (now() - start_time_).seconds();

  // Polymorphic calls through the abstract base class - no type switches.
  double value = 0.0;
  for (const auto & source : sources_) {
    value += source->sample(t);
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
  std_msgs::msg::Float64 msg;
  msg.data = latest_value_;
  // For smart_city_interfaces messages, always fill the stamp:  msg.stamp = now();
  example_pub_->publish(msg);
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

  system_ = std::make_unique<smart_city::SystemServices>(this, std::move(description));
  system_->startRegistration();   // non-blocking; retries until the dashboard answers
}

void TemplateNode::publishHealth()
{
  using smart_city_interfaces::msg::Heartbeat;
  // TODO(student): decide what OK / DEGRADED / FAULT mean for your node.
  const std::string status = weatherIsFresh() ? Heartbeat::STATUS_OK : Heartbeat::STATUS_DEGRADED;
  system_->publishHeartbeat(status);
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
  std::ostringstream text;
  text << "value=" << latest_value_ << ", sources=" << sources_.size()
       << ", weather=" << (weatherIsFresh() ? "fresh" : "stale/none")
       << ", registered=" << (system_ && system_->isRegistered() ? "yes" : "no");

  response->node_name = get_name();
  response->healthy = weatherIsFresh();
  response->status_text = text.str();
  response->last_update = last_update_;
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

}  // namespace smart_city_node_template
