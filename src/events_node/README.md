# Student 20 - Event Management System

**Owner:** Student 20
**Package / executable:** `events_node` / `event_manager`
**Group launch file:** `smart_city_bringup/launch/health.launch.py`
**Parameter file:** `smart_city_bringup/config/event_manager.yaml`
**Design patterns:** Observer (mandatory) + Composite

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s20-initial-node
tools/new_node.sh 20
colcon build --packages-up-to events_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/events/current`

| Subscription | Status |
|---|---|
| `/weather/data` | Required |
| `/security/status` | Required |
| `/emergency/alerts` | Required |

| Service | Type | Status |
|---|---|---|
| `/events/get_status` | GetStatus | Mandatory |
| `/events/create_event` | CreateEvent (new) | Recommended |

The full requirements are in your individual specification (Part B).
