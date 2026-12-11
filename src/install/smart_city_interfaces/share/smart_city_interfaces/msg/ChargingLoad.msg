# ChargingLoad.msg
# Owner: Student 12 - EV Charging Network  |  topic: /charging/load
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
uint32 active_sessions
float64 total_load_kw
float64 rate_limit_pct  # 100 = unrestricted
string strategy         # name of the active charging strategy
