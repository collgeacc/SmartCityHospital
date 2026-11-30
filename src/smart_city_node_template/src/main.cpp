// main.cpp - entry point. Usually no changes are needed here.
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "smart_city_node_template/template_node.hpp"

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<smart_city_node_template::TemplateNode>());
  rclcpp::shutdown();
  return 0;
}
