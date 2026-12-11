// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "smart_city_interfaces/msg/detail/emergency_alert__rosidl_typesupport_introspection_c.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "smart_city_interfaces/msg/detail/emergency_alert__functions.h"
#include "smart_city_interfaces/msg/detail/emergency_alert__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `alert_id`
// Member `incident_type`
// Member `location`
// Member `units_dispatched`
// Member `status`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__msg__EmergencyAlert__init(message_memory);
}

void smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_fini_function(void * message_memory)
{
  smart_city_interfaces__msg__EmergencyAlert__fini(message_memory);
}

size_t smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__size_function__EmergencyAlert__units_dispatched(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_const_function__EmergencyAlert__units_dispatched(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_function__EmergencyAlert__units_dispatched(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__fetch_function__EmergencyAlert__units_dispatched(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_const_function__EmergencyAlert__units_dispatched(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__assign_function__EmergencyAlert__units_dispatched(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_function__EmergencyAlert__units_dispatched(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__resize_function__EmergencyAlert__units_dispatched(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_member_array[7] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, stamp),  // bytes offset in struct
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
    "alert_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, alert_id),  // bytes offset in struct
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
    "incident_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, incident_type),  // bytes offset in struct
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
    "location",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, location),  // bytes offset in struct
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
    "priority",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, priority),  // bytes offset in struct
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
    "units_dispatched",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, units_dispatched),  // bytes offset in struct
    NULL,  // default value
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__size_function__EmergencyAlert__units_dispatched,  // size() function pointer
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_const_function__EmergencyAlert__units_dispatched,  // get_const(index) function pointer
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__get_function__EmergencyAlert__units_dispatched,  // get(index) function pointer
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__fetch_function__EmergencyAlert__units_dispatched,  // fetch(index, &value) function pointer
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__assign_function__EmergencyAlert__units_dispatched,  // assign(index, value) function pointer
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__resize_function__EmergencyAlert__units_dispatched,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__EmergencyAlert, status),  // bytes offset in struct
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

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_members = {
  "smart_city_interfaces__msg",  // message namespace
  "EmergencyAlert",  // message name
  7,  // number of fields
  sizeof(smart_city_interfaces__msg__EmergencyAlert),
  false,  // has_any_key_member_
  smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_member_array,  // message members
  smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_type_support_handle = {
  0,
  &smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__EmergencyAlert__get_type_hash,
  &smart_city_interfaces__msg__EmergencyAlert__get_type_description,
  &smart_city_interfaces__msg__EmergencyAlert__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, msg, EmergencyAlert)() {
  smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__msg__EmergencyAlert__rosidl_typesupport_introspection_c__EmergencyAlert_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
