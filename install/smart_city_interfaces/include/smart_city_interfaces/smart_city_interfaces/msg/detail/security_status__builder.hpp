// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/SecurityStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/security_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/security_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_SecurityStatus_lockdown_recommended
{
public:
  explicit Init_SecurityStatus_lockdown_recommended(::smart_city_interfaces::msg::SecurityStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::SecurityStatus lockdown_recommended(::smart_city_interfaces::msg::SecurityStatus::_lockdown_recommended_type arg)
  {
    msg_.lockdown_recommended = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

class Init_SecurityStatus_triggered_sensors
{
public:
  explicit Init_SecurityStatus_triggered_sensors(::smart_city_interfaces::msg::SecurityStatus & msg)
  : msg_(msg)
  {}
  Init_SecurityStatus_lockdown_recommended triggered_sensors(::smart_city_interfaces::msg::SecurityStatus::_triggered_sensors_type arg)
  {
    msg_.triggered_sensors = std::move(arg);
    return Init_SecurityStatus_lockdown_recommended(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

class Init_SecurityStatus_severity
{
public:
  explicit Init_SecurityStatus_severity(::smart_city_interfaces::msg::SecurityStatus & msg)
  : msg_(msg)
  {}
  Init_SecurityStatus_triggered_sensors severity(::smart_city_interfaces::msg::SecurityStatus::_severity_type arg)
  {
    msg_.severity = std::move(arg);
    return Init_SecurityStatus_triggered_sensors(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

class Init_SecurityStatus_location
{
public:
  explicit Init_SecurityStatus_location(::smart_city_interfaces::msg::SecurityStatus & msg)
  : msg_(msg)
  {}
  Init_SecurityStatus_severity location(::smart_city_interfaces::msg::SecurityStatus::_location_type arg)
  {
    msg_.location = std::move(arg);
    return Init_SecurityStatus_severity(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

class Init_SecurityStatus_intrusion_detected
{
public:
  explicit Init_SecurityStatus_intrusion_detected(::smart_city_interfaces::msg::SecurityStatus & msg)
  : msg_(msg)
  {}
  Init_SecurityStatus_location intrusion_detected(::smart_city_interfaces::msg::SecurityStatus::_intrusion_detected_type arg)
  {
    msg_.intrusion_detected = std::move(arg);
    return Init_SecurityStatus_location(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

class Init_SecurityStatus_stamp
{
public:
  Init_SecurityStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SecurityStatus_intrusion_detected stamp(::smart_city_interfaces::msg::SecurityStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_SecurityStatus_intrusion_detected(msg_);
  }

private:
  ::smart_city_interfaces::msg::SecurityStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::SecurityStatus>()
{
  return smart_city_interfaces::msg::builder::Init_SecurityStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__BUILDER_HPP_
