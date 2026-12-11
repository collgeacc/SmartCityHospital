// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/FireStatus.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/fire_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `zone`
// Member `state`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__FireStatus__init(smart_city_interfaces__msg__FireStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__FireStatus__fini(msg);
    return false;
  }
  // alarm_active
  // zone
  if (!rosidl_runtime_c__String__init(&msg->zone)) {
    smart_city_interfaces__msg__FireStatus__fini(msg);
    return false;
  }
  // smoke_index
  // state
  if (!rosidl_runtime_c__String__init(&msg->state)) {
    smart_city_interfaces__msg__FireStatus__fini(msg);
    return false;
  }
  // occupants_at_risk
  return true;
}

void
smart_city_interfaces__msg__FireStatus__fini(smart_city_interfaces__msg__FireStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // alarm_active
  // zone
  rosidl_runtime_c__String__fini(&msg->zone);
  // smoke_index
  // state
  rosidl_runtime_c__String__fini(&msg->state);
  // occupants_at_risk
}

bool
smart_city_interfaces__msg__FireStatus__are_equal(const smart_city_interfaces__msg__FireStatus * lhs, const smart_city_interfaces__msg__FireStatus * rhs)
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
  // alarm_active
  if (lhs->alarm_active != rhs->alarm_active) {
    return false;
  }
  // zone
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->zone), &(rhs->zone)))
  {
    return false;
  }
  // smoke_index
  if (lhs->smoke_index != rhs->smoke_index) {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->state), &(rhs->state)))
  {
    return false;
  }
  // occupants_at_risk
  if (lhs->occupants_at_risk != rhs->occupants_at_risk) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__FireStatus__copy(
  const smart_city_interfaces__msg__FireStatus * input,
  smart_city_interfaces__msg__FireStatus * output)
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
  // alarm_active
  output->alarm_active = input->alarm_active;
  // zone
  if (!rosidl_runtime_c__String__copy(
      &(input->zone), &(output->zone)))
  {
    return false;
  }
  // smoke_index
  output->smoke_index = input->smoke_index;
  // state
  if (!rosidl_runtime_c__String__copy(
      &(input->state), &(output->state)))
  {
    return false;
  }
  // occupants_at_risk
  output->occupants_at_risk = input->occupants_at_risk;
  return true;
}

smart_city_interfaces__msg__FireStatus *
smart_city_interfaces__msg__FireStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__FireStatus * msg = (smart_city_interfaces__msg__FireStatus *)allocator.allocate(sizeof(smart_city_interfaces__msg__FireStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__FireStatus));
  bool success = smart_city_interfaces__msg__FireStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__FireStatus__destroy(smart_city_interfaces__msg__FireStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__FireStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__FireStatus__Sequence__init(smart_city_interfaces__msg__FireStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__FireStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__FireStatus)) {
      return false;
    }
    data = (smart_city_interfaces__msg__FireStatus *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__FireStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__FireStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__FireStatus__fini(&data[i - 1]);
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
smart_city_interfaces__msg__FireStatus__Sequence__fini(smart_city_interfaces__msg__FireStatus__Sequence * array)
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
      smart_city_interfaces__msg__FireStatus__fini(&array->data[i]);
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

smart_city_interfaces__msg__FireStatus__Sequence *
smart_city_interfaces__msg__FireStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__FireStatus__Sequence * array = (smart_city_interfaces__msg__FireStatus__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__FireStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__FireStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__FireStatus__Sequence__destroy(smart_city_interfaces__msg__FireStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__FireStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__FireStatus__Sequence__are_equal(const smart_city_interfaces__msg__FireStatus__Sequence * lhs, const smart_city_interfaces__msg__FireStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__FireStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__FireStatus__Sequence__copy(
  const smart_city_interfaces__msg__FireStatus__Sequence * input,
  smart_city_interfaces__msg__FireStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__FireStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__FireStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__FireStatus * data =
      (smart_city_interfaces__msg__FireStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__FireStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__FireStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__FireStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
