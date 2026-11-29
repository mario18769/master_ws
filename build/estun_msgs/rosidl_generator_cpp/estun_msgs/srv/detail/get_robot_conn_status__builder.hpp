// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/GetRobotConnStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_robot_conn_status.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/get_robot_conn_status__struct.hpp"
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
auto build<::estun_msgs::srv::GetRobotConnStatus_Request>()
{
  return ::estun_msgs::srv::GetRobotConnStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetRobotConnStatus_Response_udp_status
{
public:
  explicit Init_GetRobotConnStatus_Response_udp_status(::estun_msgs::srv::GetRobotConnStatus_Response & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetRobotConnStatus_Response udp_status(::estun_msgs::srv::GetRobotConnStatus_Response::_udp_status_type arg)
  {
    msg_.udp_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Response msg_;
};

class Init_GetRobotConnStatus_Response_servo_status
{
public:
  explicit Init_GetRobotConnStatus_Response_servo_status(::estun_msgs::srv::GetRobotConnStatus_Response & msg)
  : msg_(msg)
  {}
  Init_GetRobotConnStatus_Response_udp_status servo_status(::estun_msgs::srv::GetRobotConnStatus_Response::_servo_status_type arg)
  {
    msg_.servo_status = std::move(arg);
    return Init_GetRobotConnStatus_Response_udp_status(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Response msg_;
};

class Init_GetRobotConnStatus_Response_cmd_status
{
public:
  Init_GetRobotConnStatus_Response_cmd_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetRobotConnStatus_Response_servo_status cmd_status(::estun_msgs::srv::GetRobotConnStatus_Response::_cmd_status_type arg)
  {
    msg_.cmd_status = std::move(arg);
    return Init_GetRobotConnStatus_Response_servo_status(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetRobotConnStatus_Response>()
{
  return estun_msgs::srv::builder::Init_GetRobotConnStatus_Response_cmd_status();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetRobotConnStatus_Event_response
{
public:
  explicit Init_GetRobotConnStatus_Event_response(::estun_msgs::srv::GetRobotConnStatus_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetRobotConnStatus_Event response(::estun_msgs::srv::GetRobotConnStatus_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Event msg_;
};

class Init_GetRobotConnStatus_Event_request
{
public:
  explicit Init_GetRobotConnStatus_Event_request(::estun_msgs::srv::GetRobotConnStatus_Event & msg)
  : msg_(msg)
  {}
  Init_GetRobotConnStatus_Event_response request(::estun_msgs::srv::GetRobotConnStatus_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetRobotConnStatus_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Event msg_;
};

class Init_GetRobotConnStatus_Event_info
{
public:
  Init_GetRobotConnStatus_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetRobotConnStatus_Event_request info(::estun_msgs::srv::GetRobotConnStatus_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetRobotConnStatus_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::GetRobotConnStatus_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetRobotConnStatus_Event>()
{
  return estun_msgs::srv::builder::Init_GetRobotConnStatus_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__BUILDER_HPP_
