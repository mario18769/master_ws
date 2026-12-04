// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/TelecentricProjection.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/telecentric_projection.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_Goal_include_results_in_response
{
public:
  explicit Init_TelecentricProjection_Goal_include_results_in_response(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal include_results_in_response(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_include_results_in_response_type arg)
  {
    msg_.include_results_in_response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_publish_results
{
public:
  explicit Init_TelecentricProjection_Goal_publish_results(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_include_results_in_response publish_results(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_publish_results_type arg)
  {
    msg_.publish_results = std::move(arg);
    return Init_TelecentricProjection_Goal_include_results_in_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_use_opengl
{
public:
  explicit Init_TelecentricProjection_Goal_use_opengl(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_publish_results use_opengl(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_use_opengl_type arg)
  {
    msg_.use_opengl = std::move(arg);
    return Init_TelecentricProjection_Goal_publish_results(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_size_height
{
public:
  explicit Init_TelecentricProjection_Goal_size_height(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_use_opengl size_height(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_size_height_type arg)
  {
    msg_.size_height = std::move(arg);
    return Init_TelecentricProjection_Goal_use_opengl(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_size_width
{
public:
  explicit Init_TelecentricProjection_Goal_size_width(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_size_height size_width(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_size_width_type arg)
  {
    msg_.size_width = std::move(arg);
    return Init_TelecentricProjection_Goal_size_height(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_scaling
{
public:
  explicit Init_TelecentricProjection_Goal_scaling(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_size_width scaling(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_scaling_type arg)
  {
    msg_.scaling = std::move(arg);
    return Init_TelecentricProjection_Goal_size_width(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_pixel_scale
{
public:
  explicit Init_TelecentricProjection_Goal_pixel_scale(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_scaling pixel_scale(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_pixel_scale_type arg)
  {
    msg_.pixel_scale = std::move(arg);
    return Init_TelecentricProjection_Goal_scaling(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_serials
{
public:
  explicit Init_TelecentricProjection_Goal_serials(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_pixel_scale serials(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_serials_type arg)
  {
    msg_.serials = std::move(arg);
    return Init_TelecentricProjection_Goal_pixel_scale(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_request_point_cloud
{
public:
  explicit Init_TelecentricProjection_Goal_request_point_cloud(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_serials request_point_cloud(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_request_point_cloud_type arg)
  {
    msg_.request_point_cloud = std::move(arg);
    return Init_TelecentricProjection_Goal_serials(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_request_depth_image
{
public:
  explicit Init_TelecentricProjection_Goal_request_depth_image(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_request_point_cloud request_depth_image(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_request_depth_image_type arg)
  {
    msg_.request_depth_image = std::move(arg);
    return Init_TelecentricProjection_Goal_request_point_cloud(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_view_pose
{
public:
  explicit Init_TelecentricProjection_Goal_view_pose(::ensenso_camera_msgs::action::TelecentricProjection_Goal & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Goal_request_depth_image view_pose(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_view_pose_type arg)
  {
    msg_.view_pose = std::move(arg);
    return Init_TelecentricProjection_Goal_request_depth_image(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

class Init_TelecentricProjection_Goal_frame
{
public:
  Init_TelecentricProjection_Goal_frame()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_Goal_view_pose frame(::ensenso_camera_msgs::action::TelecentricProjection_Goal::_frame_type arg)
  {
    msg_.frame = std::move(arg);
    return Init_TelecentricProjection_Goal_view_pose(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_Goal_frame();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_Result_error
{
public:
  explicit Init_TelecentricProjection_Result_error(::ensenso_camera_msgs::action::TelecentricProjection_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_Result error(::ensenso_camera_msgs::action::TelecentricProjection_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Result msg_;
};

class Init_TelecentricProjection_Result_projected_point_cloud
{
public:
  explicit Init_TelecentricProjection_Result_projected_point_cloud(::ensenso_camera_msgs::action::TelecentricProjection_Result & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_Result_error projected_point_cloud(::ensenso_camera_msgs::action::TelecentricProjection_Result::_projected_point_cloud_type arg)
  {
    msg_.projected_point_cloud = std::move(arg);
    return Init_TelecentricProjection_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Result msg_;
};

class Init_TelecentricProjection_Result_projected_depth_map
{
public:
  Init_TelecentricProjection_Result_projected_depth_map()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_Result_projected_point_cloud projected_depth_map(::ensenso_camera_msgs::action::TelecentricProjection_Result::_projected_depth_map_type arg)
  {
    msg_.projected_depth_map = std::move(arg);
    return Init_TelecentricProjection_Result_projected_point_cloud(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_Result_projected_depth_map();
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
auto build<::ensenso_camera_msgs::action::TelecentricProjection_Feedback>()
{
  return ::ensenso_camera_msgs::action::TelecentricProjection_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_SendGoal_Request_goal
{
public:
  explicit Init_TelecentricProjection_SendGoal_Request_goal(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request goal(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request msg_;
};

class Init_TelecentricProjection_SendGoal_Request_goal_id
{
public:
  Init_TelecentricProjection_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TelecentricProjection_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_SendGoal_Response_stamp
{
public:
  explicit Init_TelecentricProjection_SendGoal_Response_stamp(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response stamp(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response msg_;
};

class Init_TelecentricProjection_SendGoal_Response_accepted
{
public:
  Init_TelecentricProjection_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TelecentricProjection_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_SendGoal_Event_response
{
public:
  explicit Init_TelecentricProjection_SendGoal_Event_response(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event response(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event msg_;
};

class Init_TelecentricProjection_SendGoal_Event_request
{
public:
  explicit Init_TelecentricProjection_SendGoal_Event_request(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_SendGoal_Event_response request(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TelecentricProjection_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event msg_;
};

class Init_TelecentricProjection_SendGoal_Event_info
{
public:
  Init_TelecentricProjection_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_SendGoal_Event_request info(::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TelecentricProjection_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_GetResult_Request_goal_id
{
public:
  Init_TelecentricProjection_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request goal_id(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_GetResult_Response_result
{
public:
  explicit Init_TelecentricProjection_GetResult_Response_result(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response result(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response msg_;
};

class Init_TelecentricProjection_GetResult_Response_status
{
public:
  Init_TelecentricProjection_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_GetResult_Response_result status(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TelecentricProjection_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_GetResult_Event_response
{
public:
  explicit Init_TelecentricProjection_GetResult_Event_response(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event response(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event msg_;
};

class Init_TelecentricProjection_GetResult_Event_request
{
public:
  explicit Init_TelecentricProjection_GetResult_Event_request(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_TelecentricProjection_GetResult_Event_response request(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TelecentricProjection_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event msg_;
};

class Init_TelecentricProjection_GetResult_Event_info
{
public:
  Init_TelecentricProjection_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_GetResult_Event_request info(::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TelecentricProjection_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_TelecentricProjection_FeedbackMessage_feedback
{
public:
  explicit Init_TelecentricProjection_FeedbackMessage_feedback(::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage feedback(::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage msg_;
};

class Init_TelecentricProjection_FeedbackMessage_goal_id
{
public:
  Init_TelecentricProjection_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelecentricProjection_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TelecentricProjection_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_TelecentricProjection_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__BUILDER_HPP_
