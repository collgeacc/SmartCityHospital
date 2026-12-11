// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/parking_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__ParkingStatus __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__ParkingStatus __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ParkingStatus_
{
  using Type = ParkingStatus_<ContainerAllocator>;

  explicit ParkingStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->total_spaces = 0ul;
      this->available_spaces = 0ul;
      this->occupancy_pct = 0.0;
      this->availability = "";
    }
  }

  explicit ParkingStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    availability(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->total_spaces = 0ul;
      this->available_spaces = 0ul;
      this->occupancy_pct = 0.0;
      this->availability = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _total_spaces_type =
    uint32_t;
  _total_spaces_type total_spaces;
  using _available_spaces_type =
    uint32_t;
  _available_spaces_type available_spaces;
  using _occupancy_pct_type =
    double;
  _occupancy_pct_type occupancy_pct;
  using _availability_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _availability_type availability;
  using _zone_names_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _zone_names_type zone_names;
  using _zone_available_type =
    std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>>;
  _zone_available_type zone_available;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__total_spaces(
    const uint32_t & _arg)
  {
    this->total_spaces = _arg;
    return *this;
  }
  Type & set__available_spaces(
    const uint32_t & _arg)
  {
    this->available_spaces = _arg;
    return *this;
  }
  Type & set__occupancy_pct(
    const double & _arg)
  {
    this->occupancy_pct = _arg;
    return *this;
  }
  Type & set__availability(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->availability = _arg;
    return *this;
  }
  Type & set__zone_names(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->zone_names = _arg;
    return *this;
  }
  Type & set__zone_available(
    const std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>> & _arg)
  {
    this->zone_available = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> AVAILABILITY_HIGH;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> AVAILABILITY_MEDIUM;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> AVAILABILITY_LOW;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> AVAILABILITY_FULL;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__ParkingStatus
    std::shared_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__ParkingStatus
    std::shared_ptr<smart_city_interfaces::msg::ParkingStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ParkingStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->total_spaces != other.total_spaces) {
      return false;
    }
    if (this->available_spaces != other.available_spaces) {
      return false;
    }
    if (this->occupancy_pct != other.occupancy_pct) {
      return false;
    }
    if (this->availability != other.availability) {
      return false;
    }
    if (this->zone_names != other.zone_names) {
      return false;
    }
    if (this->zone_available != other.zone_available) {
      return false;
    }
    return true;
  }
  bool operator!=(const ParkingStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ParkingStatus_

// alias to use template instance with default allocator
using ParkingStatus =
  smart_city_interfaces::msg::ParkingStatus_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
ParkingStatus_<ContainerAllocator>::AVAILABILITY_HIGH = "HIGH";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
ParkingStatus_<ContainerAllocator>::AVAILABILITY_MEDIUM = "MEDIUM";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
ParkingStatus_<ContainerAllocator>::AVAILABILITY_LOW = "LOW";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
ParkingStatus_<ContainerAllocator>::AVAILABILITY_FULL = "FULL";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_HPP_
