// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/GridStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/grid_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__GridStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__GridStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GridStatus_
{
  using Type = GridStatus_<ContainerAllocator>;

  explicit GridStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->capacity = 0.0;
      this->utilization = 0.0;
      this->overload = false;
      this->mode = "";
      this->shed_level = 0;
    }
  }

  explicit GridStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    mode(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->capacity = 0.0;
      this->utilization = 0.0;
      this->overload = false;
      this->mode = "";
      this->shed_level = 0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _capacity_type =
    double;
  _capacity_type capacity;
  using _utilization_type =
    double;
  _utilization_type utilization;
  using _overload_type =
    bool;
  _overload_type overload;
  using _mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mode_type mode;
  using _shed_level_type =
    uint8_t;
  _shed_level_type shed_level;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__capacity(
    const double & _arg)
  {
    this->capacity = _arg;
    return *this;
  }
  Type & set__utilization(
    const double & _arg)
  {
    this->utilization = _arg;
    return *this;
  }
  Type & set__overload(
    const bool & _arg)
  {
    this->overload = _arg;
    return *this;
  }
  Type & set__mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__shed_level(
    const uint8_t & _arg)
  {
    this->shed_level = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_NORMAL;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_STRESSED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_LOAD_SHEDDING;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::GridStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::GridStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::GridStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::GridStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__GridStatus
    std::shared_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__GridStatus
    std::shared_ptr<smart_city_interfaces::msg::GridStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GridStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->capacity != other.capacity) {
      return false;
    }
    if (this->utilization != other.utilization) {
      return false;
    }
    if (this->overload != other.overload) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->shed_level != other.shed_level) {
      return false;
    }
    return true;
  }
  bool operator!=(const GridStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GridStatus_

// alias to use template instance with default allocator
using GridStatus =
  smart_city_interfaces::msg::GridStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
GridStatus_<ContainerAllocator>::MODE_NORMAL = "NORMAL";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
GridStatus_<ContainerAllocator>::MODE_STRESSED = "STRESSED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
GridStatus_<ContainerAllocator>::MODE_LOAD_SHEDDING = "LOAD_SHEDDING";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_HPP_
