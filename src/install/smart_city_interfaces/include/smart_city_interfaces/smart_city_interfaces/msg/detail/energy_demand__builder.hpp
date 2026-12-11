// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/energy_demand.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/energy_demand__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_EnergyDemand_strategy
{
public:
  explicit Init_EnergyDemand_strategy(::smart_city_interfaces::msg::EnergyDemand & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::EnergyDemand strategy(::smart_city_interfaces::msg::EnergyDemand::_strategy_type arg)
  {
    msg_.strategy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

class Init_EnergyDemand_trend
{
public:
  explicit Init_EnergyDemand_trend(::smart_city_interfaces::msg::EnergyDemand & msg)
  : msg_(msg)
  {}
  Init_EnergyDemand_strategy trend(::smart_city_interfaces::msg::EnergyDemand::_trend_type arg)
  {
    msg_.trend = std::move(arg);
    return Init_EnergyDemand_strategy(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

class Init_EnergyDemand_horizon_min
{
public:
  explicit Init_EnergyDemand_horizon_min(::smart_city_interfaces::msg::EnergyDemand & msg)
  : msg_(msg)
  {}
  Init_EnergyDemand_trend horizon_min(::smart_city_interfaces::msg::EnergyDemand::_horizon_min_type arg)
  {
    msg_.horizon_min = std::move(arg);
    return Init_EnergyDemand_trend(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

class Init_EnergyDemand_predicted_demand_kw
{
public:
  explicit Init_EnergyDemand_predicted_demand_kw(::smart_city_interfaces::msg::EnergyDemand & msg)
  : msg_(msg)
  {}
  Init_EnergyDemand_horizon_min predicted_demand_kw(::smart_city_interfaces::msg::EnergyDemand::_predicted_demand_kw_type arg)
  {
    msg_.predicted_demand_kw = std::move(arg);
    return Init_EnergyDemand_horizon_min(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

class Init_EnergyDemand_current_demand_kw
{
public:
  explicit Init_EnergyDemand_current_demand_kw(::smart_city_interfaces::msg::EnergyDemand & msg)
  : msg_(msg)
  {}
  Init_EnergyDemand_predicted_demand_kw current_demand_kw(::smart_city_interfaces::msg::EnergyDemand::_current_demand_kw_type arg)
  {
    msg_.current_demand_kw = std::move(arg);
    return Init_EnergyDemand_predicted_demand_kw(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

class Init_EnergyDemand_stamp
{
public:
  Init_EnergyDemand_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EnergyDemand_current_demand_kw stamp(::smart_city_interfaces::msg::EnergyDemand::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EnergyDemand_current_demand_kw(msg_);
  }

private:
  ::smart_city_interfaces::msg::EnergyDemand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::EnergyDemand>()
{
  return smart_city_interfaces::msg::builder::Init_EnergyDemand_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__BUILDER_HPP_
