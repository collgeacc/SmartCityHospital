// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/HvacStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hvac_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'MODE_OFF'.
static const char * const smart_city_interfaces__msg__HvacStatus__MODE_OFF = "OFF";

/// Constant 'MODE_HEATING'.
static const char * const smart_city_interfaces__msg__HvacStatus__MODE_HEATING = "HEATING";

/// Constant 'MODE_COOLING'.
static const char * const smart_city_interfaces__msg__HvacStatus__MODE_COOLING = "COOLING";

/// Constant 'MODE_ECONOMY'.
static const char * const smart_city_interfaces__msg__HvacStatus__MODE_ECONOMY = "ECONOMY";

/// Constant 'MODE_SHUTDOWN'.
static const char * const smart_city_interfaces__msg__HvacStatus__MODE_SHUTDOWN = "SHUTDOWN";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'building_id'
// Member 'mode'
// Member 'strategy'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/HvacStatus in the package smart_city_interfaces.
/**
  * HvacStatus.msg
  * Owner: Student 15 - HVAC Controller  |  topic: /buildings/hvac_status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__HvacStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String building_id;
  /// one of the MODE_* constants
  rosidl_runtime_c__String mode;
  /// name of the active HVAC strategy
  rosidl_runtime_c__String strategy;
  double setpoint_c;
  /// used by the Fire Detection System
  double duct_temperature_c;
  double power_kw;
} smart_city_interfaces__msg__HvacStatus;

// Struct for a sequence of smart_city_interfaces__msg__HvacStatus.
typedef struct smart_city_interfaces__msg__HvacStatus__Sequence
{
  smart_city_interfaces__msg__HvacStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__HvacStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HVAC_STATUS__STRUCT_H_
