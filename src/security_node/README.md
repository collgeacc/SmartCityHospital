# Student 16 - Security Monitoring System

**Owner:** Student 16
**Package / executable:** `security_node` / `security_monitor`
**Group launch file:** `smart_city_bringup/launch/safety.launch.py`
**Parameter file:** `smart_city_bringup/config/security_monitor.yaml`
**Design patterns:** Observer (mandatory) + Observer (extended)

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s16-initial-node
tools/new_node.sh 16
colcon build --packages-up-to security_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/security/status`

| Subscription | Status |
|---|---|
| `/buildings/occupancy` | Required |
| `/events/current` | Required |
| `/emergency/alerts` | Required |

| Service | Type | Status |
|---|---|---|
| `/security/get_status` | GetStatus | Mandatory |
| `/security/inject_event` | InjectSecurityEvent (new) | Recommended |

The full requirements are in your individual specification (Part B).
