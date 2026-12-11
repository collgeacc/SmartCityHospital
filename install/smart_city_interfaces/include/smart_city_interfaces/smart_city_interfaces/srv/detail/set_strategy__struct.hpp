// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:srv/SetStrategy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/set_strategy.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_buffer/buffer.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Request __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Request __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetStrategy_Request_
{
  using Type = SetStrategy_Request_<ContainerAllocator>;

  explicit SetStrategy_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy_name = "";
    }
  }

  explicit SetStrategy_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : strategy_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy_name = "";
    }
  }

  // field types and members
  using _strategy_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _strategy_name_type strategy_name;

  // setters for named parameter idiom
  Type & set__strategy_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->strategy_name = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Request
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Request
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetStrategy_Request_ & other) const
  {
    if (this->strategy_name != other.strategy_name) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetStrategy_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetStrategy_Request_

// alias to use template instance with default allocator
using SetStrategy_Request =
  smart_city_interfaces::srv::SetStrategy_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces


#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Response __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Response __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetStrategy_Response_
{
  using Type = SetStrategy_Response_<ContainerAllocator>;

  explicit SetStrategy_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->active_strategy = "";
    }
  }

  explicit SetStrategy_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : active_strategy(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->active_strategy = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _active_strategy_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _active_strategy_type active_strategy;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__active_strategy(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->active_strategy = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Response
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Response
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetStrategy_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->active_strategy != other.active_strategy) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetStrategy_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetStrategy_Response_

// alias to use template instance with default allocator
using SetStrategy_Response =
  smart_city_interfaces::srv::SetStrategy_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Event __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__SetStrategy_Event __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetStrategy_Event_
{
  using Type = SetStrategy_Event_<ContainerAllocator>;

  explicit SetStrategy_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit SetStrategy_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::SetStrategy_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::SetStrategy_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Event
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__SetStrategy_Event
    std::shared_ptr<smart_city_interfaces::srv::SetStrategy_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetStrategy_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetStrategy_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetStrategy_Event_

// alias to use template instance with default allocator
using SetStrategy_Event =
  smart_city_interfaces::srv::SetStrategy_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces

namespace smart_city_interfaces
{

namespace srv
{

struct SetStrategy
{
  using Request = smart_city_interfaces::srv::SetStrategy_Request;
  using Response = smart_city_interfaces::srv::SetStrategy_Response;
  using Event = smart_city_interfaces::srv::SetStrategy_Event;
};

}  // namespace srv

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_HPP_
