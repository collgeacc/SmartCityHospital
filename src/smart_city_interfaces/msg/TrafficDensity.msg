# TrafficDensity.msg
# Owner: Student 5 - Traffic Density Monitor  |  topic: /traffic/density
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string LEVEL_LOW="LOW"
string LEVEL_MODERATE="MODERATE"
string LEVEL_HIGH="HIGH"
string LEVEL_SEVERE="SEVERE"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string zone
uint32 vehicle_count
float64 congestion_index    # total PCU / road capacity
string congestion_level     # one of the LEVEL_* constants
float64 average_speed       # km/h
