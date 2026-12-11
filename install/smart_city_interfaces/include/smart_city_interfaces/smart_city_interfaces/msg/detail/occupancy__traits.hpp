// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/Occupancy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/occupancy.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/occupancy__struct.hpp"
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
  const Occupancy & msg,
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

  // member: occupant_count
  {
    out << "occupant_count: ";
    rosidl_generator_traits::value_to_yaml(msg.occupant_count, out);
    out << ", ";
  }

  // member: capacity
  {
    out << "capacity: ";
    rosidl_generator_traits::value_to_yaml(msg.capacity, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: lockdown
  {
    out << "lockdown: ";
    rosidl_generator_traits::value_to_yaml(msg.lockdown, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Occupancy & msg,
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

  // member: occupant_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "occupant_count: ";
    rosidl_generator_traits::value_to_yaml(msg.occupant_count, out);
    out << "\n";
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

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: lockdown
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lockdown: ";
    rosidl_generator_traits::value_to_yaml(msg.lockdown, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Occupancy & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::Occupancy>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).building_id,
    std::forward<T>(msg).occupant_count,
    std::forward<T>(msg).capacity,
    std::forward<T>(msg).state,
    std::forward<T>(msg).lockdown);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::Occupancy>()
{
  return "smart_city_interfaces::msg::Occupancy";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::Occupancy>()
{
  return "smart_city_interfaces/msg/Occupancy";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::Occupancy>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::Occupancy>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::Occupancy>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::Occupancy>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "building_id",
    "occupant_count",
    "capacity",
    "state",
    "lockdown",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__TRAITS_HPP_
