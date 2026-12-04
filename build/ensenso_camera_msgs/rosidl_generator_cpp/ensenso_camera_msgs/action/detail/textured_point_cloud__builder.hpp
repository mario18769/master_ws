// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/TexturedPointCloud.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/textured_point_cloud.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/textured_point_cloud__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_Goal_include_results_in_response
{
public:
  explicit Init_TexturedPointCloud_Goal_include_results_in_response(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal include_results_in_response(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_include_results_in_response_type arg)
  {
    msg_.include_results_in_response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_publish_results
{
public:
  explicit Init_TexturedPointCloud_Goal_publish_results(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_Goal_include_results_in_response publish_results(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_publish_results_type arg)
  {
    msg_.publish_results = std::move(arg);
    return Init_TexturedPointCloud_Goal_include_results_in_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_use_opengl
{
public:
  explicit Init_TexturedPointCloud_Goal_use_opengl(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_Goal_publish_results use_opengl(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_use_opengl_type arg)
  {
    msg_.use_opengl = std::move(arg);
    return Init_TexturedPointCloud_Goal_publish_results(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_far_plane
{
public:
  explicit Init_TexturedPointCloud_Goal_far_plane(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_Goal_use_opengl far_plane(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_far_plane_type arg)
  {
    msg_.far_plane = std::move(arg);
    return Init_TexturedPointCloud_Goal_use_opengl(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_near_plane
{
public:
  explicit Init_TexturedPointCloud_Goal_near_plane(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_Goal_far_plane near_plane(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_near_plane_type arg)
  {
    msg_.near_plane = std::move(arg);
    return Init_TexturedPointCloud_Goal_far_plane(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_serials
{
public:
  explicit Init_TexturedPointCloud_Goal_serials(::ensenso_camera_msgs::action::TexturedPointCloud_Goal & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_Goal_near_plane serials(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_serials_type arg)
  {
    msg_.serials = std::move(arg);
    return Init_TexturedPointCloud_Goal_near_plane(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

class Init_TexturedPointCloud_Goal_mono_serial
{
public:
  Init_TexturedPointCloud_Goal_mono_serial()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_Goal_serials mono_serial(::ensenso_camera_msgs::action::TexturedPointCloud_Goal::_mono_serial_type arg)
  {
    msg_.mono_serial = std::move(arg);
    return Init_TexturedPointCloud_Goal_serials(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_Goal_mono_serial();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_Result_error
{
public:
  explicit Init_TexturedPointCloud_Result_error(::ensenso_camera_msgs::action::TexturedPointCloud_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_Result error(::ensenso_camera_msgs::action::TexturedPointCloud_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Result msg_;
};

class Init_TexturedPointCloud_Result_point_cloud
{
public:
  Init_TexturedPointCloud_Result_point_cloud()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_Result_error point_cloud(::ensenso_camera_msgs::action::TexturedPointCloud_Result::_point_cloud_type arg)
  {
    msg_.point_cloud = std::move(arg);
    return Init_TexturedPointCloud_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_Result_point_cloud();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{


}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_Feedback>()
{
  return ::ensenso_camera_msgs::action::TexturedPointCloud_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_SendGoal_Request_goal
{
public:
  explicit Init_TexturedPointCloud_SendGoal_Request_goal(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request goal(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request msg_;
};

class Init_TexturedPointCloud_SendGoal_Request_goal_id
{
public:
  Init_TexturedPointCloud_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TexturedPointCloud_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_SendGoal_Response_stamp
{
public:
  explicit Init_TexturedPointCloud_SendGoal_Response_stamp(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response stamp(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response msg_;
};

class Init_TexturedPointCloud_SendGoal_Response_accepted
{
public:
  Init_TexturedPointCloud_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TexturedPointCloud_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_SendGoal_Event_response
{
public:
  explicit Init_TexturedPointCloud_SendGoal_Event_response(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event response(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event msg_;
};

class Init_TexturedPointCloud_SendGoal_Event_request
{
public:
  explicit Init_TexturedPointCloud_SendGoal_Event_request(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_SendGoal_Event_response request(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TexturedPointCloud_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event msg_;
};

class Init_TexturedPointCloud_SendGoal_Event_info
{
public:
  Init_TexturedPointCloud_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_SendGoal_Event_request info(::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TexturedPointCloud_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_GetResult_Request_goal_id
{
public:
  Init_TexturedPointCloud_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Request goal_id(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_GetResult_Response_result
{
public:
  explicit Init_TexturedPointCloud_GetResult_Response_result(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response result(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response msg_;
};

class Init_TexturedPointCloud_GetResult_Response_status
{
public:
  Init_TexturedPointCloud_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_GetResult_Response_result status(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TexturedPointCloud_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_GetResult_Event_response
{
public:
  explicit Init_TexturedPointCloud_GetResult_Event_response(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event response(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event msg_;
};

class Init_TexturedPointCloud_GetResult_Event_request
{
public:
  explicit Init_TexturedPointCloud_GetResult_Event_request(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_TexturedPointCloud_GetResult_Event_response request(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TexturedPointCloud_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event msg_;
};

class Init_TexturedPointCloud_GetResult_Event_info
{
public:
  Init_TexturedPointCloud_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_GetResult_Event_request info(::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TexturedPointCloud_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TexturedPointCloud_FeedbackMessage_feedback
{
public:
  explicit Init_TexturedPointCloud_FeedbackMessage_feedback(::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage feedback(::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage msg_;
};

class Init_TexturedPointCloud_FeedbackMessage_goal_id
{
public:
  Init_TexturedPointCloud_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TexturedPointCloud_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TexturedPointCloud_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TexturedPointCloud_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_TexturedPointCloud_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__BUILDER_HPP_
