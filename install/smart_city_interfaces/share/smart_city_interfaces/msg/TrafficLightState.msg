# TrafficLightState.msg
# Owner: Student 6 - Traffic Light Controller  |  topic: /traffic/lights
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string STATE_RED="RED"
string STATE_AMBER="AMBER"
string STATE_GREEN="GREEN"
string MODE_NORMAL="NORMAL"
string MODE_EMERGENCY="EMERGENCY"
string MODE_MANUAL="MANUAL"
string MODE_FLASHING="FLASHING"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string intersection_id
string state            # one of the STATE_* constants
string mode             # one of the MODE_* constants
float64 green_duration_s
bool emergency_priority
