// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/Occupancy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/occupancy.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/occupancy__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_Occupancy_lockdown
{
public:
  explicit Init_Occupancy_lockdown(::smart_city_interfaces::msg::Occupancy & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::Occupancy lockdown(::smart_city_interfaces::msg::Occupancy::_lockdown_type arg)
  {
    msg_.lockdown = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

class Init_Occupancy_state
{
public:
  explicit Init_Occupancy_state(::smart_city_interfaces::msg::Occupancy & msg)
  : msg_(msg)
  {}
  Init_Occupancy_lockdown state(::smart_city_interfaces::msg::Occupancy::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_Occupancy_lockdown(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

class Init_Occupancy_capacity
{
public:
  explicit Init_Occupancy_capacity(::smart_city_interfaces::msg::Occupancy & msg)
  : msg_(msg)
  {}
  Init_Occupancy_state capacity(::smart_city_interfaces::msg::Occupancy::_capacity_type arg)
  {
    msg_.capacity = std::move(arg);
    return Init_Occupancy_state(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

class Init_Occupancy_occupant_count
{
public:
  explicit Init_Occupancy_occupant_count(::smart_city_interfaces::msg::Occupancy & msg)
  : msg_(msg)
  {}
  Init_Occupancy_capacity occupant_count(::smart_city_interfaces::msg::Occupancy::_occupant_count_type arg)
  {
    msg_.occupant_count = std::move(arg);
    return Init_Occupancy_capacity(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

class Init_Occupancy_building_id
{
public:
  explicit Init_Occupancy_building_id(::smart_city_interfaces::msg::Occupancy & msg)
  : msg_(msg)
  {}
  Init_Occupancy_occupant_count building_id(::smart_city_interfaces::msg::Occupancy::_building_id_type arg)
  {
    msg_.building_id = std::move(arg);
    return Init_Occupancy_occupant_count(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

class Init_Occupancy_stamp
{
public:
  Init_Occupancy_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Occupancy_building_id stamp(::smart_city_interfaces::msg::Occupancy::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_Occupancy_building_id(msg_);
  }

private:
  ::smart_city_interfaces::msg::Occupancy msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::Occupancy>()
{
  return smart_city_interfaces::msg::builder::Init_Occupancy_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__BUILDER_HPP_
