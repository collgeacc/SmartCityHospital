// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/NoiseLevel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/noise_level.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'CATEGORY_LOW'.
static const char * const smart_city_interfaces__msg__NoiseLevel__CATEGORY_LOW = "LOW";

/// Constant 'CATEGORY_MODERATE'.
static const char * const smart_city_interfaces__msg__NoiseLevel__CATEGORY_MODERATE = "MODERATE";

/// Constant 'CATEGORY_HIGH'.
static const char * const smart_city_interfaces__msg__NoiseLevel__CATEGORY_HIGH = "HIGH";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'zone'
// Member 'category'
// Member 'strategy'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/NoiseLevel in the package smart_city_interfaces.
/**
  * NoiseLevel.msg
  * Owner: Student 3 - Noise Pollution Monitor  |  topic: /environment/noise
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__NoiseLevel
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String zone;
  double level_db;
  /// one of the CATEGORY_* constants
  rosidl_runtime_c__String category;
  /// name of the active noise strategy
  rosidl_runtime_c__String strategy;
} smart_city_interfaces__msg__NoiseLevel;

// Struct for a sequence of smart_city_interfaces__msg__NoiseLevel.
typedef struct smart_city_interfaces__msg__NoiseLevel__Sequence
{
  smart_city_interfaces__msg__NoiseLevel * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__NoiseLevel__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__STRUCT_H_
