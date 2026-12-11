# EnergyDemand.msg
# Owner: Student 9 - Energy Demand Predictor  |  topic: /energy/demand
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string TREND_FALLING="FALLING"
string TREND_STABLE="STABLE"
string TREND_RISING="RISING"
string TREND_PEAK="PEAK"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 current_demand_kw
float64 predicted_demand_kw
uint32 horizon_min
string trend            # one of the TREND_* constants
string strategy         # name of the active forecast strategy
