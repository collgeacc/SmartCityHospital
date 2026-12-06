// example_source.hpp
//
// EXAMPLE DOMAIN HIERARCHY - replace with the class hierarchy from Section 6 of
// your specification (e.g. Sensor -> TemperatureSensor, HumiditySensor, WindSensor).
//
// Note that this file does not include any ROS 2 headers. Keeping domain logic
// free of rclcpp makes it easy to unit test (see test/) and keeps the
// object-oriented design clearly visible (Part A, Section A6).
#ifndef HOSPITAL_NODE__HOSPITAL_SOURCE_HPP_
#define HOSPITAL_NODE__HOSPITAL_SOURCE_HPP_

#include <string>
#include <memory>

namespace hospital_node
{

enum Ward{
  GENARAL,
  FIRE,
  MEDICAL
};

// enum State{
//   NORMAL,
//   BUSY,
//   CRITICAL
// };

// int beds_total = 100;
// int beds_available = 90;
// int icu_available = 30;
// int ambulances_available = 10;
// State capacity_state = NORMAL;
// bool diversion_active = false;


/// Abstract base class
class Patient
{
public:
  virtual ~Patient() = default;

  virtual Ward requiredWard() const = 0;
  virtual int expectedStayMinutes() const = 0;
  virtual int priority() const = 0;

};

class EmergencyPatient : public Patient {
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};

class CardiacPatient : public Patient {
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};
class GeneralPatient : public Patient {
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};

class PatientFactory{
  public:
    static std::unique_ptr<hospital_node::Patient> createPatient(const std::string& type) {
      if(type == "general") return std::make_unique<hospital_node::GeneralPatient>();
      if(type == "cardiac") return std::make_unique<hospital_node::GeneralPatient>();
      if(type == "emergency") return std::make_unique<hospital_node::GeneralPatient>();
      return nullptr;
    }
};

}  // namespace hospital_node

#endif  // HOSPITAL_NODE__HOSPITAL_SOURCE_HPP_
