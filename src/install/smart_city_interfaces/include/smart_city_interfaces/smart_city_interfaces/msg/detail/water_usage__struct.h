// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/water_usage.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/WaterUsage in the package smart_city_interfaces.
/**
  * WaterUsage.msg
  * Owner: Student 11 - Water Distribution System  |  topic: /water/usage
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__WaterUsage
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// litres per second
  double demand_lps;
  double pressure_bar;
  double reservoir_level_pct;
  /// used by the Flood Monitoring System
  double drainage_load_pct;
  /// e.g. NORMAL, RESTRICTED
  rosidl_runtime_c__String mode;
} smart_city_interfaces__msg__WaterUsage;

// Struct for a sequence of smart_city_interfaces__msg__WaterUsage.
typedef struct smart_city_interfaces__msg__WaterUsage__Sequence
{
  smart_city_interfaces__msg__WaterUsage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__WaterUsage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WATER_USAGE__STRUCT_H_
