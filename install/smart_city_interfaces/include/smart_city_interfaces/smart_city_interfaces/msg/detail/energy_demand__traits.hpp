// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/energy_demand.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__TRAITS_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/msg/detail/energy_demand__struct.hpp"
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
  const EnergyDemand & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: current_demand_kw
  {
    out << "current_demand_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.current_demand_kw, out);
    out << ", ";
  }

  // member: predicted_demand_kw
  {
    out << "predicted_demand_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.predicted_demand_kw, out);
    out << ", ";
  }

  // member: horizon_min
  {
    out << "horizon_min: ";
    rosidl_generator_traits::value_to_yaml(msg.horizon_min, out);
    out << ", ";
  }

  // member: trend
  {
    out << "trend: ";
    rosidl_generator_traits::value_to_yaml(msg.trend, out);
    out << ", ";
  }

  // member: strategy
  {
    out << "strategy: ";
    rosidl_generator_traits::value_to_yaml(msg.strategy, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EnergyDemand & msg,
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

  // member: current_demand_kw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_demand_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.current_demand_kw, out);
    out << "\n";
  }

  // member: predicted_demand_kw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "predicted_demand_kw: ";
    rosidl_generator_traits::value_to_yaml(msg.predicted_demand_kw, out);
    out << "\n";
  }

  // member: horizon_min
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "horizon_min: ";
    rosidl_generator_traits::value_to_yaml(msg.horizon_min, out);
    out << "\n";
  }

  // member: trend
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trend: ";
    rosidl_generator_traits::value_to_yaml(msg.trend, out);
    out << "\n";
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EnergyDemand & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::msg::EnergyDemand>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).stamp,
    std::forward<T>(msg).current_demand_kw,
    std::forward<T>(msg).predicted_demand_kw,
    std::forward<T>(msg).horizon_min,
    std::forward<T>(msg).trend,
    std::forward<T>(msg).strategy);
}

}  // namespace msg

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::msg::EnergyDemand>()
{
  return "smart_city_interfaces::msg::EnergyDemand";
}

template<>
constexpr const char * name<smart_city_interfaces::msg::EnergyDemand>()
{
  return "smart_city_interfaces/msg/EnergyDemand";
}

template<>
struct has_fixed_size<smart_city_interfaces::msg::EnergyDemand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::msg::EnergyDemand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::msg::EnergyDemand>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::msg::EnergyDemand>
{
  static constexpr std::size_t member_count = 6;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "stamp",
    "current_demand_kw",
    "predicted_demand_kw",
    "horizon_min",
    "trend",
    "strategy",
  };
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__TRAITS_HPP_
