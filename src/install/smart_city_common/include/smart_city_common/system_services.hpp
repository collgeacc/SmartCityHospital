// system_services.hpp
// Reusable helper that implements the non-blocking registration client and the
// heartbeat publisher described in Part A, Section A8. A node that implements
// smart_city::SystemNode delegates registerNode() and publishHealth() to it
// (composition) - see smart_city_node_template for an example.
#ifndef SMART_CITY_COMMON__SYSTEM_SERVICES_HPP_
#define SMART_CITY_COMMON__SYSTEM_SERVICES_HPP_

#include <chrono>
#include <string>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "smart_city_interfaces/msg/heartbeat.hpp"
#include "smart_city_interfaces/srv/register_node.hpp"

namespace smart_city
{

/// Information sent to the dashboard in the RegisterNode request.
struct NodeDescription
{
  std::string node_name;
  int student_id{0};
  std::vector<std::string> published_topics;
  std::vector<std::string> subscribed_topics;
};

class SystemServices
{
public:
  /// @param node          The owning node. Must outlive this object (normally it is a member).
  /// @param description   Sent to the dashboard on registration.
  /// @param retry_period  Interval between registration attempts.
  SystemServices(
    rclcpp::Node * node, NodeDescription description,
    std::chrono::milliseconds retry_period = std::chrono::milliseconds(2000));

  /// Start (or restart) non-blocking registration with the dashboard.
  void startRegistration();

  /// Publish one Heartbeat message with the given status
  /// (Heartbeat::STATUS_OK, STATUS_DEGRADED or STATUS_FAULT).
  void publishHeartbeat(const std::string & status);

  bool isRegistered() const {return registered_;}
  const NodeDescription & description() const {return description_;}

private:
  using RegisterNode = smart_city_interfaces::srv::RegisterNode;

  void tryRegister();

  rclcpp::Node * node_;
  NodeDescription description_;
  std::chrono::milliseconds retry_period_;
  rclcpp::Publisher<smart_city_interfaces::msg::Heartbeat>::SharedPtr heartbeat_pub_;
  rclcpp::Client<RegisterNode>::SharedPtr register_client_;
  rclcpp::TimerBase::SharedPtr retry_timer_;
  bool registered_{false};
  bool request_pending_{false};
  std::chrono::steady_clock::time_point request_sent_{};
};

}  // namespace smart_city

#endif  // SMART_CITY_COMMON__SYSTEM_SERVICES_HPP_
