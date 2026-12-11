// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/event_info.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__msg__EventInfo __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__msg__EventInfo __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EventInfo_
{
  using Type = EventInfo_<ContainerAllocator>;

  explicit EventInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->event_type = "OTHER";
      this->status = "ACTIVE";
      this->outdoor = false;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->event_name = "";
      this->venue = "";
      this->attendance = 0ul;
      this->event_type = "";
      this->status = "";
      this->outdoor = false;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->event_name = "";
      this->venue = "";
      this->attendance = 0ul;
    }
  }

  explicit EventInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    event_name(_alloc),
    venue(_alloc),
    event_type(_alloc),
    status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->event_type = "OTHER";
      this->status = "ACTIVE";
      this->outdoor = false;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->event_name = "";
      this->venue = "";
      this->attendance = 0ul;
      this->event_type = "";
      this->status = "";
      this->outdoor = false;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->event_name = "";
      this->venue = "";
      this->attendance = 0ul;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _event_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _event_name_type event_name;
  using _venue_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _venue_type venue;
  using _attendance_type =
    uint32_t;
  _attendance_type attendance;
  using _event_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _event_type_type event_type;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;
  using _outdoor_type =
    bool;
  _outdoor_type outdoor;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__event_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->event_name = _arg;
    return *this;
  }
  Type & set__venue(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->venue = _arg;
    return *this;
  }
  Type & set__attendance(
    const uint32_t & _arg)
  {
    this->attendance = _arg;
    return *this;
  }
  Type & set__event_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->event_type = _arg;
    return *this;
  }
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__outdoor(
    const bool & _arg)
  {
    this->outdoor = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_CONCERT;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_SPORTS;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_CONFERENCE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> TYPE_OTHER;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_SCHEDULED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_ACTIVE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_POSTPONED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_SUSPENDED;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> STATUS_CANCELLED;

  // pointer types
  using RawPtr =
    smart_city_interfaces::msg::EventInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::msg::EventInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EventInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::msg::EventInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__msg__EventInfo
    std::shared_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__msg__EventInfo
    std::shared_ptr<smart_city_interfaces::msg::EventInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EventInfo_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->event_name != other.event_name) {
      return false;
    }
    if (this->venue != other.venue) {
      return false;
    }
    if (this->attendance != other.attendance) {
      return false;
    }
    if (this->event_type != other.event_type) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->outdoor != other.outdoor) {
      return false;
    }
    return true;
  }
  bool operator!=(const EventInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EventInfo_

// alias to use template instance with default allocator
using EventInfo =
  smart_city_interfaces::msg::EventInfo_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::TYPE_CONCERT = "CONCERT";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::TYPE_SPORTS = "SPORTS";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::TYPE_CONFERENCE = "CONFERENCE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::TYPE_OTHER = "OTHER";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::STATUS_SCHEDULED = "SCHEDULED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::STATUS_ACTIVE = "ACTIVE";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::STATUS_POSTPONED = "POSTPONED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::STATUS_SUSPENDED = "SUSPENDED";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
EventInfo_<ContainerAllocator>::STATUS_CANCELLED = "CANCELLED";

}  // namespace msg

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_HPP_
