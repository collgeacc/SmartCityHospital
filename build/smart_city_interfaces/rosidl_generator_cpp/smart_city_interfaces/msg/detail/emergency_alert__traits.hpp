// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/emergency_alert.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/emergency_alert__struct.hpp"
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
  const EmergencyAlert & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: alert_id
  {
    out << "alert_id: ";
    rosidl_generator_traits::value_to_yaml(msg.alert_id, out);
    out << ", ";
  }

  // member: incident_type
  {
    out << "incident_type: ";
    rosidl_generator_traits::value_to_yaml(msg.incident_type, out);
    out << ", ";
  }

  // member: location
  {
    out << "location: ";
    rosidl_generator_traits::value_to_yaml(msg.location, out);
    out << ", ";
  }

  // member: priority
  {
    out << "priority: ";
    rosidl_generator_traits::value_to_yaml(msg.priority, out);
    out << ", ";
  }

  // member: units_dispatched
  {
    if (msg.units_dispatched.size() == 0) {
      out << "units_dispatched: []";
    } else {
      out << "units_dispatched: [";
      size_t pending_items = msg.units_dispatched.size();
      for (auto item : msg.units_dispatched) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EmergencyAlert & msg,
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

  // member: alert_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "alert_id: ";
    rosidl_generator_traits::value_to_yaml(msg.alert_id, out);
    out << "\n";
  }

  // member: incident_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "incident_type: ";
    rosidl_generator_traits::value_to_yaml(msg.incident_type, out);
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

  // member: priority
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "priority: ";
    rosidl_generator_traits::value_to_yaml(msg.priority, out);
    out << "\n";
  }

  // member: units_dispatched
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.units_dispatched.size() == 0) {
      out << "units_dispatched: []\n";
    } else {
      out << "units_dispatched:\n";
      for (auto item : msg.units_dispatched) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EmergencyAlert & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::EmergencyAlert>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).alert_id,
    std::forward<T>(msg).incident_type,
    std::forward<T>(msg).location,
    std::forward<T>(msg).priority,
    std::forward<T>(msg).units_dispatched,
    std::forward<T>(msg).status);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::EmergencyAlert>()
{
  return "smart_city_interfaces::msg::EmergencyAlert";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::EmergencyAlert>()
{
  return "smart_city_interfaces/msg/EmergencyAlert";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::EmergencyAlert>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::EmergencyAlert>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::EmergencyAlert>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::EmergencyAlert>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "alert_id",
    "incident_type",
    "location",
    "priority",
    "units_dispatched",
    "status",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__TRAITS_HPP_
