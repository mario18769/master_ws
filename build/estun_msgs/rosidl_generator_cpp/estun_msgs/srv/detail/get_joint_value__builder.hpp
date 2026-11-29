// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/GetJointValue.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_joint_value.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/get_joint_value__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetJointValue_Request>()
{
  return ::estun_msgs::srv::GetJointValue_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetJointValue_Response_pos
{
public:
  explicit Init_GetJointValue_Response_pos(::estun_msgs::srv::GetJointValue_Response & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetJointValue_Response pos(::estun_msgs::srv::GetJointValue_Response::_pos_type arg)
  {
    msg_.pos = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetJointValue_Response msg_;
};

class Init_GetJointValue_Response_success
{
public:
  Init_GetJointValue_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetJointValue_Response_pos success(::estun_msgs::srv::GetJointValue_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GetJointValue_Response_pos(msg_);
  }

private:
  ::estun_msgs::srv::GetJointValue_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetJointValue_Response>()
{
  return estun_msgs::srv::builder::Init_GetJointValue_Response_success();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetJointValue_Event_response
{
public:
  explicit Init_GetJointValue_Event_response(::estun_msgs::srv::GetJointValue_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetJointValue_Event response(::estun_msgs::srv::GetJointValue_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetJointValue_Event msg_;
};

class Init_GetJointValue_Event_request
{
public:
  explicit Init_GetJointValue_Event_request(::estun_msgs::srv::GetJointValue_Event & msg)
  : msg_(msg)
  {}
  Init_GetJointValue_Event_response request(::estun_msgs::srv::GetJointValue_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetJointValue_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::GetJointValue_Event msg_;
};

class Init_GetJointValue_Event_info
{
public:
  Init_GetJointValue_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetJointValue_Event_request info(::estun_msgs::srv::GetJointValue_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetJointValue_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::GetJointValue_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetJointValue_Event>()
{
  return estun_msgs::srv::builder::Init_GetJointValue_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__BUILDER_HPP_
