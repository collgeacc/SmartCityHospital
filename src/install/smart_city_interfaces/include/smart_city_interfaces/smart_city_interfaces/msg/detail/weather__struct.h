// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/Weather.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/weather.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'CONDITION_CLEAR'.
static const char * const smart_city_interfaces__msg__Weather__CONDITION_CLEAR = "CLEAR";

/// Constant 'CONDITION_RAIN'.
static const char * const smart_city_interfaces__msg__Weather__CONDITION_RAIN = "RAIN";

/// Constant 'CONDITION_HEAVY_RAIN'.
static const char * const smart_city_interfaces__msg__Weather__CONDITION_HEAVY_RAIN = "HEAVY_RAIN";

/// Constant 'CONDITION_STORM'.
static const char * const smart_city_interfaces__msg__Weather__CONDITION_STORM = "STORM";

/// Constant 'CONDITION_HEATWAVE'.
static const char * const smart_city_interfaces__msg__Weather__CONDITION_HEATWAVE = "HEATWAVE";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'condition'
// Member 'alert'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Weather in the package smart_city_interfaces.
/**
  * Weather.msg
  * Owner: Student 1 - Weather Station  |  topic: /weather/data
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__Weather
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// degrees Celsius
  double temperature;
  /// percent (0-100)
  double humidity;
  /// km/h
  double wind_speed;
  /// hPa
  double pressure;
  /// mm/h
  double rainfall;
  /// one of the CONDITION_* constants
  rosidl_runtime_c__String condition;
  /// empty string when no alert is active
  rosidl_runtime_c__String alert;
} smart_city_interfaces__msg__Weather;

// Struct for a sequence of smart_city_interfaces__msg__Weather.
typedef struct smart_city_interfaces__msg__Weather__Sequence
{
  smart_city_interfaces__msg__Weather * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__Weather__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__WEATHER__STRUCT_H_
