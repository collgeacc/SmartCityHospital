# Student 3 - Noise Pollution Monitor

**Owner:** Student 3
**Package / executable:** `noise_node` / `noise_monitor`
**Group launch file:** `smart_city_bringup/launch/environment.launch.py`
**Parameter file:** `smart_city_bringup/config/noise_monitor.yaml`
**Design patterns:** Observer (mandatory) + Strategy

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s03-initial-node
tools/new_node.sh 3
colcon build --packages-up-to noise_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/environment/noise`

| Subscription | Status |
|---|---|
| `/traffic/density` | Required |
| `/events/current` | Required |
| `/environment/air_quality` | Required |

| Service | Type | Status |
|---|---|---|
| `/noise/get_status` | GetStatus | Mandatory |
| `/noise/set_strategy` | SetStrategy | Mandatory for this node |

The full requirements are in your individual specification (Part B).
