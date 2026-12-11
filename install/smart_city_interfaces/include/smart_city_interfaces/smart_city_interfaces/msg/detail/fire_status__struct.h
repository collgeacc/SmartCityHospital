// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/FireStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/fire_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STATE_NORMAL'.
static const char * const smart_city_interfaces__msg__FireStatus__STATE_NORMAL = "NORMAL";

/// Constant 'STATE_SUSPECTED'.
static const char * const smart_city_interfaces__msg__FireStatus__STATE_SUSPECTED = "SUSPECTED";

/// Constant 'STATE_ALARM'.
static const char * const smart_city_interfaces__msg__FireStatus__STATE_ALARM = "ALARM";

/// Constant 'STATE_SUPPRESSED'.
static const char * const smart_city_interfaces__msg__FireStatus__STATE_SUPPRESSED = "SUPPRESSED";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'zone'
// Member 'state'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FireStatus in the package smart_city_interfaces.
/**
  * FireStatus.msg
  * Owner: Student 18 - Fire Detection System  |  topic: /fire/status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__FireStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// subscribers should key on this field
  bool alarm_active;
  rosidl_runtime_c__String zone;
  /// 0-100
  double smoke_index;
  /// one of the STATE_* constants
  rosidl_runtime_c__String state;
  uint32_t occupants_at_risk;
} smart_city_interfaces__msg__FireStatus;

// Struct for a sequence of smart_city_interfaces__msg__FireStatus.
typedef struct smart_city_interfaces__msg__FireStatus__Sequence
{
  smart_city_interfaces__msg__FireStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__FireStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FIRE_STATUS__STRUCT_H_
