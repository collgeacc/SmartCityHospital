# EmergencyAlert.msg
# Owner: Student 17 - Emergency Services Dispatcher  |  topic: /emergency/alerts
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string TYPE_FIRE="FIRE"
string TYPE_MEDICAL="MEDICAL"
string TYPE_POLICE="POLICE"
string STATUS_NEW="NEW"
string STATUS_DISPATCHED="DISPATCHED"
string STATUS_RESPONDING="RESPONDING"
string STATUS_RESOLVED="RESOLVED"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string alert_id
string incident_type        # one of the TYPE_* constants
string location
uint8 priority              # 1 (low) - 5 (critical)
string[] units_dispatched
string status               # one of the STATUS_* constants
