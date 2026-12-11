// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/FloodRisk.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/flood_risk.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'RISK_LOW'.
static const char * const smart_city_interfaces__msg__FloodRisk__RISK_LOW = "LOW";

/// Constant 'RISK_MODERATE'.
static const char * const smart_city_interfaces__msg__FloodRisk__RISK_MODERATE = "MODERATE";

/// Constant 'RISK_HIGH'.
static const char * const smart_city_interfaces__msg__FloodRisk__RISK_HIGH = "HIGH";

/// Constant 'RISK_SEVERE'.
static const char * const smart_city_interfaces__msg__FloodRisk__RISK_SEVERE = "SEVERE";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'risk_level'
// Member 'state'
// Member 'affected_zone'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FloodRisk in the package smart_city_interfaces.
/**
  * FloodRisk.msg
  * Owner: Student 4 - Flood Monitoring System  |  topic: /environment/flood_risk
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__FloodRisk
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// one of the RISK_* constants
  rosidl_runtime_c__String risk_level;
  /// 0-100
  double risk_score;
  /// name of the current state object (e.g. WARNING)
  rosidl_runtime_c__String state;
  rosidl_runtime_c__String affected_zone;
} smart_city_interfaces__msg__FloodRisk;

// Struct for a sequence of smart_city_interfaces__msg__FloodRisk.
typedef struct smart_city_interfaces__msg__FloodRisk__Sequence
{
  smart_city_interfaces__msg__FloodRisk * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__FloodRisk__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__FLOOD_RISK__STRUCT_H_
