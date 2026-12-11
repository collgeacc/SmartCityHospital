# HvacStatus.msg
# Owner: Student 15 - HVAC Controller  |  topic: /buildings/hvac_status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string MODE_OFF="OFF"
string MODE_HEATING="HEATING"
string MODE_COOLING="COOLING"
string MODE_ECONOMY="ECONOMY"
string MODE_SHUTDOWN="SHUTDOWN"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string building_id
string mode                 # one of the MODE_* constants
string strategy             # name of the active HVAC strategy
float64 setpoint_c
float64 duct_temperature_c  # used by the Fire Detection System
float64 power_kw
