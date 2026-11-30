// main.cpp - entry point. Usually no changes are needed here.
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "fire_node/fire_detection.hpp"

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<fire_node::TemplateNode>());
  rclcpp::shutdown();
  return 0;
}
