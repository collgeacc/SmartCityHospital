# Weather.msg
# Owner: Student 1 - Weather Station  |  topic: /weather/data
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string CONDITION_CLEAR="CLEAR"
string CONDITION_RAIN="RAIN"
string CONDITION_HEAVY_RAIN="HEAVY_RAIN"
string CONDITION_STORM="STORM"
string CONDITION_HEATWAVE="HEATWAVE"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 temperature     # degrees Celsius
float64 humidity        # percent (0-100)
float64 wind_speed      # km/h
float64 pressure        # hPa
float64 rainfall        # mm/h
string condition        # one of the CONDITION_* constants
string alert            # empty string when no alert is active
