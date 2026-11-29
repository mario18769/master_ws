// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from estun_msgs:srv/GetRobotConnStatus.idl
// generated code does not contain a copyright notice
#include "estun_msgs/srv/detail/get_robot_conn_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
estun_msgs__srv__GetRobotConnStatus_Request__init(estun_msgs__srv__GetRobotConnStatus_Request * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
estun_msgs__srv__GetRobotConnStatus_Request__fini(estun_msgs__srv__GetRobotConnStatus_Request * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
estun_msgs__srv__GetRobotConnStatus_Request__are_equal(const estun_msgs__srv__GetRobotConnStatus_Request * lhs, const estun_msgs__srv__GetRobotConnStatus_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Request__copy(
  const estun_msgs__srv__GetRobotConnStatus_Request * input,
  estun_msgs__srv__GetRobotConnStatus_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

estun_msgs__srv__GetRobotConnStatus_Request *
estun_msgs__srv__GetRobotConnStatus_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Request * msg = (estun_msgs__srv__GetRobotConnStatus_Request *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(estun_msgs__srv__GetRobotConnStatus_Request));
  bool success = estun_msgs__srv__GetRobotConnStatus_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
estun_msgs__srv__GetRobotConnStatus_Request__destroy(estun_msgs__srv__GetRobotConnStatus_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    estun_msgs__srv__GetRobotConnStatus_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__init(estun_msgs__srv__GetRobotConnStatus_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Request)) {
      return false;
    }
    data = (estun_msgs__srv__GetRobotConnStatus_Request *)allocator.zero_allocate(size, sizeof(estun_msgs__srv__GetRobotConnStatus_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = estun_msgs__srv__GetRobotConnStatus_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        estun_msgs__srv__GetRobotConnStatus_Request__fini(&data[i - 1]);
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
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__fini(estun_msgs__srv__GetRobotConnStatus_Request__Sequence * array)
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
      estun_msgs__srv__GetRobotConnStatus_Request__fini(&array->data[i]);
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

estun_msgs__srv__GetRobotConnStatus_Request__Sequence *
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Request__Sequence * array = (estun_msgs__srv__GetRobotConnStatus_Request__Sequence *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = estun_msgs__srv__GetRobotConnStatus_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__destroy(estun_msgs__srv__GetRobotConnStatus_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    estun_msgs__srv__GetRobotConnStatus_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__are_equal(const estun_msgs__srv__GetRobotConnStatus_Request__Sequence * lhs, const estun_msgs__srv__GetRobotConnStatus_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Request__Sequence__copy(
  const estun_msgs__srv__GetRobotConnStatus_Request__Sequence * input,
  estun_msgs__srv__GetRobotConnStatus_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(estun_msgs__srv__GetRobotConnStatus_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    estun_msgs__srv__GetRobotConnStatus_Request * data =
      (estun_msgs__srv__GetRobotConnStatus_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!estun_msgs__srv__GetRobotConnStatus_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          estun_msgs__srv__GetRobotConnStatus_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
estun_msgs__srv__GetRobotConnStatus_Response__init(estun_msgs__srv__GetRobotConnStatus_Response * msg)
{
  if (!msg) {
    return false;
  }
  // cmd_status
  // servo_status
  // udp_status
  return true;
}

void
estun_msgs__srv__GetRobotConnStatus_Response__fini(estun_msgs__srv__GetRobotConnStatus_Response * msg)
{
  if (!msg) {
    return;
  }
  // cmd_status
  // servo_status
  // udp_status
}

bool
estun_msgs__srv__GetRobotConnStatus_Response__are_equal(const estun_msgs__srv__GetRobotConnStatus_Response * lhs, const estun_msgs__srv__GetRobotConnStatus_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cmd_status
  if (lhs->cmd_status != rhs->cmd_status) {
    return false;
  }
  // servo_status
  if (lhs->servo_status != rhs->servo_status) {
    return false;
  }
  // udp_status
  if (lhs->udp_status != rhs->udp_status) {
    return false;
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Response__copy(
  const estun_msgs__srv__GetRobotConnStatus_Response * input,
  estun_msgs__srv__GetRobotConnStatus_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // cmd_status
  output->cmd_status = input->cmd_status;
  // servo_status
  output->servo_status = input->servo_status;
  // udp_status
  output->udp_status = input->udp_status;
  return true;
}

estun_msgs__srv__GetRobotConnStatus_Response *
estun_msgs__srv__GetRobotConnStatus_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Response * msg = (estun_msgs__srv__GetRobotConnStatus_Response *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(estun_msgs__srv__GetRobotConnStatus_Response));
  bool success = estun_msgs__srv__GetRobotConnStatus_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
estun_msgs__srv__GetRobotConnStatus_Response__destroy(estun_msgs__srv__GetRobotConnStatus_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    estun_msgs__srv__GetRobotConnStatus_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__init(estun_msgs__srv__GetRobotConnStatus_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Response)) {
      return false;
    }
    data = (estun_msgs__srv__GetRobotConnStatus_Response *)allocator.zero_allocate(size, sizeof(estun_msgs__srv__GetRobotConnStatus_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = estun_msgs__srv__GetRobotConnStatus_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        estun_msgs__srv__GetRobotConnStatus_Response__fini(&data[i - 1]);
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
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__fini(estun_msgs__srv__GetRobotConnStatus_Response__Sequence * array)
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
      estun_msgs__srv__GetRobotConnStatus_Response__fini(&array->data[i]);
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

estun_msgs__srv__GetRobotConnStatus_Response__Sequence *
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Response__Sequence * array = (estun_msgs__srv__GetRobotConnStatus_Response__Sequence *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = estun_msgs__srv__GetRobotConnStatus_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__destroy(estun_msgs__srv__GetRobotConnStatus_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    estun_msgs__srv__GetRobotConnStatus_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__are_equal(const estun_msgs__srv__GetRobotConnStatus_Response__Sequence * lhs, const estun_msgs__srv__GetRobotConnStatus_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Response__Sequence__copy(
  const estun_msgs__srv__GetRobotConnStatus_Response__Sequence * input,
  estun_msgs__srv__GetRobotConnStatus_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(estun_msgs__srv__GetRobotConnStatus_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    estun_msgs__srv__GetRobotConnStatus_Response * data =
      (estun_msgs__srv__GetRobotConnStatus_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!estun_msgs__srv__GetRobotConnStatus_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          estun_msgs__srv__GetRobotConnStatus_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Response__copy(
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
// #include "estun_msgs/srv/detail/get_robot_conn_status__functions.h"

bool
estun_msgs__srv__GetRobotConnStatus_Event__init(estun_msgs__srv__GetRobotConnStatus_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    estun_msgs__srv__GetRobotConnStatus_Event__fini(msg);
    return false;
  }
  // request
  if (!estun_msgs__srv__GetRobotConnStatus_Request__Sequence__init(&msg->request, 0)) {
    estun_msgs__srv__GetRobotConnStatus_Event__fini(msg);
    return false;
  }
  // response
  if (!estun_msgs__srv__GetRobotConnStatus_Response__Sequence__init(&msg->response, 0)) {
    estun_msgs__srv__GetRobotConnStatus_Event__fini(msg);
    return false;
  }
  return true;
}

void
estun_msgs__srv__GetRobotConnStatus_Event__fini(estun_msgs__srv__GetRobotConnStatus_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  estun_msgs__srv__GetRobotConnStatus_Request__Sequence__fini(&msg->request);
  // response
  estun_msgs__srv__GetRobotConnStatus_Response__Sequence__fini(&msg->response);
}

bool
estun_msgs__srv__GetRobotConnStatus_Event__are_equal(const estun_msgs__srv__GetRobotConnStatus_Event * lhs, const estun_msgs__srv__GetRobotConnStatus_Event * rhs)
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
  if (!estun_msgs__srv__GetRobotConnStatus_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!estun_msgs__srv__GetRobotConnStatus_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Event__copy(
  const estun_msgs__srv__GetRobotConnStatus_Event * input,
  estun_msgs__srv__GetRobotConnStatus_Event * output)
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
  if (!estun_msgs__srv__GetRobotConnStatus_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!estun_msgs__srv__GetRobotConnStatus_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

estun_msgs__srv__GetRobotConnStatus_Event *
estun_msgs__srv__GetRobotConnStatus_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Event * msg = (estun_msgs__srv__GetRobotConnStatus_Event *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(estun_msgs__srv__GetRobotConnStatus_Event));
  bool success = estun_msgs__srv__GetRobotConnStatus_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
estun_msgs__srv__GetRobotConnStatus_Event__destroy(estun_msgs__srv__GetRobotConnStatus_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    estun_msgs__srv__GetRobotConnStatus_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__init(estun_msgs__srv__GetRobotConnStatus_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Event)) {
      return false;
    }
    data = (estun_msgs__srv__GetRobotConnStatus_Event *)allocator.zero_allocate(size, sizeof(estun_msgs__srv__GetRobotConnStatus_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = estun_msgs__srv__GetRobotConnStatus_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        estun_msgs__srv__GetRobotConnStatus_Event__fini(&data[i - 1]);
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
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__fini(estun_msgs__srv__GetRobotConnStatus_Event__Sequence * array)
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
      estun_msgs__srv__GetRobotConnStatus_Event__fini(&array->data[i]);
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

estun_msgs__srv__GetRobotConnStatus_Event__Sequence *
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__srv__GetRobotConnStatus_Event__Sequence * array = (estun_msgs__srv__GetRobotConnStatus_Event__Sequence *)allocator.allocate(sizeof(estun_msgs__srv__GetRobotConnStatus_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = estun_msgs__srv__GetRobotConnStatus_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__destroy(estun_msgs__srv__GetRobotConnStatus_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    estun_msgs__srv__GetRobotConnStatus_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__are_equal(const estun_msgs__srv__GetRobotConnStatus_Event__Sequence * lhs, const estun_msgs__srv__GetRobotConnStatus_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
estun_msgs__srv__GetRobotConnStatus_Event__Sequence__copy(
  const estun_msgs__srv__GetRobotConnStatus_Event__Sequence * input,
  estun_msgs__srv__GetRobotConnStatus_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(estun_msgs__srv__GetRobotConnStatus_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(estun_msgs__srv__GetRobotConnStatus_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    estun_msgs__srv__GetRobotConnStatus_Event * data =
      (estun_msgs__srv__GetRobotConnStatus_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!estun_msgs__srv__GetRobotConnStatus_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          estun_msgs__srv__GetRobotConnStatus_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!estun_msgs__srv__GetRobotConnStatus_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
