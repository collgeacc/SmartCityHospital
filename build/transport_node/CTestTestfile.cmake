# CMake generated Testfile for 
# Source directory: /home/ubuntu/ROS2_WS/smart_city/src/transport_node
# Build directory: /home/ubuntu/ROS2_WS/smart_city/build/transport_node
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_example_source "/usr/bin/python3" "-u" "/opt/ros/lyrical/share/ament_cmake_test/cmake/run_test.py" "/home/ubuntu/ROS2_WS/smart_city/build/transport_node/test_results/transport_node/test_example_source.gtest.xml" "--package-name" "transport_node" "--output-file" "/home/ubuntu/ROS2_WS/smart_city/build/transport_node/ament_cmake_gtest/test_example_source.txt" "--command" "/home/ubuntu/ROS2_WS/smart_city/build/transport_node/test_example_source" "--gtest_output=xml:/home/ubuntu/ROS2_WS/smart_city/build/transport_node/test_results/transport_node/test_example_source.gtest.xml")
set_tests_properties(test_example_source PROPERTIES  LABELS "gtest" REQUIRED_FILES "/home/ubuntu/ROS2_WS/smart_city/build/transport_node/test_example_source" TIMEOUT "60" WORKING_DIRECTORY "/home/ubuntu/ROS2_WS/smart_city/build/transport_node" _BACKTRACE_TRIPLES "/opt/ros/lyrical/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/opt/ros/lyrical/share/ament_cmake_gtest/cmake/ament_add_gtest_test.cmake;95;ament_add_test;/opt/ros/lyrical/share/ament_cmake_gtest/cmake/ament_add_gtest.cmake;93;ament_add_gtest_test;/home/ubuntu/ROS2_WS/smart_city/src/transport_node/CMakeLists.txt;45;ament_add_gtest;/home/ubuntu/ROS2_WS/smart_city/src/transport_node/CMakeLists.txt;0;")
