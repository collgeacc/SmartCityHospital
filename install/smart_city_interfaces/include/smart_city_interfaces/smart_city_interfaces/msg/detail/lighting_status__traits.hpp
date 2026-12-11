// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/LightingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/lighting_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/lighting_status__struct.hpp"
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
  const LightingStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: zone
  {
    out << "zone: ";
    rosidl_generator_traits::value_to_yaml(msg.zone, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: brightness_pct
  {
    out << "brightness_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.brightness_pct, out);
    out << ", ";
  }

  // member: power_kw
  {
    out << "power_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.power_kw, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LightingStatus & msg,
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

  // member: zone
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zone: ";
    rosidl_generator_traits::value_to_yaml(msg.zone, out);
    out << "\n";
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: brightness_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brightness_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.brightness_pct, out);
    out << "\n";
  }

  // member: power_kw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "power_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.power_kw, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LightingStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::LightingStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).zone,
    std::forward<T>(msg).mode,
    std::forward<T>(msg).brightness_pct,
    std::forward<T>(msg).power_kw);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::LightingStatus>()
{
  return "smart_city_interfaces::msg::LightingStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::LightingStatus>()
{
  return "smart_city_interfaces/msg/LightingStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::LightingStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::LightingStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::LightingStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::LightingStatus>
{
  static constexpr std::size_t member_count = 5;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "zone",
    "mode",
    "brightness_pct",
    "power_kw",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__TRAITS_HPP_
