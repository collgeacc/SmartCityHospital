# Student 10 - Power Distribution Manager

**Owner:** Student 10
**Package / executable:** `power_grid_node` / `grid_manager`
**Group launch file:** `smart_city_bringup/launch/utilities.launch.py`
**Parameter file:** `smart_city_bringup/config/grid_manager.yaml`
**Design patterns:** Observer (mandatory) + Command

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s10-initial-node
tools/new_node.sh 10
colcon build --packages-up-to power_grid_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/energy/grid_status`

| Subscription | Status |
|---|---|
| `/energy/demand` | Required |
| `/charging/load` | Required |
| `/buildings/hvac_status` | Required |

| Service | Type | Status |
|---|---|---|
| `/power_grid/get_status` | GetStatus | Mandatory |
| `/power_grid/inject_fault` | InjectFault (new) | Recommended |

The full requirements are in your individual specification (Part B).
