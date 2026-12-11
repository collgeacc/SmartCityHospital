// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/ChargingLoad.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/charging_load.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__ChargingLoad __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__ChargingLoad __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChargingLoad_
{
  using Type = ChargingLoad_<ContainerAllocator>;

  explicit ChargingLoad_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->active_sessions = 0ul;
      this->total_load_kw = 0.0;
      this->rate_limit_pct = 0.0;
      this->strategy = "";
    }
  }

  explicit ChargingLoad_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    strategy(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->active_sessions = 0ul;
      this->total_load_kw = 0.0;
      this->rate_limit_pct = 0.0;
      this->strategy = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _active_sessions_type =
    uint32_t;
  _active_sessions_type active_sessions;
  using _total_load_kw_type =
    double;
  _total_load_kw_type total_load_kw;
  using _rate_limit_pct_type =
    double;
  _rate_limit_pct_type rate_limit_pct;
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
  Type & set__active_sessions(
    const uint32_t & _arg)
  {
    this->active_sessions = _arg;
    return *this;
  }
  Type & set__total_load_kw(
    const double & _arg)
  {
    this->total_load_kw = _arg;
    return *this;
  }
  Type & set__rate_limit_pct(
    const double & _arg)
  {
    this->rate_limit_pct = _arg;
    return *this;
  }
  Type & set__strategy(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->strategy = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__ChargingLoad
    std::shared_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__ChargingLoad
    std::shared_ptr<smart_city_interfaces::msg::ChargingLoad_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChargingLoad_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->active_sessions != other.active_sessions) {
      return false;
    }
    if (this->total_load_kw != other.total_load_kw) {
      return false;
    }
    if (this->rate_limit_pct != other.rate_limit_pct) {
      return false;
    }
    if (this->strategy != other.strategy) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChargingLoad_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChargingLoad_

// alias to use template instance with default allocator
using ChargingLoad =
  smart_city_interfaces::msg::ChargingLoad_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_HPP_
