// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/city_health__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "smart_city_interfaces/msg/detail/city_health__struct.h"
#include "smart_city_interfaces/msg/detail/city_health__functions.h"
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

#include "builtin_interfaces/msg/detail/time__functions.h"  // stamp

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_deserialize_builtin_interfaces__msg__Time(
  eprosima::fastcdr::Cdr & cdr,
  builtin_interfaces__msg__Time * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t get_serialized_size_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t max_serialized_size_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_key_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t get_serialized_size_key_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
size_t max_serialized_size_key_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, builtin_interfaces, msg, Time)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_serialize_with_endpoint_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool cdr_deserialize_with_endpoint_builtin_interfaces__msg__Time(
  eprosima::fastcdr::Cdr & cdr,
  builtin_interfaces__msg__Time * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_smart_city_interfaces
bool has_buffer_fields_builtin_interfaces__msg__Time();


using _CityHealth__ros_msg_type = smart_city_interfaces__msg__CityHealth;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__msg__CityHealth(
  const smart_city_interfaces__msg__CityHealth * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: environment_score
  {
    cdr << ros_message->environment_score;
  }

  // Field name: transport_score
  {
    cdr << ros_message->transport_score;
  }

  // Field name: safety_score
  {
    cdr << ros_message->safety_score;
  }

  // Field name: energy_score
  {
    cdr << ros_message->energy_score;
  }

  // Field name: overall_score
  {
    cdr << ros_message->overall_score;
  }

  // Field name: nodes_alive
  {
    cdr << ros_message->nodes_alive;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__msg__CityHealth(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__msg__CityHealth * ros_message)
{
  // Field name: stamp
  {
    cdr_deserialize_builtin_interfaces__msg__Time(cdr, &ros_message->stamp);
  }

  // Field name: environment_score
  {
    cdr >> ros_message->environment_score;
  }

  // Field name: transport_score
  {
    cdr >> ros_message->transport_score;
  }

  // Field name: safety_score
  {
    cdr >> ros_message->safety_score;
  }

  // Field name: energy_score
  {
    cdr >> ros_message->energy_score;
  }

  // Field name: overall_score
  {
    cdr >> ros_message->overall_score;
  }

  // Field name: nodes_alive
  {
    cdr >> ros_message->nodes_alive;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__msg__CityHealth(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CityHealth__ros_msg_type * ros_message = static_cast<const _CityHealth__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: environment_score
  {
    size_t item_size = sizeof(ros_message->environment_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: transport_score
  {
    size_t item_size = sizeof(ros_message->transport_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: safety_score
  {
    size_t item_size = sizeof(ros_message->safety_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: energy_score
  {
    size_t item_size = sizeof(ros_message->energy_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: overall_score
  {
    size_t item_size = sizeof(ros_message->overall_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: nodes_alive
  {
    size_t item_size = sizeof(ros_message->nodes_alive);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__msg__CityHealth(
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

  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: environment_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: transport_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: safety_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: energy_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: overall_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: nodes_alive
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__msg__CityHealth;
    is_plain =
      (
      offsetof(DataType, nodes_alive) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__msg__CityHealth(
  const smart_city_interfaces__msg__CityHealth * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_key_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: environment_score
  {
    cdr << ros_message->environment_score;
  }

  // Field name: transport_score
  {
    cdr << ros_message->transport_score;
  }

  // Field name: safety_score
  {
    cdr << ros_message->safety_score;
  }

  // Field name: energy_score
  {
    cdr << ros_message->energy_score;
  }

  // Field name: overall_score
  {
    cdr << ros_message->overall_score;
  }

  // Field name: nodes_alive
  {
    cdr << ros_message->nodes_alive;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__msg__CityHealth(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CityHealth__ros_msg_type * ros_message = static_cast<const _CityHealth__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_key_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: environment_score
  {
    size_t item_size = sizeof(ros_message->environment_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: transport_score
  {
    size_t item_size = sizeof(ros_message->transport_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: safety_score
  {
    size_t item_size = sizeof(ros_message->safety_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: energy_score
  {
    size_t item_size = sizeof(ros_message->energy_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: overall_score
  {
    size_t item_size = sizeof(ros_message->overall_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: nodes_alive
  {
    size_t item_size = sizeof(ros_message->nodes_alive);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__msg__CityHealth(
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
  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: environment_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: transport_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: safety_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: energy_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: overall_score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: nodes_alive
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__msg__CityHealth;
    is_plain =
      (
      offsetof(DataType, nodes_alive) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _CityHealth__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__msg__CityHealth * ros_message = static_cast<const smart_city_interfaces__msg__CityHealth *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_smart_city_interfaces__msg__CityHealth(ros_message, cdr);
}

static bool _CityHealth__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__msg__CityHealth * ros_message = static_cast<smart_city_interfaces__msg__CityHealth *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_smart_city_interfaces__msg__CityHealth(cdr, ros_message);
}

static uint32_t _CityHealth__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_smart_city_interfaces__msg__CityHealth(
      untyped_ros_message, 0));
}

static size_t _CityHealth__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_smart_city_interfaces__msg__CityHealth(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_with_endpoint_smart_city_interfaces__msg__CityHealth(
  const smart_city_interfaces__msg__CityHealth * ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: stamp
  {
    cdr_serialize_with_endpoint_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr, endpoint_info, serialization_context);
  }

  // Field name: environment_score
  {
    cdr << ros_message->environment_score;
  }

  // Field name: transport_score
  {
    cdr << ros_message->transport_score;
  }

  // Field name: safety_score
  {
    cdr << ros_message->safety_score;
  }

  // Field name: energy_score
  {
    cdr << ros_message->energy_score;
  }

  // Field name: overall_score
  {
    cdr << ros_message->overall_score;
  }

  // Field name: nodes_alive
  {
    cdr << ros_message->nodes_alive;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_with_endpoint_smart_city_interfaces__msg__CityHealth(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__msg__CityHealth * ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  (void)ros_message;
  (void)endpoint_info;
  (void)serialization_context;
  // Field name: stamp
  {
    cdr_deserialize_with_endpoint_builtin_interfaces__msg__Time(cdr, &ros_message->stamp, endpoint_info, serialization_context);
  }

  // Field name: environment_score
  {
    cdr >> ros_message->environment_score;
  }

  // Field name: transport_score
  {
    cdr >> ros_message->transport_score;
  }

  // Field name: safety_score
  {
    cdr >> ros_message->safety_score;
  }

  // Field name: energy_score
  {
    cdr >> ros_message->energy_score;
  }

  // Field name: overall_score
  {
    cdr >> ros_message->overall_score;
  }

  // Field name: nodes_alive
  {
    cdr >> ros_message->nodes_alive;
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _CityHealth__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__msg__CityHealth * ros_message =
    static_cast<const smart_city_interfaces__msg__CityHealth *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_smart_city_interfaces__msg__CityHealth(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _CityHealth__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__msg__CityHealth * ros_message =
    static_cast<smart_city_interfaces__msg__CityHealth *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_smart_city_interfaces__msg__CityHealth(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__msg__CityHealth()
{
  return
    has_buffer_fields_builtin_interfaces__msg__Time();
}

static message_type_support_callbacks_t __callbacks_CityHealth = {
  "smart_city_interfaces::msg",
  "CityHealth",
  _CityHealth__cdr_serialize,
  _CityHealth__cdr_deserialize,
  _CityHealth__get_serialized_size,
  _CityHealth__max_serialized_size,
  nullptr,
  has_buffer_fields_smart_city_interfaces__msg__CityHealth(),
  _CityHealth__cdr_serialize_with_endpoint,
  _CityHealth__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _CityHealth__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_CityHealth,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__CityHealth__get_type_hash,
  &smart_city_interfaces__msg__CityHealth__get_type_description,
  &smart_city_interfaces__msg__CityHealth__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, msg, CityHealth)() {
  return &_CityHealth__type_support;
}

#if defined(__cplusplus)
}
#endif
