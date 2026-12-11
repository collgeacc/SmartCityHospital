// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/GridStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/grid_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/grid_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_GridStatus_shed_level
{
public:
  explicit Init_GridStatus_shed_level(::smart_city_interfaces::msg::GridStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::GridStatus shed_level(::smart_city_interfaces::msg::GridStatus::_shed_level_type arg)
  {
    msg_.shed_level = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

class Init_GridStatus_mode
{
public:
  explicit Init_GridStatus_mode(::smart_city_interfaces::msg::GridStatus & msg)
  : msg_(msg)
  {}
  Init_GridStatus_shed_level mode(::smart_city_interfaces::msg::GridStatus::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_GridStatus_shed_level(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

class Init_GridStatus_overload
{
public:
  explicit Init_GridStatus_overload(::smart_city_interfaces::msg::GridStatus & msg)
  : msg_(msg)
  {}
  Init_GridStatus_mode overload(::smart_city_interfaces::msg::GridStatus::_overload_type arg)
  {
    msg_.overload = std::move(arg);
    return Init_GridStatus_mode(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

class Init_GridStatus_utilization
{
public:
  explicit Init_GridStatus_utilization(::smart_city_interfaces::msg::GridStatus & msg)
  : msg_(msg)
  {}
  Init_GridStatus_overload utilization(::smart_city_interfaces::msg::GridStatus::_utilization_type arg)
  {
    msg_.utilization = std::move(arg);
    return Init_GridStatus_overload(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

class Init_GridStatus_capacity
{
public:
  explicit Init_GridStatus_capacity(::smart_city_interfaces::msg::GridStatus & msg)
  : msg_(msg)
  {}
  Init_GridStatus_utilization capacity(::smart_city_interfaces::msg::GridStatus::_capacity_type arg)
  {
    msg_.capacity = std::move(arg);
    return Init_GridStatus_utilization(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

class Init_GridStatus_stamp
{
public:
  Init_GridStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GridStatus_capacity stamp(::smart_city_interfaces::msg::GridStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_GridStatus_capacity(msg_);
  }

private:
  ::smart_city_interfaces::msg::GridStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::GridStatus>()
{
  return smart_city_interfaces::msg::builder::Init_GridStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__BUILDER_HPP_
