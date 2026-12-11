// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from smart_city_interfaces:srv/RequestAdmission.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "smart_city_interfaces/srv/detail/request_admission__rosidl_typesupport_introspection_c.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "smart_city_interfaces/srv/detail/request_admission__functions.h"
#include "smart_city_interfaces/srv/detail/request_admission__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__srv__RequestAdmission_Request__init(message_memory);
}

void smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_fini_function(void * message_memory)
{
  smart_city_interfaces__srv__RequestAdmission_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_member_array[1] = {
  {
    "patient_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Request, patient_type),  // bytes offset in struct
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

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_members = {
  "smart_city_interfaces__srv",  // message namespace
  "RequestAdmission_Request",  // message name
  1,  // number of fields
  sizeof(smart_city_interfaces__srv__RequestAdmission_Request),
  false,  // has_any_key_member_
  smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_member_array,  // message members
  smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle = {
  0,
  &smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RequestAdmission_Request__get_type_hash,
  &smart_city_interfaces__srv__RequestAdmission_Request__get_type_description,
  &smart_city_interfaces__srv__RequestAdmission_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Request)() {
  if (!smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__rosidl_typesupport_introspection_c.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__struct.h"


// Include directives for member types
// Member `ward`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__srv__RequestAdmission_Response__init(message_memory);
}

void smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_fini_function(void * message_memory)
{
  smart_city_interfaces__srv__RequestAdmission_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Response, accepted),  // bytes offset in struct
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
    "ward",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Response, ward),  // bytes offset in struct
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

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_members = {
  "smart_city_interfaces__srv",  // message namespace
  "RequestAdmission_Response",  // message name
  2,  // number of fields
  sizeof(smart_city_interfaces__srv__RequestAdmission_Response),
  false,  // has_any_key_member_
  smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_member_array,  // message members
  smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle = {
  0,
  &smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RequestAdmission_Response__get_type_hash,
  &smart_city_interfaces__srv__RequestAdmission_Response__get_type_description,
  &smart_city_interfaces__srv__RequestAdmission_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Response)() {
  if (!smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__rosidl_typesupport_introspection_c.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "smart_city_interfaces/srv/request_admission.h"
// Member `request`
// Member `response`
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  smart_city_interfaces__srv__RequestAdmission_Event__init(message_memory);
}

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_fini_function(void * message_memory)
{
  smart_city_interfaces__srv__RequestAdmission_Event__fini(message_memory);
}

size_t smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__size_function__RequestAdmission_Event__request(
  const void * untyped_member)
{
  const smart_city_interfaces__srv__RequestAdmission_Request__Sequence * member =
    (const smart_city_interfaces__srv__RequestAdmission_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__request(
  const void * untyped_member, size_t index)
{
  const smart_city_interfaces__srv__RequestAdmission_Request__Sequence * member =
    (const smart_city_interfaces__srv__RequestAdmission_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__request(
  void * untyped_member, size_t index)
{
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence * member =
    (smart_city_interfaces__srv__RequestAdmission_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__fetch_function__RequestAdmission_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const smart_city_interfaces__srv__RequestAdmission_Request * item =
    ((const smart_city_interfaces__srv__RequestAdmission_Request *)
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__request(untyped_member, index));
  smart_city_interfaces__srv__RequestAdmission_Request * value =
    (smart_city_interfaces__srv__RequestAdmission_Request *)(untyped_value);
  *value = *item;
}

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__assign_function__RequestAdmission_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  smart_city_interfaces__srv__RequestAdmission_Request * item =
    ((smart_city_interfaces__srv__RequestAdmission_Request *)
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__request(untyped_member, index));
  const smart_city_interfaces__srv__RequestAdmission_Request * value =
    (const smart_city_interfaces__srv__RequestAdmission_Request *)(untyped_value);
  *item = *value;
}

bool smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__resize_function__RequestAdmission_Event__request(
  void * untyped_member, size_t size)
{
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence * member =
    (smart_city_interfaces__srv__RequestAdmission_Request__Sequence *)(untyped_member);
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(member);
  return smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(member, size);
}

size_t smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__size_function__RequestAdmission_Event__response(
  const void * untyped_member)
{
  const smart_city_interfaces__srv__RequestAdmission_Response__Sequence * member =
    (const smart_city_interfaces__srv__RequestAdmission_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__response(
  const void * untyped_member, size_t index)
{
  const smart_city_interfaces__srv__RequestAdmission_Response__Sequence * member =
    (const smart_city_interfaces__srv__RequestAdmission_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__response(
  void * untyped_member, size_t index)
{
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence * member =
    (smart_city_interfaces__srv__RequestAdmission_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__fetch_function__RequestAdmission_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const smart_city_interfaces__srv__RequestAdmission_Response * item =
    ((const smart_city_interfaces__srv__RequestAdmission_Response *)
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__response(untyped_member, index));
  smart_city_interfaces__srv__RequestAdmission_Response * value =
    (smart_city_interfaces__srv__RequestAdmission_Response *)(untyped_value);
  *value = *item;
}

void smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__assign_function__RequestAdmission_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  smart_city_interfaces__srv__RequestAdmission_Response * item =
    ((smart_city_interfaces__srv__RequestAdmission_Response *)
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__response(untyped_member, index));
  const smart_city_interfaces__srv__RequestAdmission_Response * value =
    (const smart_city_interfaces__srv__RequestAdmission_Response *)(untyped_value);
  *item = *value;
}

bool smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__resize_function__RequestAdmission_Event__response(
  void * untyped_member, size_t size)
{
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence * member =
    (smart_city_interfaces__srv__RequestAdmission_Response__Sequence *)(untyped_member);
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(member);
  return smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Event, info),  // bytes offset in struct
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
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Event, request),  // bytes offset in struct
    NULL,  // default value
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__size_function__RequestAdmission_Event__request,  // size() function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__request,  // get_const(index) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__request,  // get(index) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__fetch_function__RequestAdmission_Event__request,  // fetch(index, &value) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__assign_function__RequestAdmission_Event__request,  // assign(index, value) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__resize_function__RequestAdmission_Event__request,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(smart_city_interfaces__srv__RequestAdmission_Event, response),  // bytes offset in struct
    NULL,  // default value
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__size_function__RequestAdmission_Event__response,  // size() function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_const_function__RequestAdmission_Event__response,  // get_const(index) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__get_function__RequestAdmission_Event__response,  // get(index) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__fetch_function__RequestAdmission_Event__response,  // fetch(index, &value) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__assign_function__RequestAdmission_Event__response,  // assign(index, value) function pointer
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__resize_function__RequestAdmission_Event__response,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_members = {
  "smart_city_interfaces__srv",  // message namespace
  "RequestAdmission_Event",  // message name
  3,  // number of fields
  sizeof(smart_city_interfaces__srv__RequestAdmission_Event),
  false,  // has_any_key_member_
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_member_array,  // message members
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_type_support_handle = {
  0,
  &smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_members,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RequestAdmission_Event__get_type_hash,
  &smart_city_interfaces__srv__RequestAdmission_Event__get_type_description,
  &smart_city_interfaces__srv__RequestAdmission_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Event)() {
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Request)();
  smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Response)();
  if (!smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_members = {
  "smart_city_interfaces__srv",  // service namespace
  "RequestAdmission",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle,
  NULL,  // response message
  // smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle
  NULL  // event_message
  // smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle
};


static rosidl_service_type_support_t smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_type_support_handle = {
  0,
  &smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_members,
  get_service_typesupport_handle_function,
  &smart_city_interfaces__srv__RequestAdmission_Request__rosidl_typesupport_introspection_c__RequestAdmission_Request_message_type_support_handle,
  &smart_city_interfaces__srv__RequestAdmission_Response__rosidl_typesupport_introspection_c__RequestAdmission_Response_message_type_support_handle,
  &smart_city_interfaces__srv__RequestAdmission_Event__rosidl_typesupport_introspection_c__RequestAdmission_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    RequestAdmission
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    RequestAdmission
  ),
  &smart_city_interfaces__srv__RequestAdmission__get_type_hash,
  &smart_city_interfaces__srv__RequestAdmission__get_type_description,
  &smart_city_interfaces__srv__RequestAdmission__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_smart_city_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission)(void) {
  if (!smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_type_support_handle.typesupport_identifier) {
    smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, RequestAdmission_Event)()->data;
  }

  return &smart_city_interfaces__srv__detail__request_admission__rosidl_typesupport_introspection_c__RequestAdmission_service_type_support_handle;
}
