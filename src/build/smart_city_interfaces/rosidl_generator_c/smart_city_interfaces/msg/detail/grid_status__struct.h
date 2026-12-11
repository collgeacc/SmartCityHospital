// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/GridStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/grid_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'MODE_NORMAL'.
static const char * const smart_city_interfaces__msg__GridStatus__MODE_NORMAL = "NORMAL";

/// Constant 'MODE_STRESSED'.
static const char * const smart_city_interfaces__msg__GridStatus__MODE_STRESSED = "STRESSED";

/// Constant 'MODE_LOAD_SHEDDING'.
static const char * const smart_city_interfaces__msg__GridStatus__MODE_LOAD_SHEDDING = "LOAD_SHEDDING";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/GridStatus in the package smart_city_interfaces.
/**
  * GridStatus.msg
  * Owner: Student 10 - Power Distribution Manager  |  topic: /energy/grid_status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__GridStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// kW
  double capacity;
  /// kW
  double utilization;
  /// utilization > capacity (subscribers should key on this field)
  bool overload;
  /// one of the MODE_* constants
  rosidl_runtime_c__String mode;
  /// 0-3
  uint8_t shed_level;
} smart_city_interfaces__msg__GridStatus;

// Struct for a sequence of smart_city_interfaces__msg__GridStatus.
typedef struct smart_city_interfaces__msg__GridStatus__Sequence
{
  smart_city_interfaces__msg__GridStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__GridStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__GRID_STATUS__STRUCT_H_
