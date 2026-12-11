// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/NodeList.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/node_list.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/node_list__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_NodeList_alive_count
{
public:
  explicit Init_NodeList_alive_count(::smart_city_interfaces::msg::NodeList & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::NodeList alive_count(::smart_city_interfaces::msg::NodeList::_alive_count_type arg)
  {
    msg_.alive_count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::NodeList msg_;
};

class Init_NodeList_node_names
{
public:
  explicit Init_NodeList_node_names(::smart_city_interfaces::msg::NodeList & msg)
  : msg_(msg)
  {}
  Init_NodeList_alive_count node_names(::smart_city_interfaces::msg::NodeList::_node_names_type arg)
  {
    msg_.node_names = std::move(arg);
    return Init_NodeList_alive_count(msg_);
  }

private:
  ::smart_city_interfaces::msg::NodeList msg_;
};

class Init_NodeList_stamp
{
public:
  Init_NodeList_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NodeList_node_names stamp(::smart_city_interfaces::msg::NodeList::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_NodeList_node_names(msg_);
  }

private:
  ::smart_city_interfaces::msg::NodeList msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::NodeList>()
{
  return smart_city_interfaces::msg::builder::Init_NodeList_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__BUILDER_HPP_
