// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/Weather.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/weather.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/weather__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace smart_city_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Weather & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: temperature
  {
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << ", ";
  }

  // member: humidity
  {
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << ", ";
  }

  // member: wind_speed
  {
    out << "wind_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed, out);
    out << ", ";
  }

  // member: pressure
  {
    out << "pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure, out);
    out << ", ";
  }

  // member: rainfall
  {
    out << "rainfall: ";
    rosidl_generator_traits::value_to_yaml(msg.rainfall, out);
    out << ", ";
  }

  // member: condition
  {
    out << "condition: ";
    rosidl_generator_traits::value_to_yaml(msg.condition, out);
    out << ", ";
  }

  // member: alert
  {
    out << "alert: ";
    rosidl_generator_traits::value_to_yaml(msg.alert, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Weather & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << "\n";
  }

  // member: humidity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << "\n";
  }

  // member: wind_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed, out);
    out << "\n";
  }

  // member: pressure
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure, out);
    out << "\n";
  }

  // member: rainfall
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rainfall: ";
    rosidl_generator_traits::value_to_yaml(msg.rainfall, out);
    out << "\n";
  }

  // member: condition
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "condition: ";
    rosidl_generator_traits::value_to_yaml(msg.condition, out);
    out << "\n";
  }

  // member: alert
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "alert: ";
    rosidl_generator_traits::value_to_yaml(msg.alert, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Weather & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::Weather>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).temperature,
    std::forward<T>(msg).humidity,
    std::forward<T>(msg).wind_speed,
    std::forward<T>(msg).pressure,
    std::forward<T>(msg).rainfall,
    std::forward<T>(msg).condition,
    std::forward<T>(msg).alert);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::Weather>()
{
  return "smart_city_interfaces::msg::Weather";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::Weather>()
{
  return "smart_city_interfaces/msg/Weather";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::Weather>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::Weather>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::Weather>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::Weather>
{
  static constexpr std::size_t member_count = 8;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "temperature",
    "humidity",
    "wind_speed",
    "pressure",
    "rainfall",
    "condition",
    "alert",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__TRAITS_HPP_
