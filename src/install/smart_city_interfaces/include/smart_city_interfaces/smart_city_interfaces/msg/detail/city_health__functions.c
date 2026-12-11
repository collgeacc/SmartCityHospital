// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/city_health__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
smart_city_interfaces__msg__CityHealth__init(smart_city_interfaces__msg__CityHealth * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__CityHealth__fini(msg);
    return false;
  }
  // environment_score
  // transport_score
  // safety_score
  // energy_score
  // overall_score
  // nodes_alive
  return true;
}

void
smart_city_interfaces__msg__CityHealth__fini(smart_city_interfaces__msg__CityHealth * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // environment_score
  // transport_score
  // safety_score
  // energy_score
  // overall_score
  // nodes_alive
}

bool
smart_city_interfaces__msg__CityHealth__are_equal(const smart_city_interfaces__msg__CityHealth * lhs, const smart_city_interfaces__msg__CityHealth * rhs)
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
  // environment_score
  if (lhs->environment_score != rhs->environment_score) {
    return false;
  }
  // transport_score
  if (lhs->transport_score != rhs->transport_score) {
    return false;
  }
  // safety_score
  if (lhs->safety_score != rhs->safety_score) {
    return false;
  }
  // energy_score
  if (lhs->energy_score != rhs->energy_score) {
    return false;
  }
  // overall_score
  if (lhs->overall_score != rhs->overall_score) {
    return false;
  }
  // nodes_alive
  if (lhs->nodes_alive != rhs->nodes_alive) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__CityHealth__copy(
  const smart_city_interfaces__msg__CityHealth * input,
  smart_city_interfaces__msg__CityHealth * output)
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
  // environment_score
  output->environment_score = input->environment_score;
  // transport_score
  output->transport_score = input->transport_score;
  // safety_score
  output->safety_score = input->safety_score;
  // energy_score
  output->energy_score = input->energy_score;
  // overall_score
  output->overall_score = input->overall_score;
  // nodes_alive
  output->nodes_alive = input->nodes_alive;
  return true;
}

smart_city_interfaces__msg__CityHealth *
smart_city_interfaces__msg__CityHealth__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__CityHealth * msg = (smart_city_interfaces__msg__CityHealth *)allocator.allocate(sizeof(smart_city_interfaces__msg__CityHealth), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__CityHealth));
  bool success = smart_city_interfaces__msg__CityHealth__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__CityHealth__destroy(smart_city_interfaces__msg__CityHealth * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__CityHealth__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__CityHealth__Sequence__init(smart_city_interfaces__msg__CityHealth__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__CityHealth * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__CityHealth)) {
      return false;
    }
    data = (smart_city_interfaces__msg__CityHealth *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__CityHealth), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__CityHealth__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__CityHealth__fini(&data[i - 1]);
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
smart_city_interfaces__msg__CityHealth__Sequence__fini(smart_city_interfaces__msg__CityHealth__Sequence * array)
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
      smart_city_interfaces__msg__CityHealth__fini(&array->data[i]);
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

smart_city_interfaces__msg__CityHealth__Sequence *
smart_city_interfaces__msg__CityHealth__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__CityHealth__Sequence * array = (smart_city_interfaces__msg__CityHealth__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__CityHealth__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__CityHealth__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__CityHealth__Sequence__destroy(smart_city_interfaces__msg__CityHealth__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__CityHealth__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__CityHealth__Sequence__are_equal(const smart_city_interfaces__msg__CityHealth__Sequence * lhs, const smart_city_interfaces__msg__CityHealth__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__CityHealth__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__CityHealth__Sequence__copy(
  const smart_city_interfaces__msg__CityHealth__Sequence * input,
  smart_city_interfaces__msg__CityHealth__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__CityHealth)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__CityHealth);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__CityHealth * data =
      (smart_city_interfaces__msg__CityHealth *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__CityHealth__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__CityHealth__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__CityHealth__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
