// hospital_monitor.hpp
//
// SMART CITY NODE TEMPLATE
// ------------------------
// A minimal, working ROS 2 node that already contains every mechanism required
// by Part A of the specification:
//
//   * a publisher                (publishData)
//   * a subscription             (onWeather)      -> you need at least 3
//   * a service server           (onGetStatus)    -> /<area>/get_status
//   * timers and callbacks       (update_timer_, heartbeat_timer_)
//   * ROS parameters             (declared in initialize(), validated in onParameters)
//   * registration + heartbeat   (registerNode / publishHealth via SystemServices)
//   * the two common interfaces  (SmartCityComponent, SystemNode)
//
// Create your own node from this template with:   tools/new_node.sh <student number>
// Then work through the "TODO(student)" comments.
#ifndef HOSPITAL_NODE__HOSPITAL_MONITOR_HPP_
#define HOSPITAL_NODE__HOSPITAL_MONITOR_HPP_

#include <memory>
#include <optional>
#include <vector>

#include "hospital_source.hpp"
#include "rclcpp/rclcpp.hpp"

// ros docs Interface specifications field types show unsigned varients, but those .hpp files aren't available?
#include "std_msgs/msg/float64.hpp"
#include "std_msgs/msg/int64.hpp"
#include "std_msgs/msg/string.hpp"

#include "smart_city_common/smart_city_component.hpp"
#include "smart_city_common/system_node.hpp"
#include "smart_city_common/system_services.hpp"
#include "smart_city_interfaces/msg/weather.hpp"

#include "smart_city_interfaces/srv/get_status.hpp"
#include "smart_city_interfaces/srv/request_admission.hpp"

#include "smart_city_interfaces/msg/emergency_alert.hpp"
#include "smart_city_interfaces/msg/traffic_density.hpp"
#include "smart_city_interfaces/msg/event_info.hpp"

#include "hospital_node/hospital_source.hpp"

namespace hospital_node
{

class TemplateNode
  : public rclcpp::Node,
  public smart_city::SmartCityComponent,
  public smart_city::SystemNode
{
public:
  explicit TemplateNode(const rclcpp::NodeOptions & options = rclcpp::NodeOptions());

  // smart_city::SmartCityComponent
  void initialize() override;
  void update() override;
  void publishData() override;

  // smart_city::SystemNode
  void registerNode() override;
  void publishHealth() override;

  //added
  void discargeReadinessBeds();

private:
  // remove later
  using Weather = smart_city_interfaces::msg::Weather;

  //hospital
  using Hospital = hospital_node::Hospital;

  // subs
  using EmergencyAlert = smart_city_interfaces::msg::EmergencyAlert;
  using TrafficDensity = smart_city_interfaces::msg::TrafficDensity;
  using EventInfo = smart_city_interfaces::msg::EventInfo;

  // services
  using GetStatus = smart_city_interfaces::srv::GetStatus;
  using RequestAdmission = smart_city_interfaces::srv::RequestAdmission;

  // Callbacks
  void onWeather(const Weather::ConstSharedPtr msg);
  void onGetStatus(
    const std::shared_ptr<GetStatus::Request>,
    std::shared_ptr<GetStatus::Response> response);
  rcl_interfaces::msg::SetParametersResult onParameters(
    const std::vector<rclcpp::Parameter> & parameters);

  // added
  void onRequestAdmission(
    const std::shared_ptr<RequestAdmission::Request>,
    std::shared_ptr<RequestAdmission::Response> response);

  void onEmergencyAlert(const EmergencyAlert::ConstSharedPtr msg);
  void onTrafficDensity(const TrafficDensity::ConstSharedPtr msg);
  void onEventInfo(const EventInfo::ConstSharedPtr msg);

  bool weatherIsFresh() const;
  bool emergencyAlertIsFresh() const;
  bool trafficeDensityIsFresh() const;
  bool eventInfoIsFresh() const;

  // Parameters (loaded from smart_city_bringup/config/<executable>.yaml)
  int student_id_{0};
  double publish_rate_hz_{1.0};
  double hot_threshold_c_{30.0};

  // Domain objects - held polymorphically through the abstract base class
  std::vector<std::unique_ptr<Patient>> sources_;
  double latest_value_{0.0};
  // added
  Hospital hospital;
  std::string latest_traffic_level_;
  std::string latest_alert_id_;
  std::string latest_capacity_state_;
  double capacity_occupied_percentage;
  double event_attendance_threshold_{20000};
  std::string latest_event_name_;
  int event_reserved_beds_;
  double occupied_busy_threshold_;
  double occupied_critical_threshold_;
  double discharge_rate_hz_{0.5};
  double hospital_beds_total_{1000};


  // Latest data received from other nodes
  std::optional<Weather> latest_weather_;
  rclcpp::Time weather_received_{0, 0, RCL_ROS_TIME};
  rclcpp::Time start_time_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_update_{0, 0, RCL_ROS_TIME};

  std::optional<EmergencyAlert> latest_emergency_alert_;
  rclcpp::Time emergency_alert_received_{0, 0, RCL_ROS_TIME};
  std::optional<TrafficDensity> latest_traffic_dencity_;
  rclcpp::Time traffic_dencity_received_{0, 0, RCL_ROS_TIME};
  std::optional<EventInfo> latest_event_info_;
  rclcpp::Time event_info_received_{0, 0, RCL_ROS_TIME};

  // ROS 2 interfaces
  rclcpp::Publisher<std_msgs::msg::Float64>::SharedPtr example_pub_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr hospital_status_pub_;

  rclcpp::Subscription<Weather>::SharedPtr weather_sub_;
  rclcpp::Service<GetStatus>::SharedPtr status_srv_;
  rclcpp::Service<RequestAdmission>::SharedPtr admission_srv_;

  rclcpp::Subscription<EmergencyAlert>::SharedPtr emergency_alert_sub_;
  rclcpp::Subscription<TrafficDensity>::SharedPtr traffic_density_sub_;
  rclcpp::Subscription<EventInfo>::SharedPtr event_info_sub_;

  rclcpp::TimerBase::SharedPtr update_timer_;
  rclcpp::TimerBase::SharedPtr heartbeat_timer_;
  
  // added
  rclcpp::TimerBase::SharedPtr discharge_timer_;

  rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr param_cb_handle_;

  // Registration and heartbeat helper (composition)
  std::unique_ptr<smart_city::SystemServices> system_;

};

}  // namespace hospital_node

#endif  // HOSPITAL_NODE__HOSPITAL_MONITOR_HPP_
