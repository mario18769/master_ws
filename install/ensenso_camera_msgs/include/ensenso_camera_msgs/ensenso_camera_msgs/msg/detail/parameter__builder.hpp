// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/parameter.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/parameter__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_Parameter_region_of_interest_value
{
public:
  explicit Init_Parameter_region_of_interest_value(::ensenso_camera_msgs::msg::Parameter & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::Parameter region_of_interest_value(::ensenso_camera_msgs::msg::Parameter::_region_of_interest_value_type arg)
  {
    msg_.region_of_interest_value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Parameter msg_;
};

class Init_Parameter_string_value
{
public:
  explicit Init_Parameter_string_value(::ensenso_camera_msgs::msg::Parameter & msg)
  : msg_(msg)
  {}
  Init_Parameter_region_of_interest_value string_value(::ensenso_camera_msgs::msg::Parameter::_string_value_type arg)
  {
    msg_.string_value = std::move(arg);
    return Init_Parameter_region_of_interest_value(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Parameter msg_;
};

class Init_Parameter_float_value
{
public:
  explicit Init_Parameter_float_value(::ensenso_camera_msgs::msg::Parameter & msg)
  : msg_(msg)
  {}
  Init_Parameter_string_value float_value(::ensenso_camera_msgs::msg::Parameter::_float_value_type arg)
  {
    msg_.float_value = std::move(arg);
    return Init_Parameter_string_value(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Parameter msg_;
};

class Init_Parameter_bool_value
{
public:
  explicit Init_Parameter_bool_value(::ensenso_camera_msgs::msg::Parameter & msg)
  : msg_(msg)
  {}
  Init_Parameter_float_value bool_value(::ensenso_camera_msgs::msg::Parameter::_bool_value_type arg)
  {
    msg_.bool_value = std::move(arg);
    return Init_Parameter_float_value(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Parameter msg_;
};

class Init_Parameter_key
{
public:
  Init_Parameter_key()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Parameter_bool_value key(::ensenso_camera_msgs::msg::Parameter::_key_type arg)
  {
    msg_.key = std::move(arg);
    return Init_Parameter_bool_value(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Parameter msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::Parameter>()
{
  return ensenso_camera_msgs::msg::builder::Init_Parameter_key();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__BUILDER_HPP_
