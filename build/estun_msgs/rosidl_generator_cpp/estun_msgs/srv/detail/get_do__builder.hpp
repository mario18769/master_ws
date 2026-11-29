// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/GetDo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_do.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_DO__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_DO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/get_do__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetDo_Request_port
{
public:
  Init_GetDo_Request_port()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::estun_msgs::srv::GetDo_Request port(::estun_msgs::srv::GetDo_Request::_port_type arg)
  {
    msg_.port = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetDo_Request>()
{
  return estun_msgs::srv::builder::Init_GetDo_Request_port();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetDo_Response_message
{
public:
  explicit Init_GetDo_Response_message(::estun_msgs::srv::GetDo_Response & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetDo_Response message(::estun_msgs::srv::GetDo_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Response msg_;
};

class Init_GetDo_Response_value
{
public:
  explicit Init_GetDo_Response_value(::estun_msgs::srv::GetDo_Response & msg)
  : msg_(msg)
  {}
  Init_GetDo_Response_message value(::estun_msgs::srv::GetDo_Response::_value_type arg)
  {
    msg_.value = std::move(arg);
    return Init_GetDo_Response_message(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Response msg_;
};

class Init_GetDo_Response_success
{
public:
  Init_GetDo_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetDo_Response_value success(::estun_msgs::srv::GetDo_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GetDo_Response_value(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetDo_Response>()
{
  return estun_msgs::srv::builder::Init_GetDo_Response_success();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetDo_Event_response
{
public:
  explicit Init_GetDo_Event_response(::estun_msgs::srv::GetDo_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetDo_Event response(::estun_msgs::srv::GetDo_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Event msg_;
};

class Init_GetDo_Event_request
{
public:
  explicit Init_GetDo_Event_request(::estun_msgs::srv::GetDo_Event & msg)
  : msg_(msg)
  {}
  Init_GetDo_Event_response request(::estun_msgs::srv::GetDo_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetDo_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Event msg_;
};

class Init_GetDo_Event_info
{
public:
  Init_GetDo_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetDo_Event_request info(::estun_msgs::srv::GetDo_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetDo_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::GetDo_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetDo_Event>()
{
  return estun_msgs::srv::builder::Init_GetDo_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_DO__BUILDER_HPP_
