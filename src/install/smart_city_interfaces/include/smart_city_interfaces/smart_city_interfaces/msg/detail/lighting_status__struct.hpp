// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/LightingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/lighting_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__LightingStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__LightingStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LightingStatus_
{
  using Type = LightingStatus_<ContainerAllocator>;

  explicit LightingStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone = "";
      this->mode = "";
      this->brightness_pct = 0.0;
      this->power_kw = 0.0;
    }
  }

  explicit LightingStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    zone(_alloc),
    mode(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone = "";
      this->mode = "";
      this->brightness_pct = 0.0;
      this->power_kw = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _zone_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _zone_type zone;
  using _mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mode_type mode;
  using _brightness_pct_type =
    double;
  _brightness_pct_type brightness_pct;
  using _power_kw_type =
    double;
  _power_kw_type power_kw;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__zone(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->zone = _arg;
    return *this;
  }
  Type & set__mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__brightness_pct(
    const double & _arg)
  {
    this->brightness_pct = _arg;
    return *this;
  }
  Type & set__power_kw(
    const double & _arg)
  {
    this->power_kw = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_OFF;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_NORMAL;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_ECONOMY;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_EMERGENCY;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__LightingStatus
    std::shared_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__LightingStatus
    std::shared_ptr<smart_city_interfaces::msg::LightingStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LightingStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->zone != other.zone) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->brightness_pct != other.brightness_pct) {
      return false;
    }
    if (this->power_kw != other.power_kw) {
      return false;
    }
    return true;
  }
  bool operator!=(const LightingStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LightingStatus_

// alias to use template instance with default allocator
using LightingStatus =
  smart_city_interfaces::msg::LightingStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
LightingStatus_<ContainerAllocator>::MODE_OFF = "OFF";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
LightingStatus_<ContainerAllocator>::MODE_NORMAL = "NORMAL";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
LightingStatus_<ContainerAllocator>::MODE_ECONOMY = "ECONOMY";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
LightingStatus_<ContainerAllocator>::MODE_EMERGENCY = "EMERGENCY";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_HPP_
