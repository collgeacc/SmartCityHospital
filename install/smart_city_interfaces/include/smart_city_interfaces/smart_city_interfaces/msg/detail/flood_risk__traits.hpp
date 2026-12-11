// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/FloodRisk.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/flood_risk.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/flood_risk__struct.hpp"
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
  const FloodRisk & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: risk_level
  {
    out << "risk_level: ";
    rosidl_generator_traits::value_to_yaml(msg.risk_level, out);
    out << ", ";
  }

  // member: risk_score
  {
    out << "risk_score: ";
    rosidl_generator_traits::value_to_yaml(msg.risk_score, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: affected_zone
  {
    out << "affected_zone: ";
    rosidl_generator_traits::value_to_yaml(msg.affected_zone, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FloodRisk & msg,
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

  // member: risk_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "risk_level: ";
    rosidl_generator_traits::value_to_yaml(msg.risk_level, out);
    out << "\n";
  }

  // member: risk_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "risk_score: ";
    rosidl_generator_traits::value_to_yaml(msg.risk_score, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: affected_zone
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "affected_zone: ";
    rosidl_generator_traits::value_to_yaml(msg.affected_zone, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FloodRisk & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::FloodRisk>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).risk_level,
    std::forward<T>(msg).risk_score,
    std::forward<T>(msg).state,
    std::forward<T>(msg).affected_zone);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::FloodRisk>()
{
  return "smart_city_interfaces::msg::FloodRisk";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::FloodRisk>()
{
  return "smart_city_interfaces/msg/FloodRisk";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::FloodRisk>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::FloodRisk>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::FloodRisk>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::FloodRisk>
{
  static constexpr std::size_t member_count = 5;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "risk_level",
    "risk_score",
    "state",
    "affected_zone",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__TRAITS_HPP_
