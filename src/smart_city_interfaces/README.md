# smart_city_interfaces

All shared message and service definitions (Part A, Section A9). Each `.msg` file
names its owning student and topic in its header comment. Every message carries a
`builtin_interfaces/Time stamp`; status values are defined as constants
(e.g. `Weather::CONDITION_HEAVY_RAIN`, `GridStatus::MODE_LOAD_SHEDDING`).

* **Frozen at the end of Week 1.** Node-specific services (“(new)” in Part B) are
  added by their owners before the freeze; see CONTRIBUTING.md for later changes.
* `EventInfo` has defaults (`status: ACTIVE`, `event_type: OTHER`) so CLI injection
  with only name, venue and attendance works.

```bash
ros2 interface list | grep smart_city
ros2 interface show smart_city_interfaces/msg/GridStatus
```
