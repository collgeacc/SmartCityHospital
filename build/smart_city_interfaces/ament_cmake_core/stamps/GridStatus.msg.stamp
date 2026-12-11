# GridStatus.msg
# Owner: Student 10 - Power Distribution Manager  |  topic: /energy/grid_status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string MODE_NORMAL="NORMAL"
string MODE_STRESSED="STRESSED"
string MODE_LOAD_SHEDDING="LOAD_SHEDDING"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 capacity        # kW
float64 utilization     # kW
bool overload           # utilization > capacity (subscribers should key on this field)
string mode             # one of the MODE_* constants
uint8 shed_level        # 0-3
