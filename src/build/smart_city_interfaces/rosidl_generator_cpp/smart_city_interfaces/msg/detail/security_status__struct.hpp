// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/SecurityStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/security_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__SecurityStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__SecurityStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SecurityStatus_
{
  using Type = SecurityStatus_<ContainerAllocator>;

  explicit SecurityStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->intrusion_detected = false;
      this->location = "";
      this->severity = 0;
      this->lockdown_recommended = false;
    }
  }

  explicit SecurityStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    location(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->intrusion_detected = false;
      this->location = "";
      this->severity = 0;
      this->lockdown_recommended = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _intrusion_detected_type =
    bool;
  _intrusion_detected_type intrusion_detected;
  using _location_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _location_type location;
  using _severity_type =
    uint8_t;
  _severity_type severity;
  using _triggered_sensors_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _triggered_sensors_type triggered_sensors;
  using _lockdown_recommended_type =
    bool;
  _lockdown_recommended_type lockdown_recommended;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__intrusion_detected(
    const bool & _arg)
  {
    this->intrusion_detected = _arg;
    return *this;
  }
  Type & set__location(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->location = _arg;
    return *this;
  }
  Type & set__severity(
    const uint8_t & _arg)
  {
    this->severity = _arg;
    return *this;
  }
  Type & set__triggered_sensors(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->triggered_sensors = _arg;
    return *this;
  }
  Type & set__lockdown_recommended(
    const bool & _arg)
  {
    this->lockdown_recommended = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__SecurityStatus
    std::shared_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__SecurityStatus
    std::shared_ptr<smart_city_interfaces::msg::SecurityStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SecurityStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->intrusion_detected != other.intrusion_detected) {
      return false;
    }
    if (this->location != other.location) {
      return false;
    }
    if (this->severity != other.severity) {
      return false;
    }
    if (this->triggered_sensors != other.triggered_sensors) {
      return false;
    }
    if (this->lockdown_recommended != other.lockdown_recommended) {
      return false;
    }
    return true;
  }
  bool operator!=(const SecurityStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SecurityStatus_

// alias to use template instance with default allocator
using SecurityStatus =
  smart_city_interfaces::msg::SecurityStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_HPP_
