# CityHealth.msg
# Owner: Student 21 - City Operations Dashboard  |  topic: /city/health_index
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 environment_score   # 0-100
float64 transport_score     # 0-100
float64 safety_score        # 0-100
float64 energy_score        # 0-100
float64 overall_score       # 0-100
uint32 nodes_alive
