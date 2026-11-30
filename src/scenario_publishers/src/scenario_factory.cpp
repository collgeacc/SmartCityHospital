// scenario_factory.cpp
#include "scenario_publishers/scenario_factory.hpp"

#include <utility>

#include "scenario_publishers/scenarios.hpp"

namespace scenario_publishers
{

namespace
{
const std::vector<std::pair<std::string, Scenario>> & table()
{
  static const std::vector<std::pair<std::string, Scenario>> kTable = {
    {"normal", Scenario::NORMAL},
    {"rain", Scenario::RAIN},
    {"concert", Scenario::CONCERT},
    {"fire", Scenario::FIRE},
    {"security", Scenario::SECURITY},
    {"heatwave", Scenario::HEATWAVE},
    {"grid_failure", Scenario::GRID_FAILURE},
    {"storm_concert", Scenario::STORM_CONCERT},
    {"final", Scenario::FINAL},
  };
  return kTable;
}
}  // namespace

std::unique_ptr<ScenarioPublisher> ScenarioFactory::createScenario(Scenario scenario)
{
  switch (scenario) {
    case Scenario::NORMAL: return std::make_unique<NormalDayScenario>();
    case Scenario::RAIN: return std::make_unique<HeavyRainScenario>();
    case Scenario::CONCERT: return std::make_unique<ConcertScenario>();
    case Scenario::FIRE: return std::make_unique<FireScenario>();
    case Scenario::SECURITY: return std::make_unique<SecurityScenario>();
    case Scenario::HEATWAVE: return std::make_unique<HeatwaveScenario>();
    case Scenario::GRID_FAILURE: return std::make_unique<GridFailureScenario>();
    case Scenario::STORM_CONCERT: return std::make_unique<StormConcertScenario>();
    case Scenario::FINAL: return std::make_unique<FinalAssessmentScenario>();
  }
  return nullptr;
}

std::optional<Scenario> ScenarioFactory::fromString(const std::string & name)
{
  for (const auto & entry : table()) {
    if (entry.first == name) {
      return entry.second;
    }
  }
  return std::nullopt;
}

std::vector<std::string> ScenarioFactory::names()
{
  std::vector<std::string> out;
  for (const auto & entry : table()) {
    out.push_back(entry.first);
  }
  return out;
}

}  // namespace scenario_publishers
