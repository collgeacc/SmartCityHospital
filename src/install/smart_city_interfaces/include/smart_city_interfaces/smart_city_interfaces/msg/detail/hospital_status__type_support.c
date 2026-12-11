// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "smart_city_interfaces/msg/detail/hospital_status__rosidl_typesupport_introspection_c.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "smart_city_interfaces/msg/detail/hospital_status__functions.h"
#include "smart_city_interfaces/msg/detail/hospital_status__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `capacity_state`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__msg__HospitalStatus__init(message_memory);
}

void smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_fini_function(void * message_memory)
{
  smart_city_interfaces__msg__HospitalStatus__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_member_array[7] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, stamp),  // bytes offset in struct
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
    "beds_total",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, beds_total),  // bytes offset in struct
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
    "beds_available",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, beds_available),  // bytes offset in struct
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
    "icu_available",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, icu_available),  // bytes offset in struct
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
    "ambulances_available",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, ambulances_available),  // bytes offset in struct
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
    "capacity_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, capacity_state),  // bytes offset in struct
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
    "diversion_active",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__msg__HospitalStatus, diversion_active),  // bytes offset in struct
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

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_members = {
  "smart_city_interfaces__msg",  // message namespace
  "HospitalStatus",  // message name
  7,  // number of fields
  sizeof(smart_city_interfaces__msg__HospitalStatus),
  false,  // has_any_key_member_
  smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_member_array,  // message members
  smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_type_support_handle = {
  0,
  &smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__HospitalStatus__get_type_hash,
  &smart_city_interfaces__msg__HospitalStatus__get_type_description,
  &smart_city_interfaces__msg__HospitalStatus__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, msg, HospitalStatus)() {
  smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__msg__HospitalStatus__rosidl_typesupport_introspection_c__HospitalStatus_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
