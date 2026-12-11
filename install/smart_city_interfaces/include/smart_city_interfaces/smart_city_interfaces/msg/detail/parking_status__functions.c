// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/ParkingStatus.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/parking_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `availability`
// Member `zone_names`
#include "rosidl_runtime_c/string_functions.h"
// Member `zone_available`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
smart_city_interfaces__msg__ParkingStatus__init(smart_city_interfaces__msg__ParkingStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__ParkingStatus__fini(msg);
    return false;
  }
  // total_spaces
  // available_spaces
  // occupancy_pct
  // availability
  if (!rosidl_runtime_c__String__init(&msg->availability)) {
    smart_city_interfaces__msg__ParkingStatus__fini(msg);
    return false;
  }
  // zone_names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->zone_names, 0)) {
    smart_city_interfaces__msg__ParkingStatus__fini(msg);
    return false;
  }
  // zone_available
  if (!rosidl_runtime_c__uint32__Sequence__init(&msg->zone_available, 0)) {
    smart_city_interfaces__msg__ParkingStatus__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__ParkingStatus__fini(smart_city_interfaces__msg__ParkingStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // total_spaces
  // available_spaces
  // occupancy_pct
  // availability
  rosidl_runtime_c__String__fini(&msg->availability);
  // zone_names
  rosidl_runtime_c__String__Sequence__fini(&msg->zone_names);
  // zone_available
  rosidl_runtime_c__uint32__Sequence__fini(&msg->zone_available);
}

bool
smart_city_interfaces__msg__ParkingStatus__are_equal(const smart_city_interfaces__msg__ParkingStatus * lhs, const smart_city_interfaces__msg__ParkingStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // total_spaces
  if (lhs->total_spaces != rhs->total_spaces) {
    return false;
  }
  // available_spaces
  if (lhs->available_spaces != rhs->available_spaces) {
    return false;
  }
  // occupancy_pct
  if (lhs->occupancy_pct != rhs->occupancy_pct) {
    return false;
  }
  // availability
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->availability), &(rhs->availability)))
  {
    return false;
  }
  // zone_names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->zone_names), &(rhs->zone_names)))
  {
    return false;
  }
  // zone_available
  if (!rosidl_runtime_c__uint32__Sequence__are_equal(
      &(lhs->zone_available), &(rhs->zone_available)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__ParkingStatus__copy(
  const smart_city_interfaces__msg__ParkingStatus * input,
  smart_city_interfaces__msg__ParkingStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // total_spaces
  output->total_spaces = input->total_spaces;
  // available_spaces
  output->available_spaces = input->available_spaces;
  // occupancy_pct
  output->occupancy_pct = input->occupancy_pct;
  // availability
  if (!rosidl_runtime_c__String__copy(
      &(input->availability), &(output->availability)))
  {
    return false;
  }
  // zone_names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->zone_names), &(output->zone_names)))
  {
    return false;
  }
  // zone_available
  if (!rosidl_runtime_c__uint32__Sequence__copy(
      &(input->zone_available), &(output->zone_available)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__ParkingStatus *
smart_city_interfaces__msg__ParkingStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ParkingStatus * msg = (smart_city_interfaces__msg__ParkingStatus *)allocator.allocate(sizeof(smart_city_interfaces__msg__ParkingStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__ParkingStatus));
  bool success = smart_city_interfaces__msg__ParkingStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__ParkingStatus__destroy(smart_city_interfaces__msg__ParkingStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__ParkingStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__ParkingStatus__Sequence__init(smart_city_interfaces__msg__ParkingStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ParkingStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__ParkingStatus)) {
      return false;
    }
    data = (smart_city_interfaces__msg__ParkingStatus *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__ParkingStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__ParkingStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__ParkingStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
smart_city_interfaces__msg__ParkingStatus__Sequence__fini(smart_city_interfaces__msg__ParkingStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      smart_city_interfaces__msg__ParkingStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

smart_city_interfaces__msg__ParkingStatus__Sequence *
smart_city_interfaces__msg__ParkingStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ParkingStatus__Sequence * array = (smart_city_interfaces__msg__ParkingStatus__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__ParkingStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__ParkingStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__ParkingStatus__Sequence__destroy(smart_city_interfaces__msg__ParkingStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__ParkingStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__ParkingStatus__Sequence__are_equal(const smart_city_interfaces__msg__ParkingStatus__Sequence * lhs, const smart_city_interfaces__msg__ParkingStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__ParkingStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__ParkingStatus__Sequence__copy(
  const smart_city_interfaces__msg__ParkingStatus__Sequence * input,
  smart_city_interfaces__msg__ParkingStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__ParkingStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__ParkingStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__ParkingStatus * data =
      (smart_city_interfaces__msg__ParkingStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__ParkingStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__ParkingStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__ParkingStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
