// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/LightingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/lighting_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'MODE_OFF'.
static const char * const smart_city_interfaces__msg__LightingStatus__MODE_OFF = "OFF";

/// Constant 'MODE_NORMAL'.
static const char * const smart_city_interfaces__msg__LightingStatus__MODE_NORMAL = "NORMAL";

/// Constant 'MODE_ECONOMY'.
static const char * const smart_city_interfaces__msg__LightingStatus__MODE_ECONOMY = "ECONOMY";

/// Constant 'MODE_EMERGENCY'.
static const char * const smart_city_interfaces__msg__LightingStatus__MODE_EMERGENCY = "EMERGENCY";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'zone'
// Member 'mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/LightingStatus in the package smart_city_interfaces.
/**
  * LightingStatus.msg
  * Owner: Student 14 - Smart Lighting Controller  |  topic: /buildings/lighting_status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__LightingStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String zone;
  /// one of the MODE_* constants
  rosidl_runtime_c__String mode;
  double brightness_pct;
  double power_kw;
} smart_city_interfaces__msg__LightingStatus;

// Struct for a sequence of smart_city_interfaces__msg__LightingStatus.
typedef struct smart_city_interfaces__msg__LightingStatus__Sequence
{
  smart_city_interfaces__msg__LightingStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__LightingStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__STRUCT_H_
