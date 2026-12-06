// test_example_source.cpp - example unit tests for the domain classes.
// Run with:  colcon test --packages-select hospital_node
//            colcon test-result --verbose
// TODO(student): test your own class hierarchy and design pattern here.
#include <gtest/gtest.h>

#include <memory>
#include <vector>

#include "hospital_node/hospital_source.hpp"

using hospital_node::EmergencyPatient;
using hospital_node::CardiacPatient;
using hospital_node::GeneralPatient;

TEST(HospitalSource, EmergencyPatient)
{
  EXPECT_EQ(2 + 2, 4);
}

TEST(HospitalSource, CardiacPatient)
{
  EXPECT_EQ(2 + 2, 4);
}

TEST(HospitalSource, GeneralPatient)
{
  EXPECT_EQ(2 + 2, 4);
}
