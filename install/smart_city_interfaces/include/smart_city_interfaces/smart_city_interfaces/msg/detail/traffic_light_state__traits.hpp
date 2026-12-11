// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/TrafficLightState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_light_state.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/traffic_light_state__struct.hpp"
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
  const TrafficLightState & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: intersection_id
  {
    out << "intersection_id: ";
    rosidl_generator_traits::value_to_yaml(msg.intersection_id, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: green_duration_s
  {
    out << "green_duration_s: ";
    rosidl_generator_traits::value_to_yaml(msg.green_duration_s, out);
    out << ", ";
  }

  // member: emergency_priority
  {
    out << "emergency_priority: ";
    rosidl_generator_traits::value_to_yaml(msg.emergency_priority, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TrafficLightState & msg,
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

  // member: intersection_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "intersection_id: ";
    rosidl_generator_traits::value_to_yaml(msg.intersection_id, out);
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

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: green_duration_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "green_duration_s: ";
    rosidl_generator_traits::value_to_yaml(msg.green_duration_s, out);
    out << "\n";
  }

  // member: emergency_priority
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "emergency_priority: ";
    rosidl_generator_traits::value_to_yaml(msg.emergency_priority, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TrafficLightState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::TrafficLightState>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).intersection_id,
    std::forward<T>(msg).state,
    std::forward<T>(msg).mode,
    std::forward<T>(msg).green_duration_s,
    std::forward<T>(msg).emergency_priority);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::TrafficLightState>()
{
  return "smart_city_interfaces::msg::TrafficLightState";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::TrafficLightState>()
{
  return "smart_city_interfaces/msg/TrafficLightState";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::TrafficLightState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::TrafficLightState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::TrafficLightState>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::TrafficLightState>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "intersection_id",
    "state",
    "mode",
    "green_duration_s",
    "emergency_priority",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__TRAITS_HPP_
