
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to ensenso_camera_msgs__action__AccessTree_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Goal {
    /// A parameter set that gets loaded before accessing the tree. When the action
    /// writes to the JSON tree, the changes will also be saved into this parameter
    /// set.
    pub parameter_set: std::string::String,

    /// The path to the JSON tree item.
    pub path: std::string::String,

    /// If this flag is set, the item will be removed from the tree.
    pub erase: bool,

    /// If this flag is set, the item will be set to null.
    pub set_null: bool,

    /// Set the content of the tree item to the JSON value specified by this string
    /// (only if the string is not empty).
    pub json_value: std::string::String,

}



impl Default for AccessTree_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Goal {
  type RmwMsg = super::action::rmw::AccessTree_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        path: msg.path.as_str().into(),
        erase: msg.erase,
        set_null: msg.set_null,
        json_value: msg.json_value.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        path: msg.path.as_str().into(),
      erase: msg.erase,
      set_null: msg.set_null,
        json_value: msg.json_value.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      path: msg.path.to_string(),
      erase: msg.erase,
      set_null: msg.set_null,
      json_value: msg.json_value.to_string(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Result {
    /// True if the tree item exists.
    pub exists: bool,

    /// The value of the tree item as a JSON string (only if it exists).
    pub json_value: std::string::String,

    /// The binary data in the tree item (only if it exists and if it is binary).
    pub binary_data: sensor_msgs::msg::Image,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for AccessTree_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_Result::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Result {
  type RmwMsg = super::action::rmw::AccessTree_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        exists: msg.exists,
        json_value: msg.json_value.as_str().into(),
        binary_data: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.binary_data)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      exists: msg.exists,
        json_value: msg.json_value.as_str().into(),
        binary_data: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.binary_data)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      exists: msg.exists,
      json_value: msg.json_value.to_string(),
      binary_data: sensor_msgs::msg::Image::from_rmw_message(msg.binary_data),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for AccessTree_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Feedback {
  type RmwMsg = super::action::rmw::AccessTree_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::AccessTree_Feedback,

}



impl Default for AccessTree_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_FeedbackMessage {
  type RmwMsg = super::action::rmw::AccessTree_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::AccessTree_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::AccessTree_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::AccessTree_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: u8,

    /// Only for the step CAPTURE_PATTERN:
    /// The parameter set that is used to capture the image before searching for
    /// calibration patterns.
    pub parameter_set: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_geometry: u8,

    /// Optional for the step START_CALIBRATION:
    /// An initial guess for the position of the camera relative to the robot wrist
    /// (for a moving camera) or the robot base (for a fixed camera).
    pub link: geometry_msgs::msg::Pose,

    /// Optional for the step START_CALIBRATION:
    /// An initial guess for the position of the pattern relative to the robot base
    /// (for a moving camera) or the robot wrist (for a fixed camera).
    pub pattern_pose: geometry_msgs::msg::Pose,

    /// Optional for the step START_CALIBRATION:
    /// A list of robot poses to associate with the captured patterns. By default,
    /// the poses are automatically memorized while capturing the patterns, but you
    /// can override them with this parameter.
    pub robot_poses: Vec<geometry_msgs::msg::Pose>,

    /// Optional for the step START_CALIBRATION:
    /// A list of pattern observations. By default the observations are automatically
    /// memorized while there are captures, but you can override them with this
    /// parameter.
    pub pattern_observations: Vec<super::msg::StereoCalibrationPattern>,

    /// Optional for the step START_CALIBRATION:
    /// If this flag is set, the resulting link will be written to the camera's EEPROM
    /// and can be used after the camera is restarted.
    pub write_calibration_to_eeprom: bool,

}

impl CalibrateHandEye_Goal {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RESET: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAPTURE_PATTERN: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const START_CALIBRATION: u8 = 2;

    /// Optional for the step START_CALIBRATION:
    /// The underlying robot geometry. By default a 6-DOF robot is assumed. In case
    /// you are calibrating a 4- or 3-DOF robot, some of the axes have to be fixed.
    /// We provide configurations for these (most common) robot geometries:
    ///
    /// * 4-DOF robot with XYZ translation and Z rotation:
    ///   You can either fix the camera pose Z-component or the pattern pose
    ///   Z-component in the robot or wrist frame.
    ///
    /// * 3-DOF robot with XYZ translation:
    ///   You can either fix the camera pose or the pattern pose in the robot or wrist
    ///   frame.
    ///
    /// Other geometries than these need their own configuration. For more information
    /// see https://www.ensenso.com/manual/commands/calibratehandeye.html.
    pub const DOF6: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DOF4_FIX_CAMERA_POSE_Z_COMPONENT: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DOF4_FIX_PATTERN_POSE_Z_COMPONENT: u8 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DOF3_FIX_CAMERA_POSE: u8 = 3;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DOF3_FIX_PATTERN_POSE: u8 = 4;

}


impl Default for CalibrateHandEye_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Goal {
  type RmwMsg = super::action::rmw::CalibrateHandEye_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        command: msg.command,
        parameter_set: msg.parameter_set.as_str().into(),
        robot_geometry: msg.robot_geometry,
        link: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.link)).into_owned(),
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.pattern_pose)).into_owned(),
        robot_poses: msg.robot_poses
          .into_iter()
          .map(|elem| geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        pattern_observations: msg.pattern_observations
          .into_iter()
          .map(|elem| super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      command: msg.command,
        parameter_set: msg.parameter_set.as_str().into(),
      robot_geometry: msg.robot_geometry,
        link: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.link)).into_owned(),
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pattern_pose)).into_owned(),
        robot_poses: msg.robot_poses
          .iter()
          .map(|elem| geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        pattern_observations: msg.pattern_observations
          .iter()
          .map(|elem| super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      command: msg.command,
      parameter_set: msg.parameter_set.to_string(),
      robot_geometry: msg.robot_geometry,
      link: geometry_msgs::msg::Pose::from_rmw_message(msg.link),
      pattern_pose: geometry_msgs::msg::Pose::from_rmw_message(msg.pattern_pose),
      robot_poses: msg.robot_poses
          .into_iter()
          .map(geometry_msgs::msg::Pose::from_rmw_message)
          .collect(),
      pattern_observations: msg.pattern_observations
          .into_iter()
          .map(super::msg::StereoCalibrationPattern::from_rmw_message)
          .collect(),
      write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Result {
    /// The command that was executed.
    pub command: u8,

    /// Only for the step CAPTURE_PATTERN:
    /// Whether we actually found a pattern at the current robot position.
    pub found_pattern: bool,

    /// Only for the step CAPTURE_PATTERN:
    /// The robot pose in which the pattern was captured.
    pub robot_pose: geometry_msgs::msg::Pose,

    /// Only for the step CAPTURE_PATTERN:
    /// Information about the pattern that was found.
    /// Note: In the CAPTURE_PATTERN step the estimated pattern pose in the camera
    ///       frame is written to the pattern_pose field below.
    pub pattern: super::msg::StereoCalibrationPattern,

    /// Only for the step START_CALIBRATION:
    /// How long the calibration took (in seconds).
    pub calibration_time: f64,

    /// The number of iterations that were executed.
    pub number_of_iterations: u32,

    /// The residual after the last iteration.
    pub residual: f64,

    /// Only for the step START_CALIBRATION:
    /// The transformations that were calculated during the calibration.
    pub link: geometry_msgs::msg::Pose,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pattern_pose: geometry_msgs::msg::Pose,

    /// Only when the action was aborted: a message that specifies why the calibration
    /// step could not be executed successfully. Note that this is only used for
    /// errors in the ROS interface. If there is an NxLib exception, it will be stored
    /// in the error field below.
    pub error_message: std::string::String,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for CalibrateHandEye_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_Result::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Result {
  type RmwMsg = super::action::rmw::CalibrateHandEye_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        command: msg.command,
        found_pattern: msg.found_pattern,
        robot_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.robot_pose)).into_owned(),
        pattern: super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Owned(msg.pattern)).into_owned(),
        calibration_time: msg.calibration_time,
        number_of_iterations: msg.number_of_iterations,
        residual: msg.residual,
        link: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.link)).into_owned(),
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.pattern_pose)).into_owned(),
        error_message: msg.error_message.as_str().into(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      command: msg.command,
      found_pattern: msg.found_pattern,
        robot_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.robot_pose)).into_owned(),
        pattern: super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pattern)).into_owned(),
      calibration_time: msg.calibration_time,
      number_of_iterations: msg.number_of_iterations,
      residual: msg.residual,
        link: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.link)).into_owned(),
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pattern_pose)).into_owned(),
        error_message: msg.error_message.as_str().into(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      command: msg.command,
      found_pattern: msg.found_pattern,
      robot_pose: geometry_msgs::msg::Pose::from_rmw_message(msg.robot_pose),
      pattern: super::msg::StereoCalibrationPattern::from_rmw_message(msg.pattern),
      calibration_time: msg.calibration_time,
      number_of_iterations: msg.number_of_iterations,
      residual: msg.residual,
      link: geometry_msgs::msg::Pose::from_rmw_message(msg.link),
      pattern_pose: geometry_msgs::msg::Pose::from_rmw_message(msg.pattern_pose),
      error_message: msg.error_message.to_string(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Feedback {
    /// The number of calibration iterations done so far.
    pub number_of_iterations: u32,

    /// The residual after the latest iteration.
    pub residual: f64,

}



impl Default for CalibrateHandEye_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Feedback {
  type RmwMsg = super::action::rmw::CalibrateHandEye_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        number_of_iterations: msg.number_of_iterations,
        residual: msg.residual,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      number_of_iterations: msg.number_of_iterations,
      residual: msg.residual,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      number_of_iterations: msg.number_of_iterations,
      residual: msg.residual,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::CalibrateHandEye_Feedback,

}



impl Default for CalibrateHandEye_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_FeedbackMessage {
  type RmwMsg = super::action::rmw::CalibrateHandEye_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::CalibrateHandEye_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::CalibrateHandEye_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::CalibrateHandEye_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Goal {
    /// The parameter set that is used to capture the image before searching for
    /// calibration patterns.
    pub parameter_set: std::string::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise pose estimate.
    pub number_of_shots: u32,

    /// The pose that the calibration pattern should have after the calibration
    /// (in the target frame).
    /// Will be set to the origin if it is not filled.
    pub defined_pattern_pose: geometry_msgs::msg::Pose,

    /// If this flag is set, the resulting link will be written to the camera's EEPROM
    /// and can be used after the camera is restarted.
    pub write_calibration_to_eeprom: bool,

}



impl Default for CalibrateWorkspace_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Goal {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        number_of_shots: msg.number_of_shots,
        defined_pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.defined_pattern_pose)).into_owned(),
        write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
      number_of_shots: msg.number_of_shots,
        defined_pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.defined_pattern_pose)).into_owned(),
      write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      number_of_shots: msg.number_of_shots,
      defined_pattern_pose: geometry_msgs::msg::Pose::from_rmw_message(msg.defined_pattern_pose),
      write_calibration_to_eeprom: msg.write_calibration_to_eeprom,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Result {
    /// Whether we found a pattern and could perform the calibration.
    pub successful: bool,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for CalibrateWorkspace_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_Result::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Result {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        successful: msg.successful,
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      successful: msg.successful,
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      successful: msg.successful,
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for CalibrateWorkspace_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Feedback {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::CalibrateWorkspace_Feedback,

}



impl Default for CalibrateWorkspace_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_FeedbackMessage {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::CalibrateWorkspace_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::CalibrateWorkspace_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::CalibrateWorkspace_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Goal {
    /// A parameter set that gets loaded before executing the command.
    pub parameter_set: std::string::String,

    /// The name of the NxLib command to execute.
    pub command: std::string::String,

    /// The command parameters as a JSON string.
    pub parameters: std::string::String,

}



impl Default for ExecuteCommand_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Goal {
  type RmwMsg = super::action::rmw::ExecuteCommand_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        command: msg.command.as_str().into(),
        parameters: msg.parameters.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        command: msg.command.as_str().into(),
        parameters: msg.parameters.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      command: msg.command.to_string(),
      parameters: msg.parameters.to_string(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Result {
    /// The command result as a JSON string.
    pub result: std::string::String,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for ExecuteCommand_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_Result::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Result {
  type RmwMsg = super::action::rmw::ExecuteCommand_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result.as_str().into(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result.as_str().into(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      result: msg.result.to_string(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ExecuteCommand_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Feedback {
  type RmwMsg = super::action::rmw::ExecuteCommand_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::ExecuteCommand_Feedback,

}



impl Default for ExecuteCommand_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_FeedbackMessage {
  type RmwMsg = super::action::rmw::ExecuteCommand_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::ExecuteCommand_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::ExecuteCommand_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::ExecuteCommand_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Goal {
    /// Array of primitives to fit.
    pub primitives: Vec<super::msg::Primitive>,

    /// Specifies a scale factor between 0 and 1 by which the point clouds are downsampled before running the primitive search.
    pub scaling: f32,

    /// Specifies the tolerated failure probability for the RANSAC procedure.
    pub failure_probability: f64,

    /// Defines the ratio between inliers regarding to outliers. If inlier_fraction is given within primitives_to_fit, this parameter
    /// will be ignored.
    pub inlier_fraction: f64,

    /// Specifies the distance for an inlier for the RANSAC procedure. If inlier_threshold is given within primitives_to_fit, this parameter
    /// will be ignored.
    pub inlier_threshold: f64,

    /// Optional. Specifies the number of iterations to be taken by the RANSAC algorithm.
    /// If the number of iterations is specified directly the inlier_fraction and failure_probability parameters will be ignored.
    pub ransac_iterations: i32,

    /// Optional. Bounding box, in which the primitives are searched.
    pub region_of_interest: super::msg::RegionOfInterest,

    /// Optional. Specifies the radius of the window in which normals will be computed. A setting of 7 will use 7 pixels in each direction around a point to compute its normal.
    pub normal_radius: i32,

}



impl Default for FitPrimitive_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Goal {
  type RmwMsg = super::action::rmw::FitPrimitive_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        primitives: msg.primitives
          .into_iter()
          .map(|elem| super::msg::Primitive::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        scaling: msg.scaling,
        failure_probability: msg.failure_probability,
        inlier_fraction: msg.inlier_fraction,
        inlier_threshold: msg.inlier_threshold,
        ransac_iterations: msg.ransac_iterations,
        region_of_interest: super::msg::RegionOfInterest::into_rmw_message(std::borrow::Cow::Owned(msg.region_of_interest)).into_owned(),
        normal_radius: msg.normal_radius,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        primitives: msg.primitives
          .iter()
          .map(|elem| super::msg::Primitive::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      scaling: msg.scaling,
      failure_probability: msg.failure_probability,
      inlier_fraction: msg.inlier_fraction,
      inlier_threshold: msg.inlier_threshold,
      ransac_iterations: msg.ransac_iterations,
        region_of_interest: super::msg::RegionOfInterest::into_rmw_message(std::borrow::Cow::Borrowed(&msg.region_of_interest)).into_owned(),
      normal_radius: msg.normal_radius,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      primitives: msg.primitives
          .into_iter()
          .map(super::msg::Primitive::from_rmw_message)
          .collect(),
      scaling: msg.scaling,
      failure_probability: msg.failure_probability,
      inlier_fraction: msg.inlier_fraction,
      inlier_threshold: msg.inlier_threshold,
      ransac_iterations: msg.ransac_iterations,
      region_of_interest: super::msg::RegionOfInterest::from_rmw_message(msg.region_of_interest),
      normal_radius: msg.normal_radius,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Result {
    /// Found Primitives in the point cloud
    pub primitives: Vec<super::msg::Primitive>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for FitPrimitive_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_Result::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Result {
  type RmwMsg = super::action::rmw::FitPrimitive_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        primitives: msg.primitives
          .into_iter()
          .map(|elem| super::msg::Primitive::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        primitives: msg.primitives
          .iter()
          .map(|elem| super::msg::Primitive::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      primitives: msg.primitives
          .into_iter()
          .map(super::msg::Primitive::from_rmw_message)
          .collect(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for FitPrimitive_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Feedback {
  type RmwMsg = super::action::rmw::FitPrimitive_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::FitPrimitive_Feedback,

}



impl Default for FitPrimitive_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_FeedbackMessage {
  type RmwMsg = super::action::rmw::FitPrimitive_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::FitPrimitive_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::FitPrimitive_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::FitPrimitive_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// The names of the parameters to read.
    pub keys: Vec<std::string::String>,

}



impl Default for GetParameter_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Goal {
  type RmwMsg = super::action::rmw::GetParameter_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        keys: msg.keys
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        keys: msg.keys
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      keys: msg.keys
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Result {
    /// The time at which the parameters were read.
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub results: Vec<super::msg::Parameter>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for GetParameter_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_Result::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Result {
  type RmwMsg = super::action::rmw::GetParameter_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        results: msg.results
          .into_iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        results: msg.results
          .iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      results: msg.results
          .into_iter()
          .map(super::msg::Parameter::from_rmw_message)
          .collect(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetParameter_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Feedback {
  type RmwMsg = super::action::rmw::GetParameter_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::GetParameter_Feedback,

}



impl Default for GetParameter_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_FeedbackMessage {
  type RmwMsg = super::action::rmw::GetParameter_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::GetParameter_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::GetParameter_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::GetParameter_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise estimation of the pose.
    /// Note: When there is more than one visible pattern, the averaging is not
    /// supported by the NxLib. In that case, the capturing is canceled after the
    /// first shot and the pose of all each pattern is estimated from this single
    /// image.
    pub number_of_shots: u32,

    /// The frame in which the pattern position is calculated. If this is empty, it
    /// will be the same frame that is used for the point cloud.
    pub target_frame: std::string::String,

    /// Publish the pattern pose as tf transformation from the target frame to the
    /// frame given here. If this is empty, the pose will not be published on tf.
    /// Note: When there is more than one visible pattern, it is not clear which pose
    /// should be published. In that case, the node will not publish any
    /// transformation.
    pub tf_frame: std::string::String,

}



impl Default for LocatePattern_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Goal {
  type RmwMsg = super::action::rmw::LocatePattern_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        number_of_shots: msg.number_of_shots,
        target_frame: msg.target_frame.as_str().into(),
        tf_frame: msg.tf_frame.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
      number_of_shots: msg.number_of_shots,
        target_frame: msg.target_frame.as_str().into(),
        tf_frame: msg.tf_frame.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      number_of_shots: msg.number_of_shots,
      target_frame: msg.target_frame.to_string(),
      tf_frame: msg.tf_frame.to_string(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Result {
    /// True when we found a pattern in both of the cameras.
    pub found_pattern: bool,

    /// The frame in which the pattern poses are given.
    pub frame: std::string::String,

    /// The estimated pattern poses.
    pub pattern_poses: Vec<geometry_msgs::msg::PoseStamped>,

    /// Information about the patterns. When there is only one pattern visible and we
    /// took multiple shots of it, the image points will be the ones from the last
    /// image.
    pub patterns: Vec<super::msg::StereoCalibrationPattern>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for LocatePattern_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_Result::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Result {
  type RmwMsg = super::action::rmw::LocatePattern_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        found_pattern: msg.found_pattern,
        frame: msg.frame.as_str().into(),
        pattern_poses: msg.pattern_poses
          .into_iter()
          .map(|elem| geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        patterns: msg.patterns
          .into_iter()
          .map(|elem| super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      found_pattern: msg.found_pattern,
        frame: msg.frame.as_str().into(),
        pattern_poses: msg.pattern_poses
          .iter()
          .map(|elem| geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        patterns: msg.patterns
          .iter()
          .map(|elem| super::msg::StereoCalibrationPattern::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      found_pattern: msg.found_pattern,
      frame: msg.frame.to_string(),
      pattern_poses: msg.pattern_poses
          .into_iter()
          .map(geometry_msgs::msg::PoseStamped::from_rmw_message)
          .collect(),
      patterns: msg.patterns
          .into_iter()
          .map(super::msg::StereoCalibrationPattern::from_rmw_message)
          .collect(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for LocatePattern_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Feedback {
  type RmwMsg = super::action::rmw::LocatePattern_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        images_acquired: msg.images_acquired,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      images_acquired: msg.images_acquired,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      images_acquired: msg.images_acquired,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::LocatePattern_Feedback,

}



impl Default for LocatePattern_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_FeedbackMessage {
  type RmwMsg = super::action::rmw::LocatePattern_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::LocatePattern_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::LocatePattern_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::LocatePattern_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise estimation of the pose.
    /// Note: When there is more than one visible pattern, the averaging is not
    /// supported by the NxLib. In that case, the capturing is canceled after the
    /// first shot and the pose of all each pattern is estimated from this single
    /// image.
    pub number_of_shots: u32,

    /// The frame in which the pattern position is calculated. If this is empty, it
    /// will be the same frame that is used for the point cloud.
    pub target_frame: std::string::String,

    /// Publish the pattern pose as tf transformation from the target frame to the
    /// frame given here. If this is empty, the pose will not be published on tf.
    /// Note: When there is more than one visible pattern, it is not clear which pose
    /// should be published. In that case, the node will not publish any
    /// transformation.
    pub tf_frame: std::string::String,

}



impl Default for LocatePatternMono_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Goal {
  type RmwMsg = super::action::rmw::LocatePatternMono_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        number_of_shots: msg.number_of_shots,
        target_frame: msg.target_frame.as_str().into(),
        tf_frame: msg.tf_frame.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
      number_of_shots: msg.number_of_shots,
        target_frame: msg.target_frame.as_str().into(),
        tf_frame: msg.tf_frame.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      number_of_shots: msg.number_of_shots,
      target_frame: msg.target_frame.to_string(),
      tf_frame: msg.tf_frame.to_string(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Result {
    /// True when we found a pattern in a mono camera image.
    pub found_pattern: bool,

    /// The frame in which the pattern poses are given.
    pub frame: std::string::String,

    /// The estimated pattern poses.
    pub mono_pattern_poses: Vec<geometry_msgs::msg::PoseStamped>,

    /// Information about the patterns taken from the mono camera.
    pub mono_patterns: Vec<super::msg::MonoCalibrationPattern>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for LocatePatternMono_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_Result::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Result {
  type RmwMsg = super::action::rmw::LocatePatternMono_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        found_pattern: msg.found_pattern,
        frame: msg.frame.as_str().into(),
        mono_pattern_poses: msg.mono_pattern_poses
          .into_iter()
          .map(|elem| geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        mono_patterns: msg.mono_patterns
          .into_iter()
          .map(|elem| super::msg::MonoCalibrationPattern::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      found_pattern: msg.found_pattern,
        frame: msg.frame.as_str().into(),
        mono_pattern_poses: msg.mono_pattern_poses
          .iter()
          .map(|elem| geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        mono_patterns: msg.mono_patterns
          .iter()
          .map(|elem| super::msg::MonoCalibrationPattern::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      found_pattern: msg.found_pattern,
      frame: msg.frame.to_string(),
      mono_pattern_poses: msg.mono_pattern_poses
          .into_iter()
          .map(geometry_msgs::msg::PoseStamped::from_rmw_message)
          .collect(),
      mono_patterns: msg.mono_patterns
          .into_iter()
          .map(super::msg::MonoCalibrationPattern::from_rmw_message)
          .collect(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for LocatePatternMono_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Feedback {
  type RmwMsg = super::action::rmw::LocatePatternMono_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        images_acquired: msg.images_acquired,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      images_acquired: msg.images_acquired,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      images_acquired: msg.images_acquired,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::LocatePatternMono_Feedback,

}



impl Default for LocatePatternMono_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_FeedbackMessage {
  type RmwMsg = super::action::rmw::LocatePatternMono_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::LocatePatternMono_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::LocatePatternMono_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::LocatePatternMono_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub pattern_pose: geometry_msgs::msg::Pose,

    /// The distance between two grid points in meters.
    pub grid_spacing: f64,

    /// The grid size in x and y direction.
    pub grid_size_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub grid_size_y: i32,

    /// Optional:
    /// A transformation between the camera frame and the camera's target frame. If
    /// this is given, it replaces the transformation that would normally be fetched
    /// from tf. This can be used to check whether a pattern would be visible at a
    /// hypothetical camera position.
    pub target_frame_transformation: geometry_msgs::msg::Pose,

}



impl Default for ProjectPattern_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Goal {
  type RmwMsg = super::action::rmw::ProjectPattern_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.pattern_pose)).into_owned(),
        grid_spacing: msg.grid_spacing,
        grid_size_x: msg.grid_size_x,
        grid_size_y: msg.grid_size_y,
        target_frame_transformation: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.target_frame_transformation)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        pattern_pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pattern_pose)).into_owned(),
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
        target_frame_transformation: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.target_frame_transformation)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      pattern_pose: geometry_msgs::msg::Pose::from_rmw_message(msg.pattern_pose),
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
      target_frame_transformation: geometry_msgs::msg::Pose::from_rmw_message(msg.target_frame_transformation),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Result {
    /// True if all of the projected pattern points are visible in the camera.
    pub pattern_is_visible: bool,

    /// The position of the pattern points projected into the left and right camera
    /// respectively.
    pub left_points: Vec<super::msg::ImagePoint>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_points: Vec<super::msg::ImagePoint>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for ProjectPattern_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_Result::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Result {
  type RmwMsg = super::action::rmw::ProjectPattern_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        pattern_is_visible: msg.pattern_is_visible,
        left_points: msg.left_points
          .into_iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        right_points: msg.right_points
          .into_iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      pattern_is_visible: msg.pattern_is_visible,
        left_points: msg.left_points
          .iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        right_points: msg.right_points
          .iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      pattern_is_visible: msg.pattern_is_visible,
      left_points: msg.left_points
          .into_iter()
          .map(super::msg::ImagePoint::from_rmw_message)
          .collect(),
      right_points: msg.right_points
          .into_iter()
          .map(super::msg::ImagePoint::from_rmw_message)
          .collect(),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ProjectPattern_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Feedback {
  type RmwMsg = super::action::rmw::ProjectPattern_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::ProjectPattern_Feedback,

}



impl Default for ProjectPattern_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_FeedbackMessage {
  type RmwMsg = super::action::rmw::ProjectPattern_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::ProjectPattern_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::ProjectPattern_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::ProjectPattern_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// Enable these flags for every type of data that you want to request from the
    /// camera. If none of the flags is given, the point cloud flag is automatically
    /// set. Note that the data is published by default and not included in the result
    /// of this action (see below).
    pub request_raw_images: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_rectified_images: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_disparity_map: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_depth_image: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_point_cloud: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_normals: bool,

    /// When this flag is enabled, the requested data will be published on the
    /// corresponding topics (see the documentation of the camera node).
    /// Automatically enabled, when publish_results and include_results_in_response
    /// are both not given.
    pub publish_results: bool,

    /// When this flag is enabled, the resulting data will be included in the result
    /// of this action (see below).
    pub include_results_in_response: bool,

    /// When this flag is enabled, the tf transformation between camera and target
    /// frame will not be updated from the tf server, but fetched from a cache. This
    /// can be used to save some time when the camera and the target frame did not
    /// move since the last data request.
    pub use_cached_transformation: bool,

}



impl Default for RequestData_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_Goal {
  type RmwMsg = super::action::rmw::RequestData_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        request_raw_images: msg.request_raw_images,
        request_rectified_images: msg.request_rectified_images,
        request_disparity_map: msg.request_disparity_map,
        request_depth_image: msg.request_depth_image,
        request_point_cloud: msg.request_point_cloud,
        request_normals: msg.request_normals,
        publish_results: msg.publish_results,
        include_results_in_response: msg.include_results_in_response,
        use_cached_transformation: msg.use_cached_transformation,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
      request_raw_images: msg.request_raw_images,
      request_rectified_images: msg.request_rectified_images,
      request_disparity_map: msg.request_disparity_map,
      request_depth_image: msg.request_depth_image,
      request_point_cloud: msg.request_point_cloud,
      request_normals: msg.request_normals,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      use_cached_transformation: msg.use_cached_transformation,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      request_raw_images: msg.request_raw_images,
      request_rectified_images: msg.request_rectified_images,
      request_disparity_map: msg.request_disparity_map,
      request_depth_image: msg.request_depth_image,
      request_point_cloud: msg.request_point_cloud,
      request_normals: msg.request_normals,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      use_cached_transformation: msg.use_cached_transformation,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Result {
    /// The resulting point cloud. Also contains the normals when they are requested.
    pub point_cloud: sensor_msgs::msg::PointCloud2,

    /// The disparity map as it is represented in the NxLib.
    pub disparity_map: sensor_msgs::msg::Image,


    // This member is not documented.
    #[allow(missing_docs)]
    pub disparity_map_info: sensor_msgs::msg::CameraInfo,

    /// The rectified depth image.
    pub depth_image: sensor_msgs::msg::Image,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth_image_info: sensor_msgs::msg::CameraInfo,

    /// The raw images of the left and right camera respectively. A single image if
    /// FlexView is disabled.
    pub left_raw_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_raw_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub left_camera_info: sensor_msgs::msg::CameraInfo,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_camera_info: sensor_msgs::msg::CameraInfo,

    /// The rectified images of the left and right camera respectively. A single image
    /// if FlexView is disabled.
    pub left_rectified_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_rectified_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub left_rectified_camera_info: sensor_msgs::msg::CameraInfo,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_rectified_camera_info: sensor_msgs::msg::CameraInfo,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for RequestData_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_Result {
  type RmwMsg = super::action::rmw::RequestData_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Owned(msg.point_cloud)).into_owned(),
        disparity_map: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.disparity_map)).into_owned(),
        disparity_map_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.disparity_map_info)).into_owned(),
        depth_image: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.depth_image)).into_owned(),
        depth_image_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.depth_image_info)).into_owned(),
        left_raw_images: msg.left_raw_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        right_raw_images: msg.right_raw_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        left_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.left_camera_info)).into_owned(),
        right_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.right_camera_info)).into_owned(),
        left_rectified_images: msg.left_rectified_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        right_rectified_images: msg.right_rectified_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        left_rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.left_rectified_camera_info)).into_owned(),
        right_rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.right_rectified_camera_info)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Borrowed(&msg.point_cloud)).into_owned(),
        disparity_map: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.disparity_map)).into_owned(),
        disparity_map_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.disparity_map_info)).into_owned(),
        depth_image: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.depth_image)).into_owned(),
        depth_image_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.depth_image_info)).into_owned(),
        left_raw_images: msg.left_raw_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        right_raw_images: msg.right_raw_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        left_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.left_camera_info)).into_owned(),
        right_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.right_camera_info)).into_owned(),
        left_rectified_images: msg.left_rectified_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        right_rectified_images: msg.right_rectified_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        left_rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.left_rectified_camera_info)).into_owned(),
        right_rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.right_rectified_camera_info)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      point_cloud: sensor_msgs::msg::PointCloud2::from_rmw_message(msg.point_cloud),
      disparity_map: sensor_msgs::msg::Image::from_rmw_message(msg.disparity_map),
      disparity_map_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.disparity_map_info),
      depth_image: sensor_msgs::msg::Image::from_rmw_message(msg.depth_image),
      depth_image_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.depth_image_info),
      left_raw_images: msg.left_raw_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      right_raw_images: msg.right_raw_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      left_camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.left_camera_info),
      right_camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.right_camera_info),
      left_rectified_images: msg.left_rectified_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      right_rectified_images: msg.right_rectified_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      left_rectified_camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.left_rectified_camera_info),
      right_rectified_camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.right_rectified_camera_info),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for RequestData_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_Feedback {
  type RmwMsg = super::action::rmw::RequestData_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        images_acquired: msg.images_acquired,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      images_acquired: msg.images_acquired,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      images_acquired: msg.images_acquired,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RequestData_Feedback,

}



impl Default for RequestData_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_FeedbackMessage {
  type RmwMsg = super::action::rmw::RequestData_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RequestData_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RequestData_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RequestData_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// Enable these flags for every type of data that you want to receive from the camera.
    /// If none of the flags is given, the request_rectified_images flag is automatically set.
    pub request_raw_images: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_rectified_images: bool,

    /// When this flag is enabled, the requested data will be published on the
    /// corresponding topics (see the documentation of the camera node).
    /// Automatically enabled, when publish_results and include_results_in_response
    /// are both not given.
    pub publish_results: bool,

    /// When this flag is enabled, the resulting data will be included in the result
    /// of this action (see below).
    pub include_results_in_response: bool,

    /// When this flag is enabled, the tf transformation between camera and target
    /// frame will not be updated from the tf server, but fetched from a cache. This
    /// can be used to save some time when the camera and the target frame did not
    /// move since the last data request.
    pub use_cached_transformation: bool,

}



impl Default for RequestDataMono_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Goal {
  type RmwMsg = super::action::rmw::RequestDataMono_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        request_raw_images: msg.request_raw_images,
        request_rectified_images: msg.request_rectified_images,
        publish_results: msg.publish_results,
        include_results_in_response: msg.include_results_in_response,
        use_cached_transformation: msg.use_cached_transformation,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
      request_raw_images: msg.request_raw_images,
      request_rectified_images: msg.request_rectified_images,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      use_cached_transformation: msg.use_cached_transformation,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      request_raw_images: msg.request_raw_images,
      request_rectified_images: msg.request_rectified_images,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      use_cached_transformation: msg.use_cached_transformation,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Result {
    /// The raw images of the mono camera.
    pub raw_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub camera_info: sensor_msgs::msg::CameraInfo,

    /// The undistorted (rectified) images of the mono camera.
    pub rectified_images: Vec<sensor_msgs::msg::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rectified_camera_info: sensor_msgs::msg::CameraInfo,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for RequestDataMono_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Result {
  type RmwMsg = super::action::rmw::RequestDataMono_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        raw_images: msg.raw_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.camera_info)).into_owned(),
        rectified_images: msg.rectified_images
          .into_iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Owned(msg.rectified_camera_info)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        raw_images: msg.raw_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.camera_info)).into_owned(),
        rectified_images: msg.rectified_images
          .iter()
          .map(|elem| sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        rectified_camera_info: sensor_msgs::msg::CameraInfo::into_rmw_message(std::borrow::Cow::Borrowed(&msg.rectified_camera_info)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      raw_images: msg.raw_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.camera_info),
      rectified_images: msg.rectified_images
          .into_iter()
          .map(sensor_msgs::msg::Image::from_rmw_message)
          .collect(),
      rectified_camera_info: sensor_msgs::msg::CameraInfo::from_rmw_message(msg.rectified_camera_info),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for RequestDataMono_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Feedback {
  type RmwMsg = super::action::rmw::RequestDataMono_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        images_acquired: msg.images_acquired,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      images_acquired: msg.images_acquired,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      images_acquired: msg.images_acquired,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RequestDataMono_Feedback,

}



impl Default for RequestDataMono_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_FeedbackMessage {
  type RmwMsg = super::action::rmw::RequestDataMono_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RequestDataMono_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RequestDataMono_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RequestDataMono_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: std::string::String,

    /// The path to a JSON file that should be written to the parameter tree.
    pub parameter_file: std::string::String,

    /// The parameters that should be written.
    /// If a JSON file is given above, the file gets loaded first, before writing these parameters.
    pub parameters: Vec<super::msg::Parameter>,

}



impl Default for SetParameter_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Goal {
  type RmwMsg = super::action::rmw::SetParameter_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        parameter_file: msg.parameter_file.as_str().into(),
        parameters: msg.parameters
          .into_iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        parameter_set: msg.parameter_set.as_str().into(),
        parameter_file: msg.parameter_file.as_str().into(),
        parameters: msg.parameters
          .iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      parameter_set: msg.parameter_set.to_string(),
      parameter_file: msg.parameter_file.to_string(),
      parameters: msg.parameters
          .into_iter()
          .map(super::msg::Parameter::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Result {
    /// The actual values of the parameters after writing them.
    pub results: Vec<super::msg::Parameter>,

    /// Whether the parameter file was applied successfully.
    pub parameter_file_applied: bool,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for SetParameter_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_Result::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Result {
  type RmwMsg = super::action::rmw::SetParameter_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        results: msg.results
          .into_iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        parameter_file_applied: msg.parameter_file_applied,
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        results: msg.results
          .iter()
          .map(|elem| super::msg::Parameter::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      parameter_file_applied: msg.parameter_file_applied,
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      results: msg.results
          .into_iter()
          .map(super::msg::Parameter::from_rmw_message)
          .collect(),
      parameter_file_applied: msg.parameter_file_applied,
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for SetParameter_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Feedback {
  type RmwMsg = super::action::rmw::SetParameter_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::SetParameter_Feedback,

}



impl Default for SetParameter_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_FeedbackMessage {
  type RmwMsg = super::action::rmw::SetParameter_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::SetParameter_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::SetParameter_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::SetParameter_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Goal {
    /// The tf frame, to which the point cloud should be rendered.
    pub frame: std::string::String,

    /// Optional: If you define a view_pose yourself, the view_pose will be used for rendering.
    /// Otherwise tf will look for the transform between the frame and the used camera.
    pub view_pose: geometry_msgs::msg::Transform,

    /// Enable these flags for every type of data that you want to receive after running the
    /// If none of the flags is given, the point cloud flag is automatically set.
    pub request_depth_image: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_point_cloud: bool,

    /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
    /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
    /// (nodelet manager) is used.
    pub serials: Vec<std::string::String>,

    /// Parameters for the telecentric projection
    /// The size of a pixel in millimeters. Is used for generation of the telecentric depth map
    /// If not specified the default will be 1
    pub pixel_scale: i32,

    /// Allows to avoid aliasing and sparse depth maps when using toghether with use_opengl set to false. value
    /// is in between 0..1 and downscales the resolution during the rendering process.
    /// If not specified the default will be 1
    pub scaling: f64,

    /// The size of the depth map.
    /// Default: 1024 (width), 768 (height)
    pub size_width: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub size_height: i32,

    /// Defines, if OpenGL is to be used for rendering. Default is true.
    pub use_opengl: bool,

    /// When this flag is enabled, the requested data will be published on the
    /// corresponding topics (see the documentation of the camera node).
    /// Automatically enabled, when publish_results and include_results_in_response
    /// are both not given.
    pub publish_results: bool,

    /// When this flag is enabled, the resulting data will be included in the result
    /// of this action (see below).
    pub include_results_in_response: bool,

}



impl Default for TelecentricProjection_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Goal {
  type RmwMsg = super::action::rmw::TelecentricProjection_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        frame: msg.frame.as_str().into(),
        view_pose: geometry_msgs::msg::Transform::into_rmw_message(std::borrow::Cow::Owned(msg.view_pose)).into_owned(),
        request_depth_image: msg.request_depth_image,
        request_point_cloud: msg.request_point_cloud,
        serials: msg.serials
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        pixel_scale: msg.pixel_scale,
        scaling: msg.scaling,
        size_width: msg.size_width,
        size_height: msg.size_height,
        use_opengl: msg.use_opengl,
        publish_results: msg.publish_results,
        include_results_in_response: msg.include_results_in_response,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        frame: msg.frame.as_str().into(),
        view_pose: geometry_msgs::msg::Transform::into_rmw_message(std::borrow::Cow::Borrowed(&msg.view_pose)).into_owned(),
      request_depth_image: msg.request_depth_image,
      request_point_cloud: msg.request_point_cloud,
        serials: msg.serials
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      pixel_scale: msg.pixel_scale,
      scaling: msg.scaling,
      size_width: msg.size_width,
      size_height: msg.size_height,
      use_opengl: msg.use_opengl,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      frame: msg.frame.to_string(),
      view_pose: geometry_msgs::msg::Transform::from_rmw_message(msg.view_pose),
      request_depth_image: msg.request_depth_image,
      request_point_cloud: msg.request_point_cloud,
      serials: msg.serials
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      pixel_scale: msg.pixel_scale,
      scaling: msg.scaling,
      size_width: msg.size_width,
      size_height: msg.size_height,
      use_opengl: msg.use_opengl,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Result {
    /// The resulting depth image, rendered from the origin point cloud into the view_pose or frame.
    pub projected_depth_map: sensor_msgs::msg::Image,

    /// The resulting poind cloud, rendered form the origin point cloud into the point cloud seen by the given viewpose or frame
    pub projected_point_cloud: sensor_msgs::msg::PointCloud2,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for TelecentricProjection_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_Result::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Result {
  type RmwMsg = super::action::rmw::TelecentricProjection_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        projected_depth_map: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.projected_depth_map)).into_owned(),
        projected_point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Owned(msg.projected_point_cloud)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        projected_depth_map: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.projected_depth_map)).into_owned(),
        projected_point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Borrowed(&msg.projected_point_cloud)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      projected_depth_map: sensor_msgs::msg::Image::from_rmw_message(msg.projected_depth_map),
      projected_point_cloud: sensor_msgs::msg::PointCloud2::from_rmw_message(msg.projected_point_cloud),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for TelecentricProjection_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Feedback {
  type RmwMsg = super::action::rmw::TelecentricProjection_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::TelecentricProjection_Feedback,

}



impl Default for TelecentricProjection_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_FeedbackMessage {
  type RmwMsg = super::action::rmw::TelecentricProjection_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::TelecentricProjection_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::TelecentricProjection_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::TelecentricProjection_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mono_serial: std::string::String,

    /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
    /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
    /// (nodelet manager) is used.
    pub serials: Vec<std::string::String>,

    /// Defines the distance of the near clipping plane from the view point of the mono camera
    pub near_plane: f64,

    /// Defines the distance of the far clipping plane from the view point of the mono camera
    pub far_plane: f64,

    /// Defines, if OpenGL is to be used for rendering. Default is true.
    pub use_opengl: bool,

    /// When this flag is enabled, the requested data will be published on the
    /// corresponding topics (see the documentation of the camera node).
    /// Automatically enabled, when publish_results and include_results_in_response
    /// are both not given.
    pub publish_results: bool,

    /// When this flag is enabled, the resulting data will be included in the result
    /// of this action (see below).
    pub include_results_in_response: bool,

}



impl Default for TexturedPointCloud_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Goal {
  type RmwMsg = super::action::rmw::TexturedPointCloud_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mono_serial: msg.mono_serial.as_str().into(),
        serials: msg.serials
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        near_plane: msg.near_plane,
        far_plane: msg.far_plane,
        use_opengl: msg.use_opengl,
        publish_results: msg.publish_results,
        include_results_in_response: msg.include_results_in_response,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mono_serial: msg.mono_serial.as_str().into(),
        serials: msg.serials
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      near_plane: msg.near_plane,
      far_plane: msg.far_plane,
      use_opengl: msg.use_opengl,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mono_serial: msg.mono_serial.to_string(),
      serials: msg.serials
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      near_plane: msg.near_plane,
      far_plane: msg.far_plane,
      use_opengl: msg.use_opengl,
      publish_results: msg.publish_results,
      include_results_in_response: msg.include_results_in_response,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Result {
    /// The resulting colorized point cloud.
    pub point_cloud: sensor_msgs::msg::PointCloud2,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::msg::NxLibException,

}



impl Default for TexturedPointCloud_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_Result::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Result {
  type RmwMsg = super::action::rmw::TexturedPointCloud_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Owned(msg.point_cloud)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Owned(msg.error)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        point_cloud: sensor_msgs::msg::PointCloud2::into_rmw_message(std::borrow::Cow::Borrowed(&msg.point_cloud)).into_owned(),
        error: super::msg::NxLibException::into_rmw_message(std::borrow::Cow::Borrowed(&msg.error)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      point_cloud: sensor_msgs::msg::PointCloud2::from_rmw_message(msg.point_cloud),
      error: super::msg::NxLibException::from_rmw_message(msg.error),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for TexturedPointCloud_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Feedback {
  type RmwMsg = super::action::rmw::TexturedPointCloud_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::TexturedPointCloud_Feedback,

}



impl Default for TexturedPointCloud_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_FeedbackMessage {
  type RmwMsg = super::action::rmw::TexturedPointCloud_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::TexturedPointCloud_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::TexturedPointCloud_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::TexturedPointCloud_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to ensenso_camera_msgs__action__AccessTree_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::AccessTree_Goal,

}



impl Default for AccessTree_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_SendGoal_Request {
  type RmwMsg = super::action::rmw::AccessTree_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::AccessTree_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::AccessTree_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::AccessTree_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for AccessTree_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_SendGoal_Response {
  type RmwMsg = super::action::rmw::AccessTree_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for AccessTree_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_GetResult_Request {
  type RmwMsg = super::action::rmw::AccessTree_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__AccessTree_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::AccessTree_Result,

}



impl Default for AccessTree_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::AccessTree_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for AccessTree_GetResult_Response {
  type RmwMsg = super::action::rmw::AccessTree_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::AccessTree_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::AccessTree_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::AccessTree_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::CalibrateHandEye_Goal,

}



impl Default for CalibrateHandEye_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_SendGoal_Request {
  type RmwMsg = super::action::rmw::CalibrateHandEye_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::CalibrateHandEye_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::CalibrateHandEye_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::CalibrateHandEye_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for CalibrateHandEye_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_SendGoal_Response {
  type RmwMsg = super::action::rmw::CalibrateHandEye_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for CalibrateHandEye_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_GetResult_Request {
  type RmwMsg = super::action::rmw::CalibrateHandEye_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::CalibrateHandEye_Result,

}



impl Default for CalibrateHandEye_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateHandEye_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_GetResult_Response {
  type RmwMsg = super::action::rmw::CalibrateHandEye_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::CalibrateHandEye_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::CalibrateHandEye_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::CalibrateHandEye_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::CalibrateWorkspace_Goal,

}



impl Default for CalibrateWorkspace_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_SendGoal_Request {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::CalibrateWorkspace_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::CalibrateWorkspace_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::CalibrateWorkspace_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for CalibrateWorkspace_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_SendGoal_Response {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for CalibrateWorkspace_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_GetResult_Request {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::CalibrateWorkspace_Result,

}



impl Default for CalibrateWorkspace_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::CalibrateWorkspace_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_GetResult_Response {
  type RmwMsg = super::action::rmw::CalibrateWorkspace_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::CalibrateWorkspace_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::CalibrateWorkspace_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::CalibrateWorkspace_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::ExecuteCommand_Goal,

}



impl Default for ExecuteCommand_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_SendGoal_Request {
  type RmwMsg = super::action::rmw::ExecuteCommand_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::ExecuteCommand_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::ExecuteCommand_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::ExecuteCommand_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for ExecuteCommand_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_SendGoal_Response {
  type RmwMsg = super::action::rmw::ExecuteCommand_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for ExecuteCommand_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_GetResult_Request {
  type RmwMsg = super::action::rmw::ExecuteCommand_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::ExecuteCommand_Result,

}



impl Default for ExecuteCommand_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ExecuteCommand_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_GetResult_Response {
  type RmwMsg = super::action::rmw::ExecuteCommand_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::ExecuteCommand_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::ExecuteCommand_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::ExecuteCommand_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::FitPrimitive_Goal,

}



impl Default for FitPrimitive_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_SendGoal_Request {
  type RmwMsg = super::action::rmw::FitPrimitive_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::FitPrimitive_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::FitPrimitive_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::FitPrimitive_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for FitPrimitive_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_SendGoal_Response {
  type RmwMsg = super::action::rmw::FitPrimitive_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for FitPrimitive_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_GetResult_Request {
  type RmwMsg = super::action::rmw::FitPrimitive_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__FitPrimitive_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::FitPrimitive_Result,

}



impl Default for FitPrimitive_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::FitPrimitive_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_GetResult_Response {
  type RmwMsg = super::action::rmw::FitPrimitive_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::FitPrimitive_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::FitPrimitive_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::FitPrimitive_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::GetParameter_Goal,

}



impl Default for GetParameter_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_SendGoal_Request {
  type RmwMsg = super::action::rmw::GetParameter_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::GetParameter_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::GetParameter_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::GetParameter_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for GetParameter_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_SendGoal_Response {
  type RmwMsg = super::action::rmw::GetParameter_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for GetParameter_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_GetResult_Request {
  type RmwMsg = super::action::rmw::GetParameter_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__GetParameter_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::GetParameter_Result,

}



impl Default for GetParameter_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GetParameter_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetParameter_GetResult_Response {
  type RmwMsg = super::action::rmw::GetParameter_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::GetParameter_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::GetParameter_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::GetParameter_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::LocatePattern_Goal,

}



impl Default for LocatePattern_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_SendGoal_Request {
  type RmwMsg = super::action::rmw::LocatePattern_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::LocatePattern_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::LocatePattern_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::LocatePattern_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for LocatePattern_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_SendGoal_Response {
  type RmwMsg = super::action::rmw::LocatePattern_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for LocatePattern_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_GetResult_Request {
  type RmwMsg = super::action::rmw::LocatePattern_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePattern_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::LocatePattern_Result,

}



impl Default for LocatePattern_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePattern_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_GetResult_Response {
  type RmwMsg = super::action::rmw::LocatePattern_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::LocatePattern_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::LocatePattern_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::LocatePattern_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::LocatePatternMono_Goal,

}



impl Default for LocatePatternMono_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_SendGoal_Request {
  type RmwMsg = super::action::rmw::LocatePatternMono_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::LocatePatternMono_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::LocatePatternMono_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::LocatePatternMono_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for LocatePatternMono_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_SendGoal_Response {
  type RmwMsg = super::action::rmw::LocatePatternMono_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for LocatePatternMono_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_GetResult_Request {
  type RmwMsg = super::action::rmw::LocatePatternMono_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::LocatePatternMono_Result,

}



impl Default for LocatePatternMono_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::LocatePatternMono_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_GetResult_Response {
  type RmwMsg = super::action::rmw::LocatePatternMono_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::LocatePatternMono_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::LocatePatternMono_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::LocatePatternMono_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::ProjectPattern_Goal,

}



impl Default for ProjectPattern_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_SendGoal_Request {
  type RmwMsg = super::action::rmw::ProjectPattern_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::ProjectPattern_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::ProjectPattern_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::ProjectPattern_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for ProjectPattern_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_SendGoal_Response {
  type RmwMsg = super::action::rmw::ProjectPattern_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for ProjectPattern_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_GetResult_Request {
  type RmwMsg = super::action::rmw::ProjectPattern_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__ProjectPattern_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::ProjectPattern_Result,

}



impl Default for ProjectPattern_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ProjectPattern_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_GetResult_Response {
  type RmwMsg = super::action::rmw::ProjectPattern_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::ProjectPattern_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::ProjectPattern_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::ProjectPattern_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RequestData_Goal,

}



impl Default for RequestData_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_SendGoal_Request {
  type RmwMsg = super::action::rmw::RequestData_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RequestData_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RequestData_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RequestData_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RequestData_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_SendGoal_Response {
  type RmwMsg = super::action::rmw::RequestData_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RequestData_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_GetResult_Request {
  type RmwMsg = super::action::rmw::RequestData_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestData_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RequestData_Result,

}



impl Default for RequestData_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestData_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RequestData_GetResult_Response {
  type RmwMsg = super::action::rmw::RequestData_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RequestData_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RequestData_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RequestData_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RequestDataMono_Goal,

}



impl Default for RequestDataMono_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_SendGoal_Request {
  type RmwMsg = super::action::rmw::RequestDataMono_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RequestDataMono_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RequestDataMono_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RequestDataMono_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RequestDataMono_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_SendGoal_Response {
  type RmwMsg = super::action::rmw::RequestDataMono_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RequestDataMono_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_GetResult_Request {
  type RmwMsg = super::action::rmw::RequestDataMono_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__RequestDataMono_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RequestDataMono_Result,

}



impl Default for RequestDataMono_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RequestDataMono_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_GetResult_Response {
  type RmwMsg = super::action::rmw::RequestDataMono_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RequestDataMono_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RequestDataMono_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RequestDataMono_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::SetParameter_Goal,

}



impl Default for SetParameter_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_SendGoal_Request {
  type RmwMsg = super::action::rmw::SetParameter_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::SetParameter_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::SetParameter_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::SetParameter_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for SetParameter_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_SendGoal_Response {
  type RmwMsg = super::action::rmw::SetParameter_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for SetParameter_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_GetResult_Request {
  type RmwMsg = super::action::rmw::SetParameter_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__SetParameter_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::SetParameter_Result,

}



impl Default for SetParameter_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::SetParameter_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetParameter_GetResult_Response {
  type RmwMsg = super::action::rmw::SetParameter_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::SetParameter_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::SetParameter_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::SetParameter_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::TelecentricProjection_Goal,

}



impl Default for TelecentricProjection_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_SendGoal_Request {
  type RmwMsg = super::action::rmw::TelecentricProjection_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::TelecentricProjection_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::TelecentricProjection_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::TelecentricProjection_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for TelecentricProjection_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_SendGoal_Response {
  type RmwMsg = super::action::rmw::TelecentricProjection_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for TelecentricProjection_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_GetResult_Request {
  type RmwMsg = super::action::rmw::TelecentricProjection_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::TelecentricProjection_Result,

}



impl Default for TelecentricProjection_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TelecentricProjection_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_GetResult_Response {
  type RmwMsg = super::action::rmw::TelecentricProjection_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::TelecentricProjection_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::TelecentricProjection_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::TelecentricProjection_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::TexturedPointCloud_Goal,

}



impl Default for TexturedPointCloud_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_SendGoal_Request {
  type RmwMsg = super::action::rmw::TexturedPointCloud_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::TexturedPointCloud_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::TexturedPointCloud_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::TexturedPointCloud_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for TexturedPointCloud_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_SendGoal_Response {
  type RmwMsg = super::action::rmw::TexturedPointCloud_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for TexturedPointCloud_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_GetResult_Request {
  type RmwMsg = super::action::rmw::TexturedPointCloud_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::TexturedPointCloud_Result,

}



impl Default for TexturedPointCloud_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TexturedPointCloud_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_GetResult_Response {
  type RmwMsg = super::action::rmw::TexturedPointCloud_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::TexturedPointCloud_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::TexturedPointCloud_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::TexturedPointCloud_Result::from_rmw_message(msg.result),
    }
  }
}






#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct AccessTree_SendGoal;

impl rosidl_runtime_rs::Service for AccessTree_SendGoal {
    type Request = AccessTree_SendGoal_Request;
    type Response = AccessTree_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct AccessTree_GetResult;

impl rosidl_runtime_rs::Service for AccessTree_GetResult {
    type Request = AccessTree_GetResult_Request;
    type Response = AccessTree_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateHandEye_SendGoal;

impl rosidl_runtime_rs::Service for CalibrateHandEye_SendGoal {
    type Request = CalibrateHandEye_SendGoal_Request;
    type Response = CalibrateHandEye_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateHandEye_GetResult;

impl rosidl_runtime_rs::Service for CalibrateHandEye_GetResult {
    type Request = CalibrateHandEye_GetResult_Request;
    type Response = CalibrateHandEye_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateWorkspace_SendGoal;

impl rosidl_runtime_rs::Service for CalibrateWorkspace_SendGoal {
    type Request = CalibrateWorkspace_SendGoal_Request;
    type Response = CalibrateWorkspace_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateWorkspace_GetResult;

impl rosidl_runtime_rs::Service for CalibrateWorkspace_GetResult {
    type Request = CalibrateWorkspace_GetResult_Request;
    type Response = CalibrateWorkspace_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct ExecuteCommand_SendGoal;

impl rosidl_runtime_rs::Service for ExecuteCommand_SendGoal {
    type Request = ExecuteCommand_SendGoal_Request;
    type Response = ExecuteCommand_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct ExecuteCommand_GetResult;

impl rosidl_runtime_rs::Service for ExecuteCommand_GetResult {
    type Request = ExecuteCommand_GetResult_Request;
    type Response = ExecuteCommand_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct FitPrimitive_SendGoal;

impl rosidl_runtime_rs::Service for FitPrimitive_SendGoal {
    type Request = FitPrimitive_SendGoal_Request;
    type Response = FitPrimitive_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct FitPrimitive_GetResult;

impl rosidl_runtime_rs::Service for FitPrimitive_GetResult {
    type Request = FitPrimitive_GetResult_Request;
    type Response = FitPrimitive_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct GetParameter_SendGoal;

impl rosidl_runtime_rs::Service for GetParameter_SendGoal {
    type Request = GetParameter_SendGoal_Request;
    type Response = GetParameter_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct GetParameter_GetResult;

impl rosidl_runtime_rs::Service for GetParameter_GetResult {
    type Request = GetParameter_GetResult_Request;
    type Response = GetParameter_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePattern_SendGoal;

impl rosidl_runtime_rs::Service for LocatePattern_SendGoal {
    type Request = LocatePattern_SendGoal_Request;
    type Response = LocatePattern_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePattern_GetResult;

impl rosidl_runtime_rs::Service for LocatePattern_GetResult {
    type Request = LocatePattern_GetResult_Request;
    type Response = LocatePattern_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePatternMono_SendGoal;

impl rosidl_runtime_rs::Service for LocatePatternMono_SendGoal {
    type Request = LocatePatternMono_SendGoal_Request;
    type Response = LocatePatternMono_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePatternMono_GetResult;

impl rosidl_runtime_rs::Service for LocatePatternMono_GetResult {
    type Request = LocatePatternMono_GetResult_Request;
    type Response = LocatePatternMono_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct ProjectPattern_SendGoal;

impl rosidl_runtime_rs::Service for ProjectPattern_SendGoal {
    type Request = ProjectPattern_SendGoal_Request;
    type Response = ProjectPattern_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct ProjectPattern_GetResult;

impl rosidl_runtime_rs::Service for ProjectPattern_GetResult {
    type Request = ProjectPattern_GetResult_Request;
    type Response = ProjectPattern_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestData_SendGoal;

impl rosidl_runtime_rs::Service for RequestData_SendGoal {
    type Request = RequestData_SendGoal_Request;
    type Response = RequestData_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestData_GetResult;

impl rosidl_runtime_rs::Service for RequestData_GetResult {
    type Request = RequestData_GetResult_Request;
    type Response = RequestData_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestDataMono_SendGoal;

impl rosidl_runtime_rs::Service for RequestDataMono_SendGoal {
    type Request = RequestDataMono_SendGoal_Request;
    type Response = RequestDataMono_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestDataMono_GetResult;

impl rosidl_runtime_rs::Service for RequestDataMono_GetResult {
    type Request = RequestDataMono_GetResult_Request;
    type Response = RequestDataMono_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct SetParameter_SendGoal;

impl rosidl_runtime_rs::Service for SetParameter_SendGoal {
    type Request = SetParameter_SendGoal_Request;
    type Response = SetParameter_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct SetParameter_GetResult;

impl rosidl_runtime_rs::Service for SetParameter_GetResult {
    type Request = SetParameter_GetResult_Request;
    type Response = SetParameter_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct TelecentricProjection_SendGoal;

impl rosidl_runtime_rs::Service for TelecentricProjection_SendGoal {
    type Request = TelecentricProjection_SendGoal_Request;
    type Response = TelecentricProjection_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct TelecentricProjection_GetResult;

impl rosidl_runtime_rs::Service for TelecentricProjection_GetResult {
    type Request = TelecentricProjection_GetResult_Request;
    type Response = TelecentricProjection_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct TexturedPointCloud_SendGoal;

impl rosidl_runtime_rs::Service for TexturedPointCloud_SendGoal {
    type Request = TexturedPointCloud_SendGoal_Request;
    type Response = TexturedPointCloud_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal() }
    }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct TexturedPointCloud_GetResult;

impl rosidl_runtime_rs::Service for TexturedPointCloud_GetResult {
    type Request = TexturedPointCloud_GetResult_Request;
    type Response = TexturedPointCloud_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult() }
    }
}






#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__AccessTree() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree
#[allow(missing_docs, non_camel_case_types)]
pub struct AccessTree;

impl rosidl_runtime_rs::Action for AccessTree {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = AccessTree_Goal;

  /// The result message defined in the action definition.
  type Result = AccessTree_Result;

  /// The feedback message defined in the action definition.
  type Feedback = AccessTree_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::AccessTree_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::AccessTree_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::AccessTree_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__AccessTree() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::AccessTree_Goal,
  ) -> super::action::rmw::AccessTree_SendGoal_Request {
   super::action::rmw::AccessTree_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::AccessTree_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::AccessTree_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::AccessTree_SendGoal_Response {
   super::action::rmw::AccessTree_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::AccessTree_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::AccessTree_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::AccessTree_Feedback,
  ) -> super::action::rmw::AccessTree_FeedbackMessage {
    let mut message = super::action::rmw::AccessTree_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::AccessTree_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::AccessTree_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::AccessTree_GetResult_Request {
   super::action::rmw::AccessTree_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::AccessTree_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::AccessTree_Result,
  ) -> super::action::rmw::AccessTree_GetResult_Response {
   super::action::rmw::AccessTree_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::AccessTree_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::AccessTree_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateHandEye;

impl rosidl_runtime_rs::Action for CalibrateHandEye {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = CalibrateHandEye_Goal;

  /// The result message defined in the action definition.
  type Result = CalibrateHandEye_Result;

  /// The feedback message defined in the action definition.
  type Feedback = CalibrateHandEye_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::CalibrateHandEye_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::CalibrateHandEye_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::CalibrateHandEye_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::CalibrateHandEye_Goal,
  ) -> super::action::rmw::CalibrateHandEye_SendGoal_Request {
   super::action::rmw::CalibrateHandEye_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::CalibrateHandEye_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::CalibrateHandEye_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::CalibrateHandEye_SendGoal_Response {
   super::action::rmw::CalibrateHandEye_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::CalibrateHandEye_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::CalibrateHandEye_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::CalibrateHandEye_Feedback,
  ) -> super::action::rmw::CalibrateHandEye_FeedbackMessage {
    let mut message = super::action::rmw::CalibrateHandEye_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::CalibrateHandEye_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::CalibrateHandEye_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::CalibrateHandEye_GetResult_Request {
   super::action::rmw::CalibrateHandEye_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::CalibrateHandEye_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::CalibrateHandEye_Result,
  ) -> super::action::rmw::CalibrateHandEye_GetResult_Response {
   super::action::rmw::CalibrateHandEye_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::CalibrateHandEye_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::CalibrateHandEye_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace
#[allow(missing_docs, non_camel_case_types)]
pub struct CalibrateWorkspace;

impl rosidl_runtime_rs::Action for CalibrateWorkspace {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = CalibrateWorkspace_Goal;

  /// The result message defined in the action definition.
  type Result = CalibrateWorkspace_Result;

  /// The feedback message defined in the action definition.
  type Feedback = CalibrateWorkspace_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::CalibrateWorkspace_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::CalibrateWorkspace_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::CalibrateWorkspace_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::CalibrateWorkspace_Goal,
  ) -> super::action::rmw::CalibrateWorkspace_SendGoal_Request {
   super::action::rmw::CalibrateWorkspace_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::CalibrateWorkspace_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::CalibrateWorkspace_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::CalibrateWorkspace_SendGoal_Response {
   super::action::rmw::CalibrateWorkspace_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::CalibrateWorkspace_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::CalibrateWorkspace_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::CalibrateWorkspace_Feedback,
  ) -> super::action::rmw::CalibrateWorkspace_FeedbackMessage {
    let mut message = super::action::rmw::CalibrateWorkspace_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::CalibrateWorkspace_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::CalibrateWorkspace_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::CalibrateWorkspace_GetResult_Request {
   super::action::rmw::CalibrateWorkspace_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::CalibrateWorkspace_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::CalibrateWorkspace_Result,
  ) -> super::action::rmw::CalibrateWorkspace_GetResult_Response {
   super::action::rmw::CalibrateWorkspace_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::CalibrateWorkspace_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::CalibrateWorkspace_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand
#[allow(missing_docs, non_camel_case_types)]
pub struct ExecuteCommand;

impl rosidl_runtime_rs::Action for ExecuteCommand {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = ExecuteCommand_Goal;

  /// The result message defined in the action definition.
  type Result = ExecuteCommand_Result;

  /// The feedback message defined in the action definition.
  type Feedback = ExecuteCommand_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::ExecuteCommand_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::ExecuteCommand_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::ExecuteCommand_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::ExecuteCommand_Goal,
  ) -> super::action::rmw::ExecuteCommand_SendGoal_Request {
   super::action::rmw::ExecuteCommand_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::ExecuteCommand_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::ExecuteCommand_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::ExecuteCommand_SendGoal_Response {
   super::action::rmw::ExecuteCommand_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::ExecuteCommand_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::ExecuteCommand_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::ExecuteCommand_Feedback,
  ) -> super::action::rmw::ExecuteCommand_FeedbackMessage {
    let mut message = super::action::rmw::ExecuteCommand_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::ExecuteCommand_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::ExecuteCommand_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::ExecuteCommand_GetResult_Request {
   super::action::rmw::ExecuteCommand_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::ExecuteCommand_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::ExecuteCommand_Result,
  ) -> super::action::rmw::ExecuteCommand_GetResult_Response {
   super::action::rmw::ExecuteCommand_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::ExecuteCommand_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::ExecuteCommand_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__FitPrimitive() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive
#[allow(missing_docs, non_camel_case_types)]
pub struct FitPrimitive;

impl rosidl_runtime_rs::Action for FitPrimitive {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = FitPrimitive_Goal;

  /// The result message defined in the action definition.
  type Result = FitPrimitive_Result;

  /// The feedback message defined in the action definition.
  type Feedback = FitPrimitive_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::FitPrimitive_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::FitPrimitive_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::FitPrimitive_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__FitPrimitive() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::FitPrimitive_Goal,
  ) -> super::action::rmw::FitPrimitive_SendGoal_Request {
   super::action::rmw::FitPrimitive_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::FitPrimitive_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::FitPrimitive_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::FitPrimitive_SendGoal_Response {
   super::action::rmw::FitPrimitive_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::FitPrimitive_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::FitPrimitive_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::FitPrimitive_Feedback,
  ) -> super::action::rmw::FitPrimitive_FeedbackMessage {
    let mut message = super::action::rmw::FitPrimitive_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::FitPrimitive_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::FitPrimitive_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::FitPrimitive_GetResult_Request {
   super::action::rmw::FitPrimitive_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::FitPrimitive_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::FitPrimitive_Result,
  ) -> super::action::rmw::FitPrimitive_GetResult_Response {
   super::action::rmw::FitPrimitive_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::FitPrimitive_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::FitPrimitive_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__GetParameter() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter
#[allow(missing_docs, non_camel_case_types)]
pub struct GetParameter;

impl rosidl_runtime_rs::Action for GetParameter {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = GetParameter_Goal;

  /// The result message defined in the action definition.
  type Result = GetParameter_Result;

  /// The feedback message defined in the action definition.
  type Feedback = GetParameter_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::GetParameter_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::GetParameter_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::GetParameter_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__GetParameter() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::GetParameter_Goal,
  ) -> super::action::rmw::GetParameter_SendGoal_Request {
   super::action::rmw::GetParameter_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::GetParameter_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::GetParameter_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::GetParameter_SendGoal_Response {
   super::action::rmw::GetParameter_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::GetParameter_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::GetParameter_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::GetParameter_Feedback,
  ) -> super::action::rmw::GetParameter_FeedbackMessage {
    let mut message = super::action::rmw::GetParameter_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::GetParameter_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::GetParameter_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::GetParameter_GetResult_Request {
   super::action::rmw::GetParameter_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::GetParameter_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::GetParameter_Result,
  ) -> super::action::rmw::GetParameter_GetResult_Response {
   super::action::rmw::GetParameter_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::GetParameter_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::GetParameter_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__LocatePattern() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePattern;

impl rosidl_runtime_rs::Action for LocatePattern {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = LocatePattern_Goal;

  /// The result message defined in the action definition.
  type Result = LocatePattern_Result;

  /// The feedback message defined in the action definition.
  type Feedback = LocatePattern_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::LocatePattern_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::LocatePattern_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::LocatePattern_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__LocatePattern() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::LocatePattern_Goal,
  ) -> super::action::rmw::LocatePattern_SendGoal_Request {
   super::action::rmw::LocatePattern_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::LocatePattern_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::LocatePattern_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::LocatePattern_SendGoal_Response {
   super::action::rmw::LocatePattern_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::LocatePattern_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::LocatePattern_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::LocatePattern_Feedback,
  ) -> super::action::rmw::LocatePattern_FeedbackMessage {
    let mut message = super::action::rmw::LocatePattern_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::LocatePattern_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::LocatePattern_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::LocatePattern_GetResult_Request {
   super::action::rmw::LocatePattern_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::LocatePattern_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::LocatePattern_Result,
  ) -> super::action::rmw::LocatePattern_GetResult_Response {
   super::action::rmw::LocatePattern_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::LocatePattern_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::LocatePattern_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono
#[allow(missing_docs, non_camel_case_types)]
pub struct LocatePatternMono;

impl rosidl_runtime_rs::Action for LocatePatternMono {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = LocatePatternMono_Goal;

  /// The result message defined in the action definition.
  type Result = LocatePatternMono_Result;

  /// The feedback message defined in the action definition.
  type Feedback = LocatePatternMono_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::LocatePatternMono_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::LocatePatternMono_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::LocatePatternMono_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::LocatePatternMono_Goal,
  ) -> super::action::rmw::LocatePatternMono_SendGoal_Request {
   super::action::rmw::LocatePatternMono_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::LocatePatternMono_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::LocatePatternMono_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::LocatePatternMono_SendGoal_Response {
   super::action::rmw::LocatePatternMono_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::LocatePatternMono_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::LocatePatternMono_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::LocatePatternMono_Feedback,
  ) -> super::action::rmw::LocatePatternMono_FeedbackMessage {
    let mut message = super::action::rmw::LocatePatternMono_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::LocatePatternMono_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::LocatePatternMono_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::LocatePatternMono_GetResult_Request {
   super::action::rmw::LocatePatternMono_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::LocatePatternMono_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::LocatePatternMono_Result,
  ) -> super::action::rmw::LocatePatternMono_GetResult_Response {
   super::action::rmw::LocatePatternMono_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::LocatePatternMono_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::LocatePatternMono_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__ProjectPattern() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern
#[allow(missing_docs, non_camel_case_types)]
pub struct ProjectPattern;

impl rosidl_runtime_rs::Action for ProjectPattern {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = ProjectPattern_Goal;

  /// The result message defined in the action definition.
  type Result = ProjectPattern_Result;

  /// The feedback message defined in the action definition.
  type Feedback = ProjectPattern_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::ProjectPattern_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::ProjectPattern_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::ProjectPattern_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__ProjectPattern() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::ProjectPattern_Goal,
  ) -> super::action::rmw::ProjectPattern_SendGoal_Request {
   super::action::rmw::ProjectPattern_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::ProjectPattern_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::ProjectPattern_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::ProjectPattern_SendGoal_Response {
   super::action::rmw::ProjectPattern_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::ProjectPattern_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::ProjectPattern_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::ProjectPattern_Feedback,
  ) -> super::action::rmw::ProjectPattern_FeedbackMessage {
    let mut message = super::action::rmw::ProjectPattern_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::ProjectPattern_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::ProjectPattern_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::ProjectPattern_GetResult_Request {
   super::action::rmw::ProjectPattern_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::ProjectPattern_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::ProjectPattern_Result,
  ) -> super::action::rmw::ProjectPattern_GetResult_Response {
   super::action::rmw::ProjectPattern_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::ProjectPattern_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::ProjectPattern_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__RequestData() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestData
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestData;

impl rosidl_runtime_rs::Action for RequestData {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RequestData_Goal;

  /// The result message defined in the action definition.
  type Result = RequestData_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RequestData_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RequestData_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RequestData_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RequestData_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__RequestData() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RequestData_Goal,
  ) -> super::action::rmw::RequestData_SendGoal_Request {
   super::action::rmw::RequestData_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RequestData_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RequestData_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RequestData_SendGoal_Response {
   super::action::rmw::RequestData_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RequestData_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RequestData_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RequestData_Feedback,
  ) -> super::action::rmw::RequestData_FeedbackMessage {
    let mut message = super::action::rmw::RequestData_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RequestData_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RequestData_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RequestData_GetResult_Request {
   super::action::rmw::RequestData_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RequestData_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RequestData_Result,
  ) -> super::action::rmw::RequestData_GetResult_Response {
   super::action::rmw::RequestData_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RequestData_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RequestData_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__RequestDataMono() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestDataMono;

impl rosidl_runtime_rs::Action for RequestDataMono {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RequestDataMono_Goal;

  /// The result message defined in the action definition.
  type Result = RequestDataMono_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RequestDataMono_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RequestDataMono_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RequestDataMono_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RequestDataMono_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__RequestDataMono() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RequestDataMono_Goal,
  ) -> super::action::rmw::RequestDataMono_SendGoal_Request {
   super::action::rmw::RequestDataMono_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RequestDataMono_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RequestDataMono_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RequestDataMono_SendGoal_Response {
   super::action::rmw::RequestDataMono_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RequestDataMono_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RequestDataMono_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RequestDataMono_Feedback,
  ) -> super::action::rmw::RequestDataMono_FeedbackMessage {
    let mut message = super::action::rmw::RequestDataMono_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RequestDataMono_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RequestDataMono_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RequestDataMono_GetResult_Request {
   super::action::rmw::RequestDataMono_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RequestDataMono_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RequestDataMono_Result,
  ) -> super::action::rmw::RequestDataMono_GetResult_Response {
   super::action::rmw::RequestDataMono_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RequestDataMono_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RequestDataMono_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__SetParameter() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter
#[allow(missing_docs, non_camel_case_types)]
pub struct SetParameter;

impl rosidl_runtime_rs::Action for SetParameter {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = SetParameter_Goal;

  /// The result message defined in the action definition.
  type Result = SetParameter_Result;

  /// The feedback message defined in the action definition.
  type Feedback = SetParameter_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::SetParameter_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::SetParameter_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::SetParameter_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__SetParameter() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::SetParameter_Goal,
  ) -> super::action::rmw::SetParameter_SendGoal_Request {
   super::action::rmw::SetParameter_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::SetParameter_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::SetParameter_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::SetParameter_SendGoal_Response {
   super::action::rmw::SetParameter_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::SetParameter_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::SetParameter_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::SetParameter_Feedback,
  ) -> super::action::rmw::SetParameter_FeedbackMessage {
    let mut message = super::action::rmw::SetParameter_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::SetParameter_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::SetParameter_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::SetParameter_GetResult_Request {
   super::action::rmw::SetParameter_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::SetParameter_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::SetParameter_Result,
  ) -> super::action::rmw::SetParameter_GetResult_Response {
   super::action::rmw::SetParameter_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::SetParameter_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::SetParameter_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection
#[allow(missing_docs, non_camel_case_types)]
pub struct TelecentricProjection;

impl rosidl_runtime_rs::Action for TelecentricProjection {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = TelecentricProjection_Goal;

  /// The result message defined in the action definition.
  type Result = TelecentricProjection_Result;

  /// The feedback message defined in the action definition.
  type Feedback = TelecentricProjection_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::TelecentricProjection_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::TelecentricProjection_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::TelecentricProjection_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::TelecentricProjection_Goal,
  ) -> super::action::rmw::TelecentricProjection_SendGoal_Request {
   super::action::rmw::TelecentricProjection_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::TelecentricProjection_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::TelecentricProjection_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::TelecentricProjection_SendGoal_Response {
   super::action::rmw::TelecentricProjection_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::TelecentricProjection_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::TelecentricProjection_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::TelecentricProjection_Feedback,
  ) -> super::action::rmw::TelecentricProjection_FeedbackMessage {
    let mut message = super::action::rmw::TelecentricProjection_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::TelecentricProjection_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::TelecentricProjection_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::TelecentricProjection_GetResult_Request {
   super::action::rmw::TelecentricProjection_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::TelecentricProjection_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::TelecentricProjection_Result,
  ) -> super::action::rmw::TelecentricProjection_GetResult_Response {
   super::action::rmw::TelecentricProjection_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::TelecentricProjection_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::TelecentricProjection_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud() -> *const std::ffi::c_void;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud
#[allow(missing_docs, non_camel_case_types)]
pub struct TexturedPointCloud;

impl rosidl_runtime_rs::Action for TexturedPointCloud {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = TexturedPointCloud_Goal;

  /// The result message defined in the action definition.
  type Result = TexturedPointCloud_Result;

  /// The feedback message defined in the action definition.
  type Feedback = TexturedPointCloud_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::TexturedPointCloud_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::TexturedPointCloud_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::TexturedPointCloud_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::TexturedPointCloud_Goal,
  ) -> super::action::rmw::TexturedPointCloud_SendGoal_Request {
   super::action::rmw::TexturedPointCloud_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::TexturedPointCloud_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::TexturedPointCloud_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::TexturedPointCloud_SendGoal_Response {
   super::action::rmw::TexturedPointCloud_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::TexturedPointCloud_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::TexturedPointCloud_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::TexturedPointCloud_Feedback,
  ) -> super::action::rmw::TexturedPointCloud_FeedbackMessage {
    let mut message = super::action::rmw::TexturedPointCloud_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::TexturedPointCloud_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::TexturedPointCloud_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::TexturedPointCloud_GetResult_Request {
   super::action::rmw::TexturedPointCloud_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::TexturedPointCloud_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::TexturedPointCloud_Result,
  ) -> super::action::rmw::TexturedPointCloud_GetResult_Response {
   super::action::rmw::TexturedPointCloud_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::TexturedPointCloud_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::TexturedPointCloud_Result,
  ) {
    (response.status, response.result)
  }
}


