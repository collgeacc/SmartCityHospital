// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/HvacStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hvac_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/hvac_status__struct.hpp"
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
  const HvacStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: building_id
  {
    out << "building_id: ";
    rosidl_generator_traits::value_to_yaml(msg.building_id, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: strategy
  {
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
    out << ", ";
  }

  // member: setpoint_c
  {
    out << "setpoint_c: ";
    rosidl_generator_traits::value_to_yaml(msg.setpoint_c, out);
    out << ", ";
  }

  // member: duct_temperature_c
  {
    out << "duct_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.duct_temperature_c, out);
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
  const HvacStatus & msg,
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

  // member: building_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "building_id: ";
    rosidl_generator_traits::value_to_yaml(msg.building_id, out);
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

  // member: strategy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
    out << "\n";
  }

  // member: setpoint_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "setpoint_c: ";
    rosidl_generator_traits::value_to_yaml(msg.setpoint_c, out);
    out << "\n";
  }

  // member: duct_temperature_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "duct_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.duct_temperature_c, out);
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

inline std::string to_yaml(const HvacStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::HvacStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).building_id,
    std::forward<T>(msg).mode,
    std::forward<T>(msg).strategy,
    std::forward<T>(msg).setpoint_c,
    std::forward<T>(msg).duct_temperature_c,
    std::forward<T>(msg).power_kw);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::HvacStatus>()
{
  return "smart_city_interfaces::msg::HvacStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::HvacStatus>()
{
  return "smart_city_interfaces/msg/HvacStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::HvacStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::HvacStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::HvacStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::HvacStatus>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "building_id",
    "mode",
    "strategy",
    "setpoint_c",
    "duct_temperature_c",
    "power_kw",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__TRAITS_HPP_
