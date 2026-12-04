// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/LocatePatternMono.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/locate_pattern_mono.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/locate_pattern_mono__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_Goal_tf_frame
{
public:
  explicit Init_LocatePatternMono_Goal_tf_frame(::ensenso_camera_msgs::action::LocatePatternMono_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_Goal tf_frame(::ensenso_camera_msgs::action::LocatePatternMono_Goal::_tf_frame_type arg)
  {
    msg_.tf_frame = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Goal msg_;
};

class Init_LocatePatternMono_Goal_target_frame
{
public:
  explicit Init_LocatePatternMono_Goal_target_frame(::ensenso_camera_msgs::action::LocatePatternMono_Goal & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_Goal_tf_frame target_frame(::ensenso_camera_msgs::action::LocatePatternMono_Goal::_target_frame_type arg)
  {
    msg_.target_frame = std::move(arg);
    return Init_LocatePatternMono_Goal_tf_frame(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Goal msg_;
};

class Init_LocatePatternMono_Goal_number_of_shots
{
public:
  explicit Init_LocatePatternMono_Goal_number_of_shots(::ensenso_camera_msgs::action::LocatePatternMono_Goal & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_Goal_target_frame number_of_shots(::ensenso_camera_msgs::action::LocatePatternMono_Goal::_number_of_shots_type arg)
  {
    msg_.number_of_shots = std::move(arg);
    return Init_LocatePatternMono_Goal_target_frame(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Goal msg_;
};

class Init_LocatePatternMono_Goal_parameter_set
{
public:
  Init_LocatePatternMono_Goal_parameter_set()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_Goal_number_of_shots parameter_set(::ensenso_camera_msgs::action::LocatePatternMono_Goal::_parameter_set_type arg)
  {
    msg_.parameter_set = std::move(arg);
    return Init_LocatePatternMono_Goal_number_of_shots(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_Goal_parameter_set();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_Result_error
{
public:
  explicit Init_LocatePatternMono_Result_error(::ensenso_camera_msgs::action::LocatePatternMono_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_Result error(::ensenso_camera_msgs::action::LocatePatternMono_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Result msg_;
};

class Init_LocatePatternMono_Result_mono_patterns
{
public:
  explicit Init_LocatePatternMono_Result_mono_patterns(::ensenso_camera_msgs::action::LocatePatternMono_Result & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_Result_error mono_patterns(::ensenso_camera_msgs::action::LocatePatternMono_Result::_mono_patterns_type arg)
  {
    msg_.mono_patterns = std::move(arg);
    return Init_LocatePatternMono_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Result msg_;
};

class Init_LocatePatternMono_Result_mono_pattern_poses
{
public:
  explicit Init_LocatePatternMono_Result_mono_pattern_poses(::ensenso_camera_msgs::action::LocatePatternMono_Result & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_Result_mono_patterns mono_pattern_poses(::ensenso_camera_msgs::action::LocatePatternMono_Result::_mono_pattern_poses_type arg)
  {
    msg_.mono_pattern_poses = std::move(arg);
    return Init_LocatePatternMono_Result_mono_patterns(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Result msg_;
};

class Init_LocatePatternMono_Result_frame
{
public:
  explicit Init_LocatePatternMono_Result_frame(::ensenso_camera_msgs::action::LocatePatternMono_Result & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_Result_mono_pattern_poses frame(::ensenso_camera_msgs::action::LocatePatternMono_Result::_frame_type arg)
  {
    msg_.frame = std::move(arg);
    return Init_LocatePatternMono_Result_mono_pattern_poses(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Result msg_;
};

class Init_LocatePatternMono_Result_found_pattern
{
public:
  Init_LocatePatternMono_Result_found_pattern()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_Result_frame found_pattern(::ensenso_camera_msgs::action::LocatePatternMono_Result::_found_pattern_type arg)
  {
    msg_.found_pattern = std::move(arg);
    return Init_LocatePatternMono_Result_frame(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_Result_found_pattern();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_Feedback_images_acquired
{
public:
  Init_LocatePatternMono_Feedback_images_acquired()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_Feedback images_acquired(::ensenso_camera_msgs::action::LocatePatternMono_Feedback::_images_acquired_type arg)
  {
    msg_.images_acquired = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_Feedback>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_Feedback_images_acquired();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_SendGoal_Request_goal
{
public:
  explicit Init_LocatePatternMono_SendGoal_Request_goal(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request goal(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request msg_;
};

class Init_LocatePatternMono_SendGoal_Request_goal_id
{
public:
  Init_LocatePatternMono_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LocatePatternMono_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_SendGoal_Response_stamp
{
public:
  explicit Init_LocatePatternMono_SendGoal_Response_stamp(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response stamp(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response msg_;
};

class Init_LocatePatternMono_SendGoal_Response_accepted
{
public:
  Init_LocatePatternMono_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_LocatePatternMono_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_SendGoal_Event_response
{
public:
  explicit Init_LocatePatternMono_SendGoal_Event_response(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event response(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event msg_;
};

class Init_LocatePatternMono_SendGoal_Event_request
{
public:
  explicit Init_LocatePatternMono_SendGoal_Event_request(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_SendGoal_Event_response request(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LocatePatternMono_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event msg_;
};

class Init_LocatePatternMono_SendGoal_Event_info
{
public:
  Init_LocatePatternMono_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_SendGoal_Event_request info(::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LocatePatternMono_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_GetResult_Request_goal_id
{
public:
  Init_LocatePatternMono_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request goal_id(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_GetResult_Response_result
{
public:
  explicit Init_LocatePatternMono_GetResult_Response_result(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response result(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response msg_;
};

class Init_LocatePatternMono_GetResult_Response_status
{
public:
  Init_LocatePatternMono_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_GetResult_Response_result status(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_LocatePatternMono_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_GetResult_Event_response
{
public:
  explicit Init_LocatePatternMono_GetResult_Event_response(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event response(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event msg_;
};

class Init_LocatePatternMono_GetResult_Event_request
{
public:
  explicit Init_LocatePatternMono_GetResult_Event_request(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_LocatePatternMono_GetResult_Event_response request(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LocatePatternMono_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event msg_;
};

class Init_LocatePatternMono_GetResult_Event_info
{
public:
  Init_LocatePatternMono_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_GetResult_Event_request info(::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LocatePatternMono_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_LocatePatternMono_FeedbackMessage_feedback
{
public:
  explicit Init_LocatePatternMono_FeedbackMessage_feedback(::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage feedback(::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage msg_;
};

class Init_LocatePatternMono_FeedbackMessage_goal_id
{
public:
  Init_LocatePatternMono_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocatePatternMono_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LocatePatternMono_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_LocatePatternMono_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__BUILDER_HPP_
