// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/TrafficDensity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_density.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'LEVEL_LOW'.
static const char * const smart_city_interfaces__msg__TrafficDensity__LEVEL_LOW = "LOW";

/// Constant 'LEVEL_MODERATE'.
static const char * const smart_city_interfaces__msg__TrafficDensity__LEVEL_MODERATE = "MODERATE";

/// Constant 'LEVEL_HIGH'.
static const char * const smart_city_interfaces__msg__TrafficDensity__LEVEL_HIGH = "HIGH";

/// Constant 'LEVEL_SEVERE'.
static const char * const smart_city_interfaces__msg__TrafficDensity__LEVEL_SEVERE = "SEVERE";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'zone'
// Member 'congestion_level'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TrafficDensity in the package smart_city_interfaces.
/**
  * TrafficDensity.msg
  * Owner: Student 5 - Traffic Density Monitor  |  topic: /traffic/density
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__TrafficDensity
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String zone;
  uint32_t vehicle_count;
  /// total PCU / road capacity
  double congestion_index;
  /// one of the LEVEL_* constants
  rosidl_runtime_c__String congestion_level;
  /// km/h
  double average_speed;
} smart_city_interfaces__msg__TrafficDensity;

// Struct for a sequence of smart_city_interfaces__msg__TrafficDensity.
typedef struct smart_city_interfaces__msg__TrafficDensity__Sequence
{
  smart_city_interfaces__msg__TrafficDensity * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__TrafficDensity__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_DENSITY__STRUCT_H_
