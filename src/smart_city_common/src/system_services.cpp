// system_services.cpp - see system_services.hpp
#include "smart_city_common/system_services.hpp"

#include <memory>
#include <utility>

#include "smart_city_common/topics.hpp"

namespace smart_city
{

SystemServices::SystemServices(
  rclcpp::Node * node, NodeDescription description,
  std::chrono::milliseconds retry_period)
: node_(node), description_(std::move(description)), retry_period_(retry_period)
{
  heartbeat_pub_ = node_->create_publisher<smart_city_interfaces::msg::Heartbeat>(
    topics::HEARTBEAT, DEFAULT_QOS_DEPTH);
  register_client_ = node_->create_client<RegisterNode>(services::REGISTER);
}

void SystemServices::startRegistration()
{
  registered_ = false;
  if (retry_timer_) {
    retry_timer_->cancel();
  }
  // Keep retrying from a timer until the registration is accepted.
  // The node is never blocked while waiting for the dashboard.
  retry_timer_ = node_->create_wall_timer(retry_period_, [this]() {tryRegister();});
}

void SystemServices::tryRegister()
{
  if (registered_) {
    retry_timer_->cancel();
    return;
  }
  if (request_pending_) {
    // Give up on a request that has not been answered within 5 s (e.g. dashboard restarted).
    if (std::chrono::steady_clock::now() - request_sent_ < std::chrono::seconds(5)) {
      return;
    }
    request_pending_ = false;
  }
  if (!register_client_->service_is_ready()) {
    RCLCPP_INFO_THROTTLE(
      node_->get_logger(), *node_->get_clock(), 10000,
      "Waiting for %s (dashboard or registry_stub not running yet) - will keep retrying",
      services::REGISTER);
    return;
  }

  auto request = std::make_shared<RegisterNode::Request>();
  request->node_name = description_.node_name;
  request->student_id = static_cast<uint8_t>(description_.student_id);
  request->published_topics = description_.published_topics;
  request->subscribed_topics = description_.subscribed_topics;

  request_pending_ = true;
  request_sent_ = std::chrono::steady_clock::now();
  register_client_->async_send_request(
    request,
    [this](rclcpp::Client<RegisterNode>::SharedFuture future) {
      request_pending_ = false;
      const auto response = future.get();
      if (response->accepted) {
        registered_ = true;
        RCLCPP_INFO(node_->get_logger(), "Registered with dashboard: %s", response->message.c_str());
      } else {
        RCLCPP_WARN(
          node_->get_logger(), "Registration rejected: %s (will retry)", response->message.c_str());
      }
    });
}

void SystemServices::publishHeartbeat(const std::string & status)
{
  smart_city_interfaces::msg::Heartbeat msg;
  msg.stamp = node_->now();
  msg.node_name = description_.node_name;
  msg.student_id = static_cast<uint8_t>(description_.student_id);
  msg.status = status;
  heartbeat_pub_->publish(msg);
}

}  // namespace smart_city
