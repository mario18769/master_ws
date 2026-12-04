// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
ensenso_camera_msgs__msg__NxLibException__init(ensenso_camera_msgs__msg__NxLibException * msg)
{
  if (!msg) {
    return false;
  }
  // code
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    ensenso_camera_msgs__msg__NxLibException__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__msg__NxLibException__fini(ensenso_camera_msgs__msg__NxLibException * msg)
{
  if (!msg) {
    return;
  }
  // code
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
ensenso_camera_msgs__msg__NxLibException__are_equal(const ensenso_camera_msgs__msg__NxLibException * lhs, const ensenso_camera_msgs__msg__NxLibException * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // code
  if (lhs->code != rhs->code) {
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
ensenso_camera_msgs__msg__NxLibException__copy(
  const ensenso_camera_msgs__msg__NxLibException * input,
  ensenso_camera_msgs__msg__NxLibException * output)
{
  if (!input || !output) {
    return false;
  }
  // code
  output->code = input->code;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__msg__NxLibException *
ensenso_camera_msgs__msg__NxLibException__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__NxLibException * msg = (ensenso_camera_msgs__msg__NxLibException *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__NxLibException), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__NxLibException));
  bool success = ensenso_camera_msgs__msg__NxLibException__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__NxLibException__destroy(ensenso_camera_msgs__msg__NxLibException * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__NxLibException__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__NxLibException__Sequence__init(ensenso_camera_msgs__msg__NxLibException__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__NxLibException * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__NxLibException)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__NxLibException *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__NxLibException), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__NxLibException__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__NxLibException__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__NxLibException__Sequence__fini(ensenso_camera_msgs__msg__NxLibException__Sequence * array)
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
      ensenso_camera_msgs__msg__NxLibException__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__NxLibException__Sequence *
ensenso_camera_msgs__msg__NxLibException__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__NxLibException__Sequence * array = (ensenso_camera_msgs__msg__NxLibException__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__NxLibException__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__NxLibException__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__NxLibException__Sequence__destroy(ensenso_camera_msgs__msg__NxLibException__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__NxLibException__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__NxLibException__Sequence__are_equal(const ensenso_camera_msgs__msg__NxLibException__Sequence * lhs, const ensenso_camera_msgs__msg__NxLibException__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__NxLibException__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__NxLibException__Sequence__copy(
  const ensenso_camera_msgs__msg__NxLibException__Sequence * input,
  ensenso_camera_msgs__msg__NxLibException__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__NxLibException)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__NxLibException);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__NxLibException * data =
      (ensenso_camera_msgs__msg__NxLibException *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__NxLibException__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__NxLibException__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__NxLibException__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
