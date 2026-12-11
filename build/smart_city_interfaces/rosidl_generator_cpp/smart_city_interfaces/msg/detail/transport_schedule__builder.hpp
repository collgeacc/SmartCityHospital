// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/TransportSchedule.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/transport_schedule.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/transport_schedule__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_TransportSchedule_service_status
{
public:
  explicit Init_TransportSchedule_service_status(::smart_city_interfaces::msg::TransportSchedule & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::TransportSchedule service_status(::smart_city_interfaces::msg::TransportSchedule::_service_status_type arg)
  {
    msg_.service_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

class Init_TransportSchedule_extra_services
{
public:
  explicit Init_TransportSchedule_extra_services(::smart_city_interfaces::msg::TransportSchedule & msg)
  : msg_(msg)
  {}
  Init_TransportSchedule_service_status extra_services(::smart_city_interfaces::msg::TransportSchedule::_extra_services_type arg)
  {
    msg_.extra_services = std::move(arg);
    return Init_TransportSchedule_service_status(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

class Init_TransportSchedule_services_per_hour
{
public:
  explicit Init_TransportSchedule_services_per_hour(::smart_city_interfaces::msg::TransportSchedule & msg)
  : msg_(msg)
  {}
  Init_TransportSchedule_extra_services services_per_hour(::smart_city_interfaces::msg::TransportSchedule::_services_per_hour_type arg)
  {
    msg_.services_per_hour = std::move(arg);
    return Init_TransportSchedule_extra_services(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

class Init_TransportSchedule_average_delay_min
{
public:
  explicit Init_TransportSchedule_average_delay_min(::smart_city_interfaces::msg::TransportSchedule & msg)
  : msg_(msg)
  {}
  Init_TransportSchedule_services_per_hour average_delay_min(::smart_city_interfaces::msg::TransportSchedule::_average_delay_min_type arg)
  {
    msg_.average_delay_min = std::move(arg);
    return Init_TransportSchedule_services_per_hour(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

class Init_TransportSchedule_strategy
{
public:
  explicit Init_TransportSchedule_strategy(::smart_city_interfaces::msg::TransportSchedule & msg)
  : msg_(msg)
  {}
  Init_TransportSchedule_average_delay_min strategy(::smart_city_interfaces::msg::TransportSchedule::_strategy_type arg)
  {
    msg_.strategy = std::move(arg);
    return Init_TransportSchedule_average_delay_min(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

class Init_TransportSchedule_stamp
{
public:
  Init_TransportSchedule_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TransportSchedule_strategy stamp(::smart_city_interfaces::msg::TransportSchedule::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TransportSchedule_strategy(msg_);
  }

private:
  ::smart_city_interfaces::msg::TransportSchedule msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::TransportSchedule>()
{
  return smart_city_interfaces::msg::builder::Init_TransportSchedule_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__BUILDER_HPP_
