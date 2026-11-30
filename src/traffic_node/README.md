# Student 5 - Traffic Density Monitor

**Owner:** Student 5
**Package / executable:** `traffic_node` / `traffic_monitor`
**Group launch file:** `smart_city_bringup/launch/transport.launch.py`
**Parameter file:** `smart_city_bringup/config/traffic_monitor.yaml`
**Design patterns:** Observer (mandatory) + Factory Method

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s05-initial-node
tools/new_node.sh 5
colcon build --packages-up-to traffic_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/traffic/density`

| Subscription | Status |
|---|---|
| `/events/current` | Required |
| `/weather/data` | Required |
| `/environment/flood_risk` | Required |

| Service | Type | Status |
|---|---|---|
| `/traffic/get_status` | GetStatus | Mandatory |
| `/traffic/set_incident` | SetIncident (new) | Recommended |

The full requirements are in your individual specification (Part B).
