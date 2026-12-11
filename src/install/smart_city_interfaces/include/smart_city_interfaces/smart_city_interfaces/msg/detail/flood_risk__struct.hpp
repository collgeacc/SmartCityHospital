// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/FloodRisk.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/flood_risk.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__FloodRisk __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__FloodRisk __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FloodRisk_
{
  using Type = FloodRisk_<ContainerAllocator>;

  explicit FloodRisk_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->risk_level = "";
      this->risk_score = 0.0;
      this->state = "";
      this->affected_zone = "";
    }
  }

  explicit FloodRisk_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    risk_level(_alloc),
    state(_alloc),
    affected_zone(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->risk_level = "";
      this->risk_score = 0.0;
      this->state = "";
      this->affected_zone = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _risk_level_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _risk_level_type risk_level;
  using _risk_score_type =
    double;
  _risk_score_type risk_score;
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;
  using _affected_zone_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _affected_zone_type affected_zone;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__risk_level(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->risk_level = _arg;
    return *this;
  }
  Type & set__risk_score(
    const double & _arg)
  {
    this->risk_score = _arg;
    return *this;
  }
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__affected_zone(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->affected_zone = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> RISK_LOW;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> RISK_MODERATE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> RISK_HIGH;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> RISK_SEVERE;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__FloodRisk
    std::shared_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__FloodRisk
    std::shared_ptr<smart_city_interfaces::msg::FloodRisk_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FloodRisk_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->risk_level != other.risk_level) {
      return false;
    }
    if (this->risk_score != other.risk_score) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->affected_zone != other.affected_zone) {
      return false;
    }
    return true;
  }
  bool operator!=(const FloodRisk_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FloodRisk_

// alias to use template instance with default allocator
using FloodRisk =
  smart_city_interfaces::msg::FloodRisk_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FloodRisk_<ContainerAllocator>::RISK_LOW = "LOW";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FloodRisk_<ContainerAllocator>::RISK_MODERATE = "MODERATE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FloodRisk_<ContainerAllocator>::RISK_HIGH = "HIGH";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FloodRisk_<ContainerAllocator>::RISK_SEVERE = "SEVERE";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_HPP_
