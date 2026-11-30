# Student 1 - Weather Station

**Owner:** Student 1
**Package / executable:** `weather_node` / `weather_station`
**Group launch file:** `smart_city_bringup/launch/environment.launch.py`
**Parameter file:** `smart_city_bringup/config/weather_station.yaml`
**Design patterns:** Observer (mandatory) + Singleton

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s01-initial-node
tools/new_node.sh 1
colcon build --packages-up-to weather_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/weather/data`

| Subscription | Status |
|---|---|
| `/environment/air_quality` | Required |
| `/energy/demand` | Required |
| `/events/current` | Required |

| Service | Type | Status |
|---|---|---|
| `/weather/get_status` | GetStatus | Mandatory |
| `/weather/set_conditions` | SetWeather (new) | Recommended |

The full requirements are in your individual specification (Part B).
