// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice
#include "estun_msgs/msg/detail/connection_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `robot_ip`
// Member `detail`
#include "rosidl_runtime_c/string_functions.h"

bool
estun_msgs__msg__ConnectionStatus__init(estun_msgs__msg__ConnectionStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    estun_msgs__msg__ConnectionStatus__fini(msg);
    return false;
  }
  // connected
  // robot_ip
  if (!rosidl_runtime_c__String__init(&msg->robot_ip)) {
    estun_msgs__msg__ConnectionStatus__fini(msg);
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__init(&msg->detail)) {
    estun_msgs__msg__ConnectionStatus__fini(msg);
    return false;
  }
  return true;
}

void
estun_msgs__msg__ConnectionStatus__fini(estun_msgs__msg__ConnectionStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // connected
  // robot_ip
  rosidl_runtime_c__String__fini(&msg->robot_ip);
  // detail
  rosidl_runtime_c__String__fini(&msg->detail);
}

bool
estun_msgs__msg__ConnectionStatus__are_equal(const estun_msgs__msg__ConnectionStatus * lhs, const estun_msgs__msg__ConnectionStatus * rhs)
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
  // connected
  if (lhs->connected != rhs->connected) {
    return false;
  }
  // robot_ip
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->robot_ip), &(rhs->robot_ip)))
  {
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->detail), &(rhs->detail)))
  {
    return false;
  }
  return true;
}

bool
estun_msgs__msg__ConnectionStatus__copy(
  const estun_msgs__msg__ConnectionStatus * input,
  estun_msgs__msg__ConnectionStatus * output)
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
  // connected
  output->connected = input->connected;
  // robot_ip
  if (!rosidl_runtime_c__String__copy(
      &(input->robot_ip), &(output->robot_ip)))
  {
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__copy(
      &(input->detail), &(output->detail)))
  {
    return false;
  }
  return true;
}

estun_msgs__msg__ConnectionStatus *
estun_msgs__msg__ConnectionStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__ConnectionStatus * msg = (estun_msgs__msg__ConnectionStatus *)allocator.allocate(sizeof(estun_msgs__msg__ConnectionStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(estun_msgs__msg__ConnectionStatus));
  bool success = estun_msgs__msg__ConnectionStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
estun_msgs__msg__ConnectionStatus__destroy(estun_msgs__msg__ConnectionStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    estun_msgs__msg__ConnectionStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
estun_msgs__msg__ConnectionStatus__Sequence__init(estun_msgs__msg__ConnectionStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__ConnectionStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(estun_msgs__msg__ConnectionStatus)) {
      return false;
    }
    data = (estun_msgs__msg__ConnectionStatus *)allocator.zero_allocate(size, sizeof(estun_msgs__msg__ConnectionStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = estun_msgs__msg__ConnectionStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        estun_msgs__msg__ConnectionStatus__fini(&data[i - 1]);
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
estun_msgs__msg__ConnectionStatus__Sequence__fini(estun_msgs__msg__ConnectionStatus__Sequence * array)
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
      estun_msgs__msg__ConnectionStatus__fini(&array->data[i]);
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

estun_msgs__msg__ConnectionStatus__Sequence *
estun_msgs__msg__ConnectionStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__ConnectionStatus__Sequence * array = (estun_msgs__msg__ConnectionStatus__Sequence *)allocator.allocate(sizeof(estun_msgs__msg__ConnectionStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = estun_msgs__msg__ConnectionStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
estun_msgs__msg__ConnectionStatus__Sequence__destroy(estun_msgs__msg__ConnectionStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    estun_msgs__msg__ConnectionStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
estun_msgs__msg__ConnectionStatus__Sequence__are_equal(const estun_msgs__msg__ConnectionStatus__Sequence * lhs, const estun_msgs__msg__ConnectionStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!estun_msgs__msg__ConnectionStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
estun_msgs__msg__ConnectionStatus__Sequence__copy(
  const estun_msgs__msg__ConnectionStatus__Sequence * input,
  estun_msgs__msg__ConnectionStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(estun_msgs__msg__ConnectionStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(estun_msgs__msg__ConnectionStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    estun_msgs__msg__ConnectionStatus * data =
      (estun_msgs__msg__ConnectionStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!estun_msgs__msg__ConnectionStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          estun_msgs__msg__ConnectionStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!estun_msgs__msg__ConnectionStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
