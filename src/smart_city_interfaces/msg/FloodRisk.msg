# FloodRisk.msg
# Owner: Student 4 - Flood Monitoring System  |  topic: /environment/flood_risk
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string RISK_LOW="LOW"
string RISK_MODERATE="MODERATE"
string RISK_HIGH="HIGH"
string RISK_SEVERE="SEVERE"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string risk_level       # one of the RISK_* constants
float64 risk_score      # 0-100
string state            # name of the current state object (e.g. WARNING)
string affected_zone
