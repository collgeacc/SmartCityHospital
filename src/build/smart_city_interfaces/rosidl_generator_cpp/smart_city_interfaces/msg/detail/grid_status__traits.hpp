// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/GridStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/grid_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/grid_status__struct.hpp"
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
  const GridStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: capacity
  {
    out << "capacity: ";
    rosidl_generator_traits::value_to_yaml(msg.capacity, out);
    out << ", ";
  }

  // member: utilization
  {
    out << "utilization: ";
    rosidl_generator_traits::value_to_yaml(msg.utilization, out);
    out << ", ";
  }

  // member: overload
  {
    out << "overload: ";
    rosidl_generator_traits::value_to_yaml(msg.overload, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: shed_level
  {
    out << "shed_level: ";
    rosidl_generator_traits::value_to_yaml(msg.shed_level, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GridStatus & msg,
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

  // member: capacity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "capacity: ";
    rosidl_generator_traits::value_to_yaml(msg.capacity, out);
    out << "\n";
  }

  // member: utilization
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "utilization: ";
    rosidl_generator_traits::value_to_yaml(msg.utilization, out);
    out << "\n";
  }

  // member: overload
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "overload: ";
    rosidl_generator_traits::value_to_yaml(msg.overload, out);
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

  // member: shed_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "shed_level: ";
    rosidl_generator_traits::value_to_yaml(msg.shed_level, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GridStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::GridStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).capacity,
    std::forward<T>(msg).utilization,
    std::forward<T>(msg).overload,
    std::forward<T>(msg).mode,
    std::forward<T>(msg).shed_level);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::GridStatus>()
{
  return "smart_city_interfaces::msg::GridStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::GridStatus>()
{
  return "smart_city_interfaces/msg/GridStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::GridStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::GridStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::GridStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::GridStatus>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "capacity",
    "utilization",
    "overload",
    "mode",
    "shed_level",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__TRAITS_HPP_
