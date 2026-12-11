// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:srv/RequestAdmission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/request_admission.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__BUILDER_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/srv/detail/request_admission__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RequestAdmission_Request_patient_type
{
public:
  Init_RequestAdmission_Request_patient_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::smart_city_interfaces::srv::RequestAdmission_Request patient_type(::smart_city_interfaces::srv::RequestAdmission_Request::_patient_type_type arg)
  {
    msg_.patient_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RequestAdmission_Request>()
{
  return smart_city_interfaces::srv::builder::Init_RequestAdmission_Request_patient_type();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RequestAdmission_Response_ward
{
public:
  explicit Init_RequestAdmission_Response_ward(::smart_city_interfaces::srv::RequestAdmission_Response & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::RequestAdmission_Response ward(::smart_city_interfaces::srv::RequestAdmission_Response::_ward_type arg)
  {
    msg_.ward = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Response msg_;
};

class Init_RequestAdmission_Response_accepted
{
public:
  Init_RequestAdmission_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestAdmission_Response_ward accepted(::smart_city_interfaces::srv::RequestAdmission_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RequestAdmission_Response_ward(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RequestAdmission_Response>()
{
  return smart_city_interfaces::srv::builder::Init_RequestAdmission_Response_accepted();
}

}  // namespace smart_city_interfaces


namespace smart_city_interfaces
{

namespace srv
{

namespace builder
{

class Init_RequestAdmission_Event_response
{
public:
  explicit Init_RequestAdmission_Event_response(::smart_city_interfaces::srv::RequestAdmission_Event & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::srv::RequestAdmission_Event response(::smart_city_interfaces::srv::RequestAdmission_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Event msg_;
};

class Init_RequestAdmission_Event_request
{
public:
  explicit Init_RequestAdmission_Event_request(::smart_city_interfaces::srv::RequestAdmission_Event & msg)
  : msg_(msg)
  {}
  Init_RequestAdmission_Event_response request(::smart_city_interfaces::srv::RequestAdmission_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RequestAdmission_Event_response(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Event msg_;
};

class Init_RequestAdmission_Event_info
{
public:
  Init_RequestAdmission_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestAdmission_Event_request info(::smart_city_interfaces::srv::RequestAdmission_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RequestAdmission_Event_request(msg_);
  }

private:
  ::smart_city_interfaces::srv::RequestAdmission_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::srv::RequestAdmission_Event>()
{
  return smart_city_interfaces::srv::builder::Init_RequestAdmission_Event_info();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__BUILDER_HPP_
