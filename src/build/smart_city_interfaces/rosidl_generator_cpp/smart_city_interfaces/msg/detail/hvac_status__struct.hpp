// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/HvacStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hvac_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__HvacStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__HvacStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HvacStatus_
{
  using Type = HvacStatus_<ContainerAllocator>;

  explicit HvacStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->building_id = "";
      this->mode = "";
      this->strategy = "";
      this->setpoint_c = 0.0;
      this->duct_temperature_c = 0.0;
      this->power_kw = 0.0;
    }
  }

  explicit HvacStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    building_id(_alloc),
    mode(_alloc),
    strategy(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->building_id = "";
      this->mode = "";
      this->strategy = "";
      this->setpoint_c = 0.0;
      this->duct_temperature_c = 0.0;
      this->power_kw = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _building_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _building_id_type building_id;
  using _mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _mode_type mode;
  using _strategy_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _strategy_type strategy;
  using _setpoint_c_type =
    double;
  _setpoint_c_type setpoint_c;
  using _duct_temperature_c_type =
    double;
  _duct_temperature_c_type duct_temperature_c;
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
  Type & set__building_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->building_id = _arg;
    return *this;
  }
  Type & set__mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__strategy(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->strategy = _arg;
    return *this;
  }
  Type & set__setpoint_c(
    const double & _arg)
  {
    this->setpoint_c = _arg;
    return *this;
  }
  Type & set__duct_temperature_c(
    const double & _arg)
  {
    this->duct_temperature_c = _arg;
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
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_HEATING;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_COOLING;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_ECONOMY;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> MODE_SHUTDOWN;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__HvacStatus
    std::shared_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__HvacStatus
    std::shared_ptr<smart_city_interfaces::msg::HvacStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HvacStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->building_id != other.building_id) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->strategy != other.strategy) {
      return false;
    }
    if (this->setpoint_c != other.setpoint_c) {
      return false;
    }
    if (this->duct_temperature_c != other.duct_temperature_c) {
      return false;
    }
    if (this->power_kw != other.power_kw) {
      return false;
    }
    return true;
  }
  bool operator!=(const HvacStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HvacStatus_

// alias to use template instance with default allocator
using HvacStatus =
  smart_city_interfaces::msg::HvacStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HvacStatus_<ContainerAllocator>::MODE_OFF = "OFF";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HvacStatus_<ContainerAllocator>::MODE_HEATING = "HEATING";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HvacStatus_<ContainerAllocator>::MODE_COOLING = "COOLING";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HvacStatus_<ContainerAllocator>::MODE_ECONOMY = "ECONOMY";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
HvacStatus_<ContainerAllocator>::MODE_SHUTDOWN = "SHUTDOWN";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_HPP_
