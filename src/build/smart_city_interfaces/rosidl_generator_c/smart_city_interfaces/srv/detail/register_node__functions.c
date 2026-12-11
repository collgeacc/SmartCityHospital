// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/srv/detail/register_node__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `node_name`
// Member `published_topics`
// Member `subscribed_topics`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__srv__RegisterNode_Request__init(smart_city_interfaces__srv__RegisterNode_Request * msg)
{
  if (!msg) {
    return false;
  }
  // node_name
  if (!rosidl_runtime_c__String__init(&msg->node_name)) {
    smart_city_interfaces__srv__RegisterNode_Request__fini(msg);
    return false;
  }
  // student_id
  // published_topics
  if (!rosidl_runtime_c__String__Sequence__init(&msg->published_topics, 0)) {
    smart_city_interfaces__srv__RegisterNode_Request__fini(msg);
    return false;
  }
  // subscribed_topics
  if (!rosidl_runtime_c__String__Sequence__init(&msg->subscribed_topics, 0)) {
    smart_city_interfaces__srv__RegisterNode_Request__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__srv__RegisterNode_Request__fini(smart_city_interfaces__srv__RegisterNode_Request * msg)
{
  if (!msg) {
    return;
  }
  // node_name
  rosidl_runtime_c__String__fini(&msg->node_name);
  // student_id
  // published_topics
  rosidl_runtime_c__String__Sequence__fini(&msg->published_topics);
  // subscribed_topics
  rosidl_runtime_c__String__Sequence__fini(&msg->subscribed_topics);
}

bool
smart_city_interfaces__srv__RegisterNode_Request__are_equal(const smart_city_interfaces__srv__RegisterNode_Request * lhs, const smart_city_interfaces__srv__RegisterNode_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // node_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->node_name), &(rhs->node_name)))
  {
    return false;
  }
  // student_id
  if (lhs->student_id != rhs->student_id) {
    return false;
  }
  // published_topics
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->published_topics), &(rhs->published_topics)))
  {
    return false;
  }
  // subscribed_topics
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->subscribed_topics), &(rhs->subscribed_topics)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Request__copy(
  const smart_city_interfaces__srv__RegisterNode_Request * input,
  smart_city_interfaces__srv__RegisterNode_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // node_name
  if (!rosidl_runtime_c__String__copy(
      &(input->node_name), &(output->node_name)))
  {
    return false;
  }
  // student_id
  output->student_id = input->student_id;
  // published_topics
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->published_topics), &(output->published_topics)))
  {
    return false;
  }
  // subscribed_topics
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->subscribed_topics), &(output->subscribed_topics)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__srv__RegisterNode_Request *
smart_city_interfaces__srv__RegisterNode_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Request * msg = (smart_city_interfaces__srv__RegisterNode_Request *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RegisterNode_Request));
  bool success = smart_city_interfaces__srv__RegisterNode_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RegisterNode_Request__destroy(smart_city_interfaces__srv__RegisterNode_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RegisterNode_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RegisterNode_Request__Sequence__init(smart_city_interfaces__srv__RegisterNode_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Request)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RegisterNode_Request *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RegisterNode_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RegisterNode_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RegisterNode_Request__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RegisterNode_Request__Sequence__fini(smart_city_interfaces__srv__RegisterNode_Request__Sequence * array)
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
      smart_city_interfaces__srv__RegisterNode_Request__fini(&array->data[i]);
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

smart_city_interfaces__srv__RegisterNode_Request__Sequence *
smart_city_interfaces__srv__RegisterNode_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Request__Sequence * array = (smart_city_interfaces__srv__RegisterNode_Request__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RegisterNode_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RegisterNode_Request__Sequence__destroy(smart_city_interfaces__srv__RegisterNode_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RegisterNode_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RegisterNode_Request__Sequence__are_equal(const smart_city_interfaces__srv__RegisterNode_Request__Sequence * lhs, const smart_city_interfaces__srv__RegisterNode_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Request__Sequence__copy(
  const smart_city_interfaces__srv__RegisterNode_Request__Sequence * input,
  smart_city_interfaces__srv__RegisterNode_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RegisterNode_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RegisterNode_Request * data =
      (smart_city_interfaces__srv__RegisterNode_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RegisterNode_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RegisterNode_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__srv__RegisterNode_Response__init(smart_city_interfaces__srv__RegisterNode_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    smart_city_interfaces__srv__RegisterNode_Response__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__srv__RegisterNode_Response__fini(smart_city_interfaces__srv__RegisterNode_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
smart_city_interfaces__srv__RegisterNode_Response__are_equal(const smart_city_interfaces__srv__RegisterNode_Response * lhs, const smart_city_interfaces__srv__RegisterNode_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Response__copy(
  const smart_city_interfaces__srv__RegisterNode_Response * input,
  smart_city_interfaces__srv__RegisterNode_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__srv__RegisterNode_Response *
smart_city_interfaces__srv__RegisterNode_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Response * msg = (smart_city_interfaces__srv__RegisterNode_Response *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RegisterNode_Response));
  bool success = smart_city_interfaces__srv__RegisterNode_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RegisterNode_Response__destroy(smart_city_interfaces__srv__RegisterNode_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RegisterNode_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RegisterNode_Response__Sequence__init(smart_city_interfaces__srv__RegisterNode_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Response)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RegisterNode_Response *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RegisterNode_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RegisterNode_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RegisterNode_Response__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RegisterNode_Response__Sequence__fini(smart_city_interfaces__srv__RegisterNode_Response__Sequence * array)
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
      smart_city_interfaces__srv__RegisterNode_Response__fini(&array->data[i]);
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

smart_city_interfaces__srv__RegisterNode_Response__Sequence *
smart_city_interfaces__srv__RegisterNode_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Response__Sequence * array = (smart_city_interfaces__srv__RegisterNode_Response__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RegisterNode_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RegisterNode_Response__Sequence__destroy(smart_city_interfaces__srv__RegisterNode_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RegisterNode_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RegisterNode_Response__Sequence__are_equal(const smart_city_interfaces__srv__RegisterNode_Response__Sequence * lhs, const smart_city_interfaces__srv__RegisterNode_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Response__Sequence__copy(
  const smart_city_interfaces__srv__RegisterNode_Response__Sequence * input,
  smart_city_interfaces__srv__RegisterNode_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RegisterNode_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RegisterNode_Response * data =
      (smart_city_interfaces__srv__RegisterNode_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RegisterNode_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RegisterNode_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Response__copy(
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
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"

bool
smart_city_interfaces__srv__RegisterNode_Event__init(smart_city_interfaces__srv__RegisterNode_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    smart_city_interfaces__srv__RegisterNode_Event__fini(msg);
    return false;
  }
  // request
  if (!smart_city_interfaces__srv__RegisterNode_Request__Sequence__init(&msg->request, 0)) {
    smart_city_interfaces__srv__RegisterNode_Event__fini(msg);
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RegisterNode_Response__Sequence__init(&msg->response, 0)) {
    smart_city_interfaces__srv__RegisterNode_Event__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__srv__RegisterNode_Event__fini(smart_city_interfaces__srv__RegisterNode_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  smart_city_interfaces__srv__RegisterNode_Request__Sequence__fini(&msg->request);
  // response
  smart_city_interfaces__srv__RegisterNode_Response__Sequence__fini(&msg->response);
}

bool
smart_city_interfaces__srv__RegisterNode_Event__are_equal(const smart_city_interfaces__srv__RegisterNode_Event * lhs, const smart_city_interfaces__srv__RegisterNode_Event * rhs)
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
  if (!smart_city_interfaces__srv__RegisterNode_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RegisterNode_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Event__copy(
  const smart_city_interfaces__srv__RegisterNode_Event * input,
  smart_city_interfaces__srv__RegisterNode_Event * output)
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
  if (!smart_city_interfaces__srv__RegisterNode_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!smart_city_interfaces__srv__RegisterNode_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__srv__RegisterNode_Event *
smart_city_interfaces__srv__RegisterNode_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Event * msg = (smart_city_interfaces__srv__RegisterNode_Event *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__srv__RegisterNode_Event));
  bool success = smart_city_interfaces__srv__RegisterNode_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__srv__RegisterNode_Event__destroy(smart_city_interfaces__srv__RegisterNode_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__srv__RegisterNode_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__srv__RegisterNode_Event__Sequence__init(smart_city_interfaces__srv__RegisterNode_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Event)) {
      return false;
    }
    data = (smart_city_interfaces__srv__RegisterNode_Event *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__srv__RegisterNode_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__srv__RegisterNode_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__srv__RegisterNode_Event__fini(&data[i - 1]);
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
smart_city_interfaces__srv__RegisterNode_Event__Sequence__fini(smart_city_interfaces__srv__RegisterNode_Event__Sequence * array)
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
      smart_city_interfaces__srv__RegisterNode_Event__fini(&array->data[i]);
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

smart_city_interfaces__srv__RegisterNode_Event__Sequence *
smart_city_interfaces__srv__RegisterNode_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__srv__RegisterNode_Event__Sequence * array = (smart_city_interfaces__srv__RegisterNode_Event__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__srv__RegisterNode_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__srv__RegisterNode_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__srv__RegisterNode_Event__Sequence__destroy(smart_city_interfaces__srv__RegisterNode_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__srv__RegisterNode_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__srv__RegisterNode_Event__Sequence__are_equal(const smart_city_interfaces__srv__RegisterNode_Event__Sequence * lhs, const smart_city_interfaces__srv__RegisterNode_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__srv__RegisterNode_Event__Sequence__copy(
  const smart_city_interfaces__srv__RegisterNode_Event__Sequence * input,
  smart_city_interfaces__srv__RegisterNode_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__srv__RegisterNode_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__srv__RegisterNode_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__srv__RegisterNode_Event * data =
      (smart_city_interfaces__srv__RegisterNode_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__srv__RegisterNode_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__srv__RegisterNode_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__srv__RegisterNode_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
