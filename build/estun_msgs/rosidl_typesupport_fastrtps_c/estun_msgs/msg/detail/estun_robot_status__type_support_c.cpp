// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice
#include "estun_msgs/msg/detail/estun_robot_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "estun_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "estun_msgs/msg/detail/estun_robot_status__struct.h"
#include "estun_msgs/msg/detail/estun_robot_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "builtin_interfaces/msg/detail/time__functions.h"  // stamp

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
bool cdr_serialize_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
bool cdr_deserialize_builtin_interfaces__msg__Time(
  eprosima::fastcdr::Cdr & cdr,
  builtin_interfaces__msg__Time * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
size_t get_serialized_size_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
size_t max_serialized_size_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
bool cdr_serialize_key_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
size_t get_serialized_size_key_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
size_t max_serialized_size_key_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_estun_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, builtin_interfaces, msg, Time)();


using _EstunRobotStatus__ros_msg_type = estun_msgs__msg__EstunRobotStatus;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_serialize_estun_msgs__msg__EstunRobotStatus(
  const estun_msgs__msg__EstunRobotStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: connected
  {
    cdr << (ros_message->connected ? true : false);
  }

  // Field name: robot_error
  {
    cdr << (ros_message->robot_error ? true : false);
  }

  // Field name: disconnected
  {
    cdr << (ros_message->disconnected ? true : false);
  }

  // Field name: first_packet_received
  {
    cdr << (ros_message->first_packet_received ? true : false);
  }

  // Field name: status_packet_count
  {
    cdr << ros_message->status_packet_count;
  }

  // Field name: active_command_mode
  {
    cdr << ros_message->active_command_mode;
  }

  // Field name: configured_servo_mode
  {
    cdr << ros_message->configured_servo_mode;
  }

  // Field name: queue_depth
  {
    cdr << ros_message->queue_depth;
  }

  // Field name: queue_max_depth
  {
    cdr << ros_message->queue_max_depth;
  }

  // Field name: queue_push_count
  {
    cdr << ros_message->queue_push_count;
  }

  // Field name: queue_take_count
  {
    cdr << ros_message->queue_take_count;
  }

  // Field name: queue_full_drop_count
  {
    cdr << ros_message->queue_full_drop_count;
  }

  // Field name: queue_underflow_count
  {
    cdr << ros_message->queue_underflow_count;
  }

  // Field name: repeated_send_count
  {
    cdr << ros_message->repeated_send_count;
  }

  // Field name: servo_call_count
  {
    cdr << ros_message->servo_call_count;
  }

  // Field name: servo_sdk_fail_count
  {
    cdr << ros_message->servo_sdk_fail_count;
  }

  // Field name: servo_block_ns_max
  {
    cdr << ros_message->servo_block_ns_max;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_deserialize_estun_msgs__msg__EstunRobotStatus(
  eprosima::fastcdr::Cdr & cdr,
  estun_msgs__msg__EstunRobotStatus * ros_message)
{
  // Field name: stamp
  {
    cdr_deserialize_builtin_interfaces__msg__Time(cdr, &ros_message->stamp);
  }

  // Field name: connected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->connected = tmp ? true : false;
  }

  // Field name: robot_error
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->robot_error = tmp ? true : false;
  }

  // Field name: disconnected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->disconnected = tmp ? true : false;
  }

  // Field name: first_packet_received
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->first_packet_received = tmp ? true : false;
  }

  // Field name: status_packet_count
  {
    cdr >> ros_message->status_packet_count;
  }

  // Field name: active_command_mode
  {
    cdr >> ros_message->active_command_mode;
  }

  // Field name: configured_servo_mode
  {
    cdr >> ros_message->configured_servo_mode;
  }

  // Field name: queue_depth
  {
    cdr >> ros_message->queue_depth;
  }

  // Field name: queue_max_depth
  {
    cdr >> ros_message->queue_max_depth;
  }

  // Field name: queue_push_count
  {
    cdr >> ros_message->queue_push_count;
  }

  // Field name: queue_take_count
  {
    cdr >> ros_message->queue_take_count;
  }

  // Field name: queue_full_drop_count
  {
    cdr >> ros_message->queue_full_drop_count;
  }

  // Field name: queue_underflow_count
  {
    cdr >> ros_message->queue_underflow_count;
  }

  // Field name: repeated_send_count
  {
    cdr >> ros_message->repeated_send_count;
  }

  // Field name: servo_call_count
  {
    cdr >> ros_message->servo_call_count;
  }

  // Field name: servo_sdk_fail_count
  {
    cdr >> ros_message->servo_sdk_fail_count;
  }

  // Field name: servo_block_ns_max
  {
    cdr >> ros_message->servo_block_ns_max;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t get_serialized_size_estun_msgs__msg__EstunRobotStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _EstunRobotStatus__ros_msg_type * ros_message = static_cast<const _EstunRobotStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: connected
  {
    size_t item_size = sizeof(ros_message->connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: robot_error
  {
    size_t item_size = sizeof(ros_message->robot_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: disconnected
  {
    size_t item_size = sizeof(ros_message->disconnected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: first_packet_received
  {
    size_t item_size = sizeof(ros_message->first_packet_received);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status_packet_count
  {
    size_t item_size = sizeof(ros_message->status_packet_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: active_command_mode
  {
    size_t item_size = sizeof(ros_message->active_command_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: configured_servo_mode
  {
    size_t item_size = sizeof(ros_message->configured_servo_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_depth
  {
    size_t item_size = sizeof(ros_message->queue_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_max_depth
  {
    size_t item_size = sizeof(ros_message->queue_max_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_push_count
  {
    size_t item_size = sizeof(ros_message->queue_push_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_take_count
  {
    size_t item_size = sizeof(ros_message->queue_take_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_full_drop_count
  {
    size_t item_size = sizeof(ros_message->queue_full_drop_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_underflow_count
  {
    size_t item_size = sizeof(ros_message->queue_underflow_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: repeated_send_count
  {
    size_t item_size = sizeof(ros_message->repeated_send_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_call_count
  {
    size_t item_size = sizeof(ros_message->servo_call_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_sdk_fail_count
  {
    size_t item_size = sizeof(ros_message->servo_sdk_fail_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_block_ns_max
  {
    size_t item_size = sizeof(ros_message->servo_block_ns_max);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t max_serialized_size_estun_msgs__msg__EstunRobotStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: connected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: robot_error
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: disconnected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: first_packet_received
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: status_packet_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: active_command_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: configured_servo_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: queue_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: queue_max_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: queue_push_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_take_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_full_drop_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_underflow_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: repeated_send_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_call_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_sdk_fail_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_block_ns_max
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = estun_msgs__msg__EstunRobotStatus;
    is_plain =
      (
      offsetof(DataType, servo_block_ns_max) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_serialize_key_estun_msgs__msg__EstunRobotStatus(
  const estun_msgs__msg__EstunRobotStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: stamp
  {
    cdr_serialize_key_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  // Field name: connected
  {
    cdr << (ros_message->connected ? true : false);
  }

  // Field name: robot_error
  {
    cdr << (ros_message->robot_error ? true : false);
  }

  // Field name: disconnected
  {
    cdr << (ros_message->disconnected ? true : false);
  }

  // Field name: first_packet_received
  {
    cdr << (ros_message->first_packet_received ? true : false);
  }

  // Field name: status_packet_count
  {
    cdr << ros_message->status_packet_count;
  }

  // Field name: active_command_mode
  {
    cdr << ros_message->active_command_mode;
  }

  // Field name: configured_servo_mode
  {
    cdr << ros_message->configured_servo_mode;
  }

  // Field name: queue_depth
  {
    cdr << ros_message->queue_depth;
  }

  // Field name: queue_max_depth
  {
    cdr << ros_message->queue_max_depth;
  }

  // Field name: queue_push_count
  {
    cdr << ros_message->queue_push_count;
  }

  // Field name: queue_take_count
  {
    cdr << ros_message->queue_take_count;
  }

  // Field name: queue_full_drop_count
  {
    cdr << ros_message->queue_full_drop_count;
  }

  // Field name: queue_underflow_count
  {
    cdr << ros_message->queue_underflow_count;
  }

  // Field name: repeated_send_count
  {
    cdr << ros_message->repeated_send_count;
  }

  // Field name: servo_call_count
  {
    cdr << ros_message->servo_call_count;
  }

  // Field name: servo_sdk_fail_count
  {
    cdr << ros_message->servo_sdk_fail_count;
  }

  // Field name: servo_block_ns_max
  {
    cdr << ros_message->servo_block_ns_max;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t get_serialized_size_key_estun_msgs__msg__EstunRobotStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _EstunRobotStatus__ros_msg_type * ros_message = static_cast<const _EstunRobotStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: stamp
  current_alignment += get_serialized_size_key_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  // Field name: connected
  {
    size_t item_size = sizeof(ros_message->connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: robot_error
  {
    size_t item_size = sizeof(ros_message->robot_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: disconnected
  {
    size_t item_size = sizeof(ros_message->disconnected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: first_packet_received
  {
    size_t item_size = sizeof(ros_message->first_packet_received);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status_packet_count
  {
    size_t item_size = sizeof(ros_message->status_packet_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: active_command_mode
  {
    size_t item_size = sizeof(ros_message->active_command_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: configured_servo_mode
  {
    size_t item_size = sizeof(ros_message->configured_servo_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_depth
  {
    size_t item_size = sizeof(ros_message->queue_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_max_depth
  {
    size_t item_size = sizeof(ros_message->queue_max_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_push_count
  {
    size_t item_size = sizeof(ros_message->queue_push_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_take_count
  {
    size_t item_size = sizeof(ros_message->queue_take_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_full_drop_count
  {
    size_t item_size = sizeof(ros_message->queue_full_drop_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: queue_underflow_count
  {
    size_t item_size = sizeof(ros_message->queue_underflow_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: repeated_send_count
  {
    size_t item_size = sizeof(ros_message->repeated_send_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_call_count
  {
    size_t item_size = sizeof(ros_message->servo_call_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_sdk_fail_count
  {
    size_t item_size = sizeof(ros_message->servo_sdk_fail_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: servo_block_ns_max
  {
    size_t item_size = sizeof(ros_message->servo_block_ns_max);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t max_serialized_size_key_estun_msgs__msg__EstunRobotStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: connected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: robot_error
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: disconnected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: first_packet_received
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: status_packet_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: active_command_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: configured_servo_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: queue_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: queue_max_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: queue_push_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_take_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_full_drop_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: queue_underflow_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: repeated_send_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_call_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_sdk_fail_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: servo_block_ns_max
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = estun_msgs__msg__EstunRobotStatus;
    is_plain =
      (
      offsetof(DataType, servo_block_ns_max) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _EstunRobotStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const estun_msgs__msg__EstunRobotStatus * ros_message = static_cast<const estun_msgs__msg__EstunRobotStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_estun_msgs__msg__EstunRobotStatus(ros_message, cdr);
}

static bool _EstunRobotStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  estun_msgs__msg__EstunRobotStatus * ros_message = static_cast<estun_msgs__msg__EstunRobotStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_estun_msgs__msg__EstunRobotStatus(cdr, ros_message);
}

static uint32_t _EstunRobotStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_estun_msgs__msg__EstunRobotStatus(
      untyped_ros_message, 0));
}

static size_t _EstunRobotStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_estun_msgs__msg__EstunRobotStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_EstunRobotStatus = {
  "estun_msgs::msg",
  "EstunRobotStatus",
  _EstunRobotStatus__cdr_serialize,
  _EstunRobotStatus__cdr_deserialize,
  _EstunRobotStatus__get_serialized_size,
  _EstunRobotStatus__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _EstunRobotStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_EstunRobotStatus,
  get_message_typesupport_handle_function,
  &estun_msgs__msg__EstunRobotStatus__get_type_hash,
  &estun_msgs__msg__EstunRobotStatus__get_type_description,
  &estun_msgs__msg__EstunRobotStatus__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, estun_msgs, msg, EstunRobotStatus)() {
  return &_EstunRobotStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
