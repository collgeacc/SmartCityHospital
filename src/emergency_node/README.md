# Student 17 - Emergency Services Dispatcher

**Owner:** Student 17
**Package / executable:** `emergency_node` / `emergency_dispatcher`
**Group launch file:** `smart_city_bringup/launch/safety.launch.py`
**Parameter file:** `smart_city_bringup/config/emergency_dispatcher.yaml`
**Design patterns:** Observer (mandatory) + Command

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s17-initial-node
tools/new_node.sh 17
colcon build --packages-up-to emergency_node
```

`new_node.sh` copies `emergency_node` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/emergency/alerts`

| Subscription | Status |
|---|---|
| `/security/status` | Required |
| `/health/hospital_status` | Required |
| `/traffic/density` | Required |
| `/fire/status` | Required |

| Service | Type | Status |
|---|---|---|
| `/emergency/get_status` | GetStatus | Mandatory |
| `/emergency/report_incident` | ReportIncident (new) | Recommended |

The full requirements are in your individual specification (Part B).
