// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from robot_interfaces:msg/ObjectMsg.idl
// generated code does not contain a copyright notice
#include "robot_interfaces/msg/detail/object_msg__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `array`
#include "robot_interfaces/msg/detail/object_pose__functions.h"

bool
robot_interfaces__msg__ObjectMsg__init(robot_interfaces__msg__ObjectMsg * msg)
{
  if (!msg) {
    return false;
  }
  // array
  if (!robot_interfaces__msg__ObjectPose__Sequence__init(&msg->array, 0)) {
    robot_interfaces__msg__ObjectMsg__fini(msg);
    return false;
  }
  return true;
}

void
robot_interfaces__msg__ObjectMsg__fini(robot_interfaces__msg__ObjectMsg * msg)
{
  if (!msg) {
    return;
  }
  // array
  robot_interfaces__msg__ObjectPose__Sequence__fini(&msg->array);
}

bool
robot_interfaces__msg__ObjectMsg__are_equal(const robot_interfaces__msg__ObjectMsg * lhs, const robot_interfaces__msg__ObjectMsg * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // array
  if (!robot_interfaces__msg__ObjectPose__Sequence__are_equal(
      &(lhs->array), &(rhs->array)))
  {
    return false;
  }
  return true;
}

bool
robot_interfaces__msg__ObjectMsg__copy(
  const robot_interfaces__msg__ObjectMsg * input,
  robot_interfaces__msg__ObjectMsg * output)
{
  if (!input || !output) {
    return false;
  }
  // array
  if (!robot_interfaces__msg__ObjectPose__Sequence__copy(
      &(input->array), &(output->array)))
  {
    return false;
  }
  return true;
}

robot_interfaces__msg__ObjectMsg *
robot_interfaces__msg__ObjectMsg__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_interfaces__msg__ObjectMsg * msg = (robot_interfaces__msg__ObjectMsg *)allocator.allocate(sizeof(robot_interfaces__msg__ObjectMsg), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robot_interfaces__msg__ObjectMsg));
  bool success = robot_interfaces__msg__ObjectMsg__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robot_interfaces__msg__ObjectMsg__destroy(robot_interfaces__msg__ObjectMsg * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robot_interfaces__msg__ObjectMsg__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robot_interfaces__msg__ObjectMsg__Sequence__init(robot_interfaces__msg__ObjectMsg__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_interfaces__msg__ObjectMsg * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(robot_interfaces__msg__ObjectMsg)) {
      return false;
    }
    data = (robot_interfaces__msg__ObjectMsg *)allocator.zero_allocate(size, sizeof(robot_interfaces__msg__ObjectMsg), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robot_interfaces__msg__ObjectMsg__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robot_interfaces__msg__ObjectMsg__fini(&data[i - 1]);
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
robot_interfaces__msg__ObjectMsg__Sequence__fini(robot_interfaces__msg__ObjectMsg__Sequence * array)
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
      robot_interfaces__msg__ObjectMsg__fini(&array->data[i]);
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

robot_interfaces__msg__ObjectMsg__Sequence *
robot_interfaces__msg__ObjectMsg__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_interfaces__msg__ObjectMsg__Sequence * array = (robot_interfaces__msg__ObjectMsg__Sequence *)allocator.allocate(sizeof(robot_interfaces__msg__ObjectMsg__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robot_interfaces__msg__ObjectMsg__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robot_interfaces__msg__ObjectMsg__Sequence__destroy(robot_interfaces__msg__ObjectMsg__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robot_interfaces__msg__ObjectMsg__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robot_interfaces__msg__ObjectMsg__Sequence__are_equal(const robot_interfaces__msg__ObjectMsg__Sequence * lhs, const robot_interfaces__msg__ObjectMsg__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robot_interfaces__msg__ObjectMsg__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robot_interfaces__msg__ObjectMsg__Sequence__copy(
  const robot_interfaces__msg__ObjectMsg__Sequence * input,
  robot_interfaces__msg__ObjectMsg__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(robot_interfaces__msg__ObjectMsg)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(robot_interfaces__msg__ObjectMsg);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robot_interfaces__msg__ObjectMsg * data =
      (robot_interfaces__msg__ObjectMsg *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robot_interfaces__msg__ObjectMsg__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robot_interfaces__msg__ObjectMsg__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robot_interfaces__msg__ObjectMsg__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
