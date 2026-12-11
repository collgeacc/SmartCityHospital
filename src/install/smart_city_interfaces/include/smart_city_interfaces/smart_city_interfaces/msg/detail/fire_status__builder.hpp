// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/FireStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/fire_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/fire_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_FireStatus_occupants_at_risk
{
public:
  explicit Init_FireStatus_occupants_at_risk(::smart_city_interfaces::msg::FireStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::FireStatus occupants_at_risk(::smart_city_interfaces::msg::FireStatus::_occupants_at_risk_type arg)
  {
    msg_.occupants_at_risk = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

class Init_FireStatus_state
{
public:
  explicit Init_FireStatus_state(::smart_city_interfaces::msg::FireStatus & msg)
  : msg_(msg)
  {}
  Init_FireStatus_occupants_at_risk state(::smart_city_interfaces::msg::FireStatus::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_FireStatus_occupants_at_risk(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

class Init_FireStatus_smoke_index
{
public:
  explicit Init_FireStatus_smoke_index(::smart_city_interfaces::msg::FireStatus & msg)
  : msg_(msg)
  {}
  Init_FireStatus_state smoke_index(::smart_city_interfaces::msg::FireStatus::_smoke_index_type arg)
  {
    msg_.smoke_index = std::move(arg);
    return Init_FireStatus_state(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

class Init_FireStatus_zone
{
public:
  explicit Init_FireStatus_zone(::smart_city_interfaces::msg::FireStatus & msg)
  : msg_(msg)
  {}
  Init_FireStatus_smoke_index zone(::smart_city_interfaces::msg::FireStatus::_zone_type arg)
  {
    msg_.zone = std::move(arg);
    return Init_FireStatus_smoke_index(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

class Init_FireStatus_alarm_active
{
public:
  explicit Init_FireStatus_alarm_active(::smart_city_interfaces::msg::FireStatus & msg)
  : msg_(msg)
  {}
  Init_FireStatus_zone alarm_active(::smart_city_interfaces::msg::FireStatus::_alarm_active_type arg)
  {
    msg_.alarm_active = std::move(arg);
    return Init_FireStatus_zone(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

class Init_FireStatus_stamp
{
public:
  Init_FireStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FireStatus_alarm_active stamp(::smart_city_interfaces::msg::FireStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_FireStatus_alarm_active(msg_);
  }

private:
  ::smart_city_interfaces::msg::FireStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::FireStatus>()
{
  return smart_city_interfaces::msg::builder::Init_FireStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__BUILDER_HPP_
