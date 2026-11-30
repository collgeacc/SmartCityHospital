// scenarios.cpp - values follow Part A, Section A11 of the specification.
#include "scenario_publishers/scenarios.hpp"

#include <algorithm>
#include <array>

namespace scenario_publishers
{

using smart_city_interfaces::msg::EventInfo;
using smart_city_interfaces::msg::Weather;

namespace
{
// Shared condition sets, so that combined scenarios stay consistent with the single ones.
// The concert is an indoor arena event so that Scenario 8 tests the traffic cascade
// rather than Student 20's postponement rule for outdoor events.
constexpr char kConcertName[] = "U2 Concert";
constexpr char kConcertVenue[] = "City Centre";
constexpr uint32_t kConcertAttendance = 45000;
}  // namespace

// ------------------------------------------------------------- 1 Normal day
NormalDayScenario::NormalDayScenario()
: ScenarioPublisher("normal_day_scenario", "1 - Normal Operation")
{
  enableWeather();
}
void NormalDayScenario::publishScenario()
{
  publishWeather(15.0, 70.0, 5.0, 0.0, Weather::CONDITION_CLEAR);
}
std::vector<std::string> NormalDayScenario::expectedOutcome() const
{
  return {"All subsystems operational; traffic MODERATE; parking available",
    "Power usage nominal; no emergency alerts", "Dashboard overall score > 80",
    "Verify with: ros2 node list / ros2 topic list / ros2 service list"};
}

// ------------------------------------------------------------- 2 Heavy rain
HeavyRainScenario::HeavyRainScenario()
: ScenarioPublisher("heavy_rain_scenario", "2 - Heavy Rain")
{
  enableWeather();
}
void HeavyRainScenario::publishScenario()
{
  publishWeather(9.0, 96.0, 35.0, 10.0, Weather::CONDITION_HEAVY_RAIN);
}
std::vector<std::string> HeavyRainScenario::expectedOutcome() const
{
  return {"Weather -> Flood Monitor -> Traffic Density -> Transport Scheduler -> Dashboard",
    "Flood risk HIGH (within 10 s)", "Traffic speed reduced (>= 20%)",
    "Bus delays increased (about +10 min)"};
}

// ------------------------------------------------------------- 3 Concert
ConcertScenario::ConcertScenario()
: ScenarioPublisher("concert_scenario", "3 - Major Concert")
{
  enableEvents();
}
void ConcertScenario::publishScenario()
{
  publishEvent(kConcertName, kConcertVenue, kConcertAttendance, EventInfo::TYPE_CONCERT, false);
}
std::vector<std::string> ConcertScenario::expectedOutcome() const
{
  return {"Event -> Traffic -> Parking -> Noise -> Air Quality -> Transport -> Energy -> Grid",
    "Congestion HIGH; parking LOW; noise HIGH; air quality worse",
    "Extra transport services; energy demand UP"};
}

// ------------------------------------------------------------- 4 Fire
FireScenario::FireScenario()
: ScenarioPublisher("fire_scenario", "4 - Building Fire / Evacuation")
{
  enableOccupancy();
  enableFire();
}
void FireScenario::publishScenario()
{
  // Occupancy first (1200 people), alarm two seconds later.
  publishOccupancy("Engineering", 1200, 1500);
  if (elapsed() >= 2.0) {
    publishFire("Engineering", 95.0, 1200);
  }
}
std::vector<std::string> FireScenario::expectedOutcome() const
{
  return {"Fire Detection -> Emergency Dispatch -> Hospital -> Traffic Lights -> Dashboard",
    "Emergency alert issued (fire + ambulance) within 2 s",
    "Hospital capacity checked; traffic lights prioritised",
    "Occupancy EVACUATING; HVAC SHUTDOWN"};
}

// ------------------------------------------------------------- 5 Security
SecurityScenario::SecurityScenario()
: ScenarioPublisher("security_scenario", "5 - Cyber-Physical Security Event")
{
  enableSecurity();
}
void SecurityScenario::publishScenario()
{
  // Escalation: door forced -> + motion -> + cameras.
  const double t = elapsed();
  if (t < 3.0) {
    publishSecurity("Building A", 4, {"DOOR"});
  } else if (t < 6.0) {
    publishSecurity("Building A", 6, {"DOOR", "MOTION"});
  } else {
    publishSecurity("Building A", 8, {"DOOR", "MOTION", "CAMERA"});
  }
}
std::vector<std::string> SecurityScenario::expectedOutcome() const
{
  return {"Security alert -> Occupancy (lockdown) -> Emergency Dispatch (police) -> Dashboard",
    "Severity escalates 4 -> 6 -> 8 over 6 s", "Dashboard warning raised"};
}

// ------------------------------------------------------------- 6 Heatwave
HeatwaveScenario::HeatwaveScenario()
: ScenarioPublisher("heatwave_scenario", "6 - Heatwave")
{
  enableWeather();
}
void HeatwaveScenario::publishScenario()
{
  publishWeather(35.0, 20.0, 4.0, 0.0, Weather::CONDITION_HEATWAVE);
}
std::vector<std::string> HeatwaveScenario::expectedOutcome() const
{
  return {"Weather -> HVAC -> Energy Demand -> Power Grid -> EV Charging",
    "HVAC cooling ON; energy demand HIGH; grid loading HIGH",
    "EV charging rate reduced (within 5 s of grid change)"};
}

// ------------------------------------------------------------- 7 Grid failure
GridFailureScenario::GridFailureScenario()
: ScenarioPublisher("grid_failure_scenario", "7 - Grid Failure")
{
  enableGrid();
}
void GridFailureScenario::publishScenario()
{
  publishGrid(1000.0, 1150.0);
}
std::vector<std::string> GridFailureScenario::expectedOutcome() const
{
  return {"Power Grid overload (capacity 1000, utilisation 1150)",
    "EV charging throttled; HVAC economy mode; lighting low-power mode",
    "Flood pumps and water pumping restricted", "Dashboard health decreases"};
}

// ------------------------------------------------------------- 8 Storm + concert
StormConcertScenario::StormConcertScenario()
: ScenarioPublisher("storm_concert_scenario", "8 - Storm + Concert (stress test)")
{
  enableWeather();
  enableEvents();
}
void StormConcertScenario::publishScenario()
{
  publishWeather(9.0, 96.0, 40.0, 12.0, Weather::CONDITION_STORM);
  publishEvent(kConcertName, kConcertVenue, kConcertAttendance, EventInfo::TYPE_CONCERT, false);
}
std::vector<std::string> StormConcertScenario::expectedOutcome() const
{
  return {"Weather -> Flood -> Traffic -> Parking -> Transport -> Energy -> Dashboard",
    "Combined effects of Scenarios 2 and 3",
    "Look for timing and dependency issues between nodes"};
}

// ------------------------------------------------------------- Final assessment
FinalAssessmentScenario::FinalAssessmentScenario()
: ScenarioPublisher("final_assessment_scenario", "Final Assessment (09:00 - 09:40)")
{
  step_period_s_ = declare_parameter<double>("step_period_s", 30.0);
  if (step_period_s_ <= 0.0) {
    step_period_s_ = 30.0;
  }
  enableWeather();
  enableEvents();
  enableGrid();
  enableFire();
}

void FinalAssessmentScenario::publishScenario()
{
  static const std::array<const char *, 9> kTimeline = {
    "09:00 Normal Day",
    "09:05 U2 Concert announced",
    "09:10 Heavy rain starts",
    "09:15 Traffic congestion increases (expected from Student 5)",
    "09:20 Parking full (expected from Student 8)",
    "09:25 Air quality deteriorates (expected from Student 2)",
    "09:30 Energy demand peaks (expected from Student 9)",
    "09:35 Grid overload",
    "09:40 Emergency incident reported"};

  const int step = std::min(static_cast<int>(elapsed() / step_period_s_), 8);
  if (step != last_step_) {
    RCLCPP_INFO(get_logger(), ">>> %s", kTimeline[step]);
    last_step_ = step;
  }

  // Injected conditions accumulate: once started, they keep being published.
  if (step < 2) {
    publishWeather(15.0, 70.0, 5.0, 0.0, Weather::CONDITION_CLEAR);
  } else {
    publishWeather(9.0, 96.0, 35.0, 10.0, Weather::CONDITION_HEAVY_RAIN);
  }
  if (step >= 1) {
    publishEvent(kConcertName, kConcertVenue, kConcertAttendance, EventInfo::TYPE_CONCERT, false);
  }
  if (step >= 7) {
    publishGrid(1000.0, 1150.0);
  }
  if (step >= 8) {
    publishFire("Engineering", 95.0, 1200);
  }
}

std::vector<std::string> FinalAssessmentScenario::expectedOutcome() const
{
  return {"Scripted sequence exercising 18-20 of the 21 nodes",
    "Each 5-minute step lasts step_period_s seconds (parameter)",
    "Steps 09:15-09:30 are NOT injected: they must emerge from the students' nodes"};
}

}  // namespace scenario_publishers
