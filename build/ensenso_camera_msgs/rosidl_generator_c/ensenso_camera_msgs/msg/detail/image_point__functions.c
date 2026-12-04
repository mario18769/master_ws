// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/ImagePoint.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/image_point__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
ensenso_camera_msgs__msg__ImagePoint__init(ensenso_camera_msgs__msg__ImagePoint * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  return true;
}

void
ensenso_camera_msgs__msg__ImagePoint__fini(ensenso_camera_msgs__msg__ImagePoint * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
}

bool
ensenso_camera_msgs__msg__ImagePoint__are_equal(const ensenso_camera_msgs__msg__ImagePoint * lhs, const ensenso_camera_msgs__msg__ImagePoint * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__ImagePoint__copy(
  const ensenso_camera_msgs__msg__ImagePoint * input,
  ensenso_camera_msgs__msg__ImagePoint * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  return true;
}

ensenso_camera_msgs__msg__ImagePoint *
ensenso_camera_msgs__msg__ImagePoint__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__ImagePoint * msg = (ensenso_camera_msgs__msg__ImagePoint *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__ImagePoint), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__ImagePoint));
  bool success = ensenso_camera_msgs__msg__ImagePoint__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__ImagePoint__destroy(ensenso_camera_msgs__msg__ImagePoint * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__ImagePoint__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__ImagePoint__Sequence__init(ensenso_camera_msgs__msg__ImagePoint__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__ImagePoint * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__ImagePoint)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__ImagePoint *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__ImagePoint), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__ImagePoint__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__ImagePoint__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(ensenso_camera_msgs__msg__ImagePoint__Sequence * array)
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
      ensenso_camera_msgs__msg__ImagePoint__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__ImagePoint__Sequence *
ensenso_camera_msgs__msg__ImagePoint__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__ImagePoint__Sequence * array = (ensenso_camera_msgs__msg__ImagePoint__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__ImagePoint__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__ImagePoint__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__ImagePoint__Sequence__destroy(ensenso_camera_msgs__msg__ImagePoint__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__ImagePoint__Sequence__are_equal(const ensenso_camera_msgs__msg__ImagePoint__Sequence * lhs, const ensenso_camera_msgs__msg__ImagePoint__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__ImagePoint__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(
  const ensenso_camera_msgs__msg__ImagePoint__Sequence * input,
  ensenso_camera_msgs__msg__ImagePoint__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__ImagePoint)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__ImagePoint);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__ImagePoint * data =
      (ensenso_camera_msgs__msg__ImagePoint *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__ImagePoint__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__ImagePoint__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__ImagePoint__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
