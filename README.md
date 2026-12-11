# Smart City ROS 2 Platform – Assignment 2 (2026–27)

Shared repository for the **Distributed Digital Smart City Platform**: a C++17
object-oriented programming project that uses ROS 2 purely as the
communications platform (publish–subscribe topics, services and launch files).
It is not a robotics project.

This repository implements Part A, Section A10 of the specification. At the start
of Week 1 it contains the **lecturer-provided infrastructure**; each student adds
one node package during the four weeks.

## Repository structure

| Folder | Contents | Owner |
|---|---|---|
| `smart_city_interfaces/` | All messages (`msg/`) and common services (`srv/`) from Section A9 | Lecturer (frozen end of Week 1) |
| `smart_city_common/` | `SmartCityComponent`, `SystemNode`, topic-name constants, `SystemServices` (registration + heartbeat helper), `registry_stub` | Lecturer |
| `smart_city_node_template/` | Working example node: publisher, subscription, service, timers, parameters, registration, heartbeat, unit tests | Lecturer |
| `scenario_publishers/` | `ScenarioPublisher` base class, 8 scenarios + final assessment, `ScenarioFactory`, `scenario_controller` | Lecturer |
| `smart_city_bringup/` | `master.launch.py`, 7 group launch files, scenario demo launch files, one parameter file per node | Groups / Student 21 |
| `weather_node/` … `dashboard_node/` | Placeholders (README + `COLCON_IGNORE`) until each student runs `tools/new_node.sh` | Each student |
| `tools/` | `new_node.sh`, `nodes.csv` | Lecturer |

## Student allocation

| No. | Subsystem | Package / executable | Publishes | Assigned pattern (+ Observer) |
|---|---|---|---|---|
| 1 | Weather Station | `weather_node` / `weather_station` | `/weather/data` | Singleton |
| 2 | Air Quality Monitor | `air_quality_node` / `air_quality` | `/environment/air_quality` | Decorator |
| 3 | Noise Pollution Monitor | `noise_node` / `noise_monitor` | `/environment/noise` | Strategy |
| 4 | Flood Monitoring System | `flood_node` / `flood_monitor` | `/environment/flood_risk` | State |
| 5 | Traffic Density Monitor | `traffic_node` / `traffic_monitor` | `/traffic/density` | Factory Method |
| 6 | Traffic Light Controller | `traffic_lights_node` / `traffic_lights` | `/traffic/lights` | State |
| 7 | Public Transport Scheduler | `transport_node` / `transport_scheduler` | `/transport/schedule` | Strategy |
| 8 | Smart Parking System | `parking_node` / `parking_controller` | `/parking/status` | Factory |
| 9 | Energy Demand Predictor | `energy_node` / `energy_predictor` | `/energy/demand` | Strategy |
| 10 | Power Distribution Manager | `power_grid_node` / `grid_manager` | `/energy/grid_status` | Command |
| 11 | Water Distribution System | `water_node` / `water_distribution` | `/water/usage` | Template Method |
| 12 | EV Charging Network | `ev_charging_node` / `ev_charging` | `/charging/load` | Strategy |
| 13 | Building Occupancy Manager | `occupancy_node` / `occupancy_manager` | `/buildings/occupancy` | State |
| 14 | Smart Lighting Controller | `lighting_node` / `lighting_controller` | `/buildings/lighting_status` | Command |
| 15 | HVAC Controller | `hvac_node` / `hvac_controller` | `/buildings/hvac_status` | Strategy |
| 16 | Security Monitoring System | `security_node` / `security_monitor` | `/security/status` | Observer (extended) |
| 17 | Emergency Services Dispatcher | `emergency_node` / `emergency_dispatcher` | `/emergency/alerts` | Command |
| 18 | Fire Detection System | `fire_node` / `fire_detection` | `/fire/status` | State |
| 19 | Hospital Resource Monitor | `hospital_node` / `hospital_monitor` | `/health/hospital_status` | Factory |
| 20 | Event Management System | `events_node` / `event_manager` | `/events/current` | Composite |
| 21 | City Operations Dashboard | `dashboard_node` / `city_dashboard` | `/city/health_index` | Facade / Mediator |
| 21 | City Operations Dashboard | `dashboard_node` / `city_dashboard` | `/city/warnings` | Facade / Mediator |
| 21 | City Operations Dashboard | `dashboard_node` / `city_dashboard` | `/system/alive` | Facade / Mediator |

## Supported ROS 2 distributions

| Distribution | Platform | Support ends | Status |
|---|---|---|---|
| **Lyrical Luth** (recommended) | Ubuntu 26.04 | May 2031 | Built and tested in CI |
| Humble Hawksbill | Ubuntu 22.04 | May 2027 | Built and tested in CI |

The code avoids APIs that differ between the two (for example it links CMake targets
directly, because `ament_target_dependencies()` was removed in Lyrical, and uses
`ConstSharedPtr` subscription callbacks). The whole class should use the **same**
distribution: nodes from different distributions are not guaranteed to communicate.

## Getting started

```bash
# Once: ROS 2 installed (https://docs.ros.org/en/lyrical/Installation.html)
sudo apt install python3-colcon-common-extensions python3-rosdep
source /opt/ros/lyrical/setup.bash          # or /opt/ros/humble/setup.bash

mkdir -p ~/smart_city_ws/src && cd ~/smart_city_ws/src
git clone <repository-url> smart_city
cd ~/smart_city_ws
rosdep install --from-paths src --ignore-src -y
colcon build
source install/setup.bash
```

Add `source ~/smart_city_ws/install/setup.bash` to your `~/.bashrc` if you like.

### Week 1 – create your node

```bash
cd ~/smart_city_ws/src/smart_city
git checkout -b feature/s07-initial-node        # your student number
tools/new_node.sh 7                             # copies the template into transport_node/
cd ~/smart_city_ws && colcon build --packages-up-to transport_node
source install/setup.bash
ros2 launch transport_node transport_scheduler.launch.py   # your node + registry_stub
```

Then follow `TEMPLATE_GUIDE.md` in your package and the `TODO(student)` comments.

### Run the whole city

```bash
ros2 launch smart_city_bringup master.launch.py
```

Nodes that are not built yet are skipped with a message, so this works from Week 1.
Until `dashboard_node` exists, `dashboard.launch.py` starts `registry_stub`, which
provides `/system/register` and `/system/alive`.

### Run a scenario

```bash
# Full system, then the scenario after 10 s
ros2 launch smart_city_bringup concert_demo.launch.py

# Scenario only (city already running in another terminal)
ros2 run scenario_publishers scenario_controller concert
ros2 run scenario_publishers scenario_controller final --ros-args -p step_period_s:=20.0
```

| Scenario | `scenario_controller` name | Demo launch file |
|---|---|---|
| 1 Normal Operation | `normal` | `normal_day_demo.launch.py` |
| 2 Heavy Rain | `rain` | `heavy_rain_demo.launch.py` |
| 3 Major Concert | `concert` | `concert_demo.launch.py` |
| 4 Building Fire | `fire` | `fire_demo.launch.py` |
| 5 Security Event | `security` | `security_demo.launch.py` |
| 6 Heatwave | `heatwave` | `heatwave_demo.launch.py` |
| 7 Grid Failure | `grid_failure` | `grid_failure_demo.launch.py` |
| 8 Storm + Concert | `storm_concert` | `storm_concert_demo.launch.py` |
| Final Assessment (09:00–09:40) | `final` | `final_assessment_demo.launch.py` |

Parameters: `duration_s` (0 = until Ctrl-C), `rate_hz` (1.0), `step_period_s` (final only, 30 s per 5-minute step).

The lecturer test commands from Section A11 work as written, for example:

```bash
ros2 topic pub --once /events/current smart_city_interfaces/msg/EventInfo \
  "{event_name: 'U2 Concert', venue: 'City Centre', attendance: 45000}"
```

### Useful checks

```bash
ros2 node list
ros2 topic list
ros2 service list
ros2 topic hz /weather/data
ros2 topic echo /system/alive
ros2 interface show smart_city_interfaces/msg/Weather
rqt_graph
```

## Working in a shared lab network

ROS 2 nodes on the same network see each other. During Weeks 1–2, give each
student their own domain so development nodes do not interfere:

```bash
export ROS_DOMAIN_ID=<your student number>     # 1-21
```

For integration (Weeks 3–4) everyone uses the same agreed domain ID (e.g. `export ROS_DOMAIN_ID=42`).

## Conventions

* Node name = executable name (set by the launch files).
* Use the constants in `smart_city_common/topics.hpp` for topic names.
* Every message has a `stamp`; set it with `now()`.
* Data older than 3 s is stale (`smart_city::STALE_AFTER_S`).
* Status values are message constants, e.g. `Weather::CONDITION_HEAVY_RAIN`.
* All thresholds and constants are parameters in `smart_city_bringup/config/<executable>.yaml`.

## Troubleshooting

| Problem | Fix |
|---|---|
| “Waiting for /system/register” | Start `registry_stub` (or the dashboard). The node keeps working and retries. |
| Two nodes answer `/system/register` | Do not run `registry_stub` and `dashboard_node` together. |
| Seeing other students’ topics | Set a personal `ROS_DOMAIN_ID` (see above). |
| `Package 'x' not found` | `colcon build`, then `source install/setup.bash` in every terminal. |
| My package is not built | Remove `COLCON_IGNORE` (done by `tools/new_node.sh`). |

See [CONTRIBUTING.md](CONTRIBUTING.md) for the Git workflow, interface-freeze rules and the lecturer set-up checklist.

""[ERROR] [hospital_monitor-1]: process has died [pid 37307, exit code -11, cmd '/home/ubuntu/smart_city_ws/install/hospital_node/lib/hospital_node/hospital_monitor --ros-args -r __node:=hospital_monitor --params-file /home/ubuntu/smart_city_ws/install/hospital_node/share/hospital_node/config/hospital_monitor.yaml'].
" when trying to make a service call?"

"Exit code `-11` = **SIGSEGV** — a segfault inside `hospital_monitor`, not a ROS/launch problem. The process crashed in C++ when you made the service call. Common causes in a node like this:

1. **Null/dangling pointer in the service handler** — `sources_` holds `std::unique_ptr<Patient>`; if the handler dereferences a patient that was never created, or one that was erased, you get a segfault.
2. **Uninitialized member** — a shared_ptr/raw pointer created lazily (e.g. the `/system/register` client) used before it exists.
3. **Threading** — callback groups / executor spinning, handler touching `sources_` while another thread mutates it → data race → segfault.
4. **Bad param** — YAML param with wrong type loaded into a field the service handler uses.

## How to pinpoint it (fast)

Run the node under gdb and trigger the same service call:

```bash
gdb --args /home/ubuntu/smart_city_ws/install/hospital_node/lib/hospital_node/hospital_monitor \
  --ros-args -r __node:=hospital_monitor \
  --params-file /home/ubuntu/smart_city_ws/install/hospital_node/share/hospital_node/config/hospital_monitor.yaml
```

In gdb: `run`, then in another terminal issue the service call. When it segfaults:

```
bt
```

The backtrace names the exact function and line. That's the answer — not guesswork.

## Also check

```bash
coredumpctl list          # if systemd-coredump is enabled
coredumpctl gdb <pid>
```

or look at the ROS log for that run — sometimes there's a preceding `WARN`/`ERROR` from the node just before the crash.

## Important for your test

The segfault means the node dies mid-test, so `assertWaitFor` will never see the log — that's why it times out. **Fix the crash first**, then the integration test has a chance. The test is now correctly written (publish + wait); the remaining failure is a bug in `hospital_monitor` itself.

If you can paste the service handler code (the function invoked by the service call), I can point at the likely null-deref. But the `bt` output is definitive — run it."

