// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/event_info.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'TYPE_CONCERT'.
static const char * const smart_city_interfaces__msg__EventInfo__TYPE_CONCERT = "CONCERT";

/// Constant 'TYPE_SPORTS'.
static const char * const smart_city_interfaces__msg__EventInfo__TYPE_SPORTS = "SPORTS";

/// Constant 'TYPE_CONFERENCE'.
static const char * const smart_city_interfaces__msg__EventInfo__TYPE_CONFERENCE = "CONFERENCE";

/// Constant 'TYPE_OTHER'.
static const char * const smart_city_interfaces__msg__EventInfo__TYPE_OTHER = "OTHER";

/// Constant 'STATUS_SCHEDULED'.
static const char * const smart_city_interfaces__msg__EventInfo__STATUS_SCHEDULED = "SCHEDULED";

/// Constant 'STATUS_ACTIVE'.
static const char * const smart_city_interfaces__msg__EventInfo__STATUS_ACTIVE = "ACTIVE";

/// Constant 'STATUS_POSTPONED'.
static const char * const smart_city_interfaces__msg__EventInfo__STATUS_POSTPONED = "POSTPONED";

/// Constant 'STATUS_SUSPENDED'.
static const char * const smart_city_interfaces__msg__EventInfo__STATUS_SUSPENDED = "SUSPENDED";

/// Constant 'STATUS_CANCELLED'.
static const char * const smart_city_interfaces__msg__EventInfo__STATUS_CANCELLED = "CANCELLED";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'event_name'
// Member 'venue'
// Member 'event_type'
// Member 'status'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EventInfo in the package smart_city_interfaces.
/**
  * EventInfo.msg
  * Owner: Student 20 - Event Management System  |  topic: /events/current
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__EventInfo
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String event_name;
  rosidl_runtime_c__String venue;
  uint32_t attendance;
  /// one of the TYPE_* constants (default so CLI injection works)
  rosidl_runtime_c__String event_type;
  /// one of the STATUS_* constants (default so CLI injection works)
  rosidl_runtime_c__String status;
  bool outdoor;
} smart_city_interfaces__msg__EventInfo;

// Struct for a sequence of smart_city_interfaces__msg__EventInfo.
typedef struct smart_city_interfaces__msg__EventInfo__Sequence
{
  smart_city_interfaces__msg__EventInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__EventInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EVENT_INFO__STRUCT_H_
