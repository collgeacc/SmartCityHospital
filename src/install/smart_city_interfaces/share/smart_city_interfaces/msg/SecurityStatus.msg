# SecurityStatus.msg
# Owner: Student 16 - Security Monitoring System  |  topic: /security/status
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
bool intrusion_detected
string location
uint8 severity              # 0-10
string[] triggered_sensors  # e.g. CAMERA, MOTION, DOOR
bool lockdown_recommended
