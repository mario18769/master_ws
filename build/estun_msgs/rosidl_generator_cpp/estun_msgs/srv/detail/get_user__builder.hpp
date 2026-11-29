// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:srv/GetUser.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_user.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_USER__BUILDER_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_USER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/srv/detail/get_user__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetUser_Request_user_id
{
public:
  Init_GetUser_Request_user_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::estun_msgs::srv::GetUser_Request user_id(::estun_msgs::srv::GetUser_Request::_user_id_type arg)
  {
    msg_.user_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetUser_Request>()
{
  return estun_msgs::srv::builder::Init_GetUser_Request_user_id();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetUser_Response_user_data
{
public:
  explicit Init_GetUser_Response_user_data(::estun_msgs::srv::GetUser_Response & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetUser_Response user_data(::estun_msgs::srv::GetUser_Response::_user_data_type arg)
  {
    msg_.user_data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Response msg_;
};

class Init_GetUser_Response_success
{
public:
  Init_GetUser_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetUser_Response_user_data success(::estun_msgs::srv::GetUser_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GetUser_Response_user_data(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetUser_Response>()
{
  return estun_msgs::srv::builder::Init_GetUser_Response_success();
}

}  // namespace estun_msgs


namespace estun_msgs
{

namespace srv
{

namespace builder
{

class Init_GetUser_Event_response
{
public:
  explicit Init_GetUser_Event_response(::estun_msgs::srv::GetUser_Event & msg)
  : msg_(msg)
  {}
  ::estun_msgs::srv::GetUser_Event response(::estun_msgs::srv::GetUser_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Event msg_;
};

class Init_GetUser_Event_request
{
public:
  explicit Init_GetUser_Event_request(::estun_msgs::srv::GetUser_Event & msg)
  : msg_(msg)
  {}
  Init_GetUser_Event_response request(::estun_msgs::srv::GetUser_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetUser_Event_response(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Event msg_;
};

class Init_GetUser_Event_info
{
public:
  Init_GetUser_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetUser_Event_request info(::estun_msgs::srv::GetUser_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetUser_Event_request(msg_);
  }

private:
  ::estun_msgs::srv::GetUser_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::srv::GetUser_Event>()
{
  return estun_msgs::srv::builder::Init_GetUser_Event_info();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_USER__BUILDER_HPP_
