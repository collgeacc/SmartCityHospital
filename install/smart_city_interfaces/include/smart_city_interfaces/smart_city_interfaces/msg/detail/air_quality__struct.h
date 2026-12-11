// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/AirQuality.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/air_quality.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'CATEGORY_GOOD'.
static const char * const smart_city_interfaces__msg__AirQuality__CATEGORY_GOOD = "GOOD";

/// Constant 'CATEGORY_MODERATE'.
static const char * const smart_city_interfaces__msg__AirQuality__CATEGORY_MODERATE = "MODERATE";

/// Constant 'CATEGORY_POOR'.
static const char * const smart_city_interfaces__msg__AirQuality__CATEGORY_POOR = "POOR";

/// Constant 'CATEGORY_VERY_POOR'.
static const char * const smart_city_interfaces__msg__AirQuality__CATEGORY_VERY_POOR = "VERY_POOR";

/// Constant 'CATEGORY_HAZARDOUS'.
static const char * const smart_city_interfaces__msg__AirQuality__CATEGORY_HAZARDOUS = "HAZARDOUS";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'category'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/AirQuality in the package smart_city_interfaces.
/**
  * AirQuality.msg
  * Owner: Student 2 - Air Quality Monitor  |  topic: /environment/air_quality
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__AirQuality
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// ppm
  double co2_ppm;
  /// micrograms per cubic metre
  double pm25;
  /// ppb
  double ozone;
  /// index value (scale documented by Student 2)
  uint16_t aqi;
  /// one of the CATEGORY_* constants
  rosidl_runtime_c__String category;
} smart_city_interfaces__msg__AirQuality;

// Struct for a sequence of smart_city_interfaces__msg__AirQuality.
typedef struct smart_city_interfaces__msg__AirQuality__Sequence
{
  smart_city_interfaces__msg__AirQuality * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__AirQuality__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__AIR_QUALITY__STRUCT_H_
