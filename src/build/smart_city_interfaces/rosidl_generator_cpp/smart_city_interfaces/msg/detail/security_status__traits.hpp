// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/SecurityStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/security_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/security_status__struct.hpp"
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
  const SecurityStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: intrusion_detected
  {
    out << "intrusion_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.intrusion_detected, out);
    out << ", ";
  }

  // member: location
  {
    out << "location: ";
    rosidl_generator_traits::value_to_yaml(msg.location, out);
    out << ", ";
  }

  // member: severity
  {
    out << "severity: ";
    rosidl_generator_traits::value_to_yaml(msg.severity, out);
    out << ", ";
  }

  // member: triggered_sensors
  {
    if (msg.triggered_sensors.size() == 0) {
      out << "triggered_sensors: []";
    } else {
      out << "triggered_sensors: [";
      size_t pending_items = msg.triggered_sensors.size();
      for (auto item : msg.triggered_sensors) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: lockdown_recommended
  {
    out << "lockdown_recommended: ";
    rosidl_generator_traits::value_to_yaml(msg.lockdown_recommended, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SecurityStatus & msg,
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

  // member: intrusion_detected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "intrusion_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.intrusion_detected, out);
    out << "\n";
  }

  // member: location
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "location: ";
    rosidl_generator_traits::value_to_yaml(msg.location, out);
    out << "\n";
  }

  // member: severity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "severity: ";
    rosidl_generator_traits::value_to_yaml(msg.severity, out);
    out << "\n";
  }

  // member: triggered_sensors
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.triggered_sensors.size() == 0) {
      out << "triggered_sensors: []\n";
    } else {
      out << "triggered_sensors:\n";
      for (auto item : msg.triggered_sensors) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: lockdown_recommended
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lockdown_recommended: ";
    rosidl_generator_traits::value_to_yaml(msg.lockdown_recommended, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SecurityStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::SecurityStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).intrusion_detected,
    std::forward<T>(msg).location,
    std::forward<T>(msg).severity,
    std::forward<T>(msg).triggered_sensors,
    std::forward<T>(msg).lockdown_recommended);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::SecurityStatus>()
{
  return "smart_city_interfaces::msg::SecurityStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::SecurityStatus>()
{
  return "smart_city_interfaces/msg/SecurityStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::SecurityStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::SecurityStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::SecurityStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::SecurityStatus>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "intrusion_detected",
    "location",
    "severity",
    "triggered_sensors",
    "lockdown_recommended",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__TRAITS_HPP_
