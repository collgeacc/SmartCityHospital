// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from smart_city_interfaces:srv/SetStrategy.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/srv/detail/set_strategy__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
#include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // strategy_name
#include "rosidl_runtime_c/string_functions.h"  // strategy_name

// forward declare type support functions


using _SetStrategy_Request__ros_msg_type = smart_city_interfaces__srv__SetStrategy_Request;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: strategy_name
  {
    const rosidl_runtime_c__String * str = &ros_message->strategy_name;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Request(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Request * ros_message)
{
  // Field name: strategy_name
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->strategy_name.data) {
      rosidl_runtime_c__String__init(&ros_message->strategy_name);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->strategy_name,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'strategy_name'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Request__ros_msg_type * ros_message = static_cast<const _SetStrategy_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: strategy_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->strategy_name.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: strategy_name
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Request;
    is_plain =
      (
      offsetof(DataType, strategy_name) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: strategy_name
  {
    const rosidl_runtime_c__String * str = &ros_message->strategy_name;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Request__ros_msg_type * ros_message = static_cast<const _SetStrategy_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: strategy_name
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->strategy_name.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: strategy_name
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Request;
    is_plain =
      (
      offsetof(DataType, strategy_name) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _SetStrategy_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message = static_cast<const smart_city_interfaces__srv__SetStrategy_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_smart_city_interfaces__srv__SetStrategy_Request(ros_message, cdr);
}

static bool _SetStrategy_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Request * ros_message = static_cast<smart_city_interfaces__srv__SetStrategy_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Request(cdr, ros_message);
}

static uint32_t _SetStrategy_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
      untyped_ros_message, 0));
}

static size_t _SetStrategy_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: strategy_name
  {
    const rosidl_runtime_c__String * str = &ros_message->strategy_name;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: strategy_name
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->strategy_name.data) {
      rosidl_runtime_c__String__init(&ros_message->strategy_name);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->strategy_name,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'strategy_name'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _SetStrategy_Request__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message =
    static_cast<const smart_city_interfaces__srv__SetStrategy_Request *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _SetStrategy_Request__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Request * ros_message =
    static_cast<smart_city_interfaces__srv__SetStrategy_Request *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Request()
{
  return
    false;
}

static message_type_support_callbacks_t __callbacks_SetStrategy_Request = {
  "smart_city_interfaces::srv",
  "SetStrategy_Request",
  _SetStrategy_Request__cdr_serialize,
  _SetStrategy_Request__cdr_deserialize,
  _SetStrategy_Request__get_serialized_size,
  _SetStrategy_Request__max_serialized_size,
  nullptr,
  has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Request(),
  _SetStrategy_Request__cdr_serialize_with_endpoint,
  _SetStrategy_Request__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _SetStrategy_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SetStrategy_Request,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Request)() {
  return &_SetStrategy_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "rosidl_runtime_c/string.h"  // active_strategy
// already included above
// #include "rosidl_runtime_c/string_functions.h"  // active_strategy

// forward declare type support functions


using _SetStrategy_Response__ros_msg_type = smart_city_interfaces__srv__SetStrategy_Response;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: active_strategy
  {
    const rosidl_runtime_c__String * str = &ros_message->active_strategy;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Response(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Response * ros_message)
{
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  // Field name: active_strategy
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->active_strategy.data) {
      rosidl_runtime_c__String__init(&ros_message->active_strategy);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->active_strategy,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'active_strategy'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Response__ros_msg_type * ros_message = static_cast<const _SetStrategy_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: success
  {
    size_t item_size = sizeof(ros_message->success);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: active_strategy
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->active_strategy.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: success
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: active_strategy
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Response;
    is_plain =
      (
      offsetof(DataType, active_strategy) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: active_strategy
  {
    const rosidl_runtime_c__String * str = &ros_message->active_strategy;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Response__ros_msg_type * ros_message = static_cast<const _SetStrategy_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: success
  {
    size_t item_size = sizeof(ros_message->success);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: active_strategy
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->active_strategy.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: success
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: active_strategy
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Response;
    is_plain =
      (
      offsetof(DataType, active_strategy) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _SetStrategy_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message = static_cast<const smart_city_interfaces__srv__SetStrategy_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_smart_city_interfaces__srv__SetStrategy_Response(ros_message, cdr);
}

static bool _SetStrategy_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Response * ros_message = static_cast<smart_city_interfaces__srv__SetStrategy_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Response(cdr, ros_message);
}

static uint32_t _SetStrategy_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
      untyped_ros_message, 0));
}

static size_t _SetStrategy_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: active_strategy
  {
    const rosidl_runtime_c__String * str = &ros_message->active_strategy;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  // Field name: active_strategy
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->active_strategy.data) {
      rosidl_runtime_c__String__init(&ros_message->active_strategy);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->active_strategy,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'active_strategy'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _SetStrategy_Response__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message =
    static_cast<const smart_city_interfaces__srv__SetStrategy_Response *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _SetStrategy_Response__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Response * ros_message =
    static_cast<smart_city_interfaces__srv__SetStrategy_Response *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Response()
{
  return
    false;
}

static message_type_support_callbacks_t __callbacks_SetStrategy_Response = {
  "smart_city_interfaces::srv",
  "SetStrategy_Response",
  _SetStrategy_Response__cdr_serialize,
  _SetStrategy_Response__cdr_deserialize,
  _SetStrategy_Response__get_serialized_size,
  _SetStrategy_Response__max_serialized_size,
  nullptr,
  has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Response(),
  _SetStrategy_Response__cdr_serialize_with_endpoint,
  _SetStrategy_Response__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _SetStrategy_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SetStrategy_Response,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Response)() {
  return &_SetStrategy_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "service_msgs/msg/detail/service_event_info__functions.h"  // info

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_deserialize_service_msgs__msg__ServiceEventInfo(
  eprosima::fastcdr::Cdr & cdr,
  service_msgs__msg__ServiceEventInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t get_serialized_size_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t max_serialized_size_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, service_msgs, msg, ServiceEventInfo)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_with_endpoint_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_deserialize_with_endpoint_service_msgs__msg__ServiceEventInfo(
  eprosima::fastcdr::Cdr & cdr,
  service_msgs__msg__ServiceEventInfo * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool has_buffer_fields_service_msgs__msg__ServiceEventInfo();

bool cdr_serialize_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Request(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Request * ros_message);

size_t get_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Request)();

bool cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
  const smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Request * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Request();

bool cdr_serialize_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Response(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Response * ros_message);

size_t get_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Response)();

bool cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
  const smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Response * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

bool has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Response();


using _SetStrategy_Event__ros_msg_type = smart_city_interfaces__srv__SetStrategy_Event;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__srv__SetStrategy_Event(
  const smart_city_interfaces__srv__SetStrategy_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_smart_city_interfaces__srv__SetStrategy_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_smart_city_interfaces__srv__SetStrategy_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Event(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Event * ros_message)
{
  // Field name: info
  {
    cdr_deserialize_service_msgs__msg__ServiceEventInfo(cdr, &ros_message->info);
  }

  // Field name: request
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->request.data) {
      smart_city_interfaces__srv__SetStrategy_Request__Sequence__fini(&ros_message->request);
    }
    if (!smart_city_interfaces__srv__SetStrategy_Request__Sequence__init(&ros_message->request, size)) {
      fprintf(stderr, "failed to create array for field 'request'");
      return false;
    }
    auto array_ptr = ros_message->request.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Request(cdr, &array_ptr[i]);
    }
  }

  // Field name: response
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->response.data) {
      smart_city_interfaces__srv__SetStrategy_Response__Sequence__fini(&ros_message->response);
    }
    if (!smart_city_interfaces__srv__SetStrategy_Response__Sequence__init(&ros_message->response, size)) {
      fprintf(stderr, "failed to create array for field 'response'");
      return false;
    }
    auto array_ptr = ros_message->response.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Response(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__srv__SetStrategy_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Event__ros_msg_type * ros_message = static_cast<const _SetStrategy_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__srv__SetStrategy_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_smart_city_interfaces__srv__SetStrategy_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_smart_city_interfaces__srv__SetStrategy_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Event(
  const smart_city_interfaces__srv__SetStrategy_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_smart_city_interfaces__srv__SetStrategy_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetStrategy_Event__ros_msg_type * ros_message = static_cast<const _SetStrategy_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_smart_city_interfaces__srv__SetStrategy_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__srv__SetStrategy_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _SetStrategy_Event__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Event * ros_message = static_cast<const smart_city_interfaces__srv__SetStrategy_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_smart_city_interfaces__srv__SetStrategy_Event(ros_message, cdr);
}

static bool _SetStrategy_Event__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Event * ros_message = static_cast<smart_city_interfaces__srv__SetStrategy_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_smart_city_interfaces__srv__SetStrategy_Event(cdr, ros_message);
}

static uint32_t _SetStrategy_Event__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_smart_city_interfaces__srv__SetStrategy_Event(
      untyped_ros_message, 0));
}

static size_t _SetStrategy_Event__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_smart_city_interfaces__srv__SetStrategy_Event(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Event(
  const smart_city_interfaces__srv__SetStrategy_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: info
  {
    cdr_serialize_with_endpoint_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr, endpoint_info, serialization_context);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(
        &array_ptr[i], cdr, endpoint_info, serialization_context);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(
        &array_ptr[i], cdr, endpoint_info, serialization_context);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Event(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__srv__SetStrategy_Event * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: info
  {
    cdr_deserialize_with_endpoint_service_msgs__msg__ServiceEventInfo(cdr, &ros_message->info, endpoint_info, serialization_context);
  }

  // Field name: request
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->request.data) {
      smart_city_interfaces__srv__SetStrategy_Request__Sequence__fini(&ros_message->request);
    }
    if (!smart_city_interfaces__srv__SetStrategy_Request__Sequence__init(&ros_message->request, size)) {
      fprintf(stderr, "failed to create array for field 'request'");
      return false;
    }
    auto array_ptr = ros_message->request.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Request(cdr, &array_ptr[i], endpoint_info, serialization_context);
    }
  }

  // Field name: response
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->response.data) {
      smart_city_interfaces__srv__SetStrategy_Response__Sequence__fini(&ros_message->response);
    }
    if (!smart_city_interfaces__srv__SetStrategy_Response__Sequence__init(&ros_message->response, size)) {
      fprintf(stderr, "failed to create array for field 'response'");
      return false;
    }
    auto array_ptr = ros_message->response.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Response(cdr, &array_ptr[i], endpoint_info, serialization_context);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _SetStrategy_Event__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__srv__SetStrategy_Event * ros_message =
    static_cast<const smart_city_interfaces__srv__SetStrategy_Event *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Event(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _SetStrategy_Event__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__srv__SetStrategy_Event * ros_message =
    static_cast<smart_city_interfaces__srv__SetStrategy_Event *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_smart_city_interfaces__srv__SetStrategy_Event(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Event()
{
  return
    has_buffer_fields_service_msgs__msg__ServiceEventInfo() ||
    has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Request() ||
    has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Response();
}

static message_type_support_callbacks_t __callbacks_SetStrategy_Event = {
  "smart_city_interfaces::srv",
  "SetStrategy_Event",
  _SetStrategy_Event__cdr_serialize,
  _SetStrategy_Event__cdr_deserialize,
  _SetStrategy_Event__get_serialized_size,
  _SetStrategy_Event__max_serialized_size,
  nullptr,
  has_buffer_fields_smart_city_interfaces__srv__SetStrategy_Event(),
  _SetStrategy_Event__cdr_serialize_with_endpoint,
  _SetStrategy_Event__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _SetStrategy_Event__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SetStrategy_Event,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Event)() {
  return &_SetStrategy_Event__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "smart_city_interfaces/srv/set_strategy.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t SetStrategy__callbacks = {
  "smart_city_interfaces::srv",
  "SetStrategy",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Response)(),
};

static rosidl_service_type_support_t SetStrategy__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &SetStrategy__callbacks,
  get_service_typesupport_handle_function,
  &_SetStrategy_Request__type_support,
  &_SetStrategy_Response__type_support,
  &_SetStrategy_Event__type_support,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    SetStrategy
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    SetStrategy
  ),
  &smart_city_interfaces__srv__SetStrategy__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy__get_type_description,
  &smart_city_interfaces__srv__SetStrategy__get_type_description_sources,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy)() {
  return &SetStrategy__handle;
}

#if defined(__cplusplus)
}
#endif
