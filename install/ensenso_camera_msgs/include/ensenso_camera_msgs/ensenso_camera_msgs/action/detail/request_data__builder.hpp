// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/request_data.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/action/detail/request_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_Goal_use_cached_transformation
{
public:
  explicit Init_RequestData_Goal_use_cached_transformation(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_Goal use_cached_transformation(::ensenso_camera_msgs::action::RequestData_Goal::_use_cached_transformation_type arg)
  {
    msg_.use_cached_transformation = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_include_results_in_response
{
public:
  explicit Init_RequestData_Goal_include_results_in_response(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_use_cached_transformation include_results_in_response(::ensenso_camera_msgs::action::RequestData_Goal::_include_results_in_response_type arg)
  {
    msg_.include_results_in_response = std::move(arg);
    return Init_RequestData_Goal_use_cached_transformation(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_publish_results
{
public:
  explicit Init_RequestData_Goal_publish_results(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_include_results_in_response publish_results(::ensenso_camera_msgs::action::RequestData_Goal::_publish_results_type arg)
  {
    msg_.publish_results = std::move(arg);
    return Init_RequestData_Goal_include_results_in_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_normals
{
public:
  explicit Init_RequestData_Goal_request_normals(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_publish_results request_normals(::ensenso_camera_msgs::action::RequestData_Goal::_request_normals_type arg)
  {
    msg_.request_normals = std::move(arg);
    return Init_RequestData_Goal_publish_results(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_point_cloud
{
public:
  explicit Init_RequestData_Goal_request_point_cloud(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_request_normals request_point_cloud(::ensenso_camera_msgs::action::RequestData_Goal::_request_point_cloud_type arg)
  {
    msg_.request_point_cloud = std::move(arg);
    return Init_RequestData_Goal_request_normals(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_depth_image
{
public:
  explicit Init_RequestData_Goal_request_depth_image(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_request_point_cloud request_depth_image(::ensenso_camera_msgs::action::RequestData_Goal::_request_depth_image_type arg)
  {
    msg_.request_depth_image = std::move(arg);
    return Init_RequestData_Goal_request_point_cloud(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_disparity_map
{
public:
  explicit Init_RequestData_Goal_request_disparity_map(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_request_depth_image request_disparity_map(::ensenso_camera_msgs::action::RequestData_Goal::_request_disparity_map_type arg)
  {
    msg_.request_disparity_map = std::move(arg);
    return Init_RequestData_Goal_request_depth_image(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_rectified_images
{
public:
  explicit Init_RequestData_Goal_request_rectified_images(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_request_disparity_map request_rectified_images(::ensenso_camera_msgs::action::RequestData_Goal::_request_rectified_images_type arg)
  {
    msg_.request_rectified_images = std::move(arg);
    return Init_RequestData_Goal_request_disparity_map(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_request_raw_images
{
public:
  explicit Init_RequestData_Goal_request_raw_images(::ensenso_camera_msgs::action::RequestData_Goal & msg)
  : msg_(msg)
  {}
  Init_RequestData_Goal_request_rectified_images request_raw_images(::ensenso_camera_msgs::action::RequestData_Goal::_request_raw_images_type arg)
  {
    msg_.request_raw_images = std::move(arg);
    return Init_RequestData_Goal_request_rectified_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

class Init_RequestData_Goal_parameter_set
{
public:
  Init_RequestData_Goal_parameter_set()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_Goal_request_raw_images parameter_set(::ensenso_camera_msgs::action::RequestData_Goal::_parameter_set_type arg)
  {
    msg_.parameter_set = std::move(arg);
    return Init_RequestData_Goal_request_raw_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_Goal>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_Goal_parameter_set();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_Result_error
{
public:
  explicit Init_RequestData_Result_error(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_Result error(::ensenso_camera_msgs::action::RequestData_Result::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_right_rectified_camera_info
{
public:
  explicit Init_RequestData_Result_right_rectified_camera_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_error right_rectified_camera_info(::ensenso_camera_msgs::action::RequestData_Result::_right_rectified_camera_info_type arg)
  {
    msg_.right_rectified_camera_info = std::move(arg);
    return Init_RequestData_Result_error(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_left_rectified_camera_info
{
public:
  explicit Init_RequestData_Result_left_rectified_camera_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_right_rectified_camera_info left_rectified_camera_info(::ensenso_camera_msgs::action::RequestData_Result::_left_rectified_camera_info_type arg)
  {
    msg_.left_rectified_camera_info = std::move(arg);
    return Init_RequestData_Result_right_rectified_camera_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_right_rectified_images
{
public:
  explicit Init_RequestData_Result_right_rectified_images(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_left_rectified_camera_info right_rectified_images(::ensenso_camera_msgs::action::RequestData_Result::_right_rectified_images_type arg)
  {
    msg_.right_rectified_images = std::move(arg);
    return Init_RequestData_Result_left_rectified_camera_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_left_rectified_images
{
public:
  explicit Init_RequestData_Result_left_rectified_images(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_right_rectified_images left_rectified_images(::ensenso_camera_msgs::action::RequestData_Result::_left_rectified_images_type arg)
  {
    msg_.left_rectified_images = std::move(arg);
    return Init_RequestData_Result_right_rectified_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_right_camera_info
{
public:
  explicit Init_RequestData_Result_right_camera_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_left_rectified_images right_camera_info(::ensenso_camera_msgs::action::RequestData_Result::_right_camera_info_type arg)
  {
    msg_.right_camera_info = std::move(arg);
    return Init_RequestData_Result_left_rectified_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_left_camera_info
{
public:
  explicit Init_RequestData_Result_left_camera_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_right_camera_info left_camera_info(::ensenso_camera_msgs::action::RequestData_Result::_left_camera_info_type arg)
  {
    msg_.left_camera_info = std::move(arg);
    return Init_RequestData_Result_right_camera_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_right_raw_images
{
public:
  explicit Init_RequestData_Result_right_raw_images(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_left_camera_info right_raw_images(::ensenso_camera_msgs::action::RequestData_Result::_right_raw_images_type arg)
  {
    msg_.right_raw_images = std::move(arg);
    return Init_RequestData_Result_left_camera_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_left_raw_images
{
public:
  explicit Init_RequestData_Result_left_raw_images(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_right_raw_images left_raw_images(::ensenso_camera_msgs::action::RequestData_Result::_left_raw_images_type arg)
  {
    msg_.left_raw_images = std::move(arg);
    return Init_RequestData_Result_right_raw_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_depth_image_info
{
public:
  explicit Init_RequestData_Result_depth_image_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_left_raw_images depth_image_info(::ensenso_camera_msgs::action::RequestData_Result::_depth_image_info_type arg)
  {
    msg_.depth_image_info = std::move(arg);
    return Init_RequestData_Result_left_raw_images(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_depth_image
{
public:
  explicit Init_RequestData_Result_depth_image(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_depth_image_info depth_image(::ensenso_camera_msgs::action::RequestData_Result::_depth_image_type arg)
  {
    msg_.depth_image = std::move(arg);
    return Init_RequestData_Result_depth_image_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_disparity_map_info
{
public:
  explicit Init_RequestData_Result_disparity_map_info(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_depth_image disparity_map_info(::ensenso_camera_msgs::action::RequestData_Result::_disparity_map_info_type arg)
  {
    msg_.disparity_map_info = std::move(arg);
    return Init_RequestData_Result_depth_image(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_disparity_map
{
public:
  explicit Init_RequestData_Result_disparity_map(::ensenso_camera_msgs::action::RequestData_Result & msg)
  : msg_(msg)
  {}
  Init_RequestData_Result_disparity_map_info disparity_map(::ensenso_camera_msgs::action::RequestData_Result::_disparity_map_type arg)
  {
    msg_.disparity_map = std::move(arg);
    return Init_RequestData_Result_disparity_map_info(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

class Init_RequestData_Result_point_cloud
{
public:
  Init_RequestData_Result_point_cloud()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_Result_disparity_map point_cloud(::ensenso_camera_msgs::action::RequestData_Result::_point_cloud_type arg)
  {
    msg_.point_cloud = std::move(arg);
    return Init_RequestData_Result_disparity_map(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_Result>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_Result_point_cloud();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_Feedback_images_acquired
{
public:
  Init_RequestData_Feedback_images_acquired()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::RequestData_Feedback images_acquired(::ensenso_camera_msgs::action::RequestData_Feedback::_images_acquired_type arg)
  {
    msg_.images_acquired = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_Feedback>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_Feedback_images_acquired();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_SendGoal_Request_goal
{
public:
  explicit Init_RequestData_SendGoal_Request_goal(::ensenso_camera_msgs::action::RequestData_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Request goal(::ensenso_camera_msgs::action::RequestData_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Request msg_;
};

class Init_RequestData_SendGoal_Request_goal_id
{
public:
  Init_RequestData_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_SendGoal_Request_goal goal_id(::ensenso_camera_msgs::action::RequestData_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RequestData_SendGoal_Request_goal(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_SendGoal_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_SendGoal_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_SendGoal_Response_stamp
{
public:
  explicit Init_RequestData_SendGoal_Response_stamp(::ensenso_camera_msgs::action::RequestData_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Response stamp(::ensenso_camera_msgs::action::RequestData_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Response msg_;
};

class Init_RequestData_SendGoal_Response_accepted
{
public:
  Init_RequestData_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_SendGoal_Response_stamp accepted(::ensenso_camera_msgs::action::RequestData_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RequestData_SendGoal_Response_stamp(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_SendGoal_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_SendGoal_Response_accepted();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_SendGoal_Event_response
{
public:
  explicit Init_RequestData_SendGoal_Event_response(::ensenso_camera_msgs::action::RequestData_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Event response(::ensenso_camera_msgs::action::RequestData_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Event msg_;
};

class Init_RequestData_SendGoal_Event_request
{
public:
  explicit Init_RequestData_SendGoal_Event_request(::ensenso_camera_msgs::action::RequestData_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_RequestData_SendGoal_Event_response request(::ensenso_camera_msgs::action::RequestData_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RequestData_SendGoal_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Event msg_;
};

class Init_RequestData_SendGoal_Event_info
{
public:
  Init_RequestData_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_SendGoal_Event_request info(::ensenso_camera_msgs::action::RequestData_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RequestData_SendGoal_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_SendGoal_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_SendGoal_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_GetResult_Request_goal_id
{
public:
  Init_RequestData_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ensenso_camera_msgs::action::RequestData_GetResult_Request goal_id(::ensenso_camera_msgs::action::RequestData_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_GetResult_Request>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_GetResult_Request_goal_id();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_GetResult_Response_result
{
public:
  explicit Init_RequestData_GetResult_Response_result(::ensenso_camera_msgs::action::RequestData_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_GetResult_Response result(::ensenso_camera_msgs::action::RequestData_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Response msg_;
};

class Init_RequestData_GetResult_Response_status
{
public:
  Init_RequestData_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_GetResult_Response_result status(::ensenso_camera_msgs::action::RequestData_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_RequestData_GetResult_Response_result(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_GetResult_Response>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_GetResult_Response_status();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_GetResult_Event_response
{
public:
  explicit Init_RequestData_GetResult_Event_response(::ensenso_camera_msgs::action::RequestData_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_GetResult_Event response(::ensenso_camera_msgs::action::RequestData_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Event msg_;
};

class Init_RequestData_GetResult_Event_request
{
public:
  explicit Init_RequestData_GetResult_Event_request(::ensenso_camera_msgs::action::RequestData_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_RequestData_GetResult_Event_response request(::ensenso_camera_msgs::action::RequestData_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RequestData_GetResult_Event_response(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Event msg_;
};

class Init_RequestData_GetResult_Event_info
{
public:
  Init_RequestData_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_GetResult_Event_request info(::ensenso_camera_msgs::action::RequestData_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RequestData_GetResult_Event_request(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_GetResult_Event>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_GetResult_Event_info();
}

}  // namespace ensenso_camera_msgs


namespace ensenso_camera_msgs
{

namespace action
{

namespace builder
{

class Init_RequestData_FeedbackMessage_feedback
{
public:
  explicit Init_RequestData_FeedbackMessage_feedback(::ensenso_camera_msgs::action::RequestData_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::action::RequestData_FeedbackMessage feedback(::ensenso_camera_msgs::action::RequestData_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_FeedbackMessage msg_;
};

class Init_RequestData_FeedbackMessage_goal_id
{
public:
  Init_RequestData_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestData_FeedbackMessage_feedback goal_id(::ensenso_camera_msgs::action::RequestData_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RequestData_FeedbackMessage_feedback(msg_);
  }

private:
  ::ensenso_camera_msgs::action::RequestData_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::action::RequestData_FeedbackMessage>()
{
  return ensenso_camera_msgs::action::builder::Init_RequestData_FeedbackMessage_goal_id();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__BUILDER_HPP_
