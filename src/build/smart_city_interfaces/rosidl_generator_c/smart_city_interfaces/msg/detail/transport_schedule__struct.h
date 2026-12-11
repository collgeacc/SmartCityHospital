// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/TransportSchedule.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/transport_schedule.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_H_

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
// Member 'strategy'
// Member 'service_status'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TransportSchedule in the package smart_city_interfaces.
/**
  * TransportSchedule.msg
  * Owner: Student 7 - Public Transport Scheduler  |  topic: /transport/schedule
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__TransportSchedule
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  /// name of the active scheduling strategy
  rosidl_runtime_c__String strategy;
  double average_delay_min;
  double services_per_hour;
  uint32_t extra_services;
  /// e.g. NORMAL, DISRUPTED, EVENT
  rosidl_runtime_c__String service_status;
} smart_city_interfaces__msg__TransportSchedule;

// Struct for a sequence of smart_city_interfaces__msg__TransportSchedule.
typedef struct smart_city_interfaces__msg__TransportSchedule__Sequence
{
  smart_city_interfaces__msg__TransportSchedule * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__TransportSchedule__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRANSPORT_SCHEDULE__STRUCT_H_
