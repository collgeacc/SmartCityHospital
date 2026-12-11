// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_health.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__CityHealth __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__CityHealth __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CityHealth_
{
  using Type = CityHealth_<ContainerAllocator>;

  explicit CityHealth_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->environment_score = 0.0;
      this->transport_score = 0.0;
      this->safety_score = 0.0;
      this->energy_score = 0.0;
      this->overall_score = 0.0;
      this->nodes_alive = 0ul;
    }
  }

  explicit CityHealth_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->environment_score = 0.0;
      this->transport_score = 0.0;
      this->safety_score = 0.0;
      this->energy_score = 0.0;
      this->overall_score = 0.0;
      this->nodes_alive = 0ul;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _environment_score_type =
    double;
  _environment_score_type environment_score;
  using _transport_score_type =
    double;
  _transport_score_type transport_score;
  using _safety_score_type =
    double;
  _safety_score_type safety_score;
  using _energy_score_type =
    double;
  _energy_score_type energy_score;
  using _overall_score_type =
    double;
  _overall_score_type overall_score;
  using _nodes_alive_type =
    uint32_t;
  _nodes_alive_type nodes_alive;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__environment_score(
    const double & _arg)
  {
    this->environment_score = _arg;
    return *this;
  }
  Type & set__transport_score(
    const double & _arg)
  {
    this->transport_score = _arg;
    return *this;
  }
  Type & set__safety_score(
    const double & _arg)
  {
    this->safety_score = _arg;
    return *this;
  }
  Type & set__energy_score(
    const double & _arg)
  {
    this->energy_score = _arg;
    return *this;
  }
  Type & set__overall_score(
    const double & _arg)
  {
    this->overall_score = _arg;
    return *this;
  }
  Type & set__nodes_alive(
    const uint32_t & _arg)
  {
    this->nodes_alive = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::CityHealth_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::CityHealth_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::CityHealth_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::CityHealth_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__CityHealth
    std::shared_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__CityHealth
    std::shared_ptr<smart_city_interfaces::msg::CityHealth_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CityHealth_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->environment_score != other.environment_score) {
      return false;
    }
    if (this->transport_score != other.transport_score) {
      return false;
    }
    if (this->safety_score != other.safety_score) {
      return false;
    }
    if (this->energy_score != other.energy_score) {
      return false;
    }
    if (this->overall_score != other.overall_score) {
      return false;
    }
    if (this->nodes_alive != other.nodes_alive) {
      return false;
    }
    return true;
  }
  bool operator!=(const CityHealth_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CityHealth_

// alias to use template instance with default allocator
using CityHealth =
  smart_city_interfaces::msg::CityHealth_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_HPP_
