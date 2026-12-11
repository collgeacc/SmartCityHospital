// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/FireStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/fire_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/fire_status__struct.hpp"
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
  const FireStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: alarm_active
  {
    out << "alarm_active: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_active, out);
    out << ", ";
  }

  // member: zone
  {
    out << "zone: ";
    rosidl_generator_traits::value_to_yaml(msg.zone, out);
    out << ", ";
  }

  // member: smoke_index
  {
    out << "smoke_index: ";
    rosidl_generator_traits::value_to_yaml(msg.smoke_index, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: occupants_at_risk
  {
    out << "occupants_at_risk: ";
    rosidl_generator_traits::value_to_yaml(msg.occupants_at_risk, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FireStatus & msg,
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

  // member: alarm_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "alarm_active: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_active, out);
    out << "\n";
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

  // member: smoke_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "smoke_index: ";
    rosidl_generator_traits::value_to_yaml(msg.smoke_index, out);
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

  // member: occupants_at_risk
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "occupants_at_risk: ";
    rosidl_generator_traits::value_to_yaml(msg.occupants_at_risk, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FireStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::FireStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).alarm_active,
    std::forward<T>(msg).zone,
    std::forward<T>(msg).smoke_index,
    std::forward<T>(msg).state,
    std::forward<T>(msg).occupants_at_risk);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::FireStatus>()
{
  return "smart_city_interfaces::msg::FireStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::FireStatus>()
{
  return "smart_city_interfaces/msg/FireStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::FireStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::FireStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::FireStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::FireStatus>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "alarm_active",
    "zone",
    "smoke_index",
    "state",
    "occupants_at_risk",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__TRAITS_HPP_
