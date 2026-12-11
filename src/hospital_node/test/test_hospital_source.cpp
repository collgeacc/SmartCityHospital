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
  EmergencyPatient patient;
  EXPECT_EQ(patient.requiredWard(), hospital_node::FIRE);
  EXPECT_EQ(patient.expectedStayMinutes(), 3);
  EXPECT_EQ(patient.priority(), 2);
}

TEST(HospitalSource, CardiacPatient)
{
  CardiacPatient patient;
  EXPECT_EQ(patient.requiredWard(), hospital_node::MEDICAL);
  EXPECT_EQ(patient.expectedStayMinutes(), 2);
  EXPECT_EQ(patient.priority(), 1);
}

TEST(HospitalSource, GeneralPatient)
{
  GeneralPatient patient;
  EXPECT_EQ(patient.requiredWard(), hospital_node::GENARAL);
  EXPECT_EQ(patient.expectedStayMinutes(), 1);
  EXPECT_EQ(patient.priority(), 3);
}
