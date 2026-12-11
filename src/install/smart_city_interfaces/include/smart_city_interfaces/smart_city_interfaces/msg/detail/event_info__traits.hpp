// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/event_info.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/event_info__struct.hpp"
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
  const EventInfo & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: event_name
  {
    out << "event_name: ";
    rosidl_generator_traits::value_to_yaml(msg.event_name, out);
    out << ", ";
  }

  // member: venue
  {
    out << "venue: ";
    rosidl_generator_traits::value_to_yaml(msg.venue, out);
    out << ", ";
  }

  // member: attendance
  {
    out << "attendance: ";
    rosidl_generator_traits::value_to_yaml(msg.attendance, out);
    out << ", ";
  }

  // member: event_type
  {
    out << "event_type: ";
    rosidl_generator_traits::value_to_yaml(msg.event_type, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: outdoor
  {
    out << "outdoor: ";
    rosidl_generator_traits::value_to_yaml(msg.outdoor, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EventInfo & msg,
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

  // member: event_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "event_name: ";
    rosidl_generator_traits::value_to_yaml(msg.event_name, out);
    out << "\n";
  }

  // member: venue
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "venue: ";
    rosidl_generator_traits::value_to_yaml(msg.venue, out);
    out << "\n";
  }

  // member: attendance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "attendance: ";
    rosidl_generator_traits::value_to_yaml(msg.attendance, out);
    out << "\n";
  }

  // member: event_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "event_type: ";
    rosidl_generator_traits::value_to_yaml(msg.event_type, out);
    out << "\n";
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: outdoor
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "outdoor: ";
    rosidl_generator_traits::value_to_yaml(msg.outdoor, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EventInfo & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::EventInfo>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).event_name,
    std::forward<T>(msg).venue,
    std::forward<T>(msg).attendance,
    std::forward<T>(msg).event_type,
    std::forward<T>(msg).status,
    std::forward<T>(msg).outdoor);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::EventInfo>()
{
  return "smart_city_interfaces::msg::EventInfo";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::EventInfo>()
{
  return "smart_city_interfaces/msg/EventInfo";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::EventInfo>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::EventInfo>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::EventInfo>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::EventInfo>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "event_name",
    "venue",
    "attendance",
    "event_type",
    "status",
    "outdoor",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__TRAITS_HPP_
