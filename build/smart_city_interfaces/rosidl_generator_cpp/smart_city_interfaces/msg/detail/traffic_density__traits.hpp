// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/TrafficDensity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_density.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/traffic_density__struct.hpp"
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
  const TrafficDensity & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: zone
  {
    out << "zone: ";
    rosidl_generator_traits::value_to_yaml(msg.zone, out);
    out << ", ";
  }

  // member: vehicle_count
  {
    out << "vehicle_count: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_count, out);
    out << ", ";
  }

  // member: congestion_index
  {
    out << "congestion_index: ";
    rosidl_generator_traits::value_to_yaml(msg.congestion_index, out);
    out << ", ";
  }

  // member: congestion_level
  {
    out << "congestion_level: ";
    rosidl_generator_traits::value_to_yaml(msg.congestion_level, out);
    out << ", ";
  }

  // member: average_speed
  {
    out << "average_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.average_speed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TrafficDensity & msg,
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

  // member: zone
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zone: ";
    rosidl_generator_traits::value_to_yaml(msg.zone, out);
    out << "\n";
  }

  // member: vehicle_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_count: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_count, out);
    out << "\n";
  }

  // member: congestion_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "congestion_index: ";
    rosidl_generator_traits::value_to_yaml(msg.congestion_index, out);
    out << "\n";
  }

  // member: congestion_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "congestion_level: ";
    rosidl_generator_traits::value_to_yaml(msg.congestion_level, out);
    out << "\n";
  }

  // member: average_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "average_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.average_speed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TrafficDensity & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::TrafficDensity>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).zone,
    std::forward<T>(msg).vehicle_count,
    std::forward<T>(msg).congestion_index,
    std::forward<T>(msg).congestion_level,
    std::forward<T>(msg).average_speed);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::TrafficDensity>()
{
  return "smart_city_interfaces::msg::TrafficDensity";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::TrafficDensity>()
{
  return "smart_city_interfaces/msg/TrafficDensity";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::TrafficDensity>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::TrafficDensity>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::TrafficDensity>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::TrafficDensity>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "zone",
    "vehicle_count",
    "congestion_index",
    "congestion_level",
    "average_speed",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__TRAITS_HPP_
