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

class Hospital
{
private:
  int beds_total;
  int beds_available;
  int icu_available;
  int ambulances_available;
  std::string capacity_state;
  bool diversion_active;
public:
  Hospital();

  void setBedsTotal(int);
  int  getBedsTotal();
  void setBedsAvailable(int);
  int  getBedsAvailable();
  void setIcuAvailable(int);
  int  getIcuAvailable();
  void setAmbulancesAvailable(int);
  int getAmbulancesAvailable();
  void setCapacityState(std::string);
  std::string getCapacityState();
  void setDiversion(bool);
  bool getDiversion();
};


enum Ward{
  GENARAL,
  FIRE,
  MEDICAL
};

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
public:
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};

class CardiacPatient : public Patient {
public:
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};
class GeneralPatient : public Patient {
public:
  Ward requiredWard() const override;
  int expectedStayMinutes() const override;
  int priority() const override;
};

}  // namespace hospital_node

#endif  // HOSPITAL_NODE__HOSPITAL_SOURCE_HPP_
