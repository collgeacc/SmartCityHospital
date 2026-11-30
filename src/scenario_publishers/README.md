# scenario_publishers

Lecturer-owned “world simulator” (Part A, Section A11). Scenarios inject conditions
by publishing directly on subsystem topics at 1 Hz and print the expected outcome
when they start.

* `ScenarioPublisher` – abstract base (`publishScenario()`, `expectedOutcome()`)
* `NormalDayScenario`, `HeavyRainScenario`, `ConcertScenario`, `FireScenario`,
  `SecurityScenario`, `HeatwaveScenario`, `GridFailureScenario`,
  `StormConcertScenario`, `FinalAssessmentScenario`
* `ScenarioFactory` – Factory pattern; `scenario_controller` selects a scenario by name

```bash
ros2 run scenario_publishers scenario_controller <normal|rain|concert|fire|security|heatwave|grid_failure|storm_concert|final>
ros2 launch scenario_publishers scenario.launch.py scenario:=final step_period_s:=20.0
```

In the final scenario the 09:15–09:30 steps are deliberately **not injected**:
congestion, full parking, poor air quality and peak demand must emerge from the
students’ nodes.
