// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice
#include "estun_msgs/msg/detail/estun_robot_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
estun_msgs__msg__EstunRobotStatus__init(estun_msgs__msg__EstunRobotStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    estun_msgs__msg__EstunRobotStatus__fini(msg);
    return false;
  }
  // connected
  // robot_error
  // disconnected
  // first_packet_received
  // status_packet_count
  // active_command_mode
  // configured_servo_mode
  // queue_depth
  // queue_max_depth
  // queue_push_count
  // queue_take_count
  // queue_full_drop_count
  // queue_underflow_count
  // repeated_send_count
  // servo_call_count
  // servo_sdk_fail_count
  // servo_block_ns_max
  return true;
}

void
estun_msgs__msg__EstunRobotStatus__fini(estun_msgs__msg__EstunRobotStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // connected
  // robot_error
  // disconnected
  // first_packet_received
  // status_packet_count
  // active_command_mode
  // configured_servo_mode
  // queue_depth
  // queue_max_depth
  // queue_push_count
  // queue_take_count
  // queue_full_drop_count
  // queue_underflow_count
  // repeated_send_count
  // servo_call_count
  // servo_sdk_fail_count
  // servo_block_ns_max
}

bool
estun_msgs__msg__EstunRobotStatus__are_equal(const estun_msgs__msg__EstunRobotStatus * lhs, const estun_msgs__msg__EstunRobotStatus * rhs)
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
  // robot_error
  if (lhs->robot_error != rhs->robot_error) {
    return false;
  }
  // disconnected
  if (lhs->disconnected != rhs->disconnected) {
    return false;
  }
  // first_packet_received
  if (lhs->first_packet_received != rhs->first_packet_received) {
    return false;
  }
  // status_packet_count
  if (lhs->status_packet_count != rhs->status_packet_count) {
    return false;
  }
  // active_command_mode
  if (lhs->active_command_mode != rhs->active_command_mode) {
    return false;
  }
  // configured_servo_mode
  if (lhs->configured_servo_mode != rhs->configured_servo_mode) {
    return false;
  }
  // queue_depth
  if (lhs->queue_depth != rhs->queue_depth) {
    return false;
  }
  // queue_max_depth
  if (lhs->queue_max_depth != rhs->queue_max_depth) {
    return false;
  }
  // queue_push_count
  if (lhs->queue_push_count != rhs->queue_push_count) {
    return false;
  }
  // queue_take_count
  if (lhs->queue_take_count != rhs->queue_take_count) {
    return false;
  }
  // queue_full_drop_count
  if (lhs->queue_full_drop_count != rhs->queue_full_drop_count) {
    return false;
  }
  // queue_underflow_count
  if (lhs->queue_underflow_count != rhs->queue_underflow_count) {
    return false;
  }
  // repeated_send_count
  if (lhs->repeated_send_count != rhs->repeated_send_count) {
    return false;
  }
  // servo_call_count
  if (lhs->servo_call_count != rhs->servo_call_count) {
    return false;
  }
  // servo_sdk_fail_count
  if (lhs->servo_sdk_fail_count != rhs->servo_sdk_fail_count) {
    return false;
  }
  // servo_block_ns_max
  if (lhs->servo_block_ns_max != rhs->servo_block_ns_max) {
    return false;
  }
  return true;
}

bool
estun_msgs__msg__EstunRobotStatus__copy(
  const estun_msgs__msg__EstunRobotStatus * input,
  estun_msgs__msg__EstunRobotStatus * output)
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
  // robot_error
  output->robot_error = input->robot_error;
  // disconnected
  output->disconnected = input->disconnected;
  // first_packet_received
  output->first_packet_received = input->first_packet_received;
  // status_packet_count
  output->status_packet_count = input->status_packet_count;
  // active_command_mode
  output->active_command_mode = input->active_command_mode;
  // configured_servo_mode
  output->configured_servo_mode = input->configured_servo_mode;
  // queue_depth
  output->queue_depth = input->queue_depth;
  // queue_max_depth
  output->queue_max_depth = input->queue_max_depth;
  // queue_push_count
  output->queue_push_count = input->queue_push_count;
  // queue_take_count
  output->queue_take_count = input->queue_take_count;
  // queue_full_drop_count
  output->queue_full_drop_count = input->queue_full_drop_count;
  // queue_underflow_count
  output->queue_underflow_count = input->queue_underflow_count;
  // repeated_send_count
  output->repeated_send_count = input->repeated_send_count;
  // servo_call_count
  output->servo_call_count = input->servo_call_count;
  // servo_sdk_fail_count
  output->servo_sdk_fail_count = input->servo_sdk_fail_count;
  // servo_block_ns_max
  output->servo_block_ns_max = input->servo_block_ns_max;
  return true;
}

estun_msgs__msg__EstunRobotStatus *
estun_msgs__msg__EstunRobotStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__EstunRobotStatus * msg = (estun_msgs__msg__EstunRobotStatus *)allocator.allocate(sizeof(estun_msgs__msg__EstunRobotStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(estun_msgs__msg__EstunRobotStatus));
  bool success = estun_msgs__msg__EstunRobotStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
estun_msgs__msg__EstunRobotStatus__destroy(estun_msgs__msg__EstunRobotStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    estun_msgs__msg__EstunRobotStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
estun_msgs__msg__EstunRobotStatus__Sequence__init(estun_msgs__msg__EstunRobotStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__EstunRobotStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(estun_msgs__msg__EstunRobotStatus)) {
      return false;
    }
    data = (estun_msgs__msg__EstunRobotStatus *)allocator.zero_allocate(size, sizeof(estun_msgs__msg__EstunRobotStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = estun_msgs__msg__EstunRobotStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        estun_msgs__msg__EstunRobotStatus__fini(&data[i - 1]);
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
estun_msgs__msg__EstunRobotStatus__Sequence__fini(estun_msgs__msg__EstunRobotStatus__Sequence * array)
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
      estun_msgs__msg__EstunRobotStatus__fini(&array->data[i]);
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

estun_msgs__msg__EstunRobotStatus__Sequence *
estun_msgs__msg__EstunRobotStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  estun_msgs__msg__EstunRobotStatus__Sequence * array = (estun_msgs__msg__EstunRobotStatus__Sequence *)allocator.allocate(sizeof(estun_msgs__msg__EstunRobotStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = estun_msgs__msg__EstunRobotStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
estun_msgs__msg__EstunRobotStatus__Sequence__destroy(estun_msgs__msg__EstunRobotStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    estun_msgs__msg__EstunRobotStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
estun_msgs__msg__EstunRobotStatus__Sequence__are_equal(const estun_msgs__msg__EstunRobotStatus__Sequence * lhs, const estun_msgs__msg__EstunRobotStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!estun_msgs__msg__EstunRobotStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
estun_msgs__msg__EstunRobotStatus__Sequence__copy(
  const estun_msgs__msg__EstunRobotStatus__Sequence * input,
  estun_msgs__msg__EstunRobotStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(estun_msgs__msg__EstunRobotStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(estun_msgs__msg__EstunRobotStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    estun_msgs__msg__EstunRobotStatus * data =
      (estun_msgs__msg__EstunRobotStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!estun_msgs__msg__EstunRobotStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          estun_msgs__msg__EstunRobotStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!estun_msgs__msg__EstunRobotStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
