# Student 18 - Fire Detection System

**Owner:** Student 18
**Package / executable:** `fire_node` / `fire_detection`
**Group launch file:** `smart_city_bringup/launch/safety.launch.py`
**Parameter file:** `smart_city_bringup/config/fire_detection.yaml`
**Design patterns:** Observer (mandatory) + State

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s18-initial-node
tools/new_node.sh 18
colcon build --packages-up-to fire_node
```

`new_node.sh` copies `fire_node` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/fire/status`

| Subscription | Status |
|---|---|
| `/buildings/hvac_status` | Required |
| `/buildings/occupancy` | Required |
| `/weather/data` | Required |

| Service | Type | Status |
|---|---|---|
| `/fire/get_status` | GetStatus | Mandatory |
| `/fire/trigger_alarm` | TriggerAlarm (new) | Recommended |

The full requirements are in your individual specification (Part B).
