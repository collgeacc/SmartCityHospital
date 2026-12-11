// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/water_usage.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__WaterUsage __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__WaterUsage __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WaterUsage_
{
  using Type = WaterUsage_<ContainerAllocator>;

  explicit WaterUsage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->demand_lps = 0.0;
      this->pressure_bar = 0.0;
      this->reservoir_level_pct = 0.0;
      this->drainage_load_pct = 0.0;
      this->mode = "";
    }
  }

  explicit WaterUsage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    mode(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->demand_lps = 0.0;
      this->pressure_bar = 0.0;
      this->reservoir_level_pct = 0.0;
      this->drainage_load_pct = 0.0;
      this->mode = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _demand_lps_type =
    double;
  _demand_lps_type demand_lps;
  using _pressure_bar_type =
    double;
  _pressure_bar_type pressure_bar;
  using _reservoir_level_pct_type =
    double;
  _reservoir_level_pct_type reservoir_level_pct;
  using _drainage_load_pct_type =
    double;
  _drainage_load_pct_type drainage_load_pct;
  using _mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mode_type mode;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__demand_lps(
    const double & _arg)
  {
    this->demand_lps = _arg;
    return *this;
  }
  Type & set__pressure_bar(
    const double & _arg)
  {
    this->pressure_bar = _arg;
    return *this;
  }
  Type & set__reservoir_level_pct(
    const double & _arg)
  {
    this->reservoir_level_pct = _arg;
    return *this;
  }
  Type & set__drainage_load_pct(
    const double & _arg)
  {
    this->drainage_load_pct = _arg;
    return *this;
  }
  Type & set__mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mode = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__WaterUsage
    std::shared_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__WaterUsage
    std::shared_ptr<smart_city_interfaces::msg::WaterUsage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WaterUsage_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->demand_lps != other.demand_lps) {
      return false;
    }
    if (this->pressure_bar != other.pressure_bar) {
      return false;
    }
    if (this->reservoir_level_pct != other.reservoir_level_pct) {
      return false;
    }
    if (this->drainage_load_pct != other.drainage_load_pct) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const WaterUsage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WaterUsage_

// alias to use template instance with default allocator
using WaterUsage =
  smart_city_interfaces::msg::WaterUsage_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_HPP_
