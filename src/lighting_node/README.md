# Student 14 - Smart Lighting Controller

**Owner:** Student 14
**Package / executable:** `lighting_node` / `lighting_controller`
**Group launch file:** `smart_city_bringup/launch/buildings.launch.py`
**Parameter file:** `smart_city_bringup/config/lighting_controller.yaml`
**Design patterns:** Observer (mandatory) + Command

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s14-initial-node
tools/new_node.sh 14
colcon build --packages-up-to lighting_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/buildings/lighting_status`

| Subscription | Status |
|---|---|
| `/buildings/occupancy` | Required |
| `/weather/data` | Required |
| `/energy/grid_status` | Required |

| Service | Type | Status |
|---|---|---|
| `/lighting/get_status` | GetStatus | Mandatory |
| `/lighting/execute_command` | LightingCommand (new) | Recommended |

The full requirements are in your individual specification (Part B).
