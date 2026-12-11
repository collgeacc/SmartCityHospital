// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/Weather.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/weather.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__Weather __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__Weather __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Weather_
{
  using Type = Weather_<ContainerAllocator>;

  explicit Weather_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temperature = 0.0;
      this->humidity = 0.0;
      this->wind_speed = 0.0;
      this->pressure = 0.0;
      this->rainfall = 0.0;
      this->condition = "";
      this->alert = "";
    }
  }

  explicit Weather_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    condition(_alloc),
    alert(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temperature = 0.0;
      this->humidity = 0.0;
      this->wind_speed = 0.0;
      this->pressure = 0.0;
      this->rainfall = 0.0;
      this->condition = "";
      this->alert = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _temperature_type =
    double;
  _temperature_type temperature;
  using _humidity_type =
    double;
  _humidity_type humidity;
  using _wind_speed_type =
    double;
  _wind_speed_type wind_speed;
  using _pressure_type =
    double;
  _pressure_type pressure;
  using _rainfall_type =
    double;
  _rainfall_type rainfall;
  using _condition_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _condition_type condition;
  using _alert_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _alert_type alert;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__temperature(
    const double & _arg)
  {
    this->temperature = _arg;
    return *this;
  }
  Type & set__humidity(
    const double & _arg)
  {
    this->humidity = _arg;
    return *this;
  }
  Type & set__wind_speed(
    const double & _arg)
  {
    this->wind_speed = _arg;
    return *this;
  }
  Type & set__pressure(
    const double & _arg)
  {
    this->pressure = _arg;
    return *this;
  }
  Type & set__rainfall(
    const double & _arg)
  {
    this->rainfall = _arg;
    return *this;
  }
  Type & set__condition(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->condition = _arg;
    return *this;
  }
  Type & set__alert(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->alert = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CONDITION_CLEAR;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CONDITION_RAIN;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CONDITION_HEAVY_RAIN;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CONDITION_STORM;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CONDITION_HEATWAVE;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::Weather_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::Weather_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::Weather_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::Weather_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__Weather
    std::shared_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__Weather
    std::shared_ptr<smart_city_interfaces::msg::Weather_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Weather_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    if (this->humidity != other.humidity) {
      return false;
    }
    if (this->wind_speed != other.wind_speed) {
      return false;
    }
    if (this->pressure != other.pressure) {
      return false;
    }
    if (this->rainfall != other.rainfall) {
      return false;
    }
    if (this->condition != other.condition) {
      return false;
    }
    if (this->alert != other.alert) {
      return false;
    }
    return true;
  }
  bool operator!=(const Weather_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Weather_

// alias to use template instance with default allocator
using Weather =
  smart_city_interfaces::msg::Weather_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Weather_<ContainerAllocator>::CONDITION_CLEAR = "CLEAR";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Weather_<ContainerAllocator>::CONDITION_RAIN = "RAIN";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Weather_<ContainerAllocator>::CONDITION_HEAVY_RAIN = "HEAVY_RAIN";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Weather_<ContainerAllocator>::CONDITION_STORM = "STORM";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Weather_<ContainerAllocator>::CONDITION_HEATWAVE = "HEATWAVE";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_HPP_
