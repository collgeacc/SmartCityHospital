// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/heartbeat.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STATUS_OK'.
static const char * const smart_city_interfaces__msg__Heartbeat__STATUS_OK = "OK";

/// Constant 'STATUS_DEGRADED'.
static const char * const smart_city_interfaces__msg__Heartbeat__STATUS_DEGRADED = "DEGRADED";

/// Constant 'STATUS_FAULT'.
static const char * const smart_city_interfaces__msg__Heartbeat__STATUS_FAULT = "FAULT";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'node_name'
// Member 'status'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Heartbeat in the package smart_city_interfaces.
/**
  * Heartbeat.msg
  * Owner: Every node  |  topic: /system/heartbeat (1 Hz)
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__Heartbeat
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String node_name;
  /// 1-21 (0 = lecturer / infrastructure)
  uint8_t student_id;
  /// one of the STATUS_* constants
  rosidl_runtime_c__String status;
} smart_city_interfaces__msg__Heartbeat;

// Struct for a sequence of smart_city_interfaces__msg__Heartbeat.
typedef struct smart_city_interfaces__msg__Heartbeat__Sequence
{
  smart_city_interfaces__msg__Heartbeat * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__Heartbeat__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
