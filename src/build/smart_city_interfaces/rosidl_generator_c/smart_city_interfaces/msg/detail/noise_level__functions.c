// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/NoiseLevel.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/noise_level__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `zone`
// Member `category`
// Member `strategy`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__NoiseLevel__init(smart_city_interfaces__msg__NoiseLevel * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__NoiseLevel__fini(msg);
    return false;
  }
  // zone
  if (!rosidl_runtime_c__String__init(&msg->zone)) {
    smart_city_interfaces__msg__NoiseLevel__fini(msg);
    return false;
  }
  // level_db
  // category
  if (!rosidl_runtime_c__String__init(&msg->category)) {
    smart_city_interfaces__msg__NoiseLevel__fini(msg);
    return false;
  }
  // strategy
  if (!rosidl_runtime_c__String__init(&msg->strategy)) {
    smart_city_interfaces__msg__NoiseLevel__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__NoiseLevel__fini(smart_city_interfaces__msg__NoiseLevel * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // zone
  rosidl_runtime_c__String__fini(&msg->zone);
  // level_db
  // category
  rosidl_runtime_c__String__fini(&msg->category);
  // strategy
  rosidl_runtime_c__String__fini(&msg->strategy);
}

bool
smart_city_interfaces__msg__NoiseLevel__are_equal(const smart_city_interfaces__msg__NoiseLevel * lhs, const smart_city_interfaces__msg__NoiseLevel * rhs)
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
  // level_db
  if (lhs->level_db != rhs->level_db) {
    return false;
  }
  // category
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->category), &(rhs->category)))
  {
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
smart_city_interfaces__msg__NoiseLevel__copy(
  const smart_city_interfaces__msg__NoiseLevel * input,
  smart_city_interfaces__msg__NoiseLevel * output)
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
  // level_db
  output->level_db = input->level_db;
  // category
  if (!rosidl_runtime_c__String__copy(
      &(input->category), &(output->category)))
  {
    return false;
  }
  // strategy
  if (!rosidl_runtime_c__String__copy(
      &(input->strategy), &(output->strategy)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__NoiseLevel *
smart_city_interfaces__msg__NoiseLevel__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__NoiseLevel * msg = (smart_city_interfaces__msg__NoiseLevel *)allocator.allocate(sizeof(smart_city_interfaces__msg__NoiseLevel), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__NoiseLevel));
  bool success = smart_city_interfaces__msg__NoiseLevel__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__NoiseLevel__destroy(smart_city_interfaces__msg__NoiseLevel * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__NoiseLevel__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__NoiseLevel__Sequence__init(smart_city_interfaces__msg__NoiseLevel__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__NoiseLevel * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__NoiseLevel)) {
      return false;
    }
    data = (smart_city_interfaces__msg__NoiseLevel *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__NoiseLevel), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__NoiseLevel__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__NoiseLevel__fini(&data[i - 1]);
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
smart_city_interfaces__msg__NoiseLevel__Sequence__fini(smart_city_interfaces__msg__NoiseLevel__Sequence * array)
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
      smart_city_interfaces__msg__NoiseLevel__fini(&array->data[i]);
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

smart_city_interfaces__msg__NoiseLevel__Sequence *
smart_city_interfaces__msg__NoiseLevel__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__NoiseLevel__Sequence * array = (smart_city_interfaces__msg__NoiseLevel__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__NoiseLevel__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__NoiseLevel__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__NoiseLevel__Sequence__destroy(smart_city_interfaces__msg__NoiseLevel__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__NoiseLevel__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__NoiseLevel__Sequence__are_equal(const smart_city_interfaces__msg__NoiseLevel__Sequence * lhs, const smart_city_interfaces__msg__NoiseLevel__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__NoiseLevel__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__NoiseLevel__Sequence__copy(
  const smart_city_interfaces__msg__NoiseLevel__Sequence * input,
  smart_city_interfaces__msg__NoiseLevel__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__NoiseLevel)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__NoiseLevel);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__NoiseLevel * data =
      (smart_city_interfaces__msg__NoiseLevel *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__NoiseLevel__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__NoiseLevel__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__NoiseLevel__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
