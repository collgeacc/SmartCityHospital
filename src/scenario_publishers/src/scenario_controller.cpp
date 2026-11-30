// scenario_controller.cpp
//
// Usage:
//   ros2 run scenario_publishers scenario_controller <scenario> [--ros-args -p duration_s:=60.0]
//
// Scenarios: normal, rain, concert, fire, security, heatwave, grid_failure,
//            storm_concert, final   (final also accepts -p step_period_s:=30.0)
#include <iostream>
#include <memory>
#include <string>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "scenario_publishers/scenario_factory.hpp"

using scenario_publishers::ScenarioFactory;

static void printUsage()
{
  std::cerr << "Usage: ros2 run scenario_publishers scenario_controller <scenario>\n"
            << "Scenarios:";
  for (const auto & name : ScenarioFactory::names()) {
    std::cerr << " " << name;
  }
  std::cerr << "\nParameters: rate_hz (1.0), duration_s (0 = until Ctrl-C), "
            << "step_period_s (final only, 30.0)" << std::endl;
}

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  const std::vector<std::string> args = rclcpp::remove_ros_arguments(argc, argv);

  if (args.size() < 2) {
    printUsage();
    rclcpp::shutdown();
    return 1;
  }
  const auto scenario = ScenarioFactory::fromString(args[1]);
  if (!scenario) {
    std::cerr << "Unknown scenario '" << args[1] << "'\n";
    printUsage();
    rclcpp::shutdown();
    return 1;
  }

  std::shared_ptr<scenario_publishers::ScenarioPublisher> node =
    ScenarioFactory::createScenario(*scenario);
  node->start();
  rclcpp::spin(node);
  if (rclcpp::ok()) {
    rclcpp::shutdown();
  }
  return 0;
}
