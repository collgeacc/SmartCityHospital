cmake_minimum_required(VERSION 3.8...3.13)
project(hospital_node)

if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
  set(CMAKE_CXX_STANDARD_REQUIRED ON)
endif()
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(smart_city_interfaces REQUIRED)
find_package(smart_city_common REQUIRED)

# Domain classes (no ROS dependency) - unit-testable on their own.
# TODO(student): add your own domain source files here.
add_library(${PROJECT_NAME}_domain STATIC
  src/hospital_source.cpp
)
set_target_properties(${PROJECT_NAME}_domain PROPERTIES POSITION_INDEPENDENT_CODE ON)
target_include_directories(${PROJECT_NAME}_domain PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>)

# ROS 2 node executable
add_executable(hospital_monitor
  src/main.cpp
  src/hospital_monitor.cpp
)
# ament_target_dependencies() was removed in ROS 2 Lyrical; link CMake targets directly
# (works on Humble, Jazzy, Kilted and Lyrical).
target_link_libraries(hospital_monitor
  ${PROJECT_NAME}_domain
  smart_city_common::smart_city_common
  rclcpp::rclcpp
  ${std_msgs_TARGETS}
  ${smart_city_interfaces_TARGETS})

install(TARGETS hospital_monitor DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY launch config DESTINATION share/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_cmake_gtest REQUIRED)
  ament_add_gtest(test_hospital_source test/test_hospital_source.cpp)
  target_link_libraries(test_hospital_source ${PROJECT_NAME}_domain)

  # Integration tests
  find_package(ament_cmake_ros REQUIRED)
  find_package(launch_testing_ament_cmake REQUIRED)
  function(add_ros_isolated_launch_test path)
    set(RUNNER "${ament_cmake_ros_DIR}/run_test_isolated.py")
    add_launch_test("${path}" RUNNER "${RUNNER}" ${ARGN})
  endfunction()
  add_ros_isolated_launch_test(test/test_integration.py)
endif()

ament_package()
