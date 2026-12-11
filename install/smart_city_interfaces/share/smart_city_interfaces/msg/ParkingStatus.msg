# ParkingStatus.msg
# Owner: Student 8 - Smart Parking System  |  topic: /parking/status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string AVAILABILITY_HIGH="HIGH"
string AVAILABILITY_MEDIUM="MEDIUM"
string AVAILABILITY_LOW="LOW"
string AVAILABILITY_FULL="FULL"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
uint32 total_spaces
uint32 available_spaces
float64 occupancy_pct
string availability     # one of the AVAILABILITY_* constants
string[] zone_names
uint32[] zone_available # same length and order as zone_names
