// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/CityWarning.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_warning.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/city_warning__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_CityWarning_message
{
public:
  explicit Init_CityWarning_message(::smart_city_interfaces::msg::CityWarning & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::CityWarning message(::smart_city_interfaces::msg::CityWarning::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityWarning msg_;
};

class Init_CityWarning_source
{
public:
  explicit Init_CityWarning_source(::smart_city_interfaces::msg::CityWarning & msg)
  : msg_(msg)
  {}
  Init_CityWarning_message source(::smart_city_interfaces::msg::CityWarning::_source_type arg)
  {
    msg_.source = std::move(arg);
    return Init_CityWarning_message(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityWarning msg_;
};

class Init_CityWarning_severity
{
public:
  explicit Init_CityWarning_severity(::smart_city_interfaces::msg::CityWarning & msg)
  : msg_(msg)
  {}
  Init_CityWarning_source severity(::smart_city_interfaces::msg::CityWarning::_severity_type arg)
  {
    msg_.severity = std::move(arg);
    return Init_CityWarning_source(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityWarning msg_;
};

class Init_CityWarning_stamp
{
public:
  Init_CityWarning_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CityWarning_severity stamp(::smart_city_interfaces::msg::CityWarning::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_CityWarning_severity(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityWarning msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::CityWarning>()
{
  return smart_city_interfaces::msg::builder::Init_CityWarning_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__BUILDER_HPP_
