# CMake generated Testfile for 
# Source directory: /home/ubuntu/smart_city_ws/src/hospital_node
# Build directory: /home/ubuntu/smart_city_ws/src/build/hospital_node
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_hospital_source "/usr/bin/python3" "-u" "/opt/ros/lyrical/share/ament_cmake_test/cmake/run_test.py" "/home/ubuntu/smart_city_ws/src/build/hospital_node/test_results/hospital_node/test_hospital_source.gtest.xml" "--package-name" "hospital_node" "--output-file" "/home/ubuntu/smart_city_ws/src/build/hospital_node/ament_cmake_gtest/test_hospital_source.txt" "--command" "/home/ubuntu/smart_city_ws/src/build/hospital_node/test_hospital_source" "--gtest_output=xml:/home/ubuntu/smart_city_ws/src/build/hospital_node/test_results/hospital_node/test_hospital_source.gtest.xml")
set_tests_properties(test_hospital_source PROPERTIES  LABELS "gtest" REQUIRED_FILES "/home/ubuntu/smart_city_ws/src/build/hospital_node/test_hospital_source" TIMEOUT "60" WORKING_DIRECTORY "/home/ubuntu/smart_city_ws/src/build/hospital_node" _BACKTRACE_TRIPLES "/opt/ros/lyrical/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/opt/ros/lyrical/share/ament_cmake_gtest/cmake/ament_add_gtest_test.cmake;95;ament_add_test;/opt/ros/lyrical/share/ament_cmake_gtest/cmake/ament_add_gtest.cmake;93;ament_add_gtest_test;/home/ubuntu/smart_city_ws/src/hospital_node/CMakeLists.txt;46;ament_add_gtest;/home/ubuntu/smart_city_ws/src/hospital_node/CMakeLists.txt;0;")
