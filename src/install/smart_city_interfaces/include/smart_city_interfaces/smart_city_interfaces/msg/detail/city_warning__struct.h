// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/CityWarning.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_warning.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'SEVERITY_INFO'.
static const char * const smart_city_interfaces__msg__CityWarning__SEVERITY_INFO = "INFO";

/// Constant 'SEVERITY_WARNING'.
static const char * const smart_city_interfaces__msg__CityWarning__SEVERITY_WARNING = "WARNING";

/// Constant 'SEVERITY_CRITICAL'.
static const char * const smart_city_interfaces__msg__CityWarning__SEVERITY_CRITICAL = "CRITICAL";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'severity'
// Member 'source'
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CityWarning in the package smart_city_interfaces.
/**
  * CityWarning.msg
  * Owner: Student 21 - City Operations Dashboard  |  topic: /city/warnings
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__CityWarning
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// one of the SEVERITY_* constants
  rosidl_runtime_c__String severity;
  /// node or rule that raised the warning
  rosidl_runtime_c__String source;
  rosidl_runtime_c__String message;
} smart_city_interfaces__msg__CityWarning;

// Struct for a sequence of smart_city_interfaces__msg__CityWarning.
typedef struct smart_city_interfaces__msg__CityWarning__Sequence
{
  smart_city_interfaces__msg__CityWarning * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__CityWarning__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_WARNING__STRUCT_H_
