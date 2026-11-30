// main.cpp - entry point. Usually no changes are needed here.
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "emergency_node/emergency_dispatcher.hpp"

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<emergency_node::TemplateNode>());
  rclcpp::shutdown();
  return 0;
}
