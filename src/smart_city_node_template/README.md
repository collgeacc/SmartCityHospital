# smart_city_node_template

A minimal, **working** Smart City node. It already does everything Part A of the
specification requires, so in Week 1 you can concentrate on your own class
hierarchy and design pattern instead of ROS 2 boilerplate.

| Requirement (Part A) | Where it is in the template |
|---|---|
| Publisher (≥ 1) | `initialize()` step 3, `publishData()` |
| Subscriptions (≥ 3) | `initialize()` step 4, `onWeather()` – one example, add your own |
| Service server (≥ 1) | `initialize()` step 5, `onGetStatus()` (`GetStatus.srv`) |
| Timers and callbacks | `update_timer_` (publish rate), `heartbeat_timer_` (1 Hz) |
| ROS parameters | `declare_parameter` in `initialize()`; runtime validation in `onParameters()` |
| Registration | `registerNode()` → `smart_city::SystemServices::startRegistration()` (non-blocking) |
| Heartbeat | `publishHealth()` → `/system/heartbeat` at 1 Hz |
| Common interfaces | `TemplateNode : rclcpp::Node, SmartCityComponent, SystemNode` |
| Stale-data handling | `weatherIsFresh()` using `smart_city::STALE_AFTER_S` (3 s) |
| Domain classes free of ROS | `example_source.hpp/.cpp`, unit-tested in `test/` |

## Creating your node

From the repository root, on a feature branch:

```bash
git checkout -b feature/s07-initial-node
tools/new_node.sh 7
colcon build --packages-up-to transport_node
source install/setup.bash
ros2 launch transport_node transport_scheduler.launch.py
```

`new_node.sh` renames the package, executable, C++ namespace, header guards and
files, and sets `student_id` in your parameter file.

## Running the template itself

```bash
colcon build --packages-up-to smart_city_node_template
source install/setup.bash
ros2 launch smart_city_node_template template.launch.py      # node + registry_stub

# In other terminals:
ros2 topic echo /template/example
ros2 topic echo /system/heartbeat
ros2 service call /template/get_status smart_city_interfaces/srv/GetStatus
ros2 param set /template_node hot_threshold_c 10.0
ros2 topic pub /weather/data smart_city_interfaces/msg/Weather "{temperature: 34.0}"
colcon test --packages-select smart_city_node_template && colcon test-result --verbose
```

## What to change

Search for `TODO(student)`. In order:

1. Replace `ExampleSource` with the class hierarchy from Section 6 of your specification
   (keep it free of `rclcpp` so it can be unit tested), and update `CMakeLists.txt`.
2. Replace the example topic and service names with yours, using
   `smart_city_common/topics.hpp` for platform topics.
3. Publish your own message type; always set `msg.stamp = now();`.
4. Add your required subscriptions (Section 4 of your specification). Keep callbacks short:
   store the data and process it in `update()`.
5. Implement your assigned design pattern.
6. Move every threshold and constant into `smart_city_bringup/config/<executable>.yaml`.
7. Rename `TemplateNode` to a name that describes your node.

## Notes

* `initialize()` and `registerNode()` are called from the constructor. That is safe
  here because `TemplateNode` is the most-derived class; if you derive from your node
  class, move these calls out of the constructor.
* Never block in a callback (no `sleep`, no waiting on a service future).
* Run `registry_stub` **or** the dashboard, never both: both provide `/system/register`.
* Add dependencies with `target_link_libraries(<target> rclcpp::rclcpp ${<package>_TARGETS})`.
  Do **not** use `ament_target_dependencies()`: it was removed in ROS 2 Lyrical.
* Subscription callbacks take `const <Msg>::ConstSharedPtr msg`; the non-const
  `SharedPtr` form is deprecated in Lyrical.
