# FireStatus.msg
# Owner: Student 18 - Fire Detection System  |  topic: /fire/status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string STATE_NORMAL="NORMAL"
string STATE_SUSPECTED="SUSPECTED"
string STATE_ALARM="ALARM"
string STATE_SUPPRESSED="SUPPRESSED"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
bool alarm_active           # subscribers should key on this field
string zone
float64 smoke_index         # 0-100
string state                # one of the STATE_* constants
uint32 occupants_at_risk
