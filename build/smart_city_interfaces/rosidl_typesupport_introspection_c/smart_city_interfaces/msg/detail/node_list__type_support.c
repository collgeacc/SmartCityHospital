// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from smart_city_interfaces:msg/NodeList.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "smart_city_interfaces/msg/detail/node_list__rosidl_typesupport_introspection_c.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "smart_city_interfaces/msg/detail/node_list__functions.h"
#include "smart_city_interfaces/msg/detail/node_list__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `node_names`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__msg__NodeList__init(message_memory);
}

void smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_fini_function(void * message_memory)
{
  smart_city_interfaces__msg__NodeList__fini(message_memory);
}

size_t smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__size_function__NodeList__node_names(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_const_function__NodeList__node_names(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_function__NodeList__node_names(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__fetch_function__NodeList__node_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_const_function__NodeList__node_names(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__assign_function__NodeList__node_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_function__NodeList__node_names(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__resize_function__NodeList__node_names(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_member_array[3] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__NodeList, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "node_names",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__NodeList, node_names),  // bytes offset in struct
    NULL,  // default value
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__size_function__NodeList__node_names,  // size() function pointer
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_const_function__NodeList__node_names,  // get_const(index) function pointer
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__get_function__NodeList__node_names,  // get(index) function pointer
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__fetch_function__NodeList__node_names,  // fetch(index, &value) function pointer
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__assign_function__NodeList__node_names,  // assign(index, value) function pointer
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__resize_function__NodeList__node_names,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "alive_count",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__NodeList, alive_count),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_members = {
  "smart_city_interfaces__msg",  // message namespace
  "NodeList",  // message name
  3,  // number of fields
  sizeof(smart_city_interfaces__msg__NodeList),
  false,  // has_any_key_member_
  smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_member_array,  // message members
  smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_type_support_handle = {
  0,
  &smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__NodeList__get_type_hash,
  &smart_city_interfaces__msg__NodeList__get_type_description,
  &smart_city_interfaces__msg__NodeList__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, msg, NodeList)() {
  smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__msg__NodeList__rosidl_typesupport_introspection_c__NodeList_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
