// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hospital_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/hospital_status__struct.hpp"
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
  const HospitalStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: beds_total
  {
    out << "beds_total: ";
    rosidl_generator_traits::value_to_yaml(msg.beds_total, out);
    out << ", ";
  }

  // member: beds_available
  {
    out << "beds_available: ";
    rosidl_generator_traits::value_to_yaml(msg.beds_available, out);
    out << ", ";
  }

  // member: icu_available
  {
    out << "icu_available: ";
    rosidl_generator_traits::value_to_yaml(msg.icu_available, out);
    out << ", ";
  }

  // member: ambulances_available
  {
    out << "ambulances_available: ";
    rosidl_generator_traits::value_to_yaml(msg.ambulances_available, out);
    out << ", ";
  }

  // member: capacity_state
  {
    out << "capacity_state: ";
    rosidl_generator_traits::value_to_yaml(msg.capacity_state, out);
    out << ", ";
  }

  // member: diversion_active
  {
    out << "diversion_active: ";
    rosidl_generator_traits::value_to_yaml(msg.diversion_active, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HospitalStatus & msg,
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

  // member: beds_total
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "beds_total: ";
    rosidl_generator_traits::value_to_yaml(msg.beds_total, out);
    out << "\n";
  }

  // member: beds_available
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "beds_available: ";
    rosidl_generator_traits::value_to_yaml(msg.beds_available, out);
    out << "\n";
  }

  // member: icu_available
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icu_available: ";
    rosidl_generator_traits::value_to_yaml(msg.icu_available, out);
    out << "\n";
  }

  // member: ambulances_available
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ambulances_available: ";
    rosidl_generator_traits::value_to_yaml(msg.ambulances_available, out);
    out << "\n";
  }

  // member: capacity_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "capacity_state: ";
    rosidl_generator_traits::value_to_yaml(msg.capacity_state, out);
    out << "\n";
  }

  // member: diversion_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "diversion_active: ";
    rosidl_generator_traits::value_to_yaml(msg.diversion_active, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HospitalStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::HospitalStatus>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).beds_total,
    std::forward<T>(msg).beds_available,
    std::forward<T>(msg).icu_available,
    std::forward<T>(msg).ambulances_available,
    std::forward<T>(msg).capacity_state,
    std::forward<T>(msg).diversion_active);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::HospitalStatus>()
{
  return "smart_city_interfaces::msg::HospitalStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::HospitalStatus>()
{
  return "smart_city_interfaces/msg/HospitalStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::HospitalStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::HospitalStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::HospitalStatus>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::HospitalStatus>
{
  static constexpr std::size_t member_count = 7;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "beds_total",
    "beds_available",
    "icu_available",
    "ambulances_available",
    "capacity_state",
    "diversion_active",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__TRAITS_HPP_
