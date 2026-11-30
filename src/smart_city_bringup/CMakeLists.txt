cmake_minimum_required(VERSION 3.8...3.13)
project(smart_city_bringup)

# Launch and configuration for the complete Smart City platform (Part A, Section A10).

find_package(ament_cmake REQUIRED)

install(DIRECTORY launch config DESTINATION share/${PROJECT_NAME})

ament_package()
