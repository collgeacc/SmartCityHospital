// scenario_factory.hpp - Factory pattern: creates a scenario from its identifier,
// so one controller node can run any scenario without recompiling (Part A, A11).
#ifndef SCENARIO_PUBLISHERS__SCENARIO_FACTORY_HPP_
#define SCENARIO_PUBLISHERS__SCENARIO_FACTORY_HPP_

#include <memory>
#include <optional>
#include <string>
#include <vector>

#include "scenario_publishers/scenario_publisher.hpp"

namespace scenario_publishers
{

enum class Scenario
{
  NORMAL,
  RAIN,
  CONCERT,
  FIRE,
  SECURITY,
  HEATWAVE,
  GRID_FAILURE,
  STORM_CONCERT,
  FINAL
};

class ScenarioFactory
{
public:
  static std::unique_ptr<ScenarioPublisher> createScenario(Scenario scenario);

  /// Parse a command-line name such as "concert" or "grid_failure".
  static std::optional<Scenario> fromString(const std::string & name);

  /// All accepted command-line names, in scenario order.
  static std::vector<std::string> names();
};

}  // namespace scenario_publishers

#endif  // SCENARIO_PUBLISHERS__SCENARIO_FACTORY_HPP_
