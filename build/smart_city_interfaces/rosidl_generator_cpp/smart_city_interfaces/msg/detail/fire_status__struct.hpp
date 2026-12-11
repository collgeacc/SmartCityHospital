// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/FireStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/fire_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__FireStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__FireStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FireStatus_
{
  using Type = FireStatus_<ContainerAllocator>;

  explicit FireStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alarm_active = false;
      this->zone = "";
      this->smoke_index = 0.0;
      this->state = "";
      this->occupants_at_risk = 0ul;
    }
  }

  explicit FireStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    zone(_alloc),
    state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alarm_active = false;
      this->zone = "";
      this->smoke_index = 0.0;
      this->state = "";
      this->occupants_at_risk = 0ul;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _alarm_active_type =
    bool;
  _alarm_active_type alarm_active;
  using _zone_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _zone_type zone;
  using _smoke_index_type =
    double;
  _smoke_index_type smoke_index;
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;
  using _occupants_at_risk_type =
    uint32_t;
  _occupants_at_risk_type occupants_at_risk;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__alarm_active(
    const bool & _arg)
  {
    this->alarm_active = _arg;
    return *this;
  }
  Type & set__zone(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->zone = _arg;
    return *this;
  }
  Type & set__smoke_index(
    const double & _arg)
  {
    this->smoke_index = _arg;
    return *this;
  }
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__occupants_at_risk(
    const uint32_t & _arg)
  {
    this->occupants_at_risk = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATE_NORMAL;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATE_SUSPECTED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATE_ALARM;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATE_SUPPRESSED;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::FireStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::FireStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::FireStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::FireStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__FireStatus
    std::shared_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__FireStatus
    std::shared_ptr<smart_city_interfaces::msg::FireStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FireStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->alarm_active != other.alarm_active) {
      return false;
    }
    if (this->zone != other.zone) {
      return false;
    }
    if (this->smoke_index != other.smoke_index) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->occupants_at_risk != other.occupants_at_risk) {
      return false;
    }
    return true;
  }
  bool operator!=(const FireStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FireStatus_

// alias to use template instance with default allocator
using FireStatus =
  smart_city_interfaces::msg::FireStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FireStatus_<ContainerAllocator>::STATE_NORMAL = "NORMAL";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FireStatus_<ContainerAllocator>::STATE_SUSPECTED = "SUSPECTED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FireStatus_<ContainerAllocator>::STATE_ALARM = "ALARM";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
FireStatus_<ContainerAllocator>::STATE_SUPPRESSED = "SUPPRESSED";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_HPP_
