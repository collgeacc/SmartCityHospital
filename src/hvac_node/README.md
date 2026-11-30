# Student 15 - HVAC Controller

**Owner:** Student 15
**Package / executable:** `hvac_node` / `hvac_controller`
**Group launch file:** `smart_city_bringup/launch/buildings.launch.py`
**Parameter file:** `smart_city_bringup/config/hvac_controller.yaml`
**Design patterns:** Observer (mandatory) + Strategy

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s15-initial-node
tools/new_node.sh 15
colcon build --packages-up-to hvac_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/buildings/hvac_status`

| Subscription | Status |
|---|---|
| `/buildings/occupancy` | Required |
| `/weather/data` | Required |
| `/energy/grid_status` | Required |
| `/fire/status` | Required |

| Service | Type | Status |
|---|---|---|
| `/hvac/get_status` | GetStatus | Mandatory |
| `/hvac/set_strategy` | SetStrategy | Recommended |

The full requirements are in your individual specification (Part B).
