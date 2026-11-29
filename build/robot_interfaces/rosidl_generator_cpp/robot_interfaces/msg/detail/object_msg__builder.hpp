// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_interfaces:msg/ObjectMsg.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_interfaces/msg/object_msg.hpp"


#ifndef ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__BUILDER_HPP_
#define ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_interfaces/msg/detail/object_msg__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_interfaces
{

namespace msg
{

namespace builder
{

class Init_ObjectMsg_array
{
public:
  Init_ObjectMsg_array()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_interfaces::msg::ObjectMsg array(::robot_interfaces::msg::ObjectMsg::_array_type arg)
  {
    msg_.array = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_interfaces::msg::ObjectMsg msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_interfaces::msg::ObjectMsg>()
{
  return robot_interfaces::msg::builder::Init_ObjectMsg_array();
}

}  // namespace robot_interfaces

#endif  // ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__BUILDER_HPP_
