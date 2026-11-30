# Occupancy.msg
# Owner: Student 13 - Building Occupancy Manager  |  topic: /buildings/occupancy
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string STATE_EMPTY="EMPTY"
string STATE_PARTIAL="PARTIAL"
string STATE_FULL="FULL"
string STATE_EVACUATING="EVACUATING"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string building_id
uint32 occupant_count
uint32 capacity
string state            # one of the STATE_* constants
bool lockdown
