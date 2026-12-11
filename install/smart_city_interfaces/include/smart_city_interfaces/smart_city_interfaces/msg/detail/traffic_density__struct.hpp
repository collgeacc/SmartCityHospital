// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/TrafficDensity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_density.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__TrafficDensity __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__TrafficDensity __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TrafficDensity_
{
  using Type = TrafficDensity_<ContainerAllocator>;

  explicit TrafficDensity_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone = "";
      this->vehicle_count = 0ul;
      this->congestion_index = 0.0;
      this->congestion_level = "";
      this->average_speed = 0.0;
    }
  }

  explicit TrafficDensity_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    zone(_alloc),
    congestion_level(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone = "";
      this->vehicle_count = 0ul;
      this->congestion_index = 0.0;
      this->congestion_level = "";
      this->average_speed = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _zone_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _zone_type zone;
  using _vehicle_count_type =
    uint32_t;
  _vehicle_count_type vehicle_count;
  using _congestion_index_type =
    double;
  _congestion_index_type congestion_index;
  using _congestion_level_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _congestion_level_type congestion_level;
  using _average_speed_type =
    double;
  _average_speed_type average_speed;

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
  Type & set__vehicle_count(
    const uint32_t & _arg)
  {
    this->vehicle_count = _arg;
    return *this;
  }
  Type & set__congestion_index(
    const double & _arg)
  {
    this->congestion_index = _arg;
    return *this;
  }
  Type & set__congestion_level(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->congestion_level = _arg;
    return *this;
  }
  Type & set__average_speed(
    const double & _arg)
  {
    this->average_speed = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> LEVEL_LOW;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> LEVEL_MODERATE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> LEVEL_HIGH;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> LEVEL_SEVERE;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__TrafficDensity
    std::shared_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__TrafficDensity
    std::shared_ptr<smart_city_interfaces::msg::TrafficDensity_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TrafficDensity_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->zone != other.zone) {
      return false;
    }
    if (this->vehicle_count != other.vehicle_count) {
      return false;
    }
    if (this->congestion_index != other.congestion_index) {
      return false;
    }
    if (this->congestion_level != other.congestion_level) {
      return false;
    }
    if (this->average_speed != other.average_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const TrafficDensity_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TrafficDensity_

// alias to use template instance with default allocator
using TrafficDensity =
  smart_city_interfaces::msg::TrafficDensity_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
TrafficDensity_<ContainerAllocator>::LEVEL_LOW = "LOW";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
TrafficDensity_<ContainerAllocator>::LEVEL_MODERATE = "MODERATE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
TrafficDensity_<ContainerAllocator>::LEVEL_HIGH = "HIGH";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
TrafficDensity_<ContainerAllocator>::LEVEL_SEVERE = "SEVERE";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_HPP_
