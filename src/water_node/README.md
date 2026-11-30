# Student 11 - Water Distribution System

**Owner:** Student 11
**Package / executable:** `water_node` / `water_distribution`
**Group launch file:** `smart_city_bringup/launch/utilities.launch.py`
**Parameter file:** `smart_city_bringup/config/water_distribution.yaml`
**Design patterns:** Observer (mandatory) + Template Method

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s11-initial-node
tools/new_node.sh 11
colcon build --packages-up-to water_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/water/usage`

| Subscription | Status |
|---|---|
| `/buildings/occupancy` | Required |
| `/weather/data` | Required |
| `/energy/grid_status` | Required |

| Service | Type | Status |
|---|---|---|
| `/water/get_status` | GetStatus | Mandatory |
| `/water/report_leak` | ReportLeak (new) | Recommended |

The full requirements are in your individual specification (Part B).
