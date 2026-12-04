// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/MonoCalibrationPattern.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `points`
#include "ensenso_camera_msgs/msg/detail/image_point__functions.h"

bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__init(ensenso_camera_msgs__msg__MonoCalibrationPattern * msg)
{
  if (!msg) {
    return false;
  }
  // thickness
  // grid_spacing
  // grid_size_x
  // grid_size_y
  // points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__init(&msg->points, 0)) {
    ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(ensenso_camera_msgs__msg__MonoCalibrationPattern * msg)
{
  if (!msg) {
    return;
  }
  // thickness
  // grid_spacing
  // grid_size_x
  // grid_size_y
  // points
  ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(&msg->points);
}

bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__are_equal(const ensenso_camera_msgs__msg__MonoCalibrationPattern * lhs, const ensenso_camera_msgs__msg__MonoCalibrationPattern * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // thickness
  if (lhs->thickness != rhs->thickness) {
    return false;
  }
  // grid_spacing
  if (lhs->grid_spacing != rhs->grid_spacing) {
    return false;
  }
  // grid_size_x
  if (lhs->grid_size_x != rhs->grid_size_x) {
    return false;
  }
  // grid_size_y
  if (lhs->grid_size_y != rhs->grid_size_y) {
    return false;
  }
  // points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__are_equal(
      &(lhs->points), &(rhs->points)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__copy(
  const ensenso_camera_msgs__msg__MonoCalibrationPattern * input,
  ensenso_camera_msgs__msg__MonoCalibrationPattern * output)
{
  if (!input || !output) {
    return false;
  }
  // thickness
  output->thickness = input->thickness;
  // grid_spacing
  output->grid_spacing = input->grid_spacing;
  // grid_size_x
  output->grid_size_x = input->grid_size_x;
  // grid_size_y
  output->grid_size_y = input->grid_size_y;
  // points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(
      &(input->points), &(output->points)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__msg__MonoCalibrationPattern *
ensenso_camera_msgs__msg__MonoCalibrationPattern__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__MonoCalibrationPattern * msg = (ensenso_camera_msgs__msg__MonoCalibrationPattern *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern));
  bool success = ensenso_camera_msgs__msg__MonoCalibrationPattern__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__MonoCalibrationPattern__destroy(ensenso_camera_msgs__msg__MonoCalibrationPattern * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__init(ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__MonoCalibrationPattern * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__MonoCalibrationPattern *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__MonoCalibrationPattern__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__fini(ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * array)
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
      ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence *
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * array = (ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__destroy(ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__are_equal(const ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * lhs, const ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__copy(
  const ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * input,
  ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__MonoCalibrationPattern);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__MonoCalibrationPattern * data =
      (ensenso_camera_msgs__msg__MonoCalibrationPattern *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__MonoCalibrationPattern__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
