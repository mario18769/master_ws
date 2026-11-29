// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice
#include "estun_msgs/msg/detail/estun_robot_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "estun_msgs/msg/detail/estun_robot_status__functions.h"
#include "estun_msgs/msg/detail/estun_robot_status__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace builtin_interfaces
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const builtin_interfaces::msg::Time &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  builtin_interfaces::msg::Time &);
size_t get_serialized_size(
  const builtin_interfaces::msg::Time &,
  size_t current_alignment);
size_t
max_serialized_size_Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
bool cdr_serialize_key(
  const builtin_interfaces::msg::Time &,
  eprosima::fastcdr::Cdr &);
size_t get_serialized_size_key(
  const builtin_interfaces::msg::Time &,
  size_t current_alignment);
size_t
max_serialized_size_key_Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace builtin_interfaces


namespace estun_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
cdr_serialize(
  const estun_msgs::msg::EstunRobotStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: stamp
  builtin_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.stamp,
    cdr);

  // Member: connected
  cdr << (ros_message.connected ? true : false);

  // Member: robot_error
  cdr << (ros_message.robot_error ? true : false);

  // Member: disconnected
  cdr << (ros_message.disconnected ? true : false);

  // Member: first_packet_received
  cdr << (ros_message.first_packet_received ? true : false);

  // Member: status_packet_count
  cdr << ros_message.status_packet_count;

  // Member: active_command_mode
  cdr << ros_message.active_command_mode;

  // Member: configured_servo_mode
  cdr << ros_message.configured_servo_mode;

  // Member: queue_depth
  cdr << ros_message.queue_depth;

  // Member: queue_max_depth
  cdr << ros_message.queue_max_depth;

  // Member: queue_push_count
  cdr << ros_message.queue_push_count;

  // Member: queue_take_count
  cdr << ros_message.queue_take_count;

  // Member: queue_full_drop_count
  cdr << ros_message.queue_full_drop_count;

  // Member: queue_underflow_count
  cdr << ros_message.queue_underflow_count;

  // Member: repeated_send_count
  cdr << ros_message.repeated_send_count;

  // Member: servo_call_count
  cdr << ros_message.servo_call_count;

  // Member: servo_sdk_fail_count
  cdr << ros_message.servo_sdk_fail_count;

  // Member: servo_block_ns_max
  cdr << ros_message.servo_block_ns_max;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  estun_msgs::msg::EstunRobotStatus & ros_message)
{
  // Member: stamp
  builtin_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.stamp);

  // Member: connected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.connected = tmp ? true : false;
  }

  // Member: robot_error
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.robot_error = tmp ? true : false;
  }

  // Member: disconnected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.disconnected = tmp ? true : false;
  }

  // Member: first_packet_received
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.first_packet_received = tmp ? true : false;
  }

  // Member: status_packet_count
  cdr >> ros_message.status_packet_count;

  // Member: active_command_mode
  cdr >> ros_message.active_command_mode;

  // Member: configured_servo_mode
  cdr >> ros_message.configured_servo_mode;

  // Member: queue_depth
  cdr >> ros_message.queue_depth;

  // Member: queue_max_depth
  cdr >> ros_message.queue_max_depth;

  // Member: queue_push_count
  cdr >> ros_message.queue_push_count;

  // Member: queue_take_count
  cdr >> ros_message.queue_take_count;

  // Member: queue_full_drop_count
  cdr >> ros_message.queue_full_drop_count;

  // Member: queue_underflow_count
  cdr >> ros_message.queue_underflow_count;

  // Member: repeated_send_count
  cdr >> ros_message.repeated_send_count;

  // Member: servo_call_count
  cdr >> ros_message.servo_call_count;

  // Member: servo_sdk_fail_count
  cdr >> ros_message.servo_sdk_fail_count;

  // Member: servo_block_ns_max
  cdr >> ros_message.servo_block_ns_max;

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
get_serialized_size(
  const estun_msgs::msg::EstunRobotStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: stamp
  current_alignment +=
    builtin_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.stamp, current_alignment);

  // Member: connected
  {
    size_t item_size = sizeof(ros_message.connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: robot_error
  {
    size_t item_size = sizeof(ros_message.robot_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: disconnected
  {
    size_t item_size = sizeof(ros_message.disconnected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: first_packet_received
  {
    size_t item_size = sizeof(ros_message.first_packet_received);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: status_packet_count
  {
    size_t item_size = sizeof(ros_message.status_packet_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: active_command_mode
  {
    size_t item_size = sizeof(ros_message.active_command_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: configured_servo_mode
  {
    size_t item_size = sizeof(ros_message.configured_servo_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_depth
  {
    size_t item_size = sizeof(ros_message.queue_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_max_depth
  {
    size_t item_size = sizeof(ros_message.queue_max_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_push_count
  {
    size_t item_size = sizeof(ros_message.queue_push_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_take_count
  {
    size_t item_size = sizeof(ros_message.queue_take_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_full_drop_count
  {
    size_t item_size = sizeof(ros_message.queue_full_drop_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_underflow_count
  {
    size_t item_size = sizeof(ros_message.queue_underflow_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: repeated_send_count
  {
    size_t item_size = sizeof(ros_message.repeated_send_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_call_count
  {
    size_t item_size = sizeof(ros_message.servo_call_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_sdk_fail_count
  {
    size_t item_size = sizeof(ros_message.servo_sdk_fail_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_block_ns_max
  {
    size_t item_size = sizeof(ros_message.servo_block_ns_max);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
max_serialized_size_EstunRobotStatus(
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

  // Member: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        builtin_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // Member: connected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: robot_error
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: disconnected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: first_packet_received
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: status_packet_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: active_command_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: configured_servo_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: queue_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: queue_max_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: queue_push_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: queue_take_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: queue_full_drop_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: queue_underflow_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: repeated_send_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: servo_call_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: servo_sdk_fail_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: servo_block_ns_max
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
    using DataType = estun_msgs::msg::EstunRobotStatus;
    is_plain =
      (
      offsetof(DataType, servo_block_ns_max) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
cdr_serialize_key(
  const estun_msgs::msg::EstunRobotStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: stamp
  builtin_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize_key(
    ros_message.stamp,
    cdr);

  // Member: connected
  cdr << (ros_message.connected ? true : false);

  // Member: robot_error
  cdr << (ros_message.robot_error ? true : false);

  // Member: disconnected
  cdr << (ros_message.disconnected ? true : false);

  // Member: first_packet_received
  cdr << (ros_message.first_packet_received ? true : false);

  // Member: status_packet_count
  cdr << ros_message.status_packet_count;

  // Member: active_command_mode
  cdr << ros_message.active_command_mode;

  // Member: configured_servo_mode
  cdr << ros_message.configured_servo_mode;

  // Member: queue_depth
  cdr << ros_message.queue_depth;

  // Member: queue_max_depth
  cdr << ros_message.queue_max_depth;

  // Member: queue_push_count
  cdr << ros_message.queue_push_count;

  // Member: queue_take_count
  cdr << ros_message.queue_take_count;

  // Member: queue_full_drop_count
  cdr << ros_message.queue_full_drop_count;

  // Member: queue_underflow_count
  cdr << ros_message.queue_underflow_count;

  // Member: repeated_send_count
  cdr << ros_message.repeated_send_count;

  // Member: servo_call_count
  cdr << ros_message.servo_call_count;

  // Member: servo_sdk_fail_count
  cdr << ros_message.servo_sdk_fail_count;

  // Member: servo_block_ns_max
  cdr << ros_message.servo_block_ns_max;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
get_serialized_size_key(
  const estun_msgs::msg::EstunRobotStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: stamp
  current_alignment +=
    builtin_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size_key(
    ros_message.stamp, current_alignment);

  // Member: connected
  {
    size_t item_size = sizeof(ros_message.connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: robot_error
  {
    size_t item_size = sizeof(ros_message.robot_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: disconnected
  {
    size_t item_size = sizeof(ros_message.disconnected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: first_packet_received
  {
    size_t item_size = sizeof(ros_message.first_packet_received);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: status_packet_count
  {
    size_t item_size = sizeof(ros_message.status_packet_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: active_command_mode
  {
    size_t item_size = sizeof(ros_message.active_command_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: configured_servo_mode
  {
    size_t item_size = sizeof(ros_message.configured_servo_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_depth
  {
    size_t item_size = sizeof(ros_message.queue_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_max_depth
  {
    size_t item_size = sizeof(ros_message.queue_max_depth);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_push_count
  {
    size_t item_size = sizeof(ros_message.queue_push_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_take_count
  {
    size_t item_size = sizeof(ros_message.queue_take_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_full_drop_count
  {
    size_t item_size = sizeof(ros_message.queue_full_drop_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: queue_underflow_count
  {
    size_t item_size = sizeof(ros_message.queue_underflow_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: repeated_send_count
  {
    size_t item_size = sizeof(ros_message.repeated_send_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_call_count
  {
    size_t item_size = sizeof(ros_message.servo_call_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_sdk_fail_count
  {
    size_t item_size = sizeof(ros_message.servo_sdk_fail_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: servo_block_ns_max
  {
    size_t item_size = sizeof(ros_message.servo_block_ns_max);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_estun_msgs
max_serialized_size_key_EstunRobotStatus(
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

  // Member: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        builtin_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_key_Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: connected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: robot_error
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: disconnected
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: first_packet_received
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: status_packet_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: active_command_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: configured_servo_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: queue_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: queue_max_depth
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: queue_push_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: queue_take_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: queue_full_drop_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: queue_underflow_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: repeated_send_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: servo_call_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: servo_sdk_fail_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: servo_block_ns_max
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
    using DataType = estun_msgs::msg::EstunRobotStatus;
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
  auto typed_message =
    static_cast<const estun_msgs::msg::EstunRobotStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _EstunRobotStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<estun_msgs::msg::EstunRobotStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _EstunRobotStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const estun_msgs::msg::EstunRobotStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _EstunRobotStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_EstunRobotStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _EstunRobotStatus__callbacks = {
  "estun_msgs::msg",
  "EstunRobotStatus",
  _EstunRobotStatus__cdr_serialize,
  _EstunRobotStatus__cdr_deserialize,
  _EstunRobotStatus__get_serialized_size,
  _EstunRobotStatus__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _EstunRobotStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_EstunRobotStatus__callbacks,
  get_message_typesupport_handle_function,
  &estun_msgs__msg__EstunRobotStatus__get_type_hash,
  &estun_msgs__msg__EstunRobotStatus__get_type_description,
  &estun_msgs__msg__EstunRobotStatus__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace estun_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_estun_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<estun_msgs::msg::EstunRobotStatus>()
{
  return &estun_msgs::msg::typesupport_fastrtps_cpp::_EstunRobotStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, estun_msgs, msg, EstunRobotStatus)() {
  return &estun_msgs::msg::typesupport_fastrtps_cpp::_EstunRobotStatus__handle;
}

#ifdef __cplusplus
}
#endif
