# WaterUsage.msg
# Owner: Student 11 - Water Distribution System  |  topic: /water/usage
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 demand_lps          # litres per second
float64 pressure_bar
float64 reservoir_level_pct
float64 drainage_load_pct   # used by the Flood Monitoring System
string mode                 # e.g. NORMAL, RESTRICTED
