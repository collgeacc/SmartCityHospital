// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/TransportSchedule.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/transport_schedule.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__TransportSchedule __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__TransportSchedule __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TransportSchedule_
{
  using Type = TransportSchedule_<ContainerAllocator>;

  explicit TransportSchedule_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy = "";
      this->average_delay_min = 0.0;
      this->services_per_hour = 0.0;
      this->extra_services = 0ul;
      this->service_status = "";
    }
  }

  explicit TransportSchedule_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    strategy(_alloc),
    service_status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy = "";
      this->average_delay_min = 0.0;
      this->services_per_hour = 0.0;
      this->extra_services = 0ul;
      this->service_status = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _strategy_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _strategy_type strategy;
  using _average_delay_min_type =
    double;
  _average_delay_min_type average_delay_min;
  using _services_per_hour_type =
    double;
  _services_per_hour_type services_per_hour;
  using _extra_services_type =
    uint32_t;
  _extra_services_type extra_services;
  using _service_status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _service_status_type service_status;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__strategy(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->strategy = _arg;
    return *this;
  }
  Type & set__average_delay_min(
    const double & _arg)
  {
    this->average_delay_min = _arg;
    return *this;
  }
  Type & set__services_per_hour(
    const double & _arg)
  {
    this->services_per_hour = _arg;
    return *this;
  }
  Type & set__extra_services(
    const uint32_t & _arg)
  {
    this->extra_services = _arg;
    return *this;
  }
  Type & set__service_status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->service_status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__TransportSchedule
    std::shared_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__TransportSchedule
    std::shared_ptr<smart_city_interfaces::msg::TransportSchedule_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TransportSchedule_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->strategy != other.strategy) {
      return false;
    }
    if (this->average_delay_min != other.average_delay_min) {
      return false;
    }
    if (this->services_per_hour != other.services_per_hour) {
      return false;
    }
    if (this->extra_services != other.extra_services) {
      return false;
    }
    if (this->service_status != other.service_status) {
      return false;
    }
    return true;
  }
  bool operator!=(const TransportSchedule_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TransportSchedule_

// alias to use template instance with default allocator
using TransportSchedule =
  smart_city_interfaces::msg::TransportSchedule_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_HPP_
