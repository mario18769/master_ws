// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/parameter__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `key`
// Member `string_value`
#include "rosidl_runtime_c/string_functions.h"
// Member `region_of_interest_value`
#include "ensenso_camera_msgs/msg/detail/region_of_interest__functions.h"

bool
ensenso_camera_msgs__msg__Parameter__init(ensenso_camera_msgs__msg__Parameter * msg)
{
  if (!msg) {
    return false;
  }
  // key
  if (!rosidl_runtime_c__String__init(&msg->key)) {
    ensenso_camera_msgs__msg__Parameter__fini(msg);
    return false;
  }
  // bool_value
  // float_value
  // string_value
  if (!rosidl_runtime_c__String__init(&msg->string_value)) {
    ensenso_camera_msgs__msg__Parameter__fini(msg);
    return false;
  }
  // region_of_interest_value
  if (!ensenso_camera_msgs__msg__RegionOfInterest__init(&msg->region_of_interest_value)) {
    ensenso_camera_msgs__msg__Parameter__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__msg__Parameter__fini(ensenso_camera_msgs__msg__Parameter * msg)
{
  if (!msg) {
    return;
  }
  // key
  rosidl_runtime_c__String__fini(&msg->key);
  // bool_value
  // float_value
  // string_value
  rosidl_runtime_c__String__fini(&msg->string_value);
  // region_of_interest_value
  ensenso_camera_msgs__msg__RegionOfInterest__fini(&msg->region_of_interest_value);
}

bool
ensenso_camera_msgs__msg__Parameter__are_equal(const ensenso_camera_msgs__msg__Parameter * lhs, const ensenso_camera_msgs__msg__Parameter * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // key
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->key), &(rhs->key)))
  {
    return false;
  }
  // bool_value
  if (lhs->bool_value != rhs->bool_value) {
    return false;
  }
  // float_value
  if (lhs->float_value != rhs->float_value) {
    return false;
  }
  // string_value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->string_value), &(rhs->string_value)))
  {
    return false;
  }
  // region_of_interest_value
  if (!ensenso_camera_msgs__msg__RegionOfInterest__are_equal(
      &(lhs->region_of_interest_value), &(rhs->region_of_interest_value)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__Parameter__copy(
  const ensenso_camera_msgs__msg__Parameter * input,
  ensenso_camera_msgs__msg__Parameter * output)
{
  if (!input || !output) {
    return false;
  }
  // key
  if (!rosidl_runtime_c__String__copy(
      &(input->key), &(output->key)))
  {
    return false;
  }
  // bool_value
  output->bool_value = input->bool_value;
  // float_value
  output->float_value = input->float_value;
  // string_value
  if (!rosidl_runtime_c__String__copy(
      &(input->string_value), &(output->string_value)))
  {
    return false;
  }
  // region_of_interest_value
  if (!ensenso_camera_msgs__msg__RegionOfInterest__copy(
      &(input->region_of_interest_value), &(output->region_of_interest_value)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__msg__Parameter *
ensenso_camera_msgs__msg__Parameter__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Parameter * msg = (ensenso_camera_msgs__msg__Parameter *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__Parameter), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__Parameter));
  bool success = ensenso_camera_msgs__msg__Parameter__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__Parameter__destroy(ensenso_camera_msgs__msg__Parameter * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__Parameter__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__Parameter__Sequence__init(ensenso_camera_msgs__msg__Parameter__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Parameter * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__Parameter)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__Parameter *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__Parameter), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__Parameter__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__Parameter__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__Parameter__Sequence__fini(ensenso_camera_msgs__msg__Parameter__Sequence * array)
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
      ensenso_camera_msgs__msg__Parameter__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__Parameter__Sequence *
ensenso_camera_msgs__msg__Parameter__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__Parameter__Sequence * array = (ensenso_camera_msgs__msg__Parameter__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__Parameter__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__Parameter__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__Parameter__Sequence__destroy(ensenso_camera_msgs__msg__Parameter__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__Parameter__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__Parameter__Sequence__are_equal(const ensenso_camera_msgs__msg__Parameter__Sequence * lhs, const ensenso_camera_msgs__msg__Parameter__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__Parameter__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__Parameter__Sequence__copy(
  const ensenso_camera_msgs__msg__Parameter__Sequence * input,
  ensenso_camera_msgs__msg__Parameter__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__Parameter)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__Parameter);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__Parameter * data =
      (ensenso_camera_msgs__msg__Parameter *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__Parameter__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__Parameter__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__Parameter__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
