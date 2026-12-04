// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/region_of_interest__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `lower`
// Member `upper`
#include "geometry_msgs/msg/detail/point32__functions.h"

bool
ensenso_camera_msgs__msg__RegionOfInterest__init(ensenso_camera_msgs__msg__RegionOfInterest * msg)
{
  if (!msg) {
    return false;
  }
  // lower
  if (!geometry_msgs__msg__Point32__init(&msg->lower)) {
    ensenso_camera_msgs__msg__RegionOfInterest__fini(msg);
    return false;
  }
  // upper
  if (!geometry_msgs__msg__Point32__init(&msg->upper)) {
    ensenso_camera_msgs__msg__RegionOfInterest__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__msg__RegionOfInterest__fini(ensenso_camera_msgs__msg__RegionOfInterest * msg)
{
  if (!msg) {
    return;
  }
  // lower
  geometry_msgs__msg__Point32__fini(&msg->lower);
  // upper
  geometry_msgs__msg__Point32__fini(&msg->upper);
}

bool
ensenso_camera_msgs__msg__RegionOfInterest__are_equal(const ensenso_camera_msgs__msg__RegionOfInterest * lhs, const ensenso_camera_msgs__msg__RegionOfInterest * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // lower
  if (!geometry_msgs__msg__Point32__are_equal(
      &(lhs->lower), &(rhs->lower)))
  {
    return false;
  }
  // upper
  if (!geometry_msgs__msg__Point32__are_equal(
      &(lhs->upper), &(rhs->upper)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__RegionOfInterest__copy(
  const ensenso_camera_msgs__msg__RegionOfInterest * input,
  ensenso_camera_msgs__msg__RegionOfInterest * output)
{
  if (!input || !output) {
    return false;
  }
  // lower
  if (!geometry_msgs__msg__Point32__copy(
      &(input->lower), &(output->lower)))
  {
    return false;
  }
  // upper
  if (!geometry_msgs__msg__Point32__copy(
      &(input->upper), &(output->upper)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__msg__RegionOfInterest *
ensenso_camera_msgs__msg__RegionOfInterest__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__RegionOfInterest * msg = (ensenso_camera_msgs__msg__RegionOfInterest *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__RegionOfInterest), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__RegionOfInterest));
  bool success = ensenso_camera_msgs__msg__RegionOfInterest__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__RegionOfInterest__destroy(ensenso_camera_msgs__msg__RegionOfInterest * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__RegionOfInterest__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__init(ensenso_camera_msgs__msg__RegionOfInterest__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__RegionOfInterest * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__RegionOfInterest)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__RegionOfInterest *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__RegionOfInterest), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__RegionOfInterest__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__RegionOfInterest__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__fini(ensenso_camera_msgs__msg__RegionOfInterest__Sequence * array)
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
      ensenso_camera_msgs__msg__RegionOfInterest__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__RegionOfInterest__Sequence *
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__RegionOfInterest__Sequence * array = (ensenso_camera_msgs__msg__RegionOfInterest__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__RegionOfInterest__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__RegionOfInterest__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__destroy(ensenso_camera_msgs__msg__RegionOfInterest__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__RegionOfInterest__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__are_equal(const ensenso_camera_msgs__msg__RegionOfInterest__Sequence * lhs, const ensenso_camera_msgs__msg__RegionOfInterest__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__RegionOfInterest__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__RegionOfInterest__Sequence__copy(
  const ensenso_camera_msgs__msg__RegionOfInterest__Sequence * input,
  ensenso_camera_msgs__msg__RegionOfInterest__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__RegionOfInterest)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__RegionOfInterest);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__RegionOfInterest * data =
      (ensenso_camera_msgs__msg__RegionOfInterest *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__RegionOfInterest__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__RegionOfInterest__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__RegionOfInterest__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
