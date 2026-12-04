// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/nx_lib_exception.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_NxLibException_message
{
public:
  explicit Init_NxLibException_message(::ensenso_camera_msgs::msg::NxLibException & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::NxLibException message(::ensenso_camera_msgs::msg::NxLibException::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::NxLibException msg_;
};

class Init_NxLibException_code
{
public:
  Init_NxLibException_code()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NxLibException_message code(::ensenso_camera_msgs::msg::NxLibException::_code_type arg)
  {
    msg_.code = std::move(arg);
    return Init_NxLibException_message(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::NxLibException msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::NxLibException>()
{
  return ensenso_camera_msgs::msg::builder::Init_NxLibException_code();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__BUILDER_HPP_
