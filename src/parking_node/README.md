# Student 8 - Smart Parking System

**Owner:** Student 8
**Package / executable:** `parking_node` / `parking_controller`
**Group launch file:** `smart_city_bringup/launch/transport.launch.py`
**Parameter file:** `smart_city_bringup/config/parking_controller.yaml`
**Design patterns:** Observer (mandatory) + Factory

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s08-initial-node
tools/new_node.sh 8
colcon build --packages-up-to parking_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/parking/status`

| Subscription | Status |
|---|---|
| `/traffic/density` | Required |
| `/events/current` | Required |
| `/buildings/occupancy` | Required |

| Service | Type | Status |
|---|---|---|
| `/parking/get_status` | GetStatus | Mandatory |
| `/parking/reserve_space` | ReserveSpace (new) | Recommended |

The full requirements are in your individual specification (Part B).
