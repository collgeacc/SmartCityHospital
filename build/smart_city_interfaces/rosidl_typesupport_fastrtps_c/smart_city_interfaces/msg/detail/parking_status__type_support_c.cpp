// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/parking_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "smart_city_interfaces/msg/detail/parking_status__struct.h"
#include "smart_city_interfaces/msg/detail/parking_status__functions.h"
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
#include "rosidl_runtime_c/primitives_sequence.h"  // zone_available
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // zone_available
#include "rosidl_runtime_c/string.h"  // availability, zone_names
#include "rosidl_runtime_c/string_functions.h"  // availability, zone_names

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


using _ParkingStatus__ros_msg_type = smart_city_interfaces__msg__ParkingStatus;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__msg__ParkingStatus(
  const smart_city_interfaces__msg__ParkingStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: total_spaces
  {
    cdr << ros_message->total_spaces;
  }

  // Field name: available_spaces
  {
    cdr << ros_message->available_spaces;
  }

  // Field name: occupancy_pct
  {
    cdr << ros_message->occupancy_pct;
  }

  // Field name: availability
  {
    const rosidl_runtime_c__String * str = &ros_message->availability;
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

  // Field name: zone_names
  {
    size_t size = ros_message->zone_names.size;
    auto array_ptr = ros_message->zone_names.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      const rosidl_runtime_c__String * str = &array_ptr[i];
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
  }

  // Field name: zone_available
  {
    size_t size = ros_message->zone_available.size;
    auto array_ptr = ros_message->zone_available.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__msg__ParkingStatus(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__msg__ParkingStatus * ros_message)
{
  // Field name: stamp
  {
    cdr_deserialize_builtin_interfaces__msg__Time(cdr, &ros_message->stamp);
  }

  // Field name: total_spaces
  {
    cdr >> ros_message->total_spaces;
  }

  // Field name: available_spaces
  {
    cdr >> ros_message->available_spaces;
  }

  // Field name: occupancy_pct
  {
    cdr >> ros_message->occupancy_pct;
  }

  // Field name: availability
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->availability.data) {
      rosidl_runtime_c__String__init(&ros_message->availability);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->availability,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'availability'\n");
      return false;
    }
  }

  // Field name: zone_names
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

    if (ros_message->zone_names.data) {
      rosidl_runtime_c__String__Sequence__fini(&ros_message->zone_names);
    }
    if (!rosidl_runtime_c__String__Sequence__init(&ros_message->zone_names, size)) {
      fprintf(stderr, "failed to create array for field 'zone_names'");
      return false;
    }
    auto array_ptr = ros_message->zone_names.data;
    for (size_t i = 0; i < size; ++i) {
      std::string tmp;
      cdr >> tmp;
      auto & ros_i = array_ptr[i];
      if (!ros_i.data) {
        rosidl_runtime_c__String__init(&ros_i);
      }
      bool succeeded = rosidl_runtime_c__String__assign(&ros_i, tmp.c_str());
      if (!succeeded) {
        fprintf(stderr, "failed to assign string into field 'zone_names'\n");
        return false;
      }
    }
  }

  // Field name: zone_available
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

    if (ros_message->zone_available.data) {
      rosidl_runtime_c__uint32__Sequence__fini(&ros_message->zone_available);
    }
    if (!rosidl_runtime_c__uint32__Sequence__init(&ros_message->zone_available, size)) {
      fprintf(stderr, "failed to create array for field 'zone_available'");
      return false;
    }
    auto array_ptr = ros_message->zone_available.data;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__msg__ParkingStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ParkingStatus__ros_msg_type * ros_message = static_cast<const _ParkingStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: total_spaces
  {
    size_t item_size = sizeof(ros_message->total_spaces);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: available_spaces
  {
    size_t item_size = sizeof(ros_message->available_spaces);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: occupancy_pct
  {
    size_t item_size = sizeof(ros_message->occupancy_pct);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: availability
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->availability.size + 1);

  // Field name: zone_names
  {
    size_t array_size = ros_message->zone_names.size;
    auto array_ptr = ros_message->zone_names.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        (array_ptr[index].size + 1);
    }
  }

  // Field name: zone_available
  {
    size_t array_size = ros_message->zone_available.size;
    auto array_ptr = ros_message->zone_available.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__msg__ParkingStatus(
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

  // Field name: total_spaces
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: available_spaces
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: occupancy_pct
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: availability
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

  // Field name: zone_names
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: zone_available
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__msg__ParkingStatus;
    is_plain =
      (
      offsetof(DataType, zone_available) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__msg__ParkingStatus(
  const smart_city_interfaces__msg__ParkingStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_key_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: total_spaces
  {
    cdr << ros_message->total_spaces;
  }

  // Field name: available_spaces
  {
    cdr << ros_message->available_spaces;
  }

  // Field name: occupancy_pct
  {
    cdr << ros_message->occupancy_pct;
  }

  // Field name: availability
  {
    const rosidl_runtime_c__String * str = &ros_message->availability;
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

  // Field name: zone_names
  {
    size_t size = ros_message->zone_names.size;
    auto array_ptr = ros_message->zone_names.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      const rosidl_runtime_c__String * str = &array_ptr[i];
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
  }

  // Field name: zone_available
  {
    size_t size = ros_message->zone_available.size;
    auto array_ptr = ros_message->zone_available.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__msg__ParkingStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ParkingStatus__ros_msg_type * ros_message = static_cast<const _ParkingStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_key_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: total_spaces
  {
    size_t item_size = sizeof(ros_message->total_spaces);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: available_spaces
  {
    size_t item_size = sizeof(ros_message->available_spaces);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: occupancy_pct
  {
    size_t item_size = sizeof(ros_message->occupancy_pct);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: availability
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->availability.size + 1);

  // Field name: zone_names
  {
    size_t array_size = ros_message->zone_names.size;
    auto array_ptr = ros_message->zone_names.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        (array_ptr[index].size + 1);
    }
  }

  // Field name: zone_available
  {
    size_t array_size = ros_message->zone_available.size;
    auto array_ptr = ros_message->zone_available.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__msg__ParkingStatus(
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

  // Field name: total_spaces
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: available_spaces
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: occupancy_pct
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: availability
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

  // Field name: zone_names
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: zone_available
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = smart_city_interfaces__msg__ParkingStatus;
    is_plain =
      (
      offsetof(DataType, zone_available) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _ParkingStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__msg__ParkingStatus * ros_message = static_cast<const smart_city_interfaces__msg__ParkingStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_smart_city_interfaces__msg__ParkingStatus(ros_message, cdr);
}

static bool _ParkingStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__msg__ParkingStatus * ros_message = static_cast<smart_city_interfaces__msg__ParkingStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_smart_city_interfaces__msg__ParkingStatus(cdr, ros_message);
}

static uint32_t _ParkingStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_smart_city_interfaces__msg__ParkingStatus(
      untyped_ros_message, 0));
}

static size_t _ParkingStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_smart_city_interfaces__msg__ParkingStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_with_endpoint_smart_city_interfaces__msg__ParkingStatus(
  const smart_city_interfaces__msg__ParkingStatus * ros_message,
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

  // Field name: total_spaces
  {
    cdr << ros_message->total_spaces;
  }

  // Field name: available_spaces
  {
    cdr << ros_message->available_spaces;
  }

  // Field name: occupancy_pct
  {
    cdr << ros_message->occupancy_pct;
  }

  // Field name: availability
  {
    const rosidl_runtime_c__String * str = &ros_message->availability;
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

  // Field name: zone_names
  {
    size_t size = ros_message->zone_names.size;
    auto array_ptr = ros_message->zone_names.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      const rosidl_runtime_c__String * str = &array_ptr[i];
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
  }

  // Field name: zone_available
  {
    size_t size = ros_message->zone_available.size;
    auto array_ptr = ros_message->zone_available.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_with_endpoint_smart_city_interfaces__msg__ParkingStatus(
  eprosima::fastcdr::Cdr & cdr,
  smart_city_interfaces__msg__ParkingStatus * ros_message,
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

  // Field name: total_spaces
  {
    cdr >> ros_message->total_spaces;
  }

  // Field name: available_spaces
  {
    cdr >> ros_message->available_spaces;
  }

  // Field name: occupancy_pct
  {
    cdr >> ros_message->occupancy_pct;
  }

  // Field name: availability
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->availability.data) {
      rosidl_runtime_c__String__init(&ros_message->availability);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->availability,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'availability'\n");
      return false;
    }
  }

  // Field name: zone_names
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

    if (ros_message->zone_names.data) {
      rosidl_runtime_c__String__Sequence__fini(&ros_message->zone_names);
    }
    if (!rosidl_runtime_c__String__Sequence__init(&ros_message->zone_names, size)) {
      fprintf(stderr, "failed to create array for field 'zone_names'");
      return false;
    }
    auto array_ptr = ros_message->zone_names.data;
    for (size_t i = 0; i < size; ++i) {
      std::string tmp;
      cdr >> tmp;
      auto & ros_i = array_ptr[i];
      if (!ros_i.data) {
        rosidl_runtime_c__String__init(&ros_i);
      }
      bool succeeded = rosidl_runtime_c__String__assign(&ros_i, tmp.c_str());
      if (!succeeded) {
        fprintf(stderr, "failed to assign string into field 'zone_names'\n");
        return false;
      }
    }
  }

  // Field name: zone_available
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

    if (ros_message->zone_available.data) {
      rosidl_runtime_c__uint32__Sequence__fini(&ros_message->zone_available);
    }
    if (!rosidl_runtime_c__uint32__Sequence__init(&ros_message->zone_available, size)) {
      fprintf(stderr, "failed to create array for field 'zone_available'");
      return false;
    }
    auto array_ptr = ros_message->zone_available.data;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)

static bool _ParkingStatus__cdr_serialize_with_endpoint(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const smart_city_interfaces__msg__ParkingStatus * ros_message =
    static_cast<const smart_city_interfaces__msg__ParkingStatus *>(untyped_ros_message);
  return cdr_serialize_with_endpoint_smart_city_interfaces__msg__ParkingStatus(
    ros_message, cdr, endpoint_info, serialization_context);
}

static bool _ParkingStatus__cdr_deserialize_with_endpoint(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message,
  const rmw_topic_endpoint_info_t & endpoint_info,
  const rosidl_typesupport_fastrtps_cpp::BufferSerializationContext & serialization_context)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  smart_city_interfaces__msg__ParkingStatus * ros_message =
    static_cast<smart_city_interfaces__msg__ParkingStatus *>(untyped_ros_message);
  return cdr_deserialize_with_endpoint_smart_city_interfaces__msg__ParkingStatus(
    cdr, ros_message, endpoint_info, serialization_context);
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__msg__ParkingStatus()
{
  return
    has_buffer_fields_builtin_interfaces__msg__Time();
}

static message_type_support_callbacks_t __callbacks_ParkingStatus = {
  "smart_city_interfaces::msg",
  "ParkingStatus",
  _ParkingStatus__cdr_serialize,
  _ParkingStatus__cdr_deserialize,
  _ParkingStatus__get_serialized_size,
  _ParkingStatus__max_serialized_size,
  nullptr,
  has_buffer_fields_smart_city_interfaces__msg__ParkingStatus(),
  _ParkingStatus__cdr_serialize_with_endpoint,
  _ParkingStatus__cdr_deserialize_with_endpoint
};

static rosidl_message_type_support_t _ParkingStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ParkingStatus,
  get_message_typesupport_handle_function,
  &smart_city_interfaces__msg__ParkingStatus__get_type_hash,
  &smart_city_interfaces__msg__ParkingStatus__get_type_description,
  &smart_city_interfaces__msg__ParkingStatus__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, msg, ParkingStatus)() {
  return &_ParkingStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
