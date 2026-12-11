// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/water_usage.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/water_usage__struct.hpp"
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
  const WaterUsage & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: demand_lps
  {
    out << "demand_lps: ";
    rosidl_generator_traits::value_to_yaml(msg.demand_lps, out);
    out << ", ";
  }

  // member: pressure_bar
  {
    out << "pressure_bar: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_bar, out);
    out << ", ";
  }

  // member: reservoir_level_pct
  {
    out << "reservoir_level_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.reservoir_level_pct, out);
    out << ", ";
  }

  // member: drainage_load_pct
  {
    out << "drainage_load_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.drainage_load_pct, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WaterUsage & msg,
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

  // member: demand_lps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "demand_lps: ";
    rosidl_generator_traits::value_to_yaml(msg.demand_lps, out);
    out << "\n";
  }

  // member: pressure_bar
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pressure_bar: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_bar, out);
    out << "\n";
  }

  // member: reservoir_level_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reservoir_level_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.reservoir_level_pct, out);
    out << "\n";
  }

  // member: drainage_load_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "drainage_load_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.drainage_load_pct, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WaterUsage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::WaterUsage>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).demand_lps,
    std::forward<T>(msg).pressure_bar,
    std::forward<T>(msg).reservoir_level_pct,
    std::forward<T>(msg).drainage_load_pct,
    std::forward<T>(msg).mode);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::WaterUsage>()
{
  return "smart_city_interfaces::msg::WaterUsage";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::WaterUsage>()
{
  return "smart_city_interfaces/msg/WaterUsage";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::WaterUsage>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::WaterUsage>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::WaterUsage>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::WaterUsage>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "demand_lps",
    "pressure_bar",
    "reservoir_level_pct",
    "drainage_load_pct",
    "mode",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__TRAITS_HPP_
