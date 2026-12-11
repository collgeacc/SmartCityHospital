// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:srv/RequestAdmission.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/srv/detail/request_admission__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
smart_city_interfaces__srv__RequestAdmission_Request__init(smart_city_interfaces__srv__RequestAdmission_Request * msg)
{
  if (!msg) {
    return false;
  }
  // patient_type
  return true;
}

void
smart_city_interfaces__srv__RequestAdmission_Request__fini(smart_city_interfaces__srv__RequestAdmission_Request * msg)
{
  if (!msg) {
    return;
  }
  // patient_type
}

bool
smart_city_interfaces__srv__RequestAdmission_Request__are_equal(const smart_city_interfaces__srv__RequestAdmission_Request * lhs, const smart_city_interfaces__srv__RequestAdmission_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // patient_type
  if (lhs->patient_type != rhs->patient_type) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Request__copy(
  const smart_city_interfaces__srv__RequestAdmission_Request * input,
  smart_city_interfaces__srv__RequestAdmission_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // patient_type
  output->patient_type = input->patient_type;
  return true;
}

smart_city_interfaces__srv__RequestAdmission_Request *
smart_city_interfaces__srv__RequestAdmission_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Request * msg = (smart_city_interfaces__srv__RequestAdmission_Request *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RequestAdmission_Request));
  bool success = smart_city_interfaces__srv__RequestAdmission_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RequestAdmission_Request__destroy(smart_city_interfaces__srv__RequestAdmission_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RequestAdmission_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(smart_city_interfaces__srv__RequestAdmission_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Request)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RequestAdmission_Request *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RequestAdmission_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RequestAdmission_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RequestAdmission_Request__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(smart_city_interfaces__srv__RequestAdmission_Request__Sequence * array)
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
      smart_city_interfaces__srv__RequestAdmission_Request__fini(&array->data[i]);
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

smart_city_interfaces__srv__RequestAdmission_Request__Sequence *
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence * array = (smart_city_interfaces__srv__RequestAdmission_Request__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__destroy(smart_city_interfaces__srv__RequestAdmission_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__are_equal(const smart_city_interfaces__srv__RequestAdmission_Request__Sequence * lhs, const smart_city_interfaces__srv__RequestAdmission_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Request__Sequence__copy(
  const smart_city_interfaces__srv__RequestAdmission_Request__Sequence * input,
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RequestAdmission_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RequestAdmission_Request * data =
      (smart_city_interfaces__srv__RequestAdmission_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RequestAdmission_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RequestAdmission_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `ward`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__srv__RequestAdmission_Response__init(smart_city_interfaces__srv__RequestAdmission_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // ward
  if (!rosidl_runtime_c__String__init(&msg->ward)) {
    smart_city_interfaces__srv__RequestAdmission_Response__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__srv__RequestAdmission_Response__fini(smart_city_interfaces__srv__RequestAdmission_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // ward
  rosidl_runtime_c__String__fini(&msg->ward);
}

bool
smart_city_interfaces__srv__RequestAdmission_Response__are_equal(const smart_city_interfaces__srv__RequestAdmission_Response * lhs, const smart_city_interfaces__srv__RequestAdmission_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // ward
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->ward), &(rhs->ward)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Response__copy(
  const smart_city_interfaces__srv__RequestAdmission_Response * input,
  smart_city_interfaces__srv__RequestAdmission_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // ward
  if (!rosidl_runtime_c__String__copy(
      &(input->ward), &(output->ward)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__srv__RequestAdmission_Response *
smart_city_interfaces__srv__RequestAdmission_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Response * msg = (smart_city_interfaces__srv__RequestAdmission_Response *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RequestAdmission_Response));
  bool success = smart_city_interfaces__srv__RequestAdmission_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RequestAdmission_Response__destroy(smart_city_interfaces__srv__RequestAdmission_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RequestAdmission_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(smart_city_interfaces__srv__RequestAdmission_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Response)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RequestAdmission_Response *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RequestAdmission_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RequestAdmission_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RequestAdmission_Response__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(smart_city_interfaces__srv__RequestAdmission_Response__Sequence * array)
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
      smart_city_interfaces__srv__RequestAdmission_Response__fini(&array->data[i]);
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

smart_city_interfaces__srv__RequestAdmission_Response__Sequence *
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence * array = (smart_city_interfaces__srv__RequestAdmission_Response__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__destroy(smart_city_interfaces__srv__RequestAdmission_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__are_equal(const smart_city_interfaces__srv__RequestAdmission_Response__Sequence * lhs, const smart_city_interfaces__srv__RequestAdmission_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Response__Sequence__copy(
  const smart_city_interfaces__srv__RequestAdmission_Response__Sequence * input,
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RequestAdmission_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RequestAdmission_Response * data =
      (smart_city_interfaces__srv__RequestAdmission_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RequestAdmission_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RequestAdmission_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "smart_city_interfaces/srv/detail/request_admission__functions.h"

bool
smart_city_interfaces__srv__RequestAdmission_Event__init(smart_city_interfaces__srv__RequestAdmission_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    smart_city_interfaces__srv__RequestAdmission_Event__fini(msg);
    return false;
  }
  // request
  if (!smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(&msg->request, 0)) {
    smart_city_interfaces__srv__RequestAdmission_Event__fini(msg);
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(&msg->response, 0)) {
    smart_city_interfaces__srv__RequestAdmission_Event__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__srv__RequestAdmission_Event__fini(smart_city_interfaces__srv__RequestAdmission_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(&msg->request);
  // response
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(&msg->response);
}

bool
smart_city_interfaces__srv__RequestAdmission_Event__are_equal(const smart_city_interfaces__srv__RequestAdmission_Event * lhs, const smart_city_interfaces__srv__RequestAdmission_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!smart_city_interfaces__srv__RequestAdmission_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RequestAdmission_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Event__copy(
  const smart_city_interfaces__srv__RequestAdmission_Event * input,
  smart_city_interfaces__srv__RequestAdmission_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!smart_city_interfaces__srv__RequestAdmission_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RequestAdmission_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__srv__RequestAdmission_Event *
smart_city_interfaces__srv__RequestAdmission_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Event * msg = (smart_city_interfaces__srv__RequestAdmission_Event *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RequestAdmission_Event));
  bool success = smart_city_interfaces__srv__RequestAdmission_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RequestAdmission_Event__destroy(smart_city_interfaces__srv__RequestAdmission_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RequestAdmission_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__init(smart_city_interfaces__srv__RequestAdmission_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Event)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RequestAdmission_Event *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RequestAdmission_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RequestAdmission_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RequestAdmission_Event__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__fini(smart_city_interfaces__srv__RequestAdmission_Event__Sequence * array)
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
      smart_city_interfaces__srv__RequestAdmission_Event__fini(&array->data[i]);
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

smart_city_interfaces__srv__RequestAdmission_Event__Sequence *
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RequestAdmission_Event__Sequence * array = (smart_city_interfaces__srv__RequestAdmission_Event__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RequestAdmission_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RequestAdmission_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__destroy(smart_city_interfaces__srv__RequestAdmission_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RequestAdmission_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__are_equal(const smart_city_interfaces__srv__RequestAdmission_Event__Sequence * lhs, const smart_city_interfaces__srv__RequestAdmission_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RequestAdmission_Event__Sequence__copy(
  const smart_city_interfaces__srv__RequestAdmission_Event__Sequence * input,
  smart_city_interfaces__srv__RequestAdmission_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RequestAdmission_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RequestAdmission_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RequestAdmission_Event * data =
      (smart_city_interfaces__srv__RequestAdmission_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RequestAdmission_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RequestAdmission_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RequestAdmission_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
