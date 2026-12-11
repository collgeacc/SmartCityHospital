// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from smart_city_interfaces:msg/NodeList.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "smart_city_interfaces/msg/detail/node_list__functions.h"
#include "smart_city_interfaces/msg/detail/node_list__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace smart_city_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void NodeList_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) smart_city_interfaces::msg::NodeList(_init);
}

void NodeList_fini_function(void * message_memory)
{
  auto typed_message = static_cast<smart_city_interfaces::msg::NodeList *>(message_memory);
  typed_message->~NodeList();
}

size_t size_function__NodeList__node_names(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__NodeList__node_names(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__NodeList__node_names(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__NodeList__node_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__NodeList__node_names(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__NodeList__node_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__NodeList__node_names(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__NodeList__node_names(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember NodeList_message_member_array[3] = {
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::msg::NodeList, stamp),  // bytes offset in struct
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
    "node_names",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::msg::NodeList, node_names),  // bytes offset in struct
    nullptr,  // default value
    size_function__NodeList__node_names,  // size() function pointer
    get_const_function__NodeList__node_names,  // get_const(index) function pointer
    get_function__NodeList__node_names,  // get(index) function pointer
    fetch_function__NodeList__node_names,  // fetch(index, &value) function pointer
    assign_function__NodeList__node_names,  // assign(index, value) function pointer
    resize_function__NodeList__node_names,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "alive_count",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces::msg::NodeList, alive_count),  // bytes offset in struct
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

static const ::rosidl_typesupport_introspection_cpp::MessageMembers NodeList_message_members = {
  "smart_city_interfaces::msg",  // message namespace
  "NodeList",  // message name
  3,  // number of fields
  sizeof(smart_city_interfaces::msg::NodeList),
  false,  // has_any_key_member_
  NodeList_message_member_array,  // message members
  NodeList_init_function,  // function to initialize message memory (memory has to be allocated)
  NodeList_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t NodeList_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &NodeList_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__NodeList__get_type_hash,
  &smart_city_interfaces__msg__NodeList__get_type_description,
  &smart_city_interfaces__msg__NodeList__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace smart_city_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::msg::NodeList>()
{
  return &::smart_city_interfaces::msg::rosidl_typesupport_introspection_cpp::NodeList_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, msg, NodeList)() {
  return &::smart_city_interfaces::msg::rosidl_typesupport_introspection_cpp::NodeList_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
