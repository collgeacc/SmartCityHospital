cmake_minimum_required(VERSION 3.8...3.13)
project(emergency_node)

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
  src/example_source.cpp
)
set_target_properties(${PROJECT_NAME}_domain PROPERTIES POSITION_INDEPENDENT_CODE ON)
target_include_directories(${PROJECT_NAME}_domain PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>)

# ROS 2 node executable
add_executable(emergency_dispatcher
  src/main.cpp
  src/emergency_dispatcher.cpp
)
# ament_target_dependencies() was removed in ROS 2 Lyrical; link CMake targets directly
# (works on Humble, Jazzy, Kilted and Lyrical).
target_link_libraries(emergency_dispatcher
  ${PROJECT_NAME}_domain
  smart_city_common::smart_city_common
  rclcpp::rclcpp
  ${std_msgs_TARGETS}
  ${smart_city_interfaces_TARGETS})

install(TARGETS emergency_dispatcher DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY launch config DESTINATION share/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_cmake_gtest REQUIRED)
  ament_add_gtest(test_example_source test/test_example_source.cpp)
  target_link_libraries(test_example_source ${PROJECT_NAME}_domain)
endif()

ament_package()
