cmake_minimum_required(VERSION 3.8...3.13)
project(scenario_publishers)

# Lecturer-owned "world simulator" (Part A, Section A11).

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
find_package(smart_city_common REQUIRED)

add_library(${PROJECT_NAME}_lib
  src/scenario_publisher.cpp
  src/scenarios.cpp
  src/scenario_factory.cpp
)
target_include_directories(${PROJECT_NAME}_lib PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>)
# ament_target_dependencies() was removed in ROS 2 Lyrical; link CMake targets directly
# (works on Humble, Jazzy, Kilted and Lyrical).
target_link_libraries(${PROJECT_NAME}_lib PUBLIC
  smart_city_common::smart_city_common
  rclcpp::rclcpp
  ${smart_city_interfaces_TARGETS})

add_executable(scenario_controller src/scenario_controller.cpp)
target_link_libraries(scenario_controller ${PROJECT_NAME}_lib)

install(TARGETS scenario_controller DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY launch DESTINATION share/${PROJECT_NAME})

ament_package()
