// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/emergency_alert.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'TYPE_FIRE'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__TYPE_FIRE = "FIRE";

/// Constant 'TYPE_MEDICAL'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__TYPE_MEDICAL = "MEDICAL";

/// Constant 'TYPE_POLICE'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__TYPE_POLICE = "POLICE";

/// Constant 'STATUS_NEW'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__STATUS_NEW = "NEW";

/// Constant 'STATUS_DISPATCHED'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__STATUS_DISPATCHED = "DISPATCHED";

/// Constant 'STATUS_RESPONDING'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__STATUS_RESPONDING = "RESPONDING";

/// Constant 'STATUS_RESOLVED'.
static const char * const smart_city_interfaces__msg__EmergencyAlert__STATUS_RESOLVED = "RESOLVED";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'alert_id'
// Member 'incident_type'
// Member 'location'
// Member 'units_dispatched'
// Member 'status'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EmergencyAlert in the package smart_city_interfaces.
/**
  * EmergencyAlert.msg
  * Owner: Student 17 - Emergency Services Dispatcher  |  topic: /emergency/alerts
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__EmergencyAlert
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String alert_id;
  /// one of the TYPE_* constants
  rosidl_runtime_c__String incident_type;
  rosidl_runtime_c__String location;
  /// 1 (low) - 5 (critical)
  uint8_t priority;
  rosidl_runtime_c__String__Sequence units_dispatched;
  /// one of the STATUS_* constants
  rosidl_runtime_c__String status;
} smart_city_interfaces__msg__EmergencyAlert;

// Struct for a sequence of smart_city_interfaces__msg__EmergencyAlert.
typedef struct smart_city_interfaces__msg__EmergencyAlert__Sequence
{
  smart_city_interfaces__msg__EmergencyAlert * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__EmergencyAlert__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__EMERGENCY_ALERT__STRUCT_H_
