// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/GetConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_connection_status.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/get_connection_status__struct.hpp"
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
auto build<::estun_msgs::srv::GetConnectionStatus_Request>()
{
  return ::estun_msgs::srv::GetConnectionStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetConnectionStatus_Response_status
{
public:
  Init_GetConnectionStatus_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::estun_msgs::srv::GetConnectionStatus_Response status(::estun_msgs::srv::GetConnectionStatus_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetConnectionStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetConnectionStatus_Response>()
{
  return estun_msgs::srv::builder::Init_GetConnectionStatus_Response_status();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetConnectionStatus_Event_response
{
public:
  explicit Init_GetConnectionStatus_Event_response(::estun_msgs::srv::GetConnectionStatus_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetConnectionStatus_Event response(::estun_msgs::srv::GetConnectionStatus_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetConnectionStatus_Event msg_;
};

class Init_GetConnectionStatus_Event_request
{
public:
  explicit Init_GetConnectionStatus_Event_request(::estun_msgs::srv::GetConnectionStatus_Event & msg)
  : msg_(msg)
  {}
  Init_GetConnectionStatus_Event_response request(::estun_msgs::srv::GetConnectionStatus_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetConnectionStatus_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::GetConnectionStatus_Event msg_;
};

class Init_GetConnectionStatus_Event_info
{
public:
  Init_GetConnectionStatus_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetConnectionStatus_Event_request info(::estun_msgs::srv::GetConnectionStatus_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetConnectionStatus_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::GetConnectionStatus_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetConnectionStatus_Event>()
{
  return estun_msgs::srv::builder::Init_GetConnectionStatus_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__BUILDER_HPP_
