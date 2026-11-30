# Student 7 - Public Transport Scheduler

**Owner:** Student 7
**Package / executable:** `transport_node` / `transport_scheduler`
**Group launch file:** `smart_city_bringup/launch/transport.launch.py`
**Parameter file:** `smart_city_bringup/config/transport_scheduler.yaml`
**Design patterns:** Observer (mandatory) + Strategy

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s07-initial-node
tools/new_node.sh 7
colcon build --packages-up-to transport_node
```

`new_node.sh` copies `transport_node` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/transport/schedule`

| Subscription | Status |
|---|---|
| `/traffic/density` | Required |
| `/weather/data` | Required |
| `/events/current` | Required |

| Service | Type | Status |
|---|---|---|
| `/transport/get_status` | GetStatus | Mandatory |
| `/transport/set_strategy` | SetStrategy | Recommended |

The full requirements are in your individual specification (Part B).
