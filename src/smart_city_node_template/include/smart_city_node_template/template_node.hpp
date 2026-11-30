// template_node.hpp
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
#ifndef SMART_CITY_NODE_TEMPLATE__TEMPLATE_NODE_HPP_
#define SMART_CITY_NODE_TEMPLATE__TEMPLATE_NODE_HPP_

#include <memory>
#include <optional>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/float64.hpp"

#include "smart_city_common/smart_city_component.hpp"
#include "smart_city_common/system_node.hpp"
#include "smart_city_common/system_services.hpp"
#include "smart_city_interfaces/msg/weather.hpp"
#include "smart_city_interfaces/srv/get_status.hpp"

#include "smart_city_node_template/example_source.hpp"

namespace smart_city_node_template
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

private:
  using Weather = smart_city_interfaces::msg::Weather;
  using GetStatus = smart_city_interfaces::srv::GetStatus;

  // Callbacks
  void onWeather(const Weather::ConstSharedPtr msg);
  void onGetStatus(
    const std::shared_ptr<GetStatus::Request> request,
    std::shared_ptr<GetStatus::Response> response);
  rcl_interfaces::msg::SetParametersResult onParameters(
    const std::vector<rclcpp::Parameter> & parameters);

  bool weatherIsFresh() const;

  // Parameters (loaded from smart_city_bringup/config/<executable>.yaml)
  int student_id_{0};
  double publish_rate_hz_{1.0};
  double hot_threshold_c_{30.0};

  // Domain objects - held polymorphically through the abstract base class
  std::vector<std::unique_ptr<ExampleSource>> sources_;
  double latest_value_{0.0};

  // Latest data received from other nodes
  std::optional<Weather> latest_weather_;
  rclcpp::Time weather_received_{0, 0, RCL_ROS_TIME};
  rclcpp::Time start_time_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_update_{0, 0, RCL_ROS_TIME};

  // ROS 2 interfaces
  rclcpp::Publisher<std_msgs::msg::Float64>::SharedPtr example_pub_;
  rclcpp::Subscription<Weather>::SharedPtr weather_sub_;
  rclcpp::Service<GetStatus>::SharedPtr status_srv_;
  rclcpp::TimerBase::SharedPtr update_timer_;
  rclcpp::TimerBase::SharedPtr heartbeat_timer_;
  rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr param_cb_handle_;

  // Registration and heartbeat helper (composition)
  std::unique_ptr<smart_city::SystemServices> system_;
};

}  // namespace smart_city_node_template

#endif  // SMART_CITY_NODE_TEMPLATE__TEMPLATE_NODE_HPP_
