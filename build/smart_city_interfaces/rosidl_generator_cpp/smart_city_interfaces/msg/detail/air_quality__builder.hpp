// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/AirQuality.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/air_quality.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/air_quality__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_AirQuality_category
{
public:
  explicit Init_AirQuality_category(::smart_city_interfaces::msg::AirQuality & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::AirQuality category(::smart_city_interfaces::msg::AirQuality::_category_type arg)
  {
    msg_.category = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

class Init_AirQuality_aqi
{
public:
  explicit Init_AirQuality_aqi(::smart_city_interfaces::msg::AirQuality & msg)
  : msg_(msg)
  {}
  Init_AirQuality_category aqi(::smart_city_interfaces::msg::AirQuality::_aqi_type arg)
  {
    msg_.aqi = std::move(arg);
    return Init_AirQuality_category(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

class Init_AirQuality_ozone
{
public:
  explicit Init_AirQuality_ozone(::smart_city_interfaces::msg::AirQuality & msg)
  : msg_(msg)
  {}
  Init_AirQuality_aqi ozone(::smart_city_interfaces::msg::AirQuality::_ozone_type arg)
  {
    msg_.ozone = std::move(arg);
    return Init_AirQuality_aqi(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

class Init_AirQuality_pm25
{
public:
  explicit Init_AirQuality_pm25(::smart_city_interfaces::msg::AirQuality & msg)
  : msg_(msg)
  {}
  Init_AirQuality_ozone pm25(::smart_city_interfaces::msg::AirQuality::_pm25_type arg)
  {
    msg_.pm25 = std::move(arg);
    return Init_AirQuality_ozone(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

class Init_AirQuality_co2_ppm
{
public:
  explicit Init_AirQuality_co2_ppm(::smart_city_interfaces::msg::AirQuality & msg)
  : msg_(msg)
  {}
  Init_AirQuality_pm25 co2_ppm(::smart_city_interfaces::msg::AirQuality::_co2_ppm_type arg)
  {
    msg_.co2_ppm = std::move(arg);
    return Init_AirQuality_pm25(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

class Init_AirQuality_stamp
{
public:
  Init_AirQuality_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AirQuality_co2_ppm stamp(::smart_city_interfaces::msg::AirQuality::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_AirQuality_co2_ppm(msg_);
  }

private:
  ::smart_city_interfaces::msg::AirQuality msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::AirQuality>()
{
  return smart_city_interfaces::msg::builder::Init_AirQuality_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__BUILDER_HPP_
