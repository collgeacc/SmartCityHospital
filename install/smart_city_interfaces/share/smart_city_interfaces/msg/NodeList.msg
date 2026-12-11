# NodeList.msg
# Owner: Student 21 - City Operations Dashboard  |  topic: /system/alive (1 Hz)
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
string[] node_names
uint32 alive_count
