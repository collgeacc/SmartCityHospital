// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:srv/GetStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/get_status.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/srv/detail/get_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::GetStatus_Request>()
{
  return ::smart_city_interfaces::srv::GetStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetStatus_Response_last_update
{
public:
  explicit Init_GetStatus_Response_last_update(::smart_city_interfaces::srv::GetStatus_Response & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::GetStatus_Response last_update(::smart_city_interfaces::srv::GetStatus_Response::_last_update_type arg)
  {
    msg_.last_update = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Response msg_;
};

class Init_GetStatus_Response_status_text
{
public:
  explicit Init_GetStatus_Response_status_text(::smart_city_interfaces::srv::GetStatus_Response & msg)
  : msg_(msg)
  {}
  Init_GetStatus_Response_last_update status_text(::smart_city_interfaces::srv::GetStatus_Response::_status_text_type arg)
  {
    msg_.status_text = std::move(arg);
    return Init_GetStatus_Response_last_update(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Response msg_;
};

class Init_GetStatus_Response_healthy
{
public:
  explicit Init_GetStatus_Response_healthy(::smart_city_interfaces::srv::GetStatus_Response & msg)
  : msg_(msg)
  {}
  Init_GetStatus_Response_status_text healthy(::smart_city_interfaces::srv::GetStatus_Response::_healthy_type arg)
  {
    msg_.healthy = std::move(arg);
    return Init_GetStatus_Response_status_text(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Response msg_;
};

class Init_GetStatus_Response_node_name
{
public:
  Init_GetStatus_Response_node_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetStatus_Response_healthy node_name(::smart_city_interfaces::srv::GetStatus_Response::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_GetStatus_Response_healthy(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::GetStatus_Response>()
{
  return smart_city_interfaces::srv::builder::Init_GetStatus_Response_node_name();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetStatus_Event_response
{
public:
  explicit Init_GetStatus_Event_response(::smart_city_interfaces::srv::GetStatus_Event & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::GetStatus_Event response(::smart_city_interfaces::srv::GetStatus_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Event msg_;
};

class Init_GetStatus_Event_request
{
public:
  explicit Init_GetStatus_Event_request(::smart_city_interfaces::srv::GetStatus_Event & msg)
  : msg_(msg)
  {}
  Init_GetStatus_Event_response request(::smart_city_interfaces::srv::GetStatus_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetStatus_Event_response(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Event msg_;
};

class Init_GetStatus_Event_info
{
public:
  Init_GetStatus_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetStatus_Event_request info(::smart_city_interfaces::srv::GetStatus_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetStatus_Event_request(msg_);
  }

private:
  ::smart_city_interfaces::srv::GetStatus_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::GetStatus_Event>()
{
  return smart_city_interfaces::srv::builder::Init_GetStatus_Event_info();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__BUILDER_HPP_
