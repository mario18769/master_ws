// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/CalibrateHandEye.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/calibrate_hand_eye.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_Goal_write_calibration_to_eeprom
{
public:
  explicit Init_CalibrateHandEye_Goal_write_calibration_to_eeprom(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal write_calibration_to_eeprom(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_write_calibration_to_eeprom_type arg)
  {
    msg_.write_calibration_to_eeprom = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_pattern_observations
{
public:
  explicit Init_CalibrateHandEye_Goal_pattern_observations(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_write_calibration_to_eeprom pattern_observations(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_pattern_observations_type arg)
  {
    msg_.pattern_observations = std::move(arg);
    return Init_CalibrateHandEye_Goal_write_calibration_to_eeprom(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_robot_poses
{
public:
  explicit Init_CalibrateHandEye_Goal_robot_poses(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_pattern_observations robot_poses(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_robot_poses_type arg)
  {
    msg_.robot_poses = std::move(arg);
    return Init_CalibrateHandEye_Goal_pattern_observations(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_pattern_pose
{
public:
  explicit Init_CalibrateHandEye_Goal_pattern_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_robot_poses pattern_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_pattern_pose_type arg)
  {
    msg_.pattern_pose = std::move(arg);
    return Init_CalibrateHandEye_Goal_robot_poses(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_link
{
public:
  explicit Init_CalibrateHandEye_Goal_link(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_pattern_pose link(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_link_type arg)
  {
    msg_.link = std::move(arg);
    return Init_CalibrateHandEye_Goal_pattern_pose(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_robot_geometry
{
public:
  explicit Init_CalibrateHandEye_Goal_robot_geometry(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_link robot_geometry(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_robot_geometry_type arg)
  {
    msg_.robot_geometry = std::move(arg);
    return Init_CalibrateHandEye_Goal_link(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_parameter_set
{
public:
  explicit Init_CalibrateHandEye_Goal_parameter_set(::ensenso_camera_msgs::action::CalibrateHandEye_Goal & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Goal_robot_geometry parameter_set(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_parameter_set_type arg)
  {
    msg_.parameter_set = std::move(arg);
    return Init_CalibrateHandEye_Goal_robot_geometry(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

class Init_CalibrateHandEye_Goal_command
{
public:
  Init_CalibrateHandEye_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_Goal_parameter_set command(::ensenso_camera_msgs::action::CalibrateHandEye_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_CalibrateHandEye_Goal_parameter_set(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_Goal_command();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_Result_error
{
public:
  explicit Init_CalibrateHandEye_Result_error(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result error(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_error_message
{
public:
  explicit Init_CalibrateHandEye_Result_error_message(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_error error_message(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_CalibrateHandEye_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_pattern_pose
{
public:
  explicit Init_CalibrateHandEye_Result_pattern_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_error_message pattern_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_pattern_pose_type arg)
  {
    msg_.pattern_pose = std::move(arg);
    return Init_CalibrateHandEye_Result_error_message(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_link
{
public:
  explicit Init_CalibrateHandEye_Result_link(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_pattern_pose link(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_link_type arg)
  {
    msg_.link = std::move(arg);
    return Init_CalibrateHandEye_Result_pattern_pose(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_residual
{
public:
  explicit Init_CalibrateHandEye_Result_residual(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_link residual(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_residual_type arg)
  {
    msg_.residual = std::move(arg);
    return Init_CalibrateHandEye_Result_link(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_number_of_iterations
{
public:
  explicit Init_CalibrateHandEye_Result_number_of_iterations(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_residual number_of_iterations(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_number_of_iterations_type arg)
  {
    msg_.number_of_iterations = std::move(arg);
    return Init_CalibrateHandEye_Result_residual(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_calibration_time
{
public:
  explicit Init_CalibrateHandEye_Result_calibration_time(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_number_of_iterations calibration_time(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_calibration_time_type arg)
  {
    msg_.calibration_time = std::move(arg);
    return Init_CalibrateHandEye_Result_number_of_iterations(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_pattern
{
public:
  explicit Init_CalibrateHandEye_Result_pattern(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_calibration_time pattern(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_pattern_type arg)
  {
    msg_.pattern = std::move(arg);
    return Init_CalibrateHandEye_Result_calibration_time(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_robot_pose
{
public:
  explicit Init_CalibrateHandEye_Result_robot_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_pattern robot_pose(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_robot_pose_type arg)
  {
    msg_.robot_pose = std::move(arg);
    return Init_CalibrateHandEye_Result_pattern(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_found_pattern
{
public:
  explicit Init_CalibrateHandEye_Result_found_pattern(::ensenso_camera_msgs::action::CalibrateHandEye_Result & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_Result_robot_pose found_pattern(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_found_pattern_type arg)
  {
    msg_.found_pattern = std::move(arg);
    return Init_CalibrateHandEye_Result_robot_pose(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

class Init_CalibrateHandEye_Result_command
{
public:
  Init_CalibrateHandEye_Result_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_Result_found_pattern command(::ensenso_camera_msgs::action::CalibrateHandEye_Result::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_CalibrateHandEye_Result_found_pattern(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_Result_command();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_Feedback_residual
{
public:
  explicit Init_CalibrateHandEye_Feedback_residual(::ensenso_camera_msgs::action::CalibrateHandEye_Feedback & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_Feedback residual(::ensenso_camera_msgs::action::CalibrateHandEye_Feedback::_residual_type arg)
  {
    msg_.residual = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Feedback msg_;
};

class Init_CalibrateHandEye_Feedback_number_of_iterations
{
public:
  Init_CalibrateHandEye_Feedback_number_of_iterations()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_Feedback_residual number_of_iterations(::ensenso_camera_msgs::action::CalibrateHandEye_Feedback::_number_of_iterations_type arg)
  {
    msg_.number_of_iterations = std::move(arg);
    return Init_CalibrateHandEye_Feedback_residual(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_Feedback>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_Feedback_number_of_iterations();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_SendGoal_Request_goal
{
public:
  explicit Init_CalibrateHandEye_SendGoal_Request_goal(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request goal(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request msg_;
};

class Init_CalibrateHandEye_SendGoal_Request_goal_id
{
public:
  Init_CalibrateHandEye_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_CalibrateHandEye_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_SendGoal_Response_stamp
{
public:
  explicit Init_CalibrateHandEye_SendGoal_Response_stamp(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response stamp(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response msg_;
};

class Init_CalibrateHandEye_SendGoal_Response_accepted
{
public:
  Init_CalibrateHandEye_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_CalibrateHandEye_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_SendGoal_Event_response
{
public:
  explicit Init_CalibrateHandEye_SendGoal_Event_response(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event response(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event msg_;
};

class Init_CalibrateHandEye_SendGoal_Event_request
{
public:
  explicit Init_CalibrateHandEye_SendGoal_Event_request(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_SendGoal_Event_response request(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_CalibrateHandEye_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event msg_;
};

class Init_CalibrateHandEye_SendGoal_Event_info
{
public:
  Init_CalibrateHandEye_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_SendGoal_Event_request info(::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_CalibrateHandEye_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_GetResult_Request_goal_id
{
public:
  Init_CalibrateHandEye_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request goal_id(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_GetResult_Response_result
{
public:
  explicit Init_CalibrateHandEye_GetResult_Response_result(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response result(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response msg_;
};

class Init_CalibrateHandEye_GetResult_Response_status
{
public:
  Init_CalibrateHandEye_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_GetResult_Response_result status(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_CalibrateHandEye_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_GetResult_Event_response
{
public:
  explicit Init_CalibrateHandEye_GetResult_Event_response(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event response(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event msg_;
};

class Init_CalibrateHandEye_GetResult_Event_request
{
public:
  explicit Init_CalibrateHandEye_GetResult_Event_request(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_CalibrateHandEye_GetResult_Event_response request(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_CalibrateHandEye_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event msg_;
};

class Init_CalibrateHandEye_GetResult_Event_info
{
public:
  Init_CalibrateHandEye_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_GetResult_Event_request info(::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_CalibrateHandEye_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_CalibrateHandEye_FeedbackMessage_feedback
{
public:
  explicit Init_CalibrateHandEye_FeedbackMessage_feedback(::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage feedback(::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage msg_;
};

class Init_CalibrateHandEye_FeedbackMessage_goal_id
{
public:
  Init_CalibrateHandEye_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibrateHandEye_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_CalibrateHandEye_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_CalibrateHandEye_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__BUILDER_HPP_
