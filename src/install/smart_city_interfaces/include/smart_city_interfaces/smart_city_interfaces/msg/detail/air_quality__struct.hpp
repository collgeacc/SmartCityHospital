// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/AirQuality.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/air_quality.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__AirQuality __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__AirQuality __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AirQuality_
{
  using Type = AirQuality_<ContainerAllocator>;

  explicit AirQuality_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->co2_ppm = 0.0;
      this->pm25 = 0.0;
      this->ozone = 0.0;
      this->aqi = 0;
      this->category = "";
    }
  }

  explicit AirQuality_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    category(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->co2_ppm = 0.0;
      this->pm25 = 0.0;
      this->ozone = 0.0;
      this->aqi = 0;
      this->category = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _co2_ppm_type =
    double;
  _co2_ppm_type co2_ppm;
  using _pm25_type =
    double;
  _pm25_type pm25;
  using _ozone_type =
    double;
  _ozone_type ozone;
  using _aqi_type =
    uint16_t;
  _aqi_type aqi;
  using _category_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _category_type category;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__co2_ppm(
    const double & _arg)
  {
    this->co2_ppm = _arg;
    return *this;
  }
  Type & set__pm25(
    const double & _arg)
  {
    this->pm25 = _arg;
    return *this;
  }
  Type & set__ozone(
    const double & _arg)
  {
    this->ozone = _arg;
    return *this;
  }
  Type & set__aqi(
    const uint16_t & _arg)
  {
    this->aqi = _arg;
    return *this;
  }
  Type & set__category(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->category = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CATEGORY_GOOD;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CATEGORY_MODERATE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CATEGORY_POOR;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CATEGORY_VERY_POOR;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CATEGORY_HAZARDOUS;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::AirQuality_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::AirQuality_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::AirQuality_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::AirQuality_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__AirQuality
    std::shared_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__AirQuality
    std::shared_ptr<smart_city_interfaces::msg::AirQuality_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AirQuality_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->co2_ppm != other.co2_ppm) {
      return false;
    }
    if (this->pm25 != other.pm25) {
      return false;
    }
    if (this->ozone != other.ozone) {
      return false;
    }
    if (this->aqi != other.aqi) {
      return false;
    }
    if (this->category != other.category) {
      return false;
    }
    return true;
  }
  bool operator!=(const AirQuality_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AirQuality_

// alias to use template instance with default allocator
using AirQuality =
  smart_city_interfaces::msg::AirQuality_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
AirQuality_<ContainerAllocator>::CATEGORY_GOOD = "GOOD";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
AirQuality_<ContainerAllocator>::CATEGORY_MODERATE = "MODERATE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
AirQuality_<ContainerAllocator>::CATEGORY_POOR = "POOR";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
AirQuality_<ContainerAllocator>::CATEGORY_VERY_POOR = "VERY_POOR";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
AirQuality_<ContainerAllocator>::CATEGORY_HAZARDOUS = "HAZARDOUS";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_HPP_
