# Student 9 - Energy Demand Predictor

**Owner:** Student 9
**Package / executable:** `energy_node` / `energy_predictor`
**Group launch file:** `smart_city_bringup/launch/utilities.launch.py`
**Parameter file:** `smart_city_bringup/config/energy_predictor.yaml`
**Design patterns:** Observer (mandatory) + Strategy

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s09-initial-node
tools/new_node.sh 9
colcon build --packages-up-to energy_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/energy/demand`

| Subscription | Status |
|---|---|
| `/weather/data` | Required |
| `/buildings/occupancy` | Optional |
| `/charging/load` | Optional |
| `/buildings/hvac_status` | Required |
| `/events/current` | Required |

| Service | Type | Status |
|---|---|---|
| `/energy_demand/get_status` | GetStatus | Mandatory |
| `/energy_demand/get_forecast` | GetForecast (new) | Recommended |

The full requirements are in your individual specification (Part B).
