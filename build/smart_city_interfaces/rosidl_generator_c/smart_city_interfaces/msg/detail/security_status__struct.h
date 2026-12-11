// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/SecurityStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/security_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_H_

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
// Member 'location'
// Member 'triggered_sensors'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SecurityStatus in the package smart_city_interfaces.
/**
  * SecurityStatus.msg
  * Owner: Student 16 - Security Monitoring System  |  topic: /security/status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__SecurityStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  bool intrusion_detected;
  rosidl_runtime_c__String location;
  /// 0-10
  uint8_t severity;
  /// e.g. CAMERA, MOTION, DOOR
  rosidl_runtime_c__String__Sequence triggered_sensors;
  bool lockdown_recommended;
} smart_city_interfaces__msg__SecurityStatus;

// Struct for a sequence of smart_city_interfaces__msg__SecurityStatus.
typedef struct smart_city_interfaces__msg__SecurityStatus__Sequence
{
  smart_city_interfaces__msg__SecurityStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__SecurityStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__SECURITY_STATUS__STRUCT_H_
