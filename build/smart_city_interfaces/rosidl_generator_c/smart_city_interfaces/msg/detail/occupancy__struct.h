// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/Occupancy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/occupancy.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STATE_EMPTY'.
static const char * const smart_city_interfaces__msg__Occupancy__STATE_EMPTY = "EMPTY";

/// Constant 'STATE_PARTIAL'.
static const char * const smart_city_interfaces__msg__Occupancy__STATE_PARTIAL = "PARTIAL";

/// Constant 'STATE_FULL'.
static const char * const smart_city_interfaces__msg__Occupancy__STATE_FULL = "FULL";

/// Constant 'STATE_EVACUATING'.
static const char * const smart_city_interfaces__msg__Occupancy__STATE_EVACUATING = "EVACUATING";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'building_id'
// Member 'state'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Occupancy in the package smart_city_interfaces.
/**
  * Occupancy.msg
  * Owner: Student 13 - Building Occupancy Manager  |  topic: /buildings/occupancy
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__Occupancy
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String building_id;
  uint32_t occupant_count;
  uint32_t capacity;
  /// one of the STATE_* constants
  rosidl_runtime_c__String state;
  bool lockdown;
} smart_city_interfaces__msg__Occupancy;

// Struct for a sequence of smart_city_interfaces__msg__Occupancy.
typedef struct smart_city_interfaces__msg__Occupancy__Sequence
{
  smart_city_interfaces__msg__Occupancy * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__Occupancy__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__OCCUPANCY__STRUCT_H_
