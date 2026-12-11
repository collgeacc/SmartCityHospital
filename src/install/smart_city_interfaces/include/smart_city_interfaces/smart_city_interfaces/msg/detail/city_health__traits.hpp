// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_health.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/city_health__struct.hpp"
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
  const CityHealth & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: environment_score
  {
    out << "environment_score: ";
    rosidl_generator_traits::value_to_yaml(msg.environment_score, out);
    out << ", ";
  }

  // member: transport_score
  {
    out << "transport_score: ";
    rosidl_generator_traits::value_to_yaml(msg.transport_score, out);
    out << ", ";
  }

  // member: safety_score
  {
    out << "safety_score: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_score, out);
    out << ", ";
  }

  // member: energy_score
  {
    out << "energy_score: ";
    rosidl_generator_traits::value_to_yaml(msg.energy_score, out);
    out << ", ";
  }

  // member: overall_score
  {
    out << "overall_score: ";
    rosidl_generator_traits::value_to_yaml(msg.overall_score, out);
    out << ", ";
  }

  // member: nodes_alive
  {
    out << "nodes_alive: ";
    rosidl_generator_traits::value_to_yaml(msg.nodes_alive, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CityHealth & msg,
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

  // member: environment_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "environment_score: ";
    rosidl_generator_traits::value_to_yaml(msg.environment_score, out);
    out << "\n";
  }

  // member: transport_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "transport_score: ";
    rosidl_generator_traits::value_to_yaml(msg.transport_score, out);
    out << "\n";
  }

  // member: safety_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "safety_score: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_score, out);
    out << "\n";
  }

  // member: energy_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "energy_score: ";
    rosidl_generator_traits::value_to_yaml(msg.energy_score, out);
    out << "\n";
  }

  // member: overall_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "overall_score: ";
    rosidl_generator_traits::value_to_yaml(msg.overall_score, out);
    out << "\n";
  }

  // member: nodes_alive
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nodes_alive: ";
    rosidl_generator_traits::value_to_yaml(msg.nodes_alive, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CityHealth & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::CityHealth>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).environment_score,
    std::forward<T>(msg).transport_score,
    std::forward<T>(msg).safety_score,
    std::forward<T>(msg).energy_score,
    std::forward<T>(msg).overall_score,
    std::forward<T>(msg).nodes_alive);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::CityHealth>()
{
  return "smart_city_interfaces::msg::CityHealth";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::CityHealth>()
{
  return "smart_city_interfaces/msg/CityHealth";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::CityHealth>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::CityHealth>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<smart_city_interfaces::msg::CityHealth>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::CityHealth>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "environment_score",
    "transport_score",
    "safety_score",
    "energy_score",
    "overall_score",
    "nodes_alive",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__TRAITS_HPP_
