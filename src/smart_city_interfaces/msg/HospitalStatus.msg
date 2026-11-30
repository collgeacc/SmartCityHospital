# HospitalStatus.msg
# Owner: Student 19 - Hospital Resource Monitor  |  topic: /health/hospital_status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string CAPACITY_NORMAL="NORMAL"
string CAPACITY_BUSY="BUSY"
string CAPACITY_CRITICAL="CRITICAL"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
uint32 beds_total
uint32 beds_available
uint32 icu_available
uint32 ambulances_available
string capacity_state       # one of the CAPACITY_* constants
bool diversion_active
