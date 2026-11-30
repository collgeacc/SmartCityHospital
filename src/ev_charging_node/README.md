# Student 12 - EV Charging Network

**Owner:** Student 12
**Package / executable:** `ev_charging_node` / `ev_charging`
**Group launch file:** `smart_city_bringup/launch/utilities.launch.py`
**Parameter file:** `smart_city_bringup/config/ev_charging.yaml`
**Design patterns:** Observer (mandatory) + Strategy

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s12-initial-node
tools/new_node.sh 12
colcon build --packages-up-to ev_charging_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/charging/load`

| Subscription | Status |
|---|---|
| `/energy/grid_status` | Required |
| `/energy/demand` | Required |
| `/parking/status` | Required |

| Service | Type | Status |
|---|---|---|
| `/ev_charging/get_status` | GetStatus | Mandatory |
| `/ev_charging/set_strategy` | SetStrategy | Recommended |

The full requirements are in your individual specification (Part B).
