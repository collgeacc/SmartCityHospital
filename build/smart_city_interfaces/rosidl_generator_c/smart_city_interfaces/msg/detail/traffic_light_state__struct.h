// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/TrafficLightState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_light_state.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STATE_RED'.
static const char * const smart_city_interfaces__msg__TrafficLightState__STATE_RED = "RED";

/// Constant 'STATE_AMBER'.
static const char * const smart_city_interfaces__msg__TrafficLightState__STATE_AMBER = "AMBER";

/// Constant 'STATE_GREEN'.
static const char * const smart_city_interfaces__msg__TrafficLightState__STATE_GREEN = "GREEN";

/// Constant 'MODE_NORMAL'.
static const char * const smart_city_interfaces__msg__TrafficLightState__MODE_NORMAL = "NORMAL";

/// Constant 'MODE_EMERGENCY'.
static const char * const smart_city_interfaces__msg__TrafficLightState__MODE_EMERGENCY = "EMERGENCY";

/// Constant 'MODE_MANUAL'.
static const char * const smart_city_interfaces__msg__TrafficLightState__MODE_MANUAL = "MANUAL";

/// Constant 'MODE_FLASHING'.
static const char * const smart_city_interfaces__msg__TrafficLightState__MODE_FLASHING = "FLASHING";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'intersection_id'
// Member 'state'
// Member 'mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TrafficLightState in the package smart_city_interfaces.
/**
  * TrafficLightState.msg
  * Owner: Student 6 - Traffic Light Controller  |  topic: /traffic/lights
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__TrafficLightState
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String intersection_id;
  /// one of the STATE_* constants
  rosidl_runtime_c__String state;
  /// one of the MODE_* constants
  rosidl_runtime_c__String mode;
  double green_duration_s;
  bool emergency_priority;
} smart_city_interfaces__msg__TrafficLightState;

// Struct for a sequence of smart_city_interfaces__msg__TrafficLightState.
typedef struct smart_city_interfaces__msg__TrafficLightState__Sequence
{
  smart_city_interfaces__msg__TrafficLightState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__TrafficLightState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__STRUCT_H_
