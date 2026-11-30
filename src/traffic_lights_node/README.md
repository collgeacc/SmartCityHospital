# Student 6 - Traffic Light Controller

**Owner:** Student 6
**Package / executable:** `traffic_lights_node` / `traffic_lights`
**Group launch file:** `smart_city_bringup/launch/transport.launch.py`
**Parameter file:** `smart_city_bringup/config/traffic_lights.yaml`
**Design patterns:** Observer (mandatory) + State

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s06-initial-node
tools/new_node.sh 6
colcon build --packages-up-to traffic_lights_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/traffic/lights`

| Subscription | Status |
|---|---|
| `/traffic/density` | Required |
| `/emergency/alerts` | Required |
| `/events/current` | Required |

| Service | Type | Status |
|---|---|---|
| `/traffic_lights/get_status` | GetStatus | Mandatory |
| `/traffic_lights/set_mode` | SetMode (new) | Recommended |

The full requirements are in your individual specification (Part B).
