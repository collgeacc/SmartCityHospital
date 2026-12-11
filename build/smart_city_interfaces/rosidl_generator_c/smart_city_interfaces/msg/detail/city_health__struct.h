// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_health.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_H_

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

/// Struct defined in msg/CityHealth in the package smart_city_interfaces.
/**
  * CityHealth.msg
  * Owner: Student 21 - City Operations Dashboard  |  topic: /city/health_index
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__CityHealth
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// 0-100
  double environment_score;
  /// 0-100
  double transport_score;
  /// 0-100
  double safety_score;
  /// 0-100
  double energy_score;
  /// 0-100
  double overall_score;
  uint32_t nodes_alive;
} smart_city_interfaces__msg__CityHealth;

// Struct for a sequence of smart_city_interfaces__msg__CityHealth.
typedef struct smart_city_interfaces__msg__CityHealth__Sequence
{
  smart_city_interfaces__msg__CityHealth * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__CityHealth__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__STRUCT_H_
