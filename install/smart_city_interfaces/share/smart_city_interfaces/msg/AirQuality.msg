# AirQuality.msg
# Owner: Student 2 - Air Quality Monitor  |  topic: /environment/air_quality
# Part of smart_city_interfaces - frozen at the end of Week 1.
# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

string CATEGORY_GOOD="GOOD"
string CATEGORY_MODERATE="MODERATE"
string CATEGORY_POOR="POOR"
string CATEGORY_VERY_POOR="VERY_POOR"
string CATEGORY_HAZARDOUS="HAZARDOUS"

# Time at which the data was produced (use node->now()).
builtin_interfaces/Time stamp
float64 co2_ppm         # ppm
float64 pm25            # micrograms per cubic metre
float64 ozone           # ppb
uint16 aqi              # index value (scale documented by Student 2)
string category         # one of the CATEGORY_* constants
