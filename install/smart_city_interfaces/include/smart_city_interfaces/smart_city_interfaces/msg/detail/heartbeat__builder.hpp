// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/heartbeat.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/heartbeat__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_Heartbeat_status
{
public:
  explicit Init_Heartbeat_status(::smart_city_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::Heartbeat status(::smart_city_interfaces::msg::Heartbeat::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_student_id
{
public:
  explicit Init_Heartbeat_student_id(::smart_city_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_status student_id(::smart_city_interfaces::msg::Heartbeat::_student_id_type arg)
  {
    msg_.student_id = std::move(arg);
    return Init_Heartbeat_status(msg_);
  }

private:
  ::smart_city_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_node_name
{
public:
  explicit Init_Heartbeat_node_name(::smart_city_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_student_id node_name(::smart_city_interfaces::msg::Heartbeat::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_Heartbeat_student_id(msg_);
  }

private:
  ::smart_city_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_stamp
{
public:
  Init_Heartbeat_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Heartbeat_node_name stamp(::smart_city_interfaces::msg::Heartbeat::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_Heartbeat_node_name(msg_);
  }

private:
  ::smart_city_interfaces::msg::Heartbeat msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::Heartbeat>()
{
  return smart_city_interfaces::msg::builder::Init_Heartbeat_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
