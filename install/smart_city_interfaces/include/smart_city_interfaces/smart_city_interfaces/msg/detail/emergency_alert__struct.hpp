// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/emergency_alert.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__EmergencyAlert __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__EmergencyAlert __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EmergencyAlert_
{
  using Type = EmergencyAlert_<ContainerAllocator>;

  explicit EmergencyAlert_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alert_id = "";
      this->incident_type = "";
      this->location = "";
      this->priority = 0;
      this->status = "";
    }
  }

  explicit EmergencyAlert_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    alert_id(_alloc),
    incident_type(_alloc),
    location(_alloc),
    status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alert_id = "";
      this->incident_type = "";
      this->location = "";
      this->priority = 0;
      this->status = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _alert_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _alert_id_type alert_id;
  using _incident_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _incident_type_type incident_type;
  using _location_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _location_type location;
  using _priority_type =
    uint8_t;
  _priority_type priority;
  using _units_dispatched_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _units_dispatched_type units_dispatched;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__alert_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->alert_id = _arg;
    return *this;
  }
  Type & set__incident_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->incident_type = _arg;
    return *this;
  }
  Type & set__location(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->location = _arg;
    return *this;
  }
  Type & set__priority(
    const uint8_t & _arg)
  {
    this->priority = _arg;
    return *this;
  }
  Type & set__units_dispatched(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->units_dispatched = _arg;
    return *this;
  }
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_FIRE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_MEDICAL;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_POLICE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_NEW;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_DISPATCHED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_RESPONDING;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_RESOLVED;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__EmergencyAlert
    std::shared_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__EmergencyAlert
    std::shared_ptr<smart_city_interfaces::msg::EmergencyAlert_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EmergencyAlert_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->alert_id != other.alert_id) {
      return false;
    }
    if (this->incident_type != other.incident_type) {
      return false;
    }
    if (this->location != other.location) {
      return false;
    }
    if (this->priority != other.priority) {
      return false;
    }
    if (this->units_dispatched != other.units_dispatched) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const EmergencyAlert_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EmergencyAlert_

// alias to use template instance with default allocator
using EmergencyAlert =
  smart_city_interfaces::msg::EmergencyAlert_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::TYPE_FIRE = "FIRE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::TYPE_MEDICAL = "MEDICAL";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::TYPE_POLICE = "POLICE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::STATUS_NEW = "NEW";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::STATUS_DISPATCHED = "DISPATCHED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::STATUS_RESPONDING = "RESPONDING";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EmergencyAlert_<ContainerAllocator>::STATUS_RESOLVED = "RESOLVED";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_HPP_
