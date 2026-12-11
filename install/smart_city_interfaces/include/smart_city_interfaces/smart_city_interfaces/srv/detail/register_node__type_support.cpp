// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "smart_city_interfaces/srv/detail/register_node__functions.h"
#include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void RegisterNode_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) smart_city_interfaces::srv::RegisterNode_Request(_init);
}

void RegisterNode_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<smart_city_interfaces::srv::RegisterNode_Request *>(message_memory);
  typed_message->~RegisterNode_Request();
}

size_t size_function__RegisterNode_Request__published_topics(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RegisterNode_Request__published_topics(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__RegisterNode_Request__published_topics(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__RegisterNode_Request__published_topics(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__RegisterNode_Request__published_topics(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__RegisterNode_Request__published_topics(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__RegisterNode_Request__published_topics(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__RegisterNode_Request__published_topics(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

size_t size_function__RegisterNode_Request__subscribed_topics(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RegisterNode_Request__subscribed_topics(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__RegisterNode_Request__subscribed_topics(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__RegisterNode_Request__subscribed_topics(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__RegisterNode_Request__subscribed_topics(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__RegisterNode_Request__subscribed_topics(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__RegisterNode_Request__subscribed_topics(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__RegisterNode_Request__subscribed_topics(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RegisterNode_Request_message_member_array[4] = {
  {
    "node_name",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Request, node_name),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "student_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Request, student_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "published_topics",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Request, published_topics),  // bytes offset in struct
    nullptr,  // default value
    size_function__RegisterNode_Request__published_topics,  // size() function pointer
    get_const_function__RegisterNode_Request__published_topics,  // get_const(index) function pointer
    get_function__RegisterNode_Request__published_topics,  // get(index) function pointer
    fetch_function__RegisterNode_Request__published_topics,  // fetch(index, &value) function pointer
    assign_function__RegisterNode_Request__published_topics,  // assign(index, value) function pointer
    resize_function__RegisterNode_Request__published_topics,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "subscribed_topics",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Request, subscribed_topics),  // bytes offset in struct
    nullptr,  // default value
    size_function__RegisterNode_Request__subscribed_topics,  // size() function pointer
    get_const_function__RegisterNode_Request__subscribed_topics,  // get_const(index) function pointer
    get_function__RegisterNode_Request__subscribed_topics,  // get(index) function pointer
    fetch_function__RegisterNode_Request__subscribed_topics,  // fetch(index, &value) function pointer
    assign_function__RegisterNode_Request__subscribed_topics,  // assign(index, value) function pointer
    resize_function__RegisterNode_Request__subscribed_topics,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RegisterNode_Request_message_members = {
  "smart_city_interfaces::srv",  // message namespace
  "RegisterNode_Request",  // message name
  4,  // number of fields
  sizeof(smart_city_interfaces::srv::RegisterNode_Request),
  false,  // has_any_key_member_
  RegisterNode_Request_message_member_array,  // message members
  RegisterNode_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  RegisterNode_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RegisterNode_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RegisterNode_Request_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace smart_city_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Request)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void RegisterNode_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) smart_city_interfaces::srv::RegisterNode_Response(_init);
}

void RegisterNode_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<smart_city_interfaces::srv::RegisterNode_Response *>(message_memory);
  typed_message->~RegisterNode_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RegisterNode_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Response, accepted),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "message",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Response, message),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RegisterNode_Response_message_members = {
  "smart_city_interfaces::srv",  // message namespace
  "RegisterNode_Response",  // message name
  2,  // number of fields
  sizeof(smart_city_interfaces::srv::RegisterNode_Response),
  false,  // has_any_key_member_
  RegisterNode_Response_message_member_array,  // message members
  RegisterNode_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  RegisterNode_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RegisterNode_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RegisterNode_Response_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace smart_city_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Response)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void RegisterNode_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) smart_city_interfaces::srv::RegisterNode_Event(_init);
}

void RegisterNode_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<smart_city_interfaces::srv::RegisterNode_Event *>(message_memory);
  typed_message->~RegisterNode_Event();
}

size_t size_function__RegisterNode_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<smart_city_interfaces::srv::RegisterNode_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RegisterNode_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<smart_city_interfaces::srv::RegisterNode_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__RegisterNode_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<smart_city_interfaces::srv::RegisterNode_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__RegisterNode_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const smart_city_interfaces::srv::RegisterNode_Request *>(
    get_const_function__RegisterNode_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<smart_city_interfaces::srv::RegisterNode_Request *>(untyped_value);
  value = item;
}

void assign_function__RegisterNode_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<smart_city_interfaces::srv::RegisterNode_Request *>(
    get_function__RegisterNode_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const smart_city_interfaces::srv::RegisterNode_Request *>(untyped_value);
  item = value;
}

void resize_function__RegisterNode_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<smart_city_interfaces::srv::RegisterNode_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__RegisterNode_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<smart_city_interfaces::srv::RegisterNode_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RegisterNode_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<smart_city_interfaces::srv::RegisterNode_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__RegisterNode_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<smart_city_interfaces::srv::RegisterNode_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__RegisterNode_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const smart_city_interfaces::srv::RegisterNode_Response *>(
    get_const_function__RegisterNode_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<smart_city_interfaces::srv::RegisterNode_Response *>(untyped_value);
  value = item;
}

void assign_function__RegisterNode_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<smart_city_interfaces::srv::RegisterNode_Response *>(
    get_function__RegisterNode_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const smart_city_interfaces::srv::RegisterNode_Response *>(untyped_value);
  item = value;
}

void resize_function__RegisterNode_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<smart_city_interfaces::srv::RegisterNode_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RegisterNode_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__RegisterNode_Event__request,  // size() function pointer
    get_const_function__RegisterNode_Event__request,  // get_const(index) function pointer
    get_function__RegisterNode_Event__request,  // get(index) function pointer
    fetch_function__RegisterNode_Event__request,  // fetch(index, &value) function pointer
    assign_function__RegisterNode_Event__request,  // assign(index, value) function pointer
    resize_function__RegisterNode_Event__request,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(smart_city_interfaces::srv::RegisterNode_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__RegisterNode_Event__response,  // size() function pointer
    get_const_function__RegisterNode_Event__response,  // get_const(index) function pointer
    get_function__RegisterNode_Event__response,  // get(index) function pointer
    fetch_function__RegisterNode_Event__response,  // fetch(index, &value) function pointer
    assign_function__RegisterNode_Event__response,  // assign(index, value) function pointer
    resize_function__RegisterNode_Event__response,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RegisterNode_Event_message_members = {
  "smart_city_interfaces::srv",  // message namespace
  "RegisterNode_Event",  // message name
  3,  // number of fields
  sizeof(smart_city_interfaces::srv::RegisterNode_Event),
  false,  // has_any_key_member_
  RegisterNode_Event_message_member_array,  // message members
  RegisterNode_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  RegisterNode_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RegisterNode_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RegisterNode_Event_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace smart_city_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Event>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Event)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers RegisterNode_service_members = {
  "smart_city_interfaces::srv",  // service namespace
  "RegisterNode",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<smart_city_interfaces::srv::RegisterNode>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t RegisterNode_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RegisterNode_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<smart_city_interfaces::srv::RegisterNode>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<smart_city_interfaces::srv::RegisterNode>,
  &smart_city_interfaces__srv__RegisterNode__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode__get_type_description,
  &smart_city_interfaces__srv__RegisterNode__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace smart_city_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<smart_city_interfaces::srv::RegisterNode>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::smart_city_interfaces::srv::rosidl_typesupport_introspection_cpp::RegisterNode_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::smart_city_interfaces::srv::RegisterNode_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::smart_city_interfaces::srv::RegisterNode_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::smart_city_interfaces::srv::RegisterNode_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<smart_city_interfaces::srv::RegisterNode>();
}

#ifdef __cplusplus
}
#endif
