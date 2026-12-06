cmake_minimum_required(VERSION 3.8...3.13)
project(smart_city_interfaces)

# Shared message and service definitions for the Smart City platform.
# Owner: lecturer. Frozen at the end of Week 1 (see CONTRIBUTING.md).

find_package(ament_cmake REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(rosidl_default_generators REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/AirQuality.msg"
  "msg/ChargingLoad.msg"
  "msg/CityHealth.msg"
  "msg/CityWarning.msg"
  "msg/EmergencyAlert.msg"
  "msg/EnergyDemand.msg"
  "msg/EventInfo.msg"
  "msg/FireStatus.msg"
  "msg/FloodRisk.msg"
  "msg/GridStatus.msg"
  "msg/Heartbeat.msg"
  "msg/HospitalStatus.msg"
  "msg/HvacStatus.msg"
  "msg/LightingStatus.msg"
  "msg/NodeList.msg"
  "msg/NoiseLevel.msg"
  "msg/Occupancy.msg"
  "msg/ParkingStatus.msg"
  "msg/SecurityStatus.msg"
  "msg/TrafficDensity.msg"
  "msg/TrafficLightState.msg"
  "msg/TransportSchedule.msg"
  "msg/WaterUsage.msg"
  "msg/Weather.msg"
  "srv/GetStatus.srv"
  "srv/RegisterNode.srv"
  "srv/SetStrategy.srv"
  "srv/RequestAdmission.srv"
  DEPENDENCIES builtin_interfaces
)

ament_export_dependencies(rosidl_default_runtime)
ament_package()
