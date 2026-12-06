// example_source.cpp - EXAMPLE DOMAIN CLASSES (replace with your own hierarchy)
#include "hospital_node/hospital_source.hpp"

#include <memory>

namespace hospital_node
{

Ward EmergencyPatient::requiredWard() const
{
  return FIRE;
}

int EmergencyPatient::expectedStayMinutes() const
{
  return 3;
}

int EmergencyPatient::priority() const
{
  return 2;
}

Ward CardiacPatient::requiredWard() const
{
  return MEDICAL;
}

int CardiacPatient::expectedStayMinutes() const
{
  return 2;
}

int CardiacPatient::priority() const
{
  return 1;
}

Ward GeneralPatient::requiredWard() const
{
  return GENARAL;
}

int GeneralPatient::expectedStayMinutes() const
{
  return 1;
}

int GeneralPatient::priority() const
{
  return 3;
}

}  // namespace hospital_node