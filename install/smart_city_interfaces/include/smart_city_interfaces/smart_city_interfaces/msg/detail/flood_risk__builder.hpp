// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/FloodRisk.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/flood_risk.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/flood_risk__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_FloodRisk_affected_zone
{
public:
  explicit Init_FloodRisk_affected_zone(::smart_city_interfaces::msg::FloodRisk & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::FloodRisk affected_zone(::smart_city_interfaces::msg::FloodRisk::_affected_zone_type arg)
  {
    msg_.affected_zone = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::FloodRisk msg_;
};

class Init_FloodRisk_state
{
public:
  explicit Init_FloodRisk_state(::smart_city_interfaces::msg::FloodRisk & msg)
  : msg_(msg)
  {}
  Init_FloodRisk_affected_zone state(::smart_city_interfaces::msg::FloodRisk::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_FloodRisk_affected_zone(msg_);
  }

private:
  ::smart_city_interfaces::msg::FloodRisk msg_;
};

class Init_FloodRisk_risk_score
{
public:
  explicit Init_FloodRisk_risk_score(::smart_city_interfaces::msg::FloodRisk & msg)
  : msg_(msg)
  {}
  Init_FloodRisk_state risk_score(::smart_city_interfaces::msg::FloodRisk::_risk_score_type arg)
  {
    msg_.risk_score = std::move(arg);
    return Init_FloodRisk_state(msg_);
  }

private:
  ::smart_city_interfaces::msg::FloodRisk msg_;
};

class Init_FloodRisk_risk_level
{
public:
  explicit Init_FloodRisk_risk_level(::smart_city_interfaces::msg::FloodRisk & msg)
  : msg_(msg)
  {}
  Init_FloodRisk_risk_score risk_level(::smart_city_interfaces::msg::FloodRisk::_risk_level_type arg)
  {
    msg_.risk_level = std::move(arg);
    return Init_FloodRisk_risk_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::FloodRisk msg_;
};

class Init_FloodRisk_stamp
{
public:
  Init_FloodRisk_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FloodRisk_risk_level stamp(::smart_city_interfaces::msg::FloodRisk::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_FloodRisk_risk_level(msg_);
  }

private:
  ::smart_city_interfaces::msg::FloodRisk msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::FloodRisk>()
{
  return smart_city_interfaces::msg::builder::Init_FloodRisk_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__BUILDER_HPP_
