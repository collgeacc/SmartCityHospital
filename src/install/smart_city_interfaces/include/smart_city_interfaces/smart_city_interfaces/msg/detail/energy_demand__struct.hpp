// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/energy_demand.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_buffer/buffer.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__msg__EnergyDemand __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__EnergyDemand __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EnergyDemand_
{
  using Type = EnergyDemand_<ContainerAllocator>;

  explicit EnergyDemand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_demand_kw = 0.0;
      this->predicted_demand_kw = 0.0;
      this->horizon_min = 0ul;
      this->trend = "";
      this->strategy = "";
    }
  }

  explicit EnergyDemand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    trend(_alloc),
    strategy(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_demand_kw = 0.0;
      this->predicted_demand_kw = 0.0;
      this->horizon_min = 0ul;
      this->trend = "";
      this->strategy = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _current_demand_kw_type =
    double;
  _current_demand_kw_type current_demand_kw;
  using _predicted_demand_kw_type =
    double;
  _predicted_demand_kw_type predicted_demand_kw;
  using _horizon_min_type =
    uint32_t;
  _horizon_min_type horizon_min;
  using _trend_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _trend_type trend;
  using _strategy_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _strategy_type strategy;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__current_demand_kw(
    const double & _arg)
  {
    this->current_demand_kw = _arg;
    return *this;
  }
  Type & set__predicted_demand_kw(
    const double & _arg)
  {
    this->predicted_demand_kw = _arg;
    return *this;
  }
  Type & set__horizon_min(
    const uint32_t & _arg)
  {
    this->horizon_min = _arg;
    return *this;
  }
  Type & set__trend(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->trend = _arg;
    return *this;
  }
  Type & set__strategy(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->strategy = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TREND_FALLING;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TREND_STABLE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TREND_RISING;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TREND_PEAK;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__EnergyDemand
    std::shared_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__EnergyDemand
    std::shared_ptr<smart_city_interfaces::msg::EnergyDemand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EnergyDemand_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->current_demand_kw != other.current_demand_kw) {
      return false;
    }
    if (this->predicted_demand_kw != other.predicted_demand_kw) {
      return false;
    }
    if (this->horizon_min != other.horizon_min) {
      return false;
    }
    if (this->trend != other.trend) {
      return false;
    }
    if (this->strategy != other.strategy) {
      return false;
    }
    return true;
  }
  bool operator!=(const EnergyDemand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EnergyDemand_

// alias to use template instance with default allocator
using EnergyDemand =
  smart_city_interfaces::msg::EnergyDemand_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EnergyDemand_<ContainerAllocator>::TREND_FALLING = "FALLING";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EnergyDemand_<ContainerAllocator>::TREND_STABLE = "STABLE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EnergyDemand_<ContainerAllocator>::TREND_RISING = "RISING";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EnergyDemand_<ContainerAllocator>::TREND_PEAK = "PEAK";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_HPP_
