// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/water_usage__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `mode`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__WaterUsage__init(smart_city_interfaces__msg__WaterUsage * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__WaterUsage__fini(msg);
    return false;
  }
  // demand_lps
  // pressure_bar
  // reservoir_level_pct
  // drainage_load_pct
  // mode
  if (!rosidl_runtime_c__String__init(&msg->mode)) {
    smart_city_interfaces__msg__WaterUsage__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__WaterUsage__fini(smart_city_interfaces__msg__WaterUsage * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // demand_lps
  // pressure_bar
  // reservoir_level_pct
  // drainage_load_pct
  // mode
  rosidl_runtime_c__String__fini(&msg->mode);
}

bool
smart_city_interfaces__msg__WaterUsage__are_equal(const smart_city_interfaces__msg__WaterUsage * lhs, const smart_city_interfaces__msg__WaterUsage * rhs)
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
  // demand_lps
  if (lhs->demand_lps != rhs->demand_lps) {
    return false;
  }
  // pressure_bar
  if (lhs->pressure_bar != rhs->pressure_bar) {
    return false;
  }
  // reservoir_level_pct
  if (lhs->reservoir_level_pct != rhs->reservoir_level_pct) {
    return false;
  }
  // drainage_load_pct
  if (lhs->drainage_load_pct != rhs->drainage_load_pct) {
    return false;
  }
  // mode
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->mode), &(rhs->mode)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__WaterUsage__copy(
  const smart_city_interfaces__msg__WaterUsage * input,
  smart_city_interfaces__msg__WaterUsage * output)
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
  // demand_lps
  output->demand_lps = input->demand_lps;
  // pressure_bar
  output->pressure_bar = input->pressure_bar;
  // reservoir_level_pct
  output->reservoir_level_pct = input->reservoir_level_pct;
  // drainage_load_pct
  output->drainage_load_pct = input->drainage_load_pct;
  // mode
  if (!rosidl_runtime_c__String__copy(
      &(input->mode), &(output->mode)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__WaterUsage *
smart_city_interfaces__msg__WaterUsage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__WaterUsage * msg = (smart_city_interfaces__msg__WaterUsage *)allocator.allocate(sizeof(smart_city_interfaces__msg__WaterUsage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__WaterUsage));
  bool success = smart_city_interfaces__msg__WaterUsage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__WaterUsage__destroy(smart_city_interfaces__msg__WaterUsage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__WaterUsage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__WaterUsage__Sequence__init(smart_city_interfaces__msg__WaterUsage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__WaterUsage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__WaterUsage)) {
      return false;
    }
    data = (smart_city_interfaces__msg__WaterUsage *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__WaterUsage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__WaterUsage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__WaterUsage__fini(&data[i - 1]);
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
smart_city_interfaces__msg__WaterUsage__Sequence__fini(smart_city_interfaces__msg__WaterUsage__Sequence * array)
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
      smart_city_interfaces__msg__WaterUsage__fini(&array->data[i]);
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

smart_city_interfaces__msg__WaterUsage__Sequence *
smart_city_interfaces__msg__WaterUsage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__WaterUsage__Sequence * array = (smart_city_interfaces__msg__WaterUsage__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__WaterUsage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__WaterUsage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__WaterUsage__Sequence__destroy(smart_city_interfaces__msg__WaterUsage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__WaterUsage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__WaterUsage__Sequence__are_equal(const smart_city_interfaces__msg__WaterUsage__Sequence * lhs, const smart_city_interfaces__msg__WaterUsage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__WaterUsage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__WaterUsage__Sequence__copy(
  const smart_city_interfaces__msg__WaterUsage__Sequence * input,
  smart_city_interfaces__msg__WaterUsage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__WaterUsage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__WaterUsage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__WaterUsage * data =
      (smart_city_interfaces__msg__WaterUsage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__WaterUsage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__WaterUsage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__WaterUsage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
