# Student 2 - Air Quality Monitor

**Owner:** Student 2
**Package / executable:** `air_quality_node` / `air_quality`
**Group launch file:** `smart_city_bringup/launch/environment.launch.py`
**Parameter file:** `smart_city_bringup/config/air_quality.yaml`
**Design patterns:** Observer (mandatory) + Decorator

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s02-initial-node
tools/new_node.sh 2
colcon build --packages-up-to air_quality_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/environment/air_quality`

| Subscription | Status |
|---|---|
| `/weather/data` | Required |
| `/traffic/density` | Required |
| `/environment/noise` | Required |

| Service | Type | Status |
|---|---|---|
| `/air_quality/get_status` | GetStatus | Mandatory |
| `/air_quality/configure_pipeline` | ConfigurePipeline (new) | Recommended |

The full requirements are in your individual specification (Part B).
