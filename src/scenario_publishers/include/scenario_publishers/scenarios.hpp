// scenarios.hpp - concrete scenarios from Part A, Section A11.
#ifndef SCENARIO_PUBLISHERS__SCENARIOS_HPP_
#define SCENARIO_PUBLISHERS__SCENARIOS_HPP_

#include <string>
#include <vector>

#include "scenario_publishers/scenario_publisher.hpp"

namespace scenario_publishers
{

/// Scenario 1 - Normal Operation
class NormalDayScenario : public ScenarioPublisher
{
public:
  NormalDayScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 2 - Heavy Rain
class HeavyRainScenario : public ScenarioPublisher
{
public:
  HeavyRainScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 3 - Major Concert
class ConcertScenario : public ScenarioPublisher
{
public:
  ConcertScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 4 - Building Fire / Evacuation
class FireScenario : public ScenarioPublisher
{
public:
  FireScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 5 - Cyber-Physical Security Event (door -> motion -> cameras)
class SecurityScenario : public ScenarioPublisher
{
public:
  SecurityScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 6 - Heatwave
class HeatwaveScenario : public ScenarioPublisher
{
public:
  HeatwaveScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 7 - Grid Failure (cascading failure exercise)
class GridFailureScenario : public ScenarioPublisher
{
public:
  GridFailureScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Scenario 8 - Storm + Concert (stress test)
class StormConcertScenario : public ScenarioPublisher
{
public:
  StormConcertScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
};

/// Final Assessment Scenario - timed sequence 09:00 to 09:40.
/// One "step" (5 simulated minutes) lasts step_period_s seconds (parameter, default 30).
class FinalAssessmentScenario : public ScenarioPublisher
{
public:
  FinalAssessmentScenario();
protected:
  void publishScenario() override;
  std::vector<std::string> expectedOutcome() const override;
private:
  double step_period_s_{30.0};
  int last_step_{-1};
};

}  // namespace scenario_publishers

#endif  // SCENARIO_PUBLISHERS__SCENARIOS_HPP_
