// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/SecurityStatus.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/security_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `location`
// Member `triggered_sensors`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__SecurityStatus__init(smart_city_interfaces__msg__SecurityStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__SecurityStatus__fini(msg);
    return false;
  }
  // intrusion_detected
  // location
  if (!rosidl_runtime_c__String__init(&msg->location)) {
    smart_city_interfaces__msg__SecurityStatus__fini(msg);
    return false;
  }
  // severity
  // triggered_sensors
  if (!rosidl_runtime_c__String__Sequence__init(&msg->triggered_sensors, 0)) {
    smart_city_interfaces__msg__SecurityStatus__fini(msg);
    return false;
  }
  // lockdown_recommended
  return true;
}

void
smart_city_interfaces__msg__SecurityStatus__fini(smart_city_interfaces__msg__SecurityStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // intrusion_detected
  // location
  rosidl_runtime_c__String__fini(&msg->location);
  // severity
  // triggered_sensors
  rosidl_runtime_c__String__Sequence__fini(&msg->triggered_sensors);
  // lockdown_recommended
}

bool
smart_city_interfaces__msg__SecurityStatus__are_equal(const smart_city_interfaces__msg__SecurityStatus * lhs, const smart_city_interfaces__msg__SecurityStatus * rhs)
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
  // intrusion_detected
  if (lhs->intrusion_detected != rhs->intrusion_detected) {
    return false;
  }
  // location
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->location), &(rhs->location)))
  {
    return false;
  }
  // severity
  if (lhs->severity != rhs->severity) {
    return false;
  }
  // triggered_sensors
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->triggered_sensors), &(rhs->triggered_sensors)))
  {
    return false;
  }
  // lockdown_recommended
  if (lhs->lockdown_recommended != rhs->lockdown_recommended) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__SecurityStatus__copy(
  const smart_city_interfaces__msg__SecurityStatus * input,
  smart_city_interfaces__msg__SecurityStatus * output)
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
  // intrusion_detected
  output->intrusion_detected = input->intrusion_detected;
  // location
  if (!rosidl_runtime_c__String__copy(
      &(input->location), &(output->location)))
  {
    return false;
  }
  // severity
  output->severity = input->severity;
  // triggered_sensors
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->triggered_sensors), &(output->triggered_sensors)))
  {
    return false;
  }
  // lockdown_recommended
  output->lockdown_recommended = input->lockdown_recommended;
  return true;
}

smart_city_interfaces__msg__SecurityStatus *
smart_city_interfaces__msg__SecurityStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__SecurityStatus * msg = (smart_city_interfaces__msg__SecurityStatus *)allocator.allocate(sizeof(smart_city_interfaces__msg__SecurityStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__SecurityStatus));
  bool success = smart_city_interfaces__msg__SecurityStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__SecurityStatus__destroy(smart_city_interfaces__msg__SecurityStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__SecurityStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__SecurityStatus__Sequence__init(smart_city_interfaces__msg__SecurityStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__SecurityStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__SecurityStatus)) {
      return false;
    }
    data = (smart_city_interfaces__msg__SecurityStatus *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__SecurityStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__SecurityStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__SecurityStatus__fini(&data[i - 1]);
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
smart_city_interfaces__msg__SecurityStatus__Sequence__fini(smart_city_interfaces__msg__SecurityStatus__Sequence * array)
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
      smart_city_interfaces__msg__SecurityStatus__fini(&array->data[i]);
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

smart_city_interfaces__msg__SecurityStatus__Sequence *
smart_city_interfaces__msg__SecurityStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__SecurityStatus__Sequence * array = (smart_city_interfaces__msg__SecurityStatus__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__SecurityStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__SecurityStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__SecurityStatus__Sequence__destroy(smart_city_interfaces__msg__SecurityStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__SecurityStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__SecurityStatus__Sequence__are_equal(const smart_city_interfaces__msg__SecurityStatus__Sequence * lhs, const smart_city_interfaces__msg__SecurityStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__SecurityStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__SecurityStatus__Sequence__copy(
  const smart_city_interfaces__msg__SecurityStatus__Sequence * input,
  smart_city_interfaces__msg__SecurityStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__SecurityStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__SecurityStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__SecurityStatus * data =
      (smart_city_interfaces__msg__SecurityStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__SecurityStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__SecurityStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__SecurityStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
