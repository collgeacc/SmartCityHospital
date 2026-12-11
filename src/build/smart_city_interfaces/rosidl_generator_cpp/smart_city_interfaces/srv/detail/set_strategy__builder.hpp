// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:srv/SetStrategy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/set_strategy.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__BUILDER_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/srv/detail/set_strategy__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetStrategy_Request_strategy_name
{
public:
  Init_SetStrategy_Request_strategy_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::smart_city_interfaces::srv::SetStrategy_Request strategy_name(::smart_city_interfaces::srv::SetStrategy_Request::_strategy_name_type arg)
  {
    msg_.strategy_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::SetStrategy_Request>()
{
  return smart_city_interfaces::srv::builder::Init_SetStrategy_Request_strategy_name();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetStrategy_Response_active_strategy
{
public:
  explicit Init_SetStrategy_Response_active_strategy(::smart_city_interfaces::srv::SetStrategy_Response & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::SetStrategy_Response active_strategy(::smart_city_interfaces::srv::SetStrategy_Response::_active_strategy_type arg)
  {
    msg_.active_strategy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Response msg_;
};

class Init_SetStrategy_Response_success
{
public:
  Init_SetStrategy_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetStrategy_Response_active_strategy success(::smart_city_interfaces::srv::SetStrategy_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetStrategy_Response_active_strategy(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::SetStrategy_Response>()
{
  return smart_city_interfaces::srv::builder::Init_SetStrategy_Response_success();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetStrategy_Event_response
{
public:
  explicit Init_SetStrategy_Event_response(::smart_city_interfaces::srv::SetStrategy_Event & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::SetStrategy_Event response(::smart_city_interfaces::srv::SetStrategy_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Event msg_;
};

class Init_SetStrategy_Event_request
{
public:
  explicit Init_SetStrategy_Event_request(::smart_city_interfaces::srv::SetStrategy_Event & msg)
  : msg_(msg)
  {}
  Init_SetStrategy_Event_response request(::smart_city_interfaces::srv::SetStrategy_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetStrategy_Event_response(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Event msg_;
};

class Init_SetStrategy_Event_info
{
public:
  Init_SetStrategy_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetStrategy_Event_request info(::smart_city_interfaces::srv::SetStrategy_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetStrategy_Event_request(msg_);
  }

private:
  ::smart_city_interfaces::srv::SetStrategy_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::SetStrategy_Event>()
{
  return smart_city_interfaces::srv::builder::Init_SetStrategy_Event_info();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__BUILDER_HPP_
