// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/parking_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/parking_status__struct.hpp"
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
  const ParkingStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: total_spaces
  {
    out << "total_spaces: ";
    rosidl_generator_traits::value_to_yaml(msg.total_spaces, out);
    out << ", ";
  }

  // member: available_spaces
  {
    out << "available_spaces: ";
    rosidl_generator_traits::value_to_yaml(msg.available_spaces, out);
    out << ", ";
  }

  // member: occupancy_pct
  {
    out << "occupancy_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.occupancy_pct, out);
    out << ", ";
  }

  // member: availability
  {
    out << "availability: ";
    rosidl_generator_traits::value_to_yaml(msg.availability, out);
    out << ", ";
  }

  // member: zone_names
  {
    if (msg.zone_names.size() == 0) {
      out << "zone_names: []";
    } else {
      out << "zone_names: [";
      size_t pending_items = msg.zone_names.size();
      for (auto item : msg.zone_names) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: zone_available
  {
    if (msg.zone_available.size() == 0) {
      out << "zone_available: []";
    } else {
      out << "zone_available: [";
      size_t pending_items = msg.zone_available.size();
      for (auto item : msg.zone_available) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParkingStatus & msg,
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

  // member: total_spaces
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_spaces: ";
    rosidl_generator_traits::value_to_yaml(msg.total_spaces, out);
    out << "\n";
  }

  // member: available_spaces
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "available_spaces: ";
    rosidl_generator_traits::value_to_yaml(msg.available_spaces, out);
    out << "\n";
  }

  // member: occupancy_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "occupancy_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.occupancy_pct, out);
    out << "\n";
  }

  // member: availability
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "availability: ";
    rosidl_generator_traits::value_to_yaml(msg.availability, out);
    out << "\n";
  }

  // member: zone_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.zone_names.size() == 0) {
      out << "zone_names: []\n";
    } else {
      out << "zone_names:\n";
      for (auto item : msg.zone_names) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: zone_available
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.zone_available.size() == 0) {
      out << "zone_available: []\n";
    } else {
      out << "zone_available:\n";
      for (auto item : msg.zone_available) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParkingStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::ParkingStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).total_spaces,
    std::forward<T>(msg).available_spaces,
    std::forward<T>(msg).occupancy_pct,
    std::forward<T>(msg).availability,
    std::forward<T>(msg).zone_names,
    std::forward<T>(msg).zone_available);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::ParkingStatus>()
{
  return "smart_city_interfaces::msg::ParkingStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::ParkingStatus>()
{
  return "smart_city_interfaces/msg/ParkingStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::ParkingStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::ParkingStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::ParkingStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::ParkingStatus>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "total_spaces",
    "available_spaces",
    "occupancy_pct",
    "availability",
    "zone_names",
    "zone_available",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__TRAITS_HPP_
