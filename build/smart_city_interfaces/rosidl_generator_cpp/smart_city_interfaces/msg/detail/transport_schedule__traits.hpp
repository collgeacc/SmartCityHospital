// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/TransportSchedule.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/transport_schedule.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/transport_schedule__struct.hpp"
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
  const TransportSchedule & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: strategy
  {
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
    out << ", ";
  }

  // member: average_delay_min
  {
    out << "average_delay_min: ";
    rosidl_generator_traits::value_to_yaml(msg.average_delay_min, out);
    out << ", ";
  }

  // member: services_per_hour
  {
    out << "services_per_hour: ";
    rosidl_generator_traits::value_to_yaml(msg.services_per_hour, out);
    out << ", ";
  }

  // member: extra_services
  {
    out << "extra_services: ";
    rosidl_generator_traits::value_to_yaml(msg.extra_services, out);
    out << ", ";
  }

  // member: service_status
  {
    out << "service_status: ";
    rosidl_generator_traits::value_to_yaml(msg.service_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TransportSchedule & msg,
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

  // member: strategy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
    out << "\n";
  }

  // member: average_delay_min
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "average_delay_min: ";
    rosidl_generator_traits::value_to_yaml(msg.average_delay_min, out);
    out << "\n";
  }

  // member: services_per_hour
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "services_per_hour: ";
    rosidl_generator_traits::value_to_yaml(msg.services_per_hour, out);
    out << "\n";
  }

  // member: extra_services
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extra_services: ";
    rosidl_generator_traits::value_to_yaml(msg.extra_services, out);
    out << "\n";
  }

  // member: service_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "service_status: ";
    rosidl_generator_traits::value_to_yaml(msg.service_status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TransportSchedule & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::TransportSchedule>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).strategy,
    std::forward<T>(msg).average_delay_min,
    std::forward<T>(msg).services_per_hour,
    std::forward<T>(msg).extra_services,
    std::forward<T>(msg).service_status);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::TransportSchedule>()
{
  return "smart_city_interfaces::msg::TransportSchedule";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::TransportSchedule>()
{
  return "smart_city_interfaces/msg/TransportSchedule";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::TransportSchedule>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::TransportSchedule>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::TransportSchedule>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::TransportSchedule>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "strategy",
    "average_delay_min",
    "services_per_hour",
    "extra_services",
    "service_status",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__TRAITS_HPP_
