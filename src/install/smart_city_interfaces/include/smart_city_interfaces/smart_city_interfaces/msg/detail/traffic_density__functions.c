// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/TrafficDensity.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/traffic_density__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `zone`
// Member `congestion_level`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__TrafficDensity__init(smart_city_interfaces__msg__TrafficDensity * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__TrafficDensity__fini(msg);
    return false;
  }
  // zone
  if (!rosidl_runtime_c__String__init(&msg->zone)) {
    smart_city_interfaces__msg__TrafficDensity__fini(msg);
    return false;
  }
  // vehicle_count
  // congestion_index
  // congestion_level
  if (!rosidl_runtime_c__String__init(&msg->congestion_level)) {
    smart_city_interfaces__msg__TrafficDensity__fini(msg);
    return false;
  }
  // average_speed
  return true;
}

void
smart_city_interfaces__msg__TrafficDensity__fini(smart_city_interfaces__msg__TrafficDensity * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // zone
  rosidl_runtime_c__String__fini(&msg->zone);
  // vehicle_count
  // congestion_index
  // congestion_level
  rosidl_runtime_c__String__fini(&msg->congestion_level);
  // average_speed
}

bool
smart_city_interfaces__msg__TrafficDensity__are_equal(const smart_city_interfaces__msg__TrafficDensity * lhs, const smart_city_interfaces__msg__TrafficDensity * rhs)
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
  // zone
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->zone), &(rhs->zone)))
  {
    return false;
  }
  // vehicle_count
  if (lhs->vehicle_count != rhs->vehicle_count) {
    return false;
  }
  // congestion_index
  if (lhs->congestion_index != rhs->congestion_index) {
    return false;
  }
  // congestion_level
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->congestion_level), &(rhs->congestion_level)))
  {
    return false;
  }
  // average_speed
  if (lhs->average_speed != rhs->average_speed) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__TrafficDensity__copy(
  const smart_city_interfaces__msg__TrafficDensity * input,
  smart_city_interfaces__msg__TrafficDensity * output)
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
  // zone
  if (!rosidl_runtime_c__String__copy(
      &(input->zone), &(output->zone)))
  {
    return false;
  }
  // vehicle_count
  output->vehicle_count = input->vehicle_count;
  // congestion_index
  output->congestion_index = input->congestion_index;
  // congestion_level
  if (!rosidl_runtime_c__String__copy(
      &(input->congestion_level), &(output->congestion_level)))
  {
    return false;
  }
  // average_speed
  output->average_speed = input->average_speed;
  return true;
}

smart_city_interfaces__msg__TrafficDensity *
smart_city_interfaces__msg__TrafficDensity__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TrafficDensity * msg = (smart_city_interfaces__msg__TrafficDensity *)allocator.allocate(sizeof(smart_city_interfaces__msg__TrafficDensity), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__TrafficDensity));
  bool success = smart_city_interfaces__msg__TrafficDensity__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__TrafficDensity__destroy(smart_city_interfaces__msg__TrafficDensity * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__TrafficDensity__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__TrafficDensity__Sequence__init(smart_city_interfaces__msg__TrafficDensity__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TrafficDensity * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__TrafficDensity)) {
      return false;
    }
    data = (smart_city_interfaces__msg__TrafficDensity *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__TrafficDensity), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__TrafficDensity__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__TrafficDensity__fini(&data[i - 1]);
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
smart_city_interfaces__msg__TrafficDensity__Sequence__fini(smart_city_interfaces__msg__TrafficDensity__Sequence * array)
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
      smart_city_interfaces__msg__TrafficDensity__fini(&array->data[i]);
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

smart_city_interfaces__msg__TrafficDensity__Sequence *
smart_city_interfaces__msg__TrafficDensity__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TrafficDensity__Sequence * array = (smart_city_interfaces__msg__TrafficDensity__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__TrafficDensity__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__TrafficDensity__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__TrafficDensity__Sequence__destroy(smart_city_interfaces__msg__TrafficDensity__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__TrafficDensity__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__TrafficDensity__Sequence__are_equal(const smart_city_interfaces__msg__TrafficDensity__Sequence * lhs, const smart_city_interfaces__msg__TrafficDensity__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__TrafficDensity__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__TrafficDensity__Sequence__copy(
  const smart_city_interfaces__msg__TrafficDensity__Sequence * input,
  smart_city_interfaces__msg__TrafficDensity__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__TrafficDensity)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__TrafficDensity);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__TrafficDensity * data =
      (smart_city_interfaces__msg__TrafficDensity *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__TrafficDensity__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__TrafficDensity__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__TrafficDensity__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
