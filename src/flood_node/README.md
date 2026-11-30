# Student 4 - Flood Monitoring System

**Owner:** Student 4
**Package / executable:** `flood_node` / `flood_monitor`
**Group launch file:** `smart_city_bringup/launch/environment.launch.py`
**Parameter file:** `smart_city_bringup/config/flood_monitor.yaml`
**Design patterns:** Observer (mandatory) + State

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s04-initial-node
tools/new_node.sh 4
colcon build --packages-up-to flood_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/environment/flood_risk`

| Subscription | Status |
|---|---|
| `/weather/data` | Required |
| `/water/usage` | Required |
| `/energy/grid_status` | Required |

| Service | Type | Status |
|---|---|---|
| `/flood/get_status` | GetStatus | Mandatory |
| `/flood/reset` | std_srvs/Trigger | Recommended |

The full requirements are in your individual specification (Part B).
