// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/ChargingLoad.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/charging_load.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/charging_load__struct.hpp"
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
  const ChargingLoad & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: active_sessions
  {
    out << "active_sessions: ";
    rosidl_generator_traits::value_to_yaml(msg.active_sessions, out);
    out << ", ";
  }

  // member: total_load_kw
  {
    out << "total_load_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.total_load_kw, out);
    out << ", ";
  }

  // member: rate_limit_pct
  {
    out << "rate_limit_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.rate_limit_pct, out);
    out << ", ";
  }

  // member: strategy
  {
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ChargingLoad & msg,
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

  // member: active_sessions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "active_sessions: ";
    rosidl_generator_traits::value_to_yaml(msg.active_sessions, out);
    out << "\n";
  }

  // member: total_load_kw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_load_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.total_load_kw, out);
    out << "\n";
  }

  // member: rate_limit_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rate_limit_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.rate_limit_pct, out);
    out << "\n";
  }

  // member: strategy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ChargingLoad & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::ChargingLoad>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).active_sessions,
    std::forward<T>(msg).total_load_kw,
    std::forward<T>(msg).rate_limit_pct,
    std::forward<T>(msg).strategy);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::ChargingLoad>()
{
  return "smart_city_interfaces::msg::ChargingLoad";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::ChargingLoad>()
{
  return "smart_city_interfaces/msg/ChargingLoad";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::ChargingLoad>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::ChargingLoad>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::ChargingLoad>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::ChargingLoad>
{
  static constexpr std::size_t member_count = 5;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "active_sessions",
    "total_load_kw",
    "rate_limit_pct",
    "strategy",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__TRAITS_HPP_
