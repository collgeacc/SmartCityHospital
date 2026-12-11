// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/water_usage.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/water_usage__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_WaterUsage_mode
{
public:
  explicit Init_WaterUsage_mode(::smart_city_interfaces::msg::WaterUsage & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::WaterUsage mode(::smart_city_interfaces::msg::WaterUsage::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

class Init_WaterUsage_drainage_load_pct
{
public:
  explicit Init_WaterUsage_drainage_load_pct(::smart_city_interfaces::msg::WaterUsage & msg)
  : msg_(msg)
  {}
  Init_WaterUsage_mode drainage_load_pct(::smart_city_interfaces::msg::WaterUsage::_drainage_load_pct_type arg)
  {
    msg_.drainage_load_pct = std::move(arg);
    return Init_WaterUsage_mode(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

class Init_WaterUsage_reservoir_level_pct
{
public:
  explicit Init_WaterUsage_reservoir_level_pct(::smart_city_interfaces::msg::WaterUsage & msg)
  : msg_(msg)
  {}
  Init_WaterUsage_drainage_load_pct reservoir_level_pct(::smart_city_interfaces::msg::WaterUsage::_reservoir_level_pct_type arg)
  {
    msg_.reservoir_level_pct = std::move(arg);
    return Init_WaterUsage_drainage_load_pct(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

class Init_WaterUsage_pressure_bar
{
public:
  explicit Init_WaterUsage_pressure_bar(::smart_city_interfaces::msg::WaterUsage & msg)
  : msg_(msg)
  {}
  Init_WaterUsage_reservoir_level_pct pressure_bar(::smart_city_interfaces::msg::WaterUsage::_pressure_bar_type arg)
  {
    msg_.pressure_bar = std::move(arg);
    return Init_WaterUsage_reservoir_level_pct(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

class Init_WaterUsage_demand_lps
{
public:
  explicit Init_WaterUsage_demand_lps(::smart_city_interfaces::msg::WaterUsage & msg)
  : msg_(msg)
  {}
  Init_WaterUsage_pressure_bar demand_lps(::smart_city_interfaces::msg::WaterUsage::_demand_lps_type arg)
  {
    msg_.demand_lps = std::move(arg);
    return Init_WaterUsage_pressure_bar(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

class Init_WaterUsage_stamp
{
public:
  Init_WaterUsage_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WaterUsage_demand_lps stamp(::smart_city_interfaces::msg::WaterUsage::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_WaterUsage_demand_lps(msg_);
  }

private:
  ::smart_city_interfaces::msg::WaterUsage msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::WaterUsage>()
{
  return smart_city_interfaces::msg::builder::Init_WaterUsage_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__BUILDER_HPP_
