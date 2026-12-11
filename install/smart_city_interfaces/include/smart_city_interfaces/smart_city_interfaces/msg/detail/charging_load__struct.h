// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/ChargingLoad.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/charging_load.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_H_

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
// Member 'strategy'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ChargingLoad in the package smart_city_interfaces.
/**
  * ChargingLoad.msg
  * Owner: Student 12 - EV Charging Network  |  topic: /charging/load
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__ChargingLoad
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  uint32_t active_sessions;
  double total_load_kw;
  /// 100 = unrestricted
  double rate_limit_pct;
  /// name of the active charging strategy
  rosidl_runtime_c__String strategy;
} smart_city_interfaces__msg__ChargingLoad;

// Struct for a sequence of smart_city_interfaces__msg__ChargingLoad.
typedef struct smart_city_interfaces__msg__ChargingLoad__Sequence
{
  smart_city_interfaces__msg__ChargingLoad * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__ChargingLoad__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CHARGING_LOAD__STRUCT_H_
