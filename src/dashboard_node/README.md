# Student 21 - City Operations Dashboard

**Owner:** Student 21
**Package / executable:** `dashboard_node` / `city_dashboard`
**Group launch file:** `smart_city_bringup/launch/dashboard.launch.py`
**Parameter file:** `smart_city_bringup/config/city_dashboard.yaml`
**Design patterns:** Observer (mandatory) + Facade / Mediator

This folder is a placeholder. It contains a `COLCON_IGNORE` file, so colcon
skips it until you create your package from the template:

```bash
git checkout -b feature/s21-initial-node
tools/new_node.sh 21
colcon build --packages-up-to dashboard_node
```

`new_node.sh` copies `smart_city_node_template` into this folder, renames the
package, executable, namespace and files, and removes `COLCON_IGNORE`.
Replace this README with your own (design, pattern justification, how to build,
run and test) - see Part A, Section A13.

## Interfaces from your specification

Publishes: `/city/health_index`, `/city/warnings`, `/system/alive`

| Subscription | Status |
|---|---|
| `All 20 subsystem topics (see Part A, Section A9)` | Required |
| `/system/heartbeat` | Required |

| Service | Type | Status |
|---|---|---|
| `/system/register` | RegisterNode | Mandatory |
| `/city/get_report` | GetStatus (or new CityReport) | Mandatory |

The full requirements are in your individual specification (Part B).
