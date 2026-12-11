# Heartbeat.msg
# Owner: Every node  |  topic: /system/heartbeat (1 Hz)
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string STATUS_OK="OK"
string STATUS_DEGRADED="DEGRADED"
string STATUS_FAULT="FAULT"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string node_name
uint8 student_id        # 1-21 (0 = lecturer / infrastructure)
string status           # one of the STATUS_* constants
