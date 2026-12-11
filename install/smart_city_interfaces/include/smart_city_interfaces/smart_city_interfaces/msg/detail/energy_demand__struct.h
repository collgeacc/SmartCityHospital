// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/energy_demand.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'TREND_FALLING'.
static const char * const smart_city_interfaces__msg__EnergyDemand__TREND_FALLING = "FALLING";

/// Constant 'TREND_STABLE'.
static const char * const smart_city_interfaces__msg__EnergyDemand__TREND_STABLE = "STABLE";

/// Constant 'TREND_RISING'.
static const char * const smart_city_interfaces__msg__EnergyDemand__TREND_RISING = "RISING";

/// Constant 'TREND_PEAK'.
static const char * const smart_city_interfaces__msg__EnergyDemand__TREND_PEAK = "PEAK";

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'trend'
// Member 'strategy'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EnergyDemand in the package smart_city_interfaces.
/**
  * EnergyDemand.msg
  * Owner: Student 9 - Energy Demand Predictor  |  topic: /energy/demand
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__EnergyDemand
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  double current_demand_kw;
  double predicted_demand_kw;
  uint32_t horizon_min;
  /// one of the TREND_* constants
  rosidl_runtime_c__String trend;
  /// name of the active forecast strategy
  rosidl_runtime_c__String strategy;
} smart_city_interfaces__msg__EnergyDemand;

// Struct for a sequence of smart_city_interfaces__msg__EnergyDemand.
typedef struct smart_city_interfaces__msg__EnergyDemand__Sequence
{
  smart_city_interfaces__msg__EnergyDemand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__EnergyDemand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__ENERGY_DEMAND__STRUCT_H_
