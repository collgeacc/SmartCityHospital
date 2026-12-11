// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/Weather.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/weather.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/weather__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_Weather_alert
{
public:
  explicit Init_Weather_alert(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::Weather alert(::smart_city_interfaces::msg::Weather::_alert_type arg)
  {
    msg_.alert = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_condition
{
public:
  explicit Init_Weather_condition(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_alert condition(::smart_city_interfaces::msg::Weather::_condition_type arg)
  {
    msg_.condition = std::move(arg);
    return Init_Weather_alert(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_rainfall
{
public:
  explicit Init_Weather_rainfall(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_condition rainfall(::smart_city_interfaces::msg::Weather::_rainfall_type arg)
  {
    msg_.rainfall = std::move(arg);
    return Init_Weather_condition(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_pressure
{
public:
  explicit Init_Weather_pressure(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_rainfall pressure(::smart_city_interfaces::msg::Weather::_pressure_type arg)
  {
    msg_.pressure = std::move(arg);
    return Init_Weather_rainfall(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_wind_speed
{
public:
  explicit Init_Weather_wind_speed(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_pressure wind_speed(::smart_city_interfaces::msg::Weather::_wind_speed_type arg)
  {
    msg_.wind_speed = std::move(arg);
    return Init_Weather_pressure(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_humidity
{
public:
  explicit Init_Weather_humidity(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_wind_speed humidity(::smart_city_interfaces::msg::Weather::_humidity_type arg)
  {
    msg_.humidity = std::move(arg);
    return Init_Weather_wind_speed(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_temperature
{
public:
  explicit Init_Weather_temperature(::smart_city_interfaces::msg::Weather & msg)
  : msg_(msg)
  {}
  Init_Weather_humidity temperature(::smart_city_interfaces::msg::Weather::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_Weather_humidity(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

class Init_Weather_stamp
{
public:
  Init_Weather_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Weather_temperature stamp(::smart_city_interfaces::msg::Weather::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_Weather_temperature(msg_);
  }

private:
  ::smart_city_interfaces::msg::Weather msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::Weather>()
{
  return smart_city_interfaces::msg::builder::Init_Weather_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__BUILDER_HPP_
