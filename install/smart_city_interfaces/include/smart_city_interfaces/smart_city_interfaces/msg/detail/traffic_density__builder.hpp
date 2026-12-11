// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/TrafficDensity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_density.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/traffic_density__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_TrafficDensity_average_speed
{
public:
  explicit Init_TrafficDensity_average_speed(::smart_city_interfaces::msg::TrafficDensity & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::TrafficDensity average_speed(::smart_city_interfaces::msg::TrafficDensity::_average_speed_type arg)
  {
    msg_.average_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

class Init_TrafficDensity_congestion_level
{
public:
  explicit Init_TrafficDensity_congestion_level(::smart_city_interfaces::msg::TrafficDensity & msg)
  : msg_(msg)
  {}
  Init_TrafficDensity_average_speed congestion_level(::smart_city_interfaces::msg::TrafficDensity::_congestion_level_type arg)
  {
    msg_.congestion_level = std::move(arg);
    return Init_TrafficDensity_average_speed(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

class Init_TrafficDensity_congestion_index
{
public:
  explicit Init_TrafficDensity_congestion_index(::smart_city_interfaces::msg::TrafficDensity & msg)
  : msg_(msg)
  {}
  Init_TrafficDensity_congestion_level congestion_index(::smart_city_interfaces::msg::TrafficDensity::_congestion_index_type arg)
  {
    msg_.congestion_index = std::move(arg);
    return Init_TrafficDensity_congestion_level(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

class Init_TrafficDensity_vehicle_count
{
public:
  explicit Init_TrafficDensity_vehicle_count(::smart_city_interfaces::msg::TrafficDensity & msg)
  : msg_(msg)
  {}
  Init_TrafficDensity_congestion_index vehicle_count(::smart_city_interfaces::msg::TrafficDensity::_vehicle_count_type arg)
  {
    msg_.vehicle_count = std::move(arg);
    return Init_TrafficDensity_congestion_index(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

class Init_TrafficDensity_zone
{
public:
  explicit Init_TrafficDensity_zone(::smart_city_interfaces::msg::TrafficDensity & msg)
  : msg_(msg)
  {}
  Init_TrafficDensity_vehicle_count zone(::smart_city_interfaces::msg::TrafficDensity::_zone_type arg)
  {
    msg_.zone = std::move(arg);
    return Init_TrafficDensity_vehicle_count(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

class Init_TrafficDensity_stamp
{
public:
  Init_TrafficDensity_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrafficDensity_zone stamp(::smart_city_interfaces::msg::TrafficDensity::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TrafficDensity_zone(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficDensity msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::TrafficDensity>()
{
  return smart_city_interfaces::msg::builder::Init_TrafficDensity_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__BUILDER_HPP_
