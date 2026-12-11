// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/AirQuality.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/air_quality.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/air_quality__struct.hpp"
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
  const AirQuality & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: co2_ppm
  {
    out << "co2_ppm: ";
    rosidl_generator_traits::value_to_yaml(msg.co2_ppm, out);
    out << ", ";
  }

  // member: pm25
  {
    out << "pm25: ";
    rosidl_generator_traits::value_to_yaml(msg.pm25, out);
    out << ", ";
  }

  // member: ozone
  {
    out << "ozone: ";
    rosidl_generator_traits::value_to_yaml(msg.ozone, out);
    out << ", ";
  }

  // member: aqi
  {
    out << "aqi: ";
    rosidl_generator_traits::value_to_yaml(msg.aqi, out);
    out << ", ";
  }

  // member: category
  {
    out << "category: ";
    rosidl_generator_traits::value_to_yaml(msg.category, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AirQuality & msg,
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

  // member: co2_ppm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "co2_ppm: ";
    rosidl_generator_traits::value_to_yaml(msg.co2_ppm, out);
    out << "\n";
  }

  // member: pm25
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm25: ";
    rosidl_generator_traits::value_to_yaml(msg.pm25, out);
    out << "\n";
  }

  // member: ozone
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ozone: ";
    rosidl_generator_traits::value_to_yaml(msg.ozone, out);
    out << "\n";
  }

  // member: aqi
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aqi: ";
    rosidl_generator_traits::value_to_yaml(msg.aqi, out);
    out << "\n";
  }

  // member: category
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "category: ";
    rosidl_generator_traits::value_to_yaml(msg.category, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AirQuality & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::AirQuality>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).co2_ppm,
    std::forward<T>(msg).pm25,
    std::forward<T>(msg).ozone,
    std::forward<T>(msg).aqi,
    std::forward<T>(msg).category);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::AirQuality>()
{
  return "smart_city_interfaces::msg::AirQuality";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::AirQuality>()
{
  return "smart_city_interfaces/msg/AirQuality";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::AirQuality>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::AirQuality>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::AirQuality>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::AirQuality>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "co2_ppm",
    "pm25",
    "ozone",
    "aqi",
    "category",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__TRAITS_HPP_
