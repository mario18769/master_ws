// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/ProjectPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/project_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/project_pattern__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_Goal_target_frame_transformation
{
public:
  explicit Init_ProjectPattern_Goal_target_frame_transformation(::ensenso_camera_msgs::action::ProjectPattern_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_Goal target_frame_transformation(::ensenso_camera_msgs::action::ProjectPattern_Goal::_target_frame_transformation_type arg)
  {
    msg_.target_frame_transformation = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Goal msg_;
};

class Init_ProjectPattern_Goal_grid_size_y
{
public:
  explicit Init_ProjectPattern_Goal_grid_size_y(::ensenso_camera_msgs::action::ProjectPattern_Goal & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_Goal_target_frame_transformation grid_size_y(::ensenso_camera_msgs::action::ProjectPattern_Goal::_grid_size_y_type arg)
  {
    msg_.grid_size_y = std::move(arg);
    return Init_ProjectPattern_Goal_target_frame_transformation(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Goal msg_;
};

class Init_ProjectPattern_Goal_grid_size_x
{
public:
  explicit Init_ProjectPattern_Goal_grid_size_x(::ensenso_camera_msgs::action::ProjectPattern_Goal & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_Goal_grid_size_y grid_size_x(::ensenso_camera_msgs::action::ProjectPattern_Goal::_grid_size_x_type arg)
  {
    msg_.grid_size_x = std::move(arg);
    return Init_ProjectPattern_Goal_grid_size_y(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Goal msg_;
};

class Init_ProjectPattern_Goal_grid_spacing
{
public:
  explicit Init_ProjectPattern_Goal_grid_spacing(::ensenso_camera_msgs::action::ProjectPattern_Goal & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_Goal_grid_size_x grid_spacing(::ensenso_camera_msgs::action::ProjectPattern_Goal::_grid_spacing_type arg)
  {
    msg_.grid_spacing = std::move(arg);
    return Init_ProjectPattern_Goal_grid_size_x(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Goal msg_;
};

class Init_ProjectPattern_Goal_pattern_pose
{
public:
  Init_ProjectPattern_Goal_pattern_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_Goal_grid_spacing pattern_pose(::ensenso_camera_msgs::action::ProjectPattern_Goal::_pattern_pose_type arg)
  {
    msg_.pattern_pose = std::move(arg);
    return Init_ProjectPattern_Goal_grid_spacing(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_Goal_pattern_pose();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_Result_error
{
public:
  explicit Init_ProjectPattern_Result_error(::ensenso_camera_msgs::action::ProjectPattern_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_Result error(::ensenso_camera_msgs::action::ProjectPattern_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Result msg_;
};

class Init_ProjectPattern_Result_right_points
{
public:
  explicit Init_ProjectPattern_Result_right_points(::ensenso_camera_msgs::action::ProjectPattern_Result & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_Result_error right_points(::ensenso_camera_msgs::action::ProjectPattern_Result::_right_points_type arg)
  {
    msg_.right_points = std::move(arg);
    return Init_ProjectPattern_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Result msg_;
};

class Init_ProjectPattern_Result_left_points
{
public:
  explicit Init_ProjectPattern_Result_left_points(::ensenso_camera_msgs::action::ProjectPattern_Result & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_Result_right_points left_points(::ensenso_camera_msgs::action::ProjectPattern_Result::_left_points_type arg)
  {
    msg_.left_points = std::move(arg);
    return Init_ProjectPattern_Result_right_points(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Result msg_;
};

class Init_ProjectPattern_Result_pattern_is_visible
{
public:
  Init_ProjectPattern_Result_pattern_is_visible()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_Result_left_points pattern_is_visible(::ensenso_camera_msgs::action::ProjectPattern_Result::_pattern_is_visible_type arg)
  {
    msg_.pattern_is_visible = std::move(arg);
    return Init_ProjectPattern_Result_left_points(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_Result_pattern_is_visible();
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
auto build<::ensenso_camera_msgs::action::ProjectPattern_Feedback>()
{
  return ::ensenso_camera_msgs::action::ProjectPattern_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_SendGoal_Request_goal
{
public:
  explicit Init_ProjectPattern_SendGoal_Request_goal(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request goal(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request msg_;
};

class Init_ProjectPattern_SendGoal_Request_goal_id
{
public:
  Init_ProjectPattern_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ProjectPattern_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_SendGoal_Response_stamp
{
public:
  explicit Init_ProjectPattern_SendGoal_Response_stamp(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response stamp(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response msg_;
};

class Init_ProjectPattern_SendGoal_Response_accepted
{
public:
  Init_ProjectPattern_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ProjectPattern_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_SendGoal_Event_response
{
public:
  explicit Init_ProjectPattern_SendGoal_Event_response(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event response(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event msg_;
};

class Init_ProjectPattern_SendGoal_Event_request
{
public:
  explicit Init_ProjectPattern_SendGoal_Event_request(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_SendGoal_Event_response request(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ProjectPattern_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event msg_;
};

class Init_ProjectPattern_SendGoal_Event_info
{
public:
  Init_ProjectPattern_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_SendGoal_Event_request info(::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ProjectPattern_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_GetResult_Request_goal_id
{
public:
  Init_ProjectPattern_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Request goal_id(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_GetResult_Response_result
{
public:
  explicit Init_ProjectPattern_GetResult_Response_result(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response result(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response msg_;
};

class Init_ProjectPattern_GetResult_Response_status
{
public:
  Init_ProjectPattern_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_GetResult_Response_result status(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ProjectPattern_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_GetResult_Event_response
{
public:
  explicit Init_ProjectPattern_GetResult_Event_response(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event response(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event msg_;
};

class Init_ProjectPattern_GetResult_Event_request
{
public:
  explicit Init_ProjectPattern_GetResult_Event_request(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_ProjectPattern_GetResult_Event_response request(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ProjectPattern_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event msg_;
};

class Init_ProjectPattern_GetResult_Event_info
{
public:
  Init_ProjectPattern_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_GetResult_Event_request info(::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ProjectPattern_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_ProjectPattern_FeedbackMessage_feedback
{
public:
  explicit Init_ProjectPattern_FeedbackMessage_feedback(::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage feedback(::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage msg_;
};

class Init_ProjectPattern_FeedbackMessage_goal_id
{
public:
  Init_ProjectPattern_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProjectPattern_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ProjectPattern_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_ProjectPattern_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__BUILDER_HPP_
