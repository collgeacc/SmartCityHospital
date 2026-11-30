// registry_stub.cpp
//
// DEVELOPMENT STUB - provided by the lecturer so that every node can test its
// registration and heartbeat code from Week 1, before the City Operations
// Dashboard (Student 21) exists.
//
// It provides /system/register, listens to /system/heartbeat and publishes
// /system/alive. It deliberately does nothing else.
//
// Do NOT run it at the same time as dashboard_node: both provide /system/register.
// dashboard.launch.py starts it automatically only when dashboard_node is not built.

#include <chrono>
#include <map>
#include <memory>
#include <sstream>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "smart_city_common/topics.hpp"
#include "smart_city_interfaces/msg/heartbeat.hpp"
#include "smart_city_interfaces/msg/node_list.hpp"
#include "smart_city_interfaces/srv/register_node.hpp"

using smart_city_interfaces::msg::Heartbeat;
using smart_city_interfaces::msg::NodeList;
using smart_city_interfaces::srv::RegisterNode;
using namespace std::chrono_literals;

class RegistryStub : public rclcpp::Node
{
public:
  RegistryStub()
  : Node("registry_stub")
  {
    register_srv_ = create_service<RegisterNode>(
      smart_city::services::REGISTER,
      [this](const std::shared_ptr<RegisterNode::Request> req,
      std::shared_ptr<RegisterNode::Response> res) {
        registered_[req->node_name] = req->student_id;
        res->accepted = true;
        res->message = "registered by registry_stub (development stub)";
        RCLCPP_INFO(
          get_logger(), "REGISTER  %-24s student %2u  pubs=%zu subs=%zu",
          req->node_name.c_str(), req->student_id,
          req->published_topics.size(), req->subscribed_topics.size());
      });

    heartbeat_sub_ = create_subscription<Heartbeat>(
      smart_city::topics::HEARTBEAT, smart_city::DEFAULT_QOS_DEPTH,
      [this](const Heartbeat::ConstSharedPtr msg) {
        last_seen_[msg->node_name] = std::chrono::steady_clock::now();
        status_[msg->node_name] = msg->status;
      });

    alive_pub_ = create_publisher<NodeList>(smart_city::topics::ALIVE, smart_city::DEFAULT_QOS_DEPTH);
    alive_timer_ = create_wall_timer(1s, [this]() {publishAlive();});
    report_timer_ = create_wall_timer(5s, [this]() {printReport();});

    RCLCPP_WARN(
      get_logger(),
      "registry_stub running - development only. Stop it before starting dashboard_node.");
  }

private:
  bool isAlive(const std::string & name) const
  {
    auto it = last_seen_.find(name);
    if (it == last_seen_.end()) {
      return false;
    }
    const std::chrono::duration<double> age = std::chrono::steady_clock::now() - it->second;
    return age.count() <= smart_city::HEARTBEAT_TIMEOUT_S;
  }

  void publishAlive()
  {
    NodeList msg;
    msg.stamp = now();
    for (const auto & entry : last_seen_) {
      if (isAlive(entry.first)) {
        msg.node_names.push_back(entry.first);
      }
    }
    msg.alive_count = static_cast<uint32_t>(msg.node_names.size());
    alive_pub_->publish(msg);
  }

  void printReport()
  {
    std::ostringstream out;
    out << "\n  node                      registered  heartbeat  status";
    std::map<std::string, bool> names;
    for (const auto & e : registered_) {names[e.first] = true;}
    for (const auto & e : last_seen_) {names[e.first] = true;}
    for (const auto & e : names) {
      const auto & n = e.first;
      out << "\n  " << n << std::string(n.size() < 26 ? 26 - n.size() : 1, ' ')
          << (registered_.count(n) ? "yes         " : "no          ")
          << (isAlive(n) ? "alive      " : "DEAD       ")
          << (status_.count(n) ? status_.at(n) : "-");
    }
    if (names.empty()) {
      out << "\n  (no nodes seen yet)";
    }
    RCLCPP_INFO(get_logger(), "%s", out.str().c_str());
  }

  rclcpp::Service<RegisterNode>::SharedPtr register_srv_;
  rclcpp::Subscription<Heartbeat>::SharedPtr heartbeat_sub_;
  rclcpp::Publisher<NodeList>::SharedPtr alive_pub_;
  rclcpp::TimerBase::SharedPtr alive_timer_;
  rclcpp::TimerBase::SharedPtr report_timer_;
  std::map<std::string, uint8_t> registered_;
  std::map<std::string, std::chrono::steady_clock::time_point> last_seen_;
  std::map<std::string, std::string> status_;
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<RegistryStub>());
  rclcpp::shutdown();
  return 0;
}
