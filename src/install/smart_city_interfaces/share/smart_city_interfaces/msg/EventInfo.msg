# EventInfo.msg
# Owner: Student 20 - Event Management System  |  topic: /events/current
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string TYPE_CONCERT="CONCERT"
string TYPE_SPORTS="SPORTS"
string TYPE_CONFERENCE="CONFERENCE"
string TYPE_OTHER="OTHER"
string STATUS_SCHEDULED="SCHEDULED"
string STATUS_ACTIVE="ACTIVE"
string STATUS_POSTPONED="POSTPONED"
string STATUS_SUSPENDED="SUSPENDED"
string STATUS_CANCELLED="CANCELLED"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string event_name
string venue
uint32 attendance
string event_type "OTHER"   # one of the TYPE_* constants (default so CLI injection works)
string status "ACTIVE"      # one of the STATUS_* constants (default so CLI injection works)
bool outdoor false
