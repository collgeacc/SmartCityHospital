// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/parking_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/parking_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_ParkingStatus_zone_available
{
public:
  explicit Init_ParkingStatus_zone_available(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::ParkingStatus zone_available(::smart_city_interfaces::msg::ParkingStatus::_zone_available_type arg)
  {
    msg_.zone_available = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_zone_names
{
public:
  explicit Init_ParkingStatus_zone_names(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  Init_ParkingStatus_zone_available zone_names(::smart_city_interfaces::msg::ParkingStatus::_zone_names_type arg)
  {
    msg_.zone_names = std::move(arg);
    return Init_ParkingStatus_zone_available(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_availability
{
public:
  explicit Init_ParkingStatus_availability(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  Init_ParkingStatus_zone_names availability(::smart_city_interfaces::msg::ParkingStatus::_availability_type arg)
  {
    msg_.availability = std::move(arg);
    return Init_ParkingStatus_zone_names(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_occupancy_pct
{
public:
  explicit Init_ParkingStatus_occupancy_pct(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  Init_ParkingStatus_availability occupancy_pct(::smart_city_interfaces::msg::ParkingStatus::_occupancy_pct_type arg)
  {
    msg_.occupancy_pct = std::move(arg);
    return Init_ParkingStatus_availability(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_available_spaces
{
public:
  explicit Init_ParkingStatus_available_spaces(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  Init_ParkingStatus_occupancy_pct available_spaces(::smart_city_interfaces::msg::ParkingStatus::_available_spaces_type arg)
  {
    msg_.available_spaces = std::move(arg);
    return Init_ParkingStatus_occupancy_pct(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_total_spaces
{
public:
  explicit Init_ParkingStatus_total_spaces(::smart_city_interfaces::msg::ParkingStatus & msg)
  : msg_(msg)
  {}
  Init_ParkingStatus_available_spaces total_spaces(::smart_city_interfaces::msg::ParkingStatus::_total_spaces_type arg)
  {
    msg_.total_spaces = std::move(arg);
    return Init_ParkingStatus_available_spaces(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

class Init_ParkingStatus_stamp
{
public:
  Init_ParkingStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParkingStatus_total_spaces stamp(::smart_city_interfaces::msg::ParkingStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_ParkingStatus_total_spaces(msg_);
  }

private:
  ::smart_city_interfaces::msg::ParkingStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::ParkingStatus>()
{
  return smart_city_interfaces::msg::builder::Init_ParkingStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__BUILDER_HPP_
