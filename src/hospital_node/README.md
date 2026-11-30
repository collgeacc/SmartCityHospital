# Student 19 - Hospital Resource Monitor

**Owner:** Student 19
**Package / executable:** `hospital_node` / `hospital_monitor`
**Group launch file:** `smart_city_bringup/launch/health.launch.py`
**Parameter file:** `smart_city_bringup/config/hospital_monitor.yaml`
**Design patterns:** Observer (mandatory) + Factory

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s19-initial-node
tools/new_node.sh 19
colcon build --packages-up-to hospital_node
```

`new_node.sh` copies `hospital_node` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/health/hospital_status`

| Subscription | Status |
|---|---|
| `/emergency/alerts` | Required |
| `/traffic/density` | Required |
| `/events/current` | Required |

| Service | Type | Status |
|---|---|---|
| `/hospital/get_status` | GetStatus | Mandatory |
| `/hospital/request_admission` | RequestAdmission (new) | Recommended |

The full requirements are in your individual specification (Part B).
