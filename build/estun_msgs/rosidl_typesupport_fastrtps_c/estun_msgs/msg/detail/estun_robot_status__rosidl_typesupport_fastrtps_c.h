// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice
#ifndef ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "estun_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "estun_msgs/msg/detail/estun_robot_status__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_serialize_estun_msgs__msg__EstunRobotStatus(
  const estun_msgs__msg__EstunRobotStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_deserialize_estun_msgs__msg__EstunRobotStatus(
  eprosima::fastcdr::Cdr &,
  estun_msgs__msg__EstunRobotStatus * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t get_serialized_size_estun_msgs__msg__EstunRobotStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t max_serialized_size_estun_msgs__msg__EstunRobotStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
bool cdr_serialize_key_estun_msgs__msg__EstunRobotStatus(
  const estun_msgs__msg__EstunRobotStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t get_serialized_size_key_estun_msgs__msg__EstunRobotStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
size_t max_serialized_size_key_estun_msgs__msg__EstunRobotStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_estun_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, estun_msgs, msg, EstunRobotStatus)();

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
