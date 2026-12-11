// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/ChargingLoad.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/charging_load.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/charging_load__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_ChargingLoad_strategy
{
public:
  explicit Init_ChargingLoad_strategy(::smart_city_interfaces::msg::ChargingLoad & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::ChargingLoad strategy(::smart_city_interfaces::msg::ChargingLoad::_strategy_type arg)
  {
    msg_.strategy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::ChargingLoad msg_;
};

class Init_ChargingLoad_rate_limit_pct
{
public:
  explicit Init_ChargingLoad_rate_limit_pct(::smart_city_interfaces::msg::ChargingLoad & msg)
  : msg_(msg)
  {}
  Init_ChargingLoad_strategy rate_limit_pct(::smart_city_interfaces::msg::ChargingLoad::_rate_limit_pct_type arg)
  {
    msg_.rate_limit_pct = std::move(arg);
    return Init_ChargingLoad_strategy(msg_);
  }

private:
  ::smart_city_interfaces::msg::ChargingLoad msg_;
};

class Init_ChargingLoad_total_load_kw
{
public:
  explicit Init_ChargingLoad_total_load_kw(::smart_city_interfaces::msg::ChargingLoad & msg)
  : msg_(msg)
  {}
  Init_ChargingLoad_rate_limit_pct total_load_kw(::smart_city_interfaces::msg::ChargingLoad::_total_load_kw_type arg)
  {
    msg_.total_load_kw = std::move(arg);
    return Init_ChargingLoad_rate_limit_pct(msg_);
  }

private:
  ::smart_city_interfaces::msg::ChargingLoad msg_;
};

class Init_ChargingLoad_active_sessions
{
public:
  explicit Init_ChargingLoad_active_sessions(::smart_city_interfaces::msg::ChargingLoad & msg)
  : msg_(msg)
  {}
  Init_ChargingLoad_total_load_kw active_sessions(::smart_city_interfaces::msg::ChargingLoad::_active_sessions_type arg)
  {
    msg_.active_sessions = std::move(arg);
    return Init_ChargingLoad_total_load_kw(msg_);
  }

private:
  ::smart_city_interfaces::msg::ChargingLoad msg_;
};

class Init_ChargingLoad_stamp
{
public:
  Init_ChargingLoad_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChargingLoad_active_sessions stamp(::smart_city_interfaces::msg::ChargingLoad::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_ChargingLoad_active_sessions(msg_);
  }

private:
  ::smart_city_interfaces::msg::ChargingLoad msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::ChargingLoad>()
{
  return smart_city_interfaces::msg::builder::Init_ChargingLoad_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__BUILDER_HPP_
