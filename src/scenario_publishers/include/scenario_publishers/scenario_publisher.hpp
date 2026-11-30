// scenario_publisher.hpp
//
// Abstract base class for all integration scenarios (Part A, Section A11).
// Scenario nodes act as the "world simulator": they inject conditions into the
// Smart City network by publishing on subsystem topics. They are owned by the
// lecturer, not by individual students.
#ifndef SCENARIO_PUBLISHERS__SCENARIO_PUBLISHER_HPP_
#define SCENARIO_PUBLISHERS__SCENARIO_PUBLISHER_HPP_

#include <string>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "smart_city_interfaces/msg/event_info.hpp"
#include "smart_city_interfaces/msg/fire_status.hpp"
#include "smart_city_interfaces/msg/grid_status.hpp"
#include "smart_city_interfaces/msg/occupancy.hpp"
#include "smart_city_interfaces/msg/security_status.hpp"
#include "smart_city_interfaces/msg/weather.hpp"

namespace scenario_publishers
{

class ScenarioPublisher : public rclcpp::Node
{
public:
  ScenarioPublisher(const std::string & node_name, const std::string & title);

  /// Print the expected outcome and start publishing at rate_hz.
  void start();

protected:
  using Weather = smart_city_interfaces::msg::Weather;
  using EventInfo = smart_city_interfaces::msg::EventInfo;
  using FireStatus = smart_city_interfaces::msg::FireStatus;
  using Occupancy = smart_city_interfaces::msg::Occupancy;
  using SecurityStatus = smart_city_interfaces::msg::SecurityStatus;
  using GridStatus = smart_city_interfaces::msg::GridStatus;

  /// Called once per period (default 1 Hz). Publish the scenario's conditions.
  virtual void publishScenario() = 0;

  /// Expected system behaviour, printed when the scenario starts.
  virtual std::vector<std::string> expectedOutcome() const = 0;

  /// Seconds since start().
  double elapsed() const;

  // Each scenario enables only the topics it uses, so rqt_graph stays readable.
  void enableWeather();
  void enableEvents();
  void enableFire();
  void enableOccupancy();
  void enableSecurity();
  void enableGrid();

  void publishWeather(
    double temperature, double humidity, double wind_speed, double rainfall,
    const std::string & condition);
  void publishEvent(
    const std::string & name, const std::string & venue, uint32_t attendance,
    const std::string & type, bool outdoor);
  void publishFire(const std::string & zone, double smoke_index, uint32_t occupants_at_risk);
  void publishOccupancy(const std::string & building, uint32_t count, uint32_t capacity);
  void publishSecurity(
    const std::string & location, uint8_t severity, const std::vector<std::string> & sensors);
  void publishGrid(double capacity, double utilization);

  const std::string title_;

private:
  void tick();

  double rate_hz_{1.0};
  double duration_s_{0.0};
  rclcpp::Time start_time_{0, 0, RCL_ROS_TIME};
  rclcpp::TimerBase::SharedPtr timer_;

  rclcpp::Publisher<Weather>::SharedPtr weather_pub_;
  rclcpp::Publisher<EventInfo>::SharedPtr event_pub_;
  rclcpp::Publisher<FireStatus>::SharedPtr fire_pub_;
  rclcpp::Publisher<Occupancy>::SharedPtr occupancy_pub_;
  rclcpp::Publisher<SecurityStatus>::SharedPtr security_pub_;
  rclcpp::Publisher<GridStatus>::SharedPtr grid_pub_;
};

}  // namespace scenario_publishers

#endif  // SCENARIO_PUBLISHERS__SCENARIO_PUBLISHER_HPP_
