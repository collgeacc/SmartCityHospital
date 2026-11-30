# smart_city_common

| File | Purpose |
|---|---|
| `smart_city_component.hpp` | `SmartCityComponent`: `initialize()`, `update()`, `publishData()` |
| `system_node.hpp` | `SystemNode`: `registerNode()`, `publishHealth()` |
| `topics.hpp` | Topic/service name constants, `DEFAULT_QOS_DEPTH`, `STALE_AFTER_S`, `HEARTBEAT_TIMEOUT_S` |
| `system_services.hpp` | `SystemServices` helper: non-blocking registration client with retry, heartbeat publisher |
| `registry_stub` (executable) | Development stand-in for the dashboard: `/system/register`, heartbeat tracking, `/system/alive` |

Link from your package with:

```cmake
find_package(smart_city_common REQUIRED)
target_link_libraries(<target> smart_city_common::smart_city_common)
```

`registry_stub` is for development only – never run it together with `dashboard_node`.
