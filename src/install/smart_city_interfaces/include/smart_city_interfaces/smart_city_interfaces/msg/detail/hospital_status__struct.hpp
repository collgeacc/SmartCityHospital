// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hospital_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__HospitalStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__HospitalStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HospitalStatus_
{
  using Type = HospitalStatus_<ContainerAllocator>;

  explicit HospitalStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->beds_total = 0ul;
      this->beds_available = 0ul;
      this->icu_available = 0ul;
      this->ambulances_available = 0ul;
      this->capacity_state = "";
      this->diversion_active = false;
    }
  }

  explicit HospitalStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    capacity_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->beds_total = 0ul;
      this->beds_available = 0ul;
      this->icu_available = 0ul;
      this->ambulances_available = 0ul;
      this->capacity_state = "";
      this->diversion_active = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _beds_total_type =
    uint32_t;
  _beds_total_type beds_total;
  using _beds_available_type =
    uint32_t;
  _beds_available_type beds_available;
  using _icu_available_type =
    uint32_t;
  _icu_available_type icu_available;
  using _ambulances_available_type =
    uint32_t;
  _ambulances_available_type ambulances_available;
  using _capacity_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _capacity_state_type capacity_state;
  using _diversion_active_type =
    bool;
  _diversion_active_type diversion_active;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__beds_total(
    const uint32_t & _arg)
  {
    this->beds_total = _arg;
    return *this;
  }
  Type & set__beds_available(
    const uint32_t & _arg)
  {
    this->beds_available = _arg;
    return *this;
  }
  Type & set__icu_available(
    const uint32_t & _arg)
  {
    this->icu_available = _arg;
    return *this;
  }
  Type & set__ambulances_available(
    const uint32_t & _arg)
  {
    this->ambulances_available = _arg;
    return *this;
  }
  Type & set__capacity_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->capacity_state = _arg;
    return *this;
  }
  Type & set__diversion_active(
    const bool & _arg)
  {
    this->diversion_active = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CAPACITY_NORMAL;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CAPACITY_BUSY;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CAPACITY_CRITICAL;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__HospitalStatus
    std::shared_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__HospitalStatus
    std::shared_ptr<smart_city_interfaces::msg::HospitalStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HospitalStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->beds_total != other.beds_total) {
      return false;
    }
    if (this->beds_available != other.beds_available) {
      return false;
    }
    if (this->icu_available != other.icu_available) {
      return false;
    }
    if (this->ambulances_available != other.ambulances_available) {
      return false;
    }
    if (this->capacity_state != other.capacity_state) {
      return false;
    }
    if (this->diversion_active != other.diversion_active) {
      return false;
    }
    return true;
  }
  bool operator!=(const HospitalStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HospitalStatus_

// alias to use template instance with default allocator
using HospitalStatus =
  smart_city_interfaces::msg::HospitalStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HospitalStatus_<ContainerAllocator>::CAPACITY_NORMAL = "NORMAL";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HospitalStatus_<ContainerAllocator>::CAPACITY_BUSY = "BUSY";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HospitalStatus_<ContainerAllocator>::CAPACITY_CRITICAL = "CRITICAL";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_HPP_
