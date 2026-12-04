// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/FitPrimitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/fit_primitive.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/fit_primitive__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_Goal_normal_radius
{
public:
  explicit Init_FitPrimitive_Goal_normal_radius(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_Goal normal_radius(::ensenso_camera_msgs::action::FitPrimitive_Goal::_normal_radius_type arg)
  {
    msg_.normal_radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_region_of_interest
{
public:
  explicit Init_FitPrimitive_Goal_region_of_interest(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_normal_radius region_of_interest(::ensenso_camera_msgs::action::FitPrimitive_Goal::_region_of_interest_type arg)
  {
    msg_.region_of_interest = std::move(arg);
    return Init_FitPrimitive_Goal_normal_radius(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_ransac_iterations
{
public:
  explicit Init_FitPrimitive_Goal_ransac_iterations(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_region_of_interest ransac_iterations(::ensenso_camera_msgs::action::FitPrimitive_Goal::_ransac_iterations_type arg)
  {
    msg_.ransac_iterations = std::move(arg);
    return Init_FitPrimitive_Goal_region_of_interest(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_inlier_threshold
{
public:
  explicit Init_FitPrimitive_Goal_inlier_threshold(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_ransac_iterations inlier_threshold(::ensenso_camera_msgs::action::FitPrimitive_Goal::_inlier_threshold_type arg)
  {
    msg_.inlier_threshold = std::move(arg);
    return Init_FitPrimitive_Goal_ransac_iterations(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_inlier_fraction
{
public:
  explicit Init_FitPrimitive_Goal_inlier_fraction(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_inlier_threshold inlier_fraction(::ensenso_camera_msgs::action::FitPrimitive_Goal::_inlier_fraction_type arg)
  {
    msg_.inlier_fraction = std::move(arg);
    return Init_FitPrimitive_Goal_inlier_threshold(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_failure_probability
{
public:
  explicit Init_FitPrimitive_Goal_failure_probability(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_inlier_fraction failure_probability(::ensenso_camera_msgs::action::FitPrimitive_Goal::_failure_probability_type arg)
  {
    msg_.failure_probability = std::move(arg);
    return Init_FitPrimitive_Goal_inlier_fraction(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_scaling
{
public:
  explicit Init_FitPrimitive_Goal_scaling(::ensenso_camera_msgs::action::FitPrimitive_Goal & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_Goal_failure_probability scaling(::ensenso_camera_msgs::action::FitPrimitive_Goal::_scaling_type arg)
  {
    msg_.scaling = std::move(arg);
    return Init_FitPrimitive_Goal_failure_probability(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

class Init_FitPrimitive_Goal_primitives
{
public:
  Init_FitPrimitive_Goal_primitives()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_Goal_scaling primitives(::ensenso_camera_msgs::action::FitPrimitive_Goal::_primitives_type arg)
  {
    msg_.primitives = std::move(arg);
    return Init_FitPrimitive_Goal_scaling(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_Goal_primitives();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_Result_error
{
public:
  explicit Init_FitPrimitive_Result_error(::ensenso_camera_msgs::action::FitPrimitive_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_Result error(::ensenso_camera_msgs::action::FitPrimitive_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Result msg_;
};

class Init_FitPrimitive_Result_primitives
{
public:
  Init_FitPrimitive_Result_primitives()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_Result_error primitives(::ensenso_camera_msgs::action::FitPrimitive_Result::_primitives_type arg)
  {
    msg_.primitives = std::move(arg);
    return Init_FitPrimitive_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_Result_primitives();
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
auto build<::ensenso_camera_msgs::action::FitPrimitive_Feedback>()
{
  return ::ensenso_camera_msgs::action::FitPrimitive_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_SendGoal_Request_goal
{
public:
  explicit Init_FitPrimitive_SendGoal_Request_goal(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request goal(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request msg_;
};

class Init_FitPrimitive_SendGoal_Request_goal_id
{
public:
  Init_FitPrimitive_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FitPrimitive_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_SendGoal_Response_stamp
{
public:
  explicit Init_FitPrimitive_SendGoal_Response_stamp(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response stamp(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response msg_;
};

class Init_FitPrimitive_SendGoal_Response_accepted
{
public:
  Init_FitPrimitive_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_FitPrimitive_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_SendGoal_Event_response
{
public:
  explicit Init_FitPrimitive_SendGoal_Event_response(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event response(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event msg_;
};

class Init_FitPrimitive_SendGoal_Event_request
{
public:
  explicit Init_FitPrimitive_SendGoal_Event_request(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_SendGoal_Event_response request(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FitPrimitive_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event msg_;
};

class Init_FitPrimitive_SendGoal_Event_info
{
public:
  Init_FitPrimitive_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_SendGoal_Event_request info(::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FitPrimitive_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_GetResult_Request_goal_id
{
public:
  Init_FitPrimitive_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Request goal_id(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_GetResult_Response_result
{
public:
  explicit Init_FitPrimitive_GetResult_Response_result(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response result(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response msg_;
};

class Init_FitPrimitive_GetResult_Response_status
{
public:
  Init_FitPrimitive_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_GetResult_Response_result status(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FitPrimitive_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_GetResult_Event_response
{
public:
  explicit Init_FitPrimitive_GetResult_Event_response(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event response(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event msg_;
};

class Init_FitPrimitive_GetResult_Event_request
{
public:
  explicit Init_FitPrimitive_GetResult_Event_request(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_FitPrimitive_GetResult_Event_response request(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FitPrimitive_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event msg_;
};

class Init_FitPrimitive_GetResult_Event_info
{
public:
  Init_FitPrimitive_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_GetResult_Event_request info(::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FitPrimitive_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_FitPrimitive_FeedbackMessage_feedback
{
public:
  explicit Init_FitPrimitive_FeedbackMessage_feedback(::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage feedback(::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage msg_;
};

class Init_FitPrimitive_FeedbackMessage_goal_id
{
public:
  Init_FitPrimitive_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FitPrimitive_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FitPrimitive_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::FitPrimitive_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_FitPrimitive_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__BUILDER_HPP_
