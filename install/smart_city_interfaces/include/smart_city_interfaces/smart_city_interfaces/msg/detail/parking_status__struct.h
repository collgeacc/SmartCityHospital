// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/parking_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'AVAILABILITY_HIGH'.
static const char * const smart_city_interfaces__msg__ParkingStatus__AVAILABILITY_HIGH = "HIGH";

/// Constant 'AVAILABILITY_MEDIUM'.
static const char * const smart_city_interfaces__msg__ParkingStatus__AVAILABILITY_MEDIUM = "MEDIUM";

/// Constant 'AVAILABILITY_LOW'.
static const char * const smart_city_interfaces__msg__ParkingStatus__AVAILABILITY_LOW = "LOW";

/// Constant 'AVAILABILITY_FULL'.
static const char * const smart_city_interfaces__msg__ParkingStatus__AVAILABILITY_FULL = "FULL";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'availability'
// Member 'zone_names'
#include "rosidl_runtime_c/string.h"
// Member 'zone_available'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ParkingStatus in the package smart_city_interfaces.
/**
  * ParkingStatus.msg
  * Owner: Student 8 - Smart Parking System  |  topic: /parking/status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__ParkingStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  uint32_t total_spaces;
  uint32_t available_spaces;
  double occupancy_pct;
  /// one of the AVAILABILITY_* constants
  rosidl_runtime_c__String availability;
  rosidl_runtime_c__String__Sequence zone_names;
  /// same length and order as zone_names
  rosidl_runtime_c__uint32__Sequence zone_available;
} smart_city_interfaces__msg__ParkingStatus;

// Struct for a sequence of smart_city_interfaces__msg__ParkingStatus.
typedef struct smart_city_interfaces__msg__ParkingStatus__Sequence
{
  smart_city_interfaces__msg__ParkingStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__ParkingStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__PARKING_STATUS__STRUCT_H_
