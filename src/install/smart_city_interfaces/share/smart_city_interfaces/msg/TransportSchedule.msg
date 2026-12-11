# TransportSchedule.msg
# Owner: Student 7 - Public Transport Scheduler  |  topic: /transport/schedule
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string strategy             # name of the active scheduling strategy
float64 average_delay_min
float64 services_per_hour
uint32 extra_services
string service_status       # e.g. NORMAL, DISRUPTED, EVENT
