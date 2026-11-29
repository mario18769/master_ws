// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/SetDo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/set_do.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__SET_DO__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__SET_DO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/set_do__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_SetDo_Request_value
{
public:
  explicit Init_SetDo_Request_value(::estun_msgs::srv::SetDo_Request & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::SetDo_Request value(::estun_msgs::srv::SetDo_Request::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Request msg_;
};

class Init_SetDo_Request_port
{
public:
  Init_SetDo_Request_port()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDo_Request_value port(::estun_msgs::srv::SetDo_Request::_port_type arg)
  {
    msg_.port = std::move(arg);
    return Init_SetDo_Request_value(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::SetDo_Request>()
{
  return estun_msgs::srv::builder::Init_SetDo_Request_port();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_SetDo_Response_message
{
public:
  explicit Init_SetDo_Response_message(::estun_msgs::srv::SetDo_Response & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::SetDo_Response message(::estun_msgs::srv::SetDo_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Response msg_;
};

class Init_SetDo_Response_success
{
public:
  Init_SetDo_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDo_Response_message success(::estun_msgs::srv::SetDo_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetDo_Response_message(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::SetDo_Response>()
{
  return estun_msgs::srv::builder::Init_SetDo_Response_success();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_SetDo_Event_response
{
public:
  explicit Init_SetDo_Event_response(::estun_msgs::srv::SetDo_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::SetDo_Event response(::estun_msgs::srv::SetDo_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Event msg_;
};

class Init_SetDo_Event_request
{
public:
  explicit Init_SetDo_Event_request(::estun_msgs::srv::SetDo_Event & msg)
  : msg_(msg)
  {}
  Init_SetDo_Event_response request(::estun_msgs::srv::SetDo_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetDo_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Event msg_;
};

class Init_SetDo_Event_info
{
public:
  Init_SetDo_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDo_Event_request info(::estun_msgs::srv::SetDo_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetDo_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::SetDo_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::SetDo_Event>()
{
  return estun_msgs::srv::builder::Init_SetDo_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__SET_DO__BUILDER_HPP_
