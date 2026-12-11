// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/ChargingLoad.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/charging_load__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `strategy`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__ChargingLoad__init(smart_city_interfaces__msg__ChargingLoad * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__ChargingLoad__fini(msg);
    return false;
  }
  // active_sessions
  // total_load_kw
  // rate_limit_pct
  // strategy
  if (!rosidl_runtime_c__String__init(&msg->strategy)) {
    smart_city_interfaces__msg__ChargingLoad__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__ChargingLoad__fini(smart_city_interfaces__msg__ChargingLoad * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // active_sessions
  // total_load_kw
  // rate_limit_pct
  // strategy
  rosidl_runtime_c__String__fini(&msg->strategy);
}

bool
smart_city_interfaces__msg__ChargingLoad__are_equal(const smart_city_interfaces__msg__ChargingLoad * lhs, const smart_city_interfaces__msg__ChargingLoad * rhs)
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
  // active_sessions
  if (lhs->active_sessions != rhs->active_sessions) {
    return false;
  }
  // total_load_kw
  if (lhs->total_load_kw != rhs->total_load_kw) {
    return false;
  }
  // rate_limit_pct
  if (lhs->rate_limit_pct != rhs->rate_limit_pct) {
    return false;
  }
  // strategy
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->strategy), &(rhs->strategy)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__ChargingLoad__copy(
  const smart_city_interfaces__msg__ChargingLoad * input,
  smart_city_interfaces__msg__ChargingLoad * output)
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
  // active_sessions
  output->active_sessions = input->active_sessions;
  // total_load_kw
  output->total_load_kw = input->total_load_kw;
  // rate_limit_pct
  output->rate_limit_pct = input->rate_limit_pct;
  // strategy
  if (!rosidl_runtime_c__String__copy(
      &(input->strategy), &(output->strategy)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__ChargingLoad *
smart_city_interfaces__msg__ChargingLoad__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ChargingLoad * msg = (smart_city_interfaces__msg__ChargingLoad *)allocator.allocate(sizeof(smart_city_interfaces__msg__ChargingLoad), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__ChargingLoad));
  bool success = smart_city_interfaces__msg__ChargingLoad__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__ChargingLoad__destroy(smart_city_interfaces__msg__ChargingLoad * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__ChargingLoad__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__ChargingLoad__Sequence__init(smart_city_interfaces__msg__ChargingLoad__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ChargingLoad * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__ChargingLoad)) {
      return false;
    }
    data = (smart_city_interfaces__msg__ChargingLoad *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__ChargingLoad), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__ChargingLoad__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__ChargingLoad__fini(&data[i - 1]);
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
smart_city_interfaces__msg__ChargingLoad__Sequence__fini(smart_city_interfaces__msg__ChargingLoad__Sequence * array)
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
      smart_city_interfaces__msg__ChargingLoad__fini(&array->data[i]);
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

smart_city_interfaces__msg__ChargingLoad__Sequence *
smart_city_interfaces__msg__ChargingLoad__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__ChargingLoad__Sequence * array = (smart_city_interfaces__msg__ChargingLoad__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__ChargingLoad__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__ChargingLoad__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__ChargingLoad__Sequence__destroy(smart_city_interfaces__msg__ChargingLoad__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__ChargingLoad__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__ChargingLoad__Sequence__are_equal(const smart_city_interfaces__msg__ChargingLoad__Sequence * lhs, const smart_city_interfaces__msg__ChargingLoad__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__ChargingLoad__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__ChargingLoad__Sequence__copy(
  const smart_city_interfaces__msg__ChargingLoad__Sequence * input,
  smart_city_interfaces__msg__ChargingLoad__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__ChargingLoad)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__ChargingLoad);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__ChargingLoad * data =
      (smart_city_interfaces__msg__ChargingLoad *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__ChargingLoad__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__ChargingLoad__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__ChargingLoad__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
