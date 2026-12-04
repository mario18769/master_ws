// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/primitive__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `type`
#include "rosidl_runtime_c/string_functions.h"
// Member `center`
// Member `normal`
// Member `axes`
// Member `axis`
#include "geometry_msgs/msg/detail/point32__functions.h"

bool
ensenso_camera_msgs__msg__Primitive__init(ensenso_camera_msgs__msg__Primitive * msg)
{
  if (!msg) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__init(&msg->type)) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point32__init(&msg->center)) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
    return false;
  }
  // normal
  if (!geometry_msgs__msg__Point32__init(&msg->normal)) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
    return false;
  }
  // axes
  if (!geometry_msgs__msg__Point32__Sequence__init(&msg->axes, 0)) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
    return false;
  }
  // axis
  if (!geometry_msgs__msg__Point32__init(&msg->axis)) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
    return false;
  }
  // radius
  // inlier_fraction_in
  // inlier_threshold
  // min_radius
  // max_radius
  // count
  // score
  // ransac_iterations
  // inlier_count
  // inlier_fraction_out
  return true;
}

void
ensenso_camera_msgs__msg__Primitive__fini(ensenso_camera_msgs__msg__Primitive * msg)
{
  if (!msg) {
    return;
  }
  // type
  rosidl_runtime_c__String__fini(&msg->type);
  // center
  geometry_msgs__msg__Point32__fini(&msg->center);
  // normal
  geometry_msgs__msg__Point32__fini(&msg->normal);
  // axes
  geometry_msgs__msg__Point32__Sequence__fini(&msg->axes);
  // axis
  geometry_msgs__msg__Point32__fini(&msg->axis);
  // radius
  // inlier_fraction_in
  // inlier_threshold
  // min_radius
  // max_radius
  // count
  // score
  // ransac_iterations
  // inlier_count
  // inlier_fraction_out
}

bool
ensenso_camera_msgs__msg__Primitive__are_equal(const ensenso_camera_msgs__msg__Primitive * lhs, const ensenso_camera_msgs__msg__Primitive * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->type), &(rhs->type)))
  {
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point32__are_equal(
      &(lhs->center), &(rhs->center)))
  {
    return false;
  }
  // normal
  if (!geometry_msgs__msg__Point32__are_equal(
      &(lhs->normal), &(rhs->normal)))
  {
    return false;
  }
  // axes
  if (!geometry_msgs__msg__Point32__Sequence__are_equal(
      &(lhs->axes), &(rhs->axes)))
  {
    return false;
  }
  // axis
  if (!geometry_msgs__msg__Point32__are_equal(
      &(lhs->axis), &(rhs->axis)))
  {
    return false;
  }
  // radius
  if (lhs->radius != rhs->radius) {
    return false;
  }
  // inlier_fraction_in
  if (lhs->inlier_fraction_in != rhs->inlier_fraction_in) {
    return false;
  }
  // inlier_threshold
  if (lhs->inlier_threshold != rhs->inlier_threshold) {
    return false;
  }
  // min_radius
  if (lhs->min_radius != rhs->min_radius) {
    return false;
  }
  // max_radius
  if (lhs->max_radius != rhs->max_radius) {
    return false;
  }
  // count
  if (lhs->count != rhs->count) {
    return false;
  }
  // score
  if (lhs->score != rhs->score) {
    return false;
  }
  // ransac_iterations
  if (lhs->ransac_iterations != rhs->ransac_iterations) {
    return false;
  }
  // inlier_count
  if (lhs->inlier_count != rhs->inlier_count) {
    return false;
  }
  // inlier_fraction_out
  if (lhs->inlier_fraction_out != rhs->inlier_fraction_out) {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__Primitive__copy(
  const ensenso_camera_msgs__msg__Primitive * input,
  ensenso_camera_msgs__msg__Primitive * output)
{
  if (!input || !output) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__copy(
      &(input->type), &(output->type)))
  {
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point32__copy(
      &(input->center), &(output->center)))
  {
    return false;
  }
  // normal
  if (!geometry_msgs__msg__Point32__copy(
      &(input->normal), &(output->normal)))
  {
    return false;
  }
  // axes
  if (!geometry_msgs__msg__Point32__Sequence__copy(
      &(input->axes), &(output->axes)))
  {
    return false;
  }
  // axis
  if (!geometry_msgs__msg__Point32__copy(
      &(input->axis), &(output->axis)))
  {
    return false;
  }
  // radius
  output->radius = input->radius;
  // inlier_fraction_in
  output->inlier_fraction_in = input->inlier_fraction_in;
  // inlier_threshold
  output->inlier_threshold = input->inlier_threshold;
  // min_radius
  output->min_radius = input->min_radius;
  // max_radius
  output->max_radius = input->max_radius;
  // count
  output->count = input->count;
  // score
  output->score = input->score;
  // ransac_iterations
  output->ransac_iterations = input->ransac_iterations;
  // inlier_count
  output->inlier_count = input->inlier_count;
  // inlier_fraction_out
  output->inlier_fraction_out = input->inlier_fraction_out;
  return true;
}

ensenso_camera_msgs__msg__Primitive *
ensenso_camera_msgs__msg__Primitive__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Primitive * msg = (ensenso_camera_msgs__msg__Primitive *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__Primitive), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__Primitive));
  bool success = ensenso_camera_msgs__msg__Primitive__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__Primitive__destroy(ensenso_camera_msgs__msg__Primitive * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__Primitive__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__Primitive__Sequence__init(ensenso_camera_msgs__msg__Primitive__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Primitive * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__Primitive)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__Primitive *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__Primitive), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__Primitive__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__Primitive__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__Primitive__Sequence__fini(ensenso_camera_msgs__msg__Primitive__Sequence * array)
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
      ensenso_camera_msgs__msg__Primitive__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__Primitive__Sequence *
ensenso_camera_msgs__msg__Primitive__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Primitive__Sequence * array = (ensenso_camera_msgs__msg__Primitive__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__Primitive__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__Primitive__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__Primitive__Sequence__destroy(ensenso_camera_msgs__msg__Primitive__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__Primitive__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__Primitive__Sequence__are_equal(const ensenso_camera_msgs__msg__Primitive__Sequence * lhs, const ensenso_camera_msgs__msg__Primitive__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__Primitive__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__Primitive__Sequence__copy(
  const ensenso_camera_msgs__msg__Primitive__Sequence * input,
  ensenso_camera_msgs__msg__Primitive__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__Primitive)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__Primitive);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__Primitive * data =
      (ensenso_camera_msgs__msg__Primitive *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__Primitive__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__Primitive__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__Primitive__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
