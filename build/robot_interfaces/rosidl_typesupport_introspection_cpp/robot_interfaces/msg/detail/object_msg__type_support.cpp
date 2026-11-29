// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from robot_interfaces:msg/ObjectMsg.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "robot_interfaces/msg/detail/object_msg__functions.h"
#include "robot_interfaces/msg/detail/object_msg__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace robot_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ObjectMsg_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) robot_interfaces::msg::ObjectMsg(_init);
}

void ObjectMsg_fini_function(void * message_memory)
{
  auto typed_message = static_cast<robot_interfaces::msg::ObjectMsg *>(message_memory);
  typed_message->~ObjectMsg();
}

size_t size_function__ObjectMsg__array(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<robot_interfaces::msg::ObjectPose> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ObjectMsg__array(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<robot_interfaces::msg::ObjectPose> *>(untyped_member);
  return &member[index];
}

void * get_function__ObjectMsg__array(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<robot_interfaces::msg::ObjectPose> *>(untyped_member);
  return &member[index];
}

void fetch_function__ObjectMsg__array(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const robot_interfaces::msg::ObjectPose *>(
    get_const_function__ObjectMsg__array(untyped_member, index));
  auto & value = *reinterpret_cast<robot_interfaces::msg::ObjectPose *>(untyped_value);
  value = item;
}

void assign_function__ObjectMsg__array(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<robot_interfaces::msg::ObjectPose *>(
    get_function__ObjectMsg__array(untyped_member, index));
  const auto & value = *reinterpret_cast<const robot_interfaces::msg::ObjectPose *>(untyped_value);
  item = value;
}

void resize_function__ObjectMsg__array(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<robot_interfaces::msg::ObjectPose> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ObjectMsg_message_member_array[1] = {
  {
    "array",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<robot_interfaces::msg::ObjectPose>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_interfaces::msg::ObjectMsg, array),  // bytes offset in struct
    nullptr,  // default value
    size_function__ObjectMsg__array,  // size() function pointer
    get_const_function__ObjectMsg__array,  // get_const(index) function pointer
    get_function__ObjectMsg__array,  // get(index) function pointer
    fetch_function__ObjectMsg__array,  // fetch(index, &value) function pointer
    assign_function__ObjectMsg__array,  // assign(index, value) function pointer
    resize_function__ObjectMsg__array  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ObjectMsg_message_members = {
  "robot_interfaces::msg",  // message namespace
  "ObjectMsg",  // message name
  1,  // number of fields
  sizeof(robot_interfaces::msg::ObjectMsg),
  false,  // has_any_key_member_
  ObjectMsg_message_member_array,  // message members
  ObjectMsg_init_function,  // function to initialize message memory (memory has to be allocated)
  ObjectMsg_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ObjectMsg_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ObjectMsg_message_members,
  get_message_typesupport_handle_function,
  &robot_interfaces__msg__ObjectMsg__get_type_hash,
  &robot_interfaces__msg__ObjectMsg__get_type_description,
  &robot_interfaces__msg__ObjectMsg__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace robot_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_interfaces::msg::ObjectMsg>()
{
  return &::robot_interfaces::msg::rosidl_typesupport_introspection_cpp::ObjectMsg_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_interfaces, msg, ObjectMsg)() {
  return &::robot_interfaces::msg::rosidl_typesupport_introspection_cpp::ObjectMsg_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
