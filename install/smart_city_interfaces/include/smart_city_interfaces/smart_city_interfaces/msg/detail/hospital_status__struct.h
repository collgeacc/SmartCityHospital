// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hospital_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'CAPACITY_NORMAL'.
static const char * const smart_city_interfaces__msg__HospitalStatus__CAPACITY_NORMAL = "NORMAL";

/// Constant 'CAPACITY_BUSY'.
static const char * const smart_city_interfaces__msg__HospitalStatus__CAPACITY_BUSY = "BUSY";

/// Constant 'CAPACITY_CRITICAL'.
static const char * const smart_city_interfaces__msg__HospitalStatus__CAPACITY_CRITICAL = "CRITICAL";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'capacity_state'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/HospitalStatus in the package smart_city_interfaces.
/**
  * HospitalStatus.msg
  * Owner: Student 19 - Hospital Resource Monitor  |  topic: /health/hospital_status
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__HospitalStatus
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  uint32_t beds_total;
  uint32_t beds_available;
  uint32_t icu_available;
  uint32_t ambulances_available;
  /// one of the CAPACITY_* constants
  rosidl_runtime_c__String capacity_state;
  bool diversion_active;
} smart_city_interfaces__msg__HospitalStatus;

// Struct for a sequence of smart_city_interfaces__msg__HospitalStatus.
typedef struct smart_city_interfaces__msg__HospitalStatus__Sequence
{
  smart_city_interfaces__msg__HospitalStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__HospitalStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__STRUCT_H_
