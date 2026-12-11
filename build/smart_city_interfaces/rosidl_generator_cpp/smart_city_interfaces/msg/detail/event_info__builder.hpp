// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/event_info.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/event_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_EventInfo_outdoor
{
public:
  explicit Init_EventInfo_outdoor(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::EventInfo outdoor(::smart_city_interfaces::msg::EventInfo::_outdoor_type arg)
  {
    msg_.outdoor = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_status
{
public:
  explicit Init_EventInfo_status(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  Init_EventInfo_outdoor status(::smart_city_interfaces::msg::EventInfo::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_EventInfo_outdoor(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_event_type
{
public:
  explicit Init_EventInfo_event_type(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  Init_EventInfo_status event_type(::smart_city_interfaces::msg::EventInfo::_event_type_type arg)
  {
    msg_.event_type = std::move(arg);
    return Init_EventInfo_status(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_attendance
{
public:
  explicit Init_EventInfo_attendance(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  Init_EventInfo_event_type attendance(::smart_city_interfaces::msg::EventInfo::_attendance_type arg)
  {
    msg_.attendance = std::move(arg);
    return Init_EventInfo_event_type(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_venue
{
public:
  explicit Init_EventInfo_venue(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  Init_EventInfo_attendance venue(::smart_city_interfaces::msg::EventInfo::_venue_type arg)
  {
    msg_.venue = std::move(arg);
    return Init_EventInfo_attendance(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_event_name
{
public:
  explicit Init_EventInfo_event_name(::smart_city_interfaces::msg::EventInfo & msg)
  : msg_(msg)
  {}
  Init_EventInfo_venue event_name(::smart_city_interfaces::msg::EventInfo::_event_name_type arg)
  {
    msg_.event_name = std::move(arg);
    return Init_EventInfo_venue(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

class Init_EventInfo_stamp
{
public:
  Init_EventInfo_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EventInfo_event_name stamp(::smart_city_interfaces::msg::EventInfo::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EventInfo_event_name(msg_);
  }

private:
  ::smart_city_interfaces::msg::EventInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::EventInfo>()
{
  return smart_city_interfaces::msg::builder::Init_EventInfo_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__BUILDER_HPP_
