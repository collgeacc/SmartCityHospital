// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/register_node.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__STRUCT_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__STRUCT_HPP_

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
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Request __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Request __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct RegisterNode_Request_
{
  using Type = RegisterNode_Request_<ContainerAllocator>;

  explicit RegisterNode_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_name = "";
      this->student_id = 0;
    }
  }

  explicit RegisterNode_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : node_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_name = "";
      this->student_id = 0;
    }
  }

  // field types and members
  using _node_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _node_name_type node_name;
  using _student_id_type =
    uint8_t;
  _student_id_type student_id;
  using _published_topics_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _published_topics_type published_topics;
  using _subscribed_topics_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _subscribed_topics_type subscribed_topics;

  // setters for named parameter idiom
  Type & set__node_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->node_name = _arg;
    return *this;
  }
  Type & set__student_id(
    const uint8_t & _arg)
  {
    this->student_id = _arg;
    return *this;
  }
  Type & set__published_topics(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->published_topics = _arg;
    return *this;
  }
  Type & set__subscribed_topics(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->subscribed_topics = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Request
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Request
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RegisterNode_Request_ & other) const
  {
    if (this->node_name != other.node_name) {
      return false;
    }
    if (this->student_id != other.student_id) {
      return false;
    }
    if (this->published_topics != other.published_topics) {
      return false;
    }
    if (this->subscribed_topics != other.subscribed_topics) {
      return false;
    }
    return true;
  }
  bool operator!=(const RegisterNode_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RegisterNode_Request_

// alias to use template instance with default allocator
using RegisterNode_Request =
  smart_city_interfaces::srv::RegisterNode_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces


#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Response __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Response __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct RegisterNode_Response_
{
  using Type = RegisterNode_Response_<ContainerAllocator>;

  explicit RegisterNode_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->message = "";
    }
  }

  explicit RegisterNode_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->message = "";
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Response
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Response
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RegisterNode_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const RegisterNode_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RegisterNode_Response_

// alias to use template instance with default allocator
using RegisterNode_Response =
  smart_city_interfaces::srv::RegisterNode_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Event __attribute__((deprecated))
#else
# define DEPRECATED__smart_city_interfaces__srv__RegisterNode_Event __declspec(deprecated)
#endif

namespace smart_city_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct RegisterNode_Event_
{
  using Type = RegisterNode_Event_<ContainerAllocator>;

  explicit RegisterNode_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RegisterNode_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::RegisterNode_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<smart_city_interfaces::srv::RegisterNode_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Event
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__smart_city_interfaces__srv__RegisterNode_Event
    std::shared_ptr<smart_city_interfaces::srv::RegisterNode_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RegisterNode_Event_ & other) const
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
  bool operator!=(const RegisterNode_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RegisterNode_Event_

// alias to use template instance with default allocator
using RegisterNode_Event =
  smart_city_interfaces::srv::RegisterNode_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace smart_city_interfaces

namespace smart_city_interfaces
{

namespace srv
{

struct RegisterNode
{
  using Request = smart_city_interfaces::srv::RegisterNode_Request;
  using Response = smart_city_interfaces::srv::RegisterNode_Response;
  using Event = smart_city_interfaces::srv::RegisterNode_Event;
};

}  // namespace srv

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__STRUCT_HPP_
