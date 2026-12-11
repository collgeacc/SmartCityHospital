// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/LightingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/lighting_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/lighting_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_LightingStatus_power_kw
{
public:
  explicit Init_LightingStatus_power_kw(::smart_city_interfaces::msg::LightingStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::LightingStatus power_kw(::smart_city_interfaces::msg::LightingStatus::_power_kw_type arg)
  {
    msg_.power_kw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::LightingStatus msg_;
};

class Init_LightingStatus_brightness_pct
{
public:
  explicit Init_LightingStatus_brightness_pct(::smart_city_interfaces::msg::LightingStatus & msg)
  : msg_(msg)
  {}
  Init_LightingStatus_power_kw brightness_pct(::smart_city_interfaces::msg::LightingStatus::_brightness_pct_type arg)
  {
    msg_.brightness_pct = std::move(arg);
    return Init_LightingStatus_power_kw(msg_);
  }

private:
  ::smart_city_interfaces::msg::LightingStatus msg_;
};

class Init_LightingStatus_mode
{
public:
  explicit Init_LightingStatus_mode(::smart_city_interfaces::msg::LightingStatus & msg)
  : msg_(msg)
  {}
  Init_LightingStatus_brightness_pct mode(::smart_city_interfaces::msg::LightingStatus::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_LightingStatus_brightness_pct(msg_);
  }

private:
  ::smart_city_interfaces::msg::LightingStatus msg_;
};

class Init_LightingStatus_zone
{
public:
  explicit Init_LightingStatus_zone(::smart_city_interfaces::msg::LightingStatus & msg)
  : msg_(msg)
  {}
  Init_LightingStatus_mode zone(::smart_city_interfaces::msg::LightingStatus::_zone_type arg)
  {
    msg_.zone = std::move(arg);
    return Init_LightingStatus_mode(msg_);
  }

private:
  ::smart_city_interfaces::msg::LightingStatus msg_;
};

class Init_LightingStatus_stamp
{
public:
  Init_LightingStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LightingStatus_zone stamp(::smart_city_interfaces::msg::LightingStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_LightingStatus_zone(msg_);
  }

private:
  ::smart_city_interfaces::msg::LightingStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::LightingStatus>()
{
  return smart_city_interfaces::msg::builder::Init_LightingStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__BUILDER_HPP_
