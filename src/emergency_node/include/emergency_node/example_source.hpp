// example_source.hpp
//
// EXAMPLE DOMAIN HIERARCHY - replace with the class hierarchy from Section 6 of
// your specification (e.g. Sensor -> TemperatureSensor, HumiditySensor, WindSensor).
//
// Note that this file does not include any ROS 2 headers. Keeping domain logic
// free of rclcpp makes it easy to unit test (see test/) and keeps the
// object-oriented design clearly visible (Part A, Section A6).
#ifndef EMERGENCY_NODE__EXAMPLE_SOURCE_HPP_
#define EMERGENCY_NODE__EXAMPLE_SOURCE_HPP_

#include <string>

namespace emergency_node
{

/// Abstract base class: something that produces a simulated value over time.
class ExampleSource
{
public:
  virtual ~ExampleSource() = default;

  /// Value produced at time t (seconds since start-up).
  virtual double sample(double t_s) = 0;

  /// Human-readable name, used in logs and in the status service.
  virtual std::string name() const = 0;
};

/// Derived class 1: a constant baseline value.
class ConstantSource : public ExampleSource
{
public:
  explicit ConstantSource(double value);
  double sample(double t_s) override;
  std::string name() const override;

private:
  double value_;
};

/// Derived class 2: a sine wave, e.g. a daily cycle.
class SineSource : public ExampleSource
{
public:
  SineSource(double amplitude, double period_s);
  double sample(double t_s) override;
  std::string name() const override;

private:
  double amplitude_;
  double period_s_;
};

}  // namespace emergency_node

#endif  // EMERGENCY_NODE__EXAMPLE_SOURCE_HPP_
