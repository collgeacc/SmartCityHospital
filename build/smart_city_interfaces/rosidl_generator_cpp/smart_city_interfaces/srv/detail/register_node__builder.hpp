// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/register_node.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__BUILDER_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RegisterNode_Request_subscribed_topics
{
public:
  explicit Init_RegisterNode_Request_subscribed_topics(::smart_city_interfaces::srv::RegisterNode_Request & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::RegisterNode_Request subscribed_topics(::smart_city_interfaces::srv::RegisterNode_Request::_subscribed_topics_type arg)
  {
    msg_.subscribed_topics = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Request msg_;
};

class Init_RegisterNode_Request_published_topics
{
public:
  explicit Init_RegisterNode_Request_published_topics(::smart_city_interfaces::srv::RegisterNode_Request & msg)
  : msg_(msg)
  {}
  Init_RegisterNode_Request_subscribed_topics published_topics(::smart_city_interfaces::srv::RegisterNode_Request::_published_topics_type arg)
  {
    msg_.published_topics = std::move(arg);
    return Init_RegisterNode_Request_subscribed_topics(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Request msg_;
};

class Init_RegisterNode_Request_student_id
{
public:
  explicit Init_RegisterNode_Request_student_id(::smart_city_interfaces::srv::RegisterNode_Request & msg)
  : msg_(msg)
  {}
  Init_RegisterNode_Request_published_topics student_id(::smart_city_interfaces::srv::RegisterNode_Request::_student_id_type arg)
  {
    msg_.student_id = std::move(arg);
    return Init_RegisterNode_Request_published_topics(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Request msg_;
};

class Init_RegisterNode_Request_node_name
{
public:
  Init_RegisterNode_Request_node_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RegisterNode_Request_student_id node_name(::smart_city_interfaces::srv::RegisterNode_Request::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_RegisterNode_Request_student_id(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RegisterNode_Request>()
{
  return smart_city_interfaces::srv::builder::Init_RegisterNode_Request_node_name();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RegisterNode_Response_message
{
public:
  explicit Init_RegisterNode_Response_message(::smart_city_interfaces::srv::RegisterNode_Response & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::RegisterNode_Response message(::smart_city_interfaces::srv::RegisterNode_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Response msg_;
};

class Init_RegisterNode_Response_accepted
{
public:
  Init_RegisterNode_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RegisterNode_Response_message accepted(::smart_city_interfaces::srv::RegisterNode_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RegisterNode_Response_message(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RegisterNode_Response>()
{
  return smart_city_interfaces::srv::builder::Init_RegisterNode_Response_accepted();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RegisterNode_Event_response
{
public:
  explicit Init_RegisterNode_Event_response(::smart_city_interfaces::srv::RegisterNode_Event & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::RegisterNode_Event response(::smart_city_interfaces::srv::RegisterNode_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Event msg_;
};

class Init_RegisterNode_Event_request
{
public:
  explicit Init_RegisterNode_Event_request(::smart_city_interfaces::srv::RegisterNode_Event & msg)
  : msg_(msg)
  {}
  Init_RegisterNode_Event_response request(::smart_city_interfaces::srv::RegisterNode_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RegisterNode_Event_response(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Event msg_;
};

class Init_RegisterNode_Event_info
{
public:
  Init_RegisterNode_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RegisterNode_Event_request info(::smart_city_interfaces::srv::RegisterNode_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RegisterNode_Event_request(msg_);
  }

private:
  ::smart_city_interfaces::srv::RegisterNode_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RegisterNode_Event>()
{
  return smart_city_interfaces::srv::builder::Init_RegisterNode_Event_info();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__BUILDER_HPP_
