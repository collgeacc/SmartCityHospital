// scenario_publisher.cpp - see scenario_publisher.hpp
#include "scenario_publishers/scenario_publisher.hpp"

#include <chrono>

#include "smart_city_common/topics.hpp"

namespace scenario_publishers
{

namespace topics = smart_city::topics;
using smart_city::DEFAULT_QOS_DEPTH;

ScenarioPublisher::ScenarioPublisher(const std::string & node_name, const std::string & title)
: rclcpp::Node(node_name), title_(title)
{
  rate_hz_ = declare_parameter<double>("rate_hz", 1.0);
  duration_s_ = declare_parameter<double>("duration_s", 0.0);   // 0 = run until Ctrl-C
  if (rate_hz_ <= 0.0) {
    rate_hz_ = 1.0;
  }
}

void ScenarioPublisher::start()
{
  std::string text = "\n=== SCENARIO: " + title_ + " ===\nExpected outcome:";
  for (const auto & line : expectedOutcome()) {
    text += "\n  - " + line;
  }
  RCLCPP_INFO(get_logger(), "%s", text.c_str());

  start_time_ = now();
  const auto period = std::chrono::duration<double>(1.0 / rate_hz_);
  timer_ = create_wall_timer(
    std::chrono::duration_cast<std::chrono::nanoseconds>(period), [this]() {tick();});
  tick();
}

void ScenarioPublisher::tick()
{
  if (duration_s_ > 0.0 && elapsed() > duration_s_) {
    RCLCPP_INFO(get_logger(), "Scenario '%s' finished after %.0f s", title_.c_str(), duration_s_);
    timer_->cancel();
    rclcpp::shutdown();
    return;
  }
  publishScenario();
}

double ScenarioPublisher::elapsed() const
{
  return (now() - start_time_).seconds();
}

// ---------------------------------------------------------------- publishers

void ScenarioPublisher::enableWeather()
{
  weather_pub_ = create_publisher<Weather>(topics::WEATHER, DEFAULT_QOS_DEPTH);
}
void ScenarioPublisher::enableEvents()
{
  event_pub_ = create_publisher<EventInfo>(topics::EVENTS, DEFAULT_QOS_DEPTH);
}
void ScenarioPublisher::enableFire()
{
  fire_pub_ = create_publisher<FireStatus>(topics::FIRE_STATUS, DEFAULT_QOS_DEPTH);
}
void ScenarioPublisher::enableOccupancy()
{
  occupancy_pub_ = create_publisher<Occupancy>(topics::OCCUPANCY, DEFAULT_QOS_DEPTH);
}
void ScenarioPublisher::enableSecurity()
{
  security_pub_ = create_publisher<SecurityStatus>(topics::SECURITY_STATUS, DEFAULT_QOS_DEPTH);
}
void ScenarioPublisher::enableGrid()
{
  grid_pub_ = create_publisher<GridStatus>(topics::GRID_STATUS, DEFAULT_QOS_DEPTH);
}

void ScenarioPublisher::publishWeather(
  double temperature, double humidity, double wind_speed, double rainfall,
  const std::string & condition)
{
  if (!weather_pub_) {enableWeather();}
  Weather msg;
  msg.stamp = now();
  msg.temperature = temperature;
  msg.humidity = humidity;
  msg.wind_speed = wind_speed;
  msg.pressure = rainfall > 5.0 ? 995.0 : 1013.0;
  msg.rainfall = rainfall;
  msg.condition = condition;
  msg.alert = "";
  weather_pub_->publish(msg);
}

void ScenarioPublisher::publishEvent(
  const std::string & name, const std::string & venue, uint32_t attendance,
  const std::string & type, bool outdoor)
{
  if (!event_pub_) {enableEvents();}
  EventInfo msg;
  msg.stamp = now();
  msg.event_name = name;
  msg.venue = venue;
  msg.attendance = attendance;
  msg.event_type = type;
  msg.status = EventInfo::STATUS_ACTIVE;
  msg.outdoor = outdoor;
  event_pub_->publish(msg);
}

void ScenarioPublisher::publishFire(
  const std::string & zone, double smoke_index, uint32_t occupants_at_risk)
{
  if (!fire_pub_) {enableFire();}
  FireStatus msg;
  msg.stamp = now();
  msg.alarm_active = true;
  msg.zone = zone;
  msg.smoke_index = smoke_index;
  msg.state = FireStatus::STATE_ALARM;
  msg.occupants_at_risk = occupants_at_risk;
  fire_pub_->publish(msg);
}

void ScenarioPublisher::publishOccupancy(
  const std::string & building, uint32_t count, uint32_t capacity)
{
  if (!occupancy_pub_) {enableOccupancy();}
  Occupancy msg;
  msg.stamp = now();
  msg.building_id = building;
  msg.occupant_count = count;
  msg.capacity = capacity;
  msg.state = count == 0 ? Occupancy::STATE_EMPTY :
    (count >= 0.9 * capacity ? Occupancy::STATE_FULL : Occupancy::STATE_PARTIAL);
  msg.lockdown = false;
  occupancy_pub_->publish(msg);
}

void ScenarioPublisher::publishSecurity(
  const std::string & location, uint8_t severity, const std::vector<std::string> & sensors)
{
  if (!security_pub_) {enableSecurity();}
  SecurityStatus msg;
  msg.stamp = now();
  msg.intrusion_detected = severity >= 5;
  msg.location = location;
  msg.severity = severity;
  msg.triggered_sensors = sensors;
  msg.lockdown_recommended = severity >= 7;
  security_pub_->publish(msg);
}

void ScenarioPublisher::publishGrid(double capacity, double utilization)
{
  if (!grid_pub_) {enableGrid();}
  GridStatus msg;
  msg.stamp = now();
  msg.capacity = capacity;
  msg.utilization = utilization;
  msg.overload = utilization > capacity;
  msg.mode = msg.overload ? GridStatus::MODE_LOAD_SHEDDING :
    (utilization > 0.85 * capacity ? GridStatus::MODE_STRESSED : GridStatus::MODE_NORMAL);
  msg.shed_level = msg.overload ? 1 : 0;
  grid_pub_->publish(msg);
}

}  // namespace scenario_publishers
