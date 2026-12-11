// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/emergency_alert.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/emergency_alert__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_EmergencyAlert_status
{
public:
  explicit Init_EmergencyAlert_status(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::EmergencyAlert status(::smart_city_interfaces::msg::EmergencyAlert::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_units_dispatched
{
public:
  explicit Init_EmergencyAlert_units_dispatched(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  Init_EmergencyAlert_status units_dispatched(::smart_city_interfaces::msg::EmergencyAlert::_units_dispatched_type arg)
  {
    msg_.units_dispatched = std::move(arg);
    return Init_EmergencyAlert_status(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_priority
{
public:
  explicit Init_EmergencyAlert_priority(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  Init_EmergencyAlert_units_dispatched priority(::smart_city_interfaces::msg::EmergencyAlert::_priority_type arg)
  {
    msg_.priority = std::move(arg);
    return Init_EmergencyAlert_units_dispatched(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_location
{
public:
  explicit Init_EmergencyAlert_location(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  Init_EmergencyAlert_priority location(::smart_city_interfaces::msg::EmergencyAlert::_location_type arg)
  {
    msg_.location = std::move(arg);
    return Init_EmergencyAlert_priority(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_incident_type
{
public:
  explicit Init_EmergencyAlert_incident_type(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  Init_EmergencyAlert_location incident_type(::smart_city_interfaces::msg::EmergencyAlert::_incident_type_type arg)
  {
    msg_.incident_type = std::move(arg);
    return Init_EmergencyAlert_location(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_alert_id
{
public:
  explicit Init_EmergencyAlert_alert_id(::smart_city_interfaces::msg::EmergencyAlert & msg)
  : msg_(msg)
  {}
  Init_EmergencyAlert_incident_type alert_id(::smart_city_interfaces::msg::EmergencyAlert::_alert_id_type arg)
  {
    msg_.alert_id = std::move(arg);
    return Init_EmergencyAlert_incident_type(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

class Init_EmergencyAlert_stamp
{
public:
  Init_EmergencyAlert_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EmergencyAlert_alert_id stamp(::smart_city_interfaces::msg::EmergencyAlert::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EmergencyAlert_alert_id(msg_);
  }

private:
  ::smart_city_interfaces::msg::EmergencyAlert msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::EmergencyAlert>()
{
  return smart_city_interfaces::msg::builder::Init_EmergencyAlert_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__BUILDER_HPP_
