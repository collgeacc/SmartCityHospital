// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/HvacStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hvac_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/hvac_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_HvacStatus_power_kw
{
public:
  explicit Init_HvacStatus_power_kw(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::HvacStatus power_kw(::smart_city_interfaces::msg::HvacStatus::_power_kw_type arg)
  {
    msg_.power_kw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_duct_temperature_c
{
public:
  explicit Init_HvacStatus_duct_temperature_c(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  Init_HvacStatus_power_kw duct_temperature_c(::smart_city_interfaces::msg::HvacStatus::_duct_temperature_c_type arg)
  {
    msg_.duct_temperature_c = std::move(arg);
    return Init_HvacStatus_power_kw(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_setpoint_c
{
public:
  explicit Init_HvacStatus_setpoint_c(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  Init_HvacStatus_duct_temperature_c setpoint_c(::smart_city_interfaces::msg::HvacStatus::_setpoint_c_type arg)
  {
    msg_.setpoint_c = std::move(arg);
    return Init_HvacStatus_duct_temperature_c(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_strategy
{
public:
  explicit Init_HvacStatus_strategy(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  Init_HvacStatus_setpoint_c strategy(::smart_city_interfaces::msg::HvacStatus::_strategy_type arg)
  {
    msg_.strategy = std::move(arg);
    return Init_HvacStatus_setpoint_c(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_mode
{
public:
  explicit Init_HvacStatus_mode(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  Init_HvacStatus_strategy mode(::smart_city_interfaces::msg::HvacStatus::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_HvacStatus_strategy(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_building_id
{
public:
  explicit Init_HvacStatus_building_id(::smart_city_interfaces::msg::HvacStatus & msg)
  : msg_(msg)
  {}
  Init_HvacStatus_mode building_id(::smart_city_interfaces::msg::HvacStatus::_building_id_type arg)
  {
    msg_.building_id = std::move(arg);
    return Init_HvacStatus_mode(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

class Init_HvacStatus_stamp
{
public:
  Init_HvacStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HvacStatus_building_id stamp(::smart_city_interfaces::msg::HvacStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_HvacStatus_building_id(msg_);
  }

private:
  ::smart_city_interfaces::msg::HvacStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::HvacStatus>()
{
  return smart_city_interfaces::msg::builder::Init_HvacStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__BUILDER_HPP_
