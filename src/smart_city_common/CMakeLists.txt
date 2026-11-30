cmake_minimum_required(VERSION 3.8...3.13)
project(smart_city_common)

# Shared C++ base classes and system services (Part A, Section A8).
# Owner: lecturer.

if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
  set(CMAKE_CXX_STANDARD_REQUIRED ON)
endif()
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(smart_city_interfaces REQUIRED)

# Library: SystemServices helper (registration client + heartbeat)
add_library(${PROJECT_NAME} src/system_services.cpp)
target_include_directories(${PROJECT_NAME} PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>)
# ament_target_dependencies() was removed in ROS 2 Lyrical; link CMake targets directly
# (works on Humble, Jazzy, Kilted and Lyrical).
target_link_libraries(${PROJECT_NAME} PUBLIC
  rclcpp::rclcpp
  ${smart_city_interfaces_TARGETS})

# Development stub for /system/register (replaced by dashboard_node)
add_executable(registry_stub src/registry_stub.cpp)
target_include_directories(registry_stub PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(registry_stub rclcpp::rclcpp ${smart_city_interfaces_TARGETS})

install(DIRECTORY include/ DESTINATION include)
install(TARGETS ${PROJECT_NAME}
  EXPORT export_${PROJECT_NAME}
  ARCHIVE DESTINATION lib
  LIBRARY DESTINATION lib
  RUNTIME DESTINATION bin)
install(TARGETS registry_stub DESTINATION lib/${PROJECT_NAME})

ament_export_targets(export_${PROJECT_NAME} HAS_LIBRARY_TARGET)
ament_export_dependencies(rclcpp smart_city_interfaces)
ament_package()
