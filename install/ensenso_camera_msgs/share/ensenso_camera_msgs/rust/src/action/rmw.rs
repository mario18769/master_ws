
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_Goal__init(msg: *mut AccessTree_Goal) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Goal>);
    fn ensenso_camera_msgs__action__AccessTree_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Goal {
    /// A parameter set that gets loaded before accessing the tree. When the action
    /// writes to the JSON tree, the changes will also be saved into this parameter
    /// set.
    pub parameter_set: rosidl_runtime_rs::String,

    /// The path to the JSON tree item.
    pub path: rosidl_runtime_rs::String,

    /// If this flag is set, the item will be removed from the tree.
    pub erase: bool,

    /// If this flag is set, the item will be set to null.
    pub set_null: bool,

    /// Set the content of the tree item to the JSON value specified by this string
    /// (only if the string is not empty).
    pub json_value: rosidl_runtime_rs::String,

}



impl Default for AccessTree_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_Result__init(msg: *mut AccessTree_Result) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Result>);
    fn ensenso_camera_msgs__action__AccessTree_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Result {
    /// True if the tree item exists.
    pub exists: bool,

    /// The value of the tree item as a JSON string (only if it exists).
    pub json_value: rosidl_runtime_rs::String,

    /// The binary data in the tree item (only if it exists and if it is binary).
    pub binary_data: sensor_msgs::msg::rmw::Image,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for AccessTree_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_Feedback__init(msg: *mut AccessTree_Feedback) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Feedback>);
    fn ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for AccessTree_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_FeedbackMessage__init(msg: *mut AccessTree_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_FeedbackMessage>);
    fn ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::AccessTree_Feedback,

}



impl Default for AccessTree_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_Goal__init(msg: *mut CalibrateHandEye_Goal) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Goal>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: u8,

    /// Only for the step CAPTURE_PATTERN:
    /// The parameter set that is used to capture the image before searching for
    /// calibration patterns.
    pub parameter_set: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_geometry: u8,

    /// Optional for the step START_CALIBRATION:
    /// An initial guess for the position of the camera relative to the robot wrist
    /// (for a moving camera) or the robot base (for a fixed camera).
    pub link: geometry_msgs::msg::rmw::Pose,

    /// Optional for the step START_CALIBRATION:
    /// An initial guess for the position of the pattern relative to the robot base
    /// (for a moving camera) or the robot wrist (for a fixed camera).
    pub pattern_pose: geometry_msgs::msg::rmw::Pose,

    /// Optional for the step START_CALIBRATION:
    /// A list of robot poses to associate with the captured patterns. By default,
    /// the poses are automatically memorized while capturing the patterns, but you
    /// can override them with this parameter.
    pub robot_poses: rosidl_runtime_rs::Sequence<geometry_msgs::msg::rmw::Pose>,

    /// Optional for the step START_CALIBRATION:
    /// A list of pattern observations. By default the observations are automatically
    /// memorized while there are captures, but you can override them with this
    /// parameter.
    pub pattern_observations: rosidl_runtime_rs::Sequence<super::super::msg::rmw::StereoCalibrationPattern>,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_Result__init(msg: *mut CalibrateHandEye_Result) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Result>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Result {
    /// The command that was executed.
    pub command: u8,

    /// Only for the step CAPTURE_PATTERN:
    /// Whether we actually found a pattern at the current robot position.
    pub found_pattern: bool,

    /// Only for the step CAPTURE_PATTERN:
    /// The robot pose in which the pattern was captured.
    pub robot_pose: geometry_msgs::msg::rmw::Pose,

    /// Only for the step CAPTURE_PATTERN:
    /// Information about the pattern that was found.
    /// Note: In the CAPTURE_PATTERN step the estimated pattern pose in the camera
    ///       frame is written to the pattern_pose field below.
    pub pattern: super::super::msg::rmw::StereoCalibrationPattern,

    /// Only for the step START_CALIBRATION:
    /// How long the calibration took (in seconds).
    pub calibration_time: f64,

    /// The number of iterations that were executed.
    pub number_of_iterations: u32,

    /// The residual after the last iteration.
    pub residual: f64,

    /// Only for the step START_CALIBRATION:
    /// The transformations that were calculated during the calibration.
    pub link: geometry_msgs::msg::rmw::Pose,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pattern_pose: geometry_msgs::msg::rmw::Pose,

    /// Only when the action was aborted: a message that specifies why the calibration
    /// step could not be executed successfully. Note that this is only used for
    /// errors in the ROS interface. If there is an NxLib exception, it will be stored
    /// in the error field below.
    pub error_message: rosidl_runtime_rs::String,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for CalibrateHandEye_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_Feedback__init(msg: *mut CalibrateHandEye_Feedback) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Feedback>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_Feedback {
    /// The number of calibration iterations done so far.
    pub number_of_iterations: u32,

    /// The residual after the latest iteration.
    pub residual: f64,

}



impl Default for CalibrateHandEye_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__init(msg: *mut CalibrateHandEye_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_FeedbackMessage>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::CalibrateHandEye_Feedback,

}



impl Default for CalibrateHandEye_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Goal__init(msg: *mut CalibrateWorkspace_Goal) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Goal>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Goal {
    /// The parameter set that is used to capture the image before searching for
    /// calibration patterns.
    pub parameter_set: rosidl_runtime_rs::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise pose estimate.
    pub number_of_shots: u32,

    /// The pose that the calibration pattern should have after the calibration
    /// (in the target frame).
    /// Will be set to the origin if it is not filled.
    pub defined_pattern_pose: geometry_msgs::msg::rmw::Pose,

    /// If this flag is set, the resulting link will be written to the camera's EEPROM
    /// and can be used after the camera is restarted.
    pub write_calibration_to_eeprom: bool,

}



impl Default for CalibrateWorkspace_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Result__init(msg: *mut CalibrateWorkspace_Result) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Result>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Result {
    /// Whether we found a pattern and could perform the calibration.
    pub successful: bool,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for CalibrateWorkspace_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__init(msg: *mut CalibrateWorkspace_Feedback) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Feedback>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for CalibrateWorkspace_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__init(msg: *mut CalibrateWorkspace_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_FeedbackMessage>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::CalibrateWorkspace_Feedback,

}



impl Default for CalibrateWorkspace_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_Goal__init(msg: *mut ExecuteCommand_Goal) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Goal>);
    fn ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Goal {
    /// A parameter set that gets loaded before executing the command.
    pub parameter_set: rosidl_runtime_rs::String,

    /// The name of the NxLib command to execute.
    pub command: rosidl_runtime_rs::String,

    /// The command parameters as a JSON string.
    pub parameters: rosidl_runtime_rs::String,

}



impl Default for ExecuteCommand_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_Result__init(msg: *mut ExecuteCommand_Result) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Result>);
    fn ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Result {
    /// The command result as a JSON string.
    pub result: rosidl_runtime_rs::String,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for ExecuteCommand_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_Feedback__init(msg: *mut ExecuteCommand_Feedback) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Feedback>);
    fn ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ExecuteCommand_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__init(msg: *mut ExecuteCommand_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_FeedbackMessage>);
    fn ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::ExecuteCommand_Feedback,

}



impl Default for ExecuteCommand_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_Goal__init(msg: *mut FitPrimitive_Goal) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Goal>);
    fn ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Goal {
    /// Array of primitives to fit.
    pub primitives: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Primitive>,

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
    pub region_of_interest: super::super::msg::rmw::RegionOfInterest,

    /// Optional. Specifies the radius of the window in which normals will be computed. A setting of 7 will use 7 pixels in each direction around a point to compute its normal.
    pub normal_radius: i32,

}



impl Default for FitPrimitive_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_Result__init(msg: *mut FitPrimitive_Result) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Result>);
    fn ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Result {
    /// Found Primitives in the point cloud
    pub primitives: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Primitive>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for FitPrimitive_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_Feedback__init(msg: *mut FitPrimitive_Feedback) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Feedback>);
    fn ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for FitPrimitive_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__init(msg: *mut FitPrimitive_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_FeedbackMessage>);
    fn ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::FitPrimitive_Feedback,

}



impl Default for FitPrimitive_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_Goal__init(msg: *mut GetParameter_Goal) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Goal>);
    fn ensenso_camera_msgs__action__GetParameter_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

    /// The names of the parameters to read.
    pub keys: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

}



impl Default for GetParameter_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_Result__init(msg: *mut GetParameter_Result) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Result>);
    fn ensenso_camera_msgs__action__GetParameter_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Result {
    /// The time at which the parameters were read.
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub results: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Parameter>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for GetParameter_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_Feedback__init(msg: *mut GetParameter_Feedback) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Feedback>);
    fn ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetParameter_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_FeedbackMessage__init(msg: *mut GetParameter_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_FeedbackMessage>);
    fn ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::GetParameter_Feedback,

}



impl Default for GetParameter_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_Goal__init(msg: *mut LocatePattern_Goal) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Goal>);
    fn ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise estimation of the pose.
    /// Note: When there is more than one visible pattern, the averaging is not
    /// supported by the NxLib. In that case, the capturing is canceled after the
    /// first shot and the pose of all each pattern is estimated from this single
    /// image.
    pub number_of_shots: u32,

    /// The frame in which the pattern position is calculated. If this is empty, it
    /// will be the same frame that is used for the point cloud.
    pub target_frame: rosidl_runtime_rs::String,

    /// Publish the pattern pose as tf transformation from the target frame to the
    /// frame given here. If this is empty, the pose will not be published on tf.
    /// Note: When there is more than one visible pattern, it is not clear which pose
    /// should be published. In that case, the node will not publish any
    /// transformation.
    pub tf_frame: rosidl_runtime_rs::String,

}



impl Default for LocatePattern_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_Result__init(msg: *mut LocatePattern_Result) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Result>);
    fn ensenso_camera_msgs__action__LocatePattern_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Result {
    /// True when we found a pattern in both of the cameras.
    pub found_pattern: bool,

    /// The frame in which the pattern poses are given.
    pub frame: rosidl_runtime_rs::String,

    /// The estimated pattern poses.
    pub pattern_poses: rosidl_runtime_rs::Sequence<geometry_msgs::msg::rmw::PoseStamped>,

    /// Information about the patterns. When there is only one pattern visible and we
    /// took multiple shots of it, the image points will be the ones from the last
    /// image.
    pub patterns: rosidl_runtime_rs::Sequence<super::super::msg::rmw::StereoCalibrationPattern>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for LocatePattern_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_Feedback__init(msg: *mut LocatePattern_Feedback) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Feedback>);
    fn ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for LocatePattern_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__init(msg: *mut LocatePattern_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_FeedbackMessage>);
    fn ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::LocatePattern_Feedback,

}



impl Default for LocatePattern_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_Goal__init(msg: *mut LocatePatternMono_Goal) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Goal>);
    fn ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

    /// Optional. Takes multiple images and averages the position of the calibration
    /// pattern. This allows a more precise estimation of the pose.
    /// Note: When there is more than one visible pattern, the averaging is not
    /// supported by the NxLib. In that case, the capturing is canceled after the
    /// first shot and the pose of all each pattern is estimated from this single
    /// image.
    pub number_of_shots: u32,

    /// The frame in which the pattern position is calculated. If this is empty, it
    /// will be the same frame that is used for the point cloud.
    pub target_frame: rosidl_runtime_rs::String,

    /// Publish the pattern pose as tf transformation from the target frame to the
    /// frame given here. If this is empty, the pose will not be published on tf.
    /// Note: When there is more than one visible pattern, it is not clear which pose
    /// should be published. In that case, the node will not publish any
    /// transformation.
    pub tf_frame: rosidl_runtime_rs::String,

}



impl Default for LocatePatternMono_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_Result__init(msg: *mut LocatePatternMono_Result) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Result>);
    fn ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Result {
    /// True when we found a pattern in a mono camera image.
    pub found_pattern: bool,

    /// The frame in which the pattern poses are given.
    pub frame: rosidl_runtime_rs::String,

    /// The estimated pattern poses.
    pub mono_pattern_poses: rosidl_runtime_rs::Sequence<geometry_msgs::msg::rmw::PoseStamped>,

    /// Information about the patterns taken from the mono camera.
    pub mono_patterns: rosidl_runtime_rs::Sequence<super::super::msg::rmw::MonoCalibrationPattern>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for LocatePatternMono_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(msg: *mut LocatePatternMono_Feedback) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Feedback>);
    fn ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for LocatePatternMono_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(msg: *mut LocatePatternMono_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_FeedbackMessage>);
    fn ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::LocatePatternMono_Feedback,

}



impl Default for LocatePatternMono_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_Goal__init(msg: *mut ProjectPattern_Goal) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Goal>);
    fn ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub pattern_pose: geometry_msgs::msg::rmw::Pose,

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
    pub target_frame_transformation: geometry_msgs::msg::rmw::Pose,

}



impl Default for ProjectPattern_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_Result__init(msg: *mut ProjectPattern_Result) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Result>);
    fn ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Result {
    /// True if all of the projected pattern points are visible in the camera.
    pub pattern_is_visible: bool,

    /// The position of the pattern points projected into the left and right camera
    /// respectively.
    pub left_points: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ImagePoint>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_points: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ImagePoint>,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for ProjectPattern_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_Feedback__init(msg: *mut ProjectPattern_Feedback) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Feedback>);
    fn ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ProjectPattern_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__init(msg: *mut ProjectPattern_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_FeedbackMessage>);
    fn ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::ProjectPattern_Feedback,

}



impl Default for ProjectPattern_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_Goal__init(msg: *mut RequestData_Goal) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Goal>);
    fn ensenso_camera_msgs__action__RequestData_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_Result__init(msg: *mut RequestData_Result) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Result>);
    fn ensenso_camera_msgs__action__RequestData_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Result {
    /// The resulting point cloud. Also contains the normals when they are requested.
    pub point_cloud: sensor_msgs::msg::rmw::PointCloud2,

    /// The disparity map as it is represented in the NxLib.
    pub disparity_map: sensor_msgs::msg::rmw::Image,


    // This member is not documented.
    #[allow(missing_docs)]
    pub disparity_map_info: sensor_msgs::msg::rmw::CameraInfo,

    /// The rectified depth image.
    pub depth_image: sensor_msgs::msg::rmw::Image,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth_image_info: sensor_msgs::msg::rmw::CameraInfo,

    /// The raw images of the left and right camera respectively. A single image if
    /// FlexView is disabled.
    pub left_raw_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_raw_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub left_camera_info: sensor_msgs::msg::rmw::CameraInfo,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_camera_info: sensor_msgs::msg::rmw::CameraInfo,

    /// The rectified images of the left and right camera respectively. A single image
    /// if FlexView is disabled.
    pub left_rectified_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_rectified_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub left_rectified_camera_info: sensor_msgs::msg::rmw::CameraInfo,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_rectified_camera_info: sensor_msgs::msg::rmw::CameraInfo,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for RequestData_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_Feedback__init(msg: *mut RequestData_Feedback) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_Feedback>);
    fn ensenso_camera_msgs__action__RequestData_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for RequestData_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(msg: *mut RequestData_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_FeedbackMessage>);
    fn ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RequestData_Feedback,

}



impl Default for RequestData_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_Goal__init(msg: *mut RequestDataMono_Goal) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Goal>);
    fn ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_Result__init(msg: *mut RequestDataMono_Result) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Result>);
    fn ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Result {
    /// The raw images of the mono camera.
    pub raw_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub camera_info: sensor_msgs::msg::rmw::CameraInfo,

    /// The undistorted (rectified) images of the mono camera.
    pub rectified_images: rosidl_runtime_rs::Sequence<sensor_msgs::msg::rmw::Image>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rectified_camera_info: sensor_msgs::msg::rmw::CameraInfo,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for RequestDataMono_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_Feedback__init(msg: *mut RequestDataMono_Feedback) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Feedback>);
    fn ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_Feedback {
    /// Set to true as soon as the images were captured.
    pub images_acquired: bool,

}



impl Default for RequestDataMono_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__init(msg: *mut RequestDataMono_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_FeedbackMessage>);
    fn ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RequestDataMono_Feedback,

}



impl Default for RequestDataMono_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_Goal__init(msg: *mut SetParameter_Goal) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Goal>);
    fn ensenso_camera_msgs__action__SetParameter_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_set: rosidl_runtime_rs::String,

    /// The path to a JSON file that should be written to the parameter tree.
    pub parameter_file: rosidl_runtime_rs::String,

    /// The parameters that should be written.
    /// If a JSON file is given above, the file gets loaded first, before writing these parameters.
    pub parameters: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Parameter>,

}



impl Default for SetParameter_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_Result__init(msg: *mut SetParameter_Result) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Result>);
    fn ensenso_camera_msgs__action__SetParameter_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Result {
    /// The actual values of the parameters after writing them.
    pub results: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Parameter>,

    /// Whether the parameter file was applied successfully.
    pub parameter_file_applied: bool,

    /// A potential NxLib exception that occured while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for SetParameter_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_Feedback__init(msg: *mut SetParameter_Feedback) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Feedback>);
    fn ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for SetParameter_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_FeedbackMessage__init(msg: *mut SetParameter_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_FeedbackMessage>);
    fn ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::SetParameter_Feedback,

}



impl Default for SetParameter_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_Goal__init(msg: *mut TelecentricProjection_Goal) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Goal>);
    fn ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Goal {
    /// The tf frame, to which the point cloud should be rendered.
    pub frame: rosidl_runtime_rs::String,

    /// Optional: If you define a view_pose yourself, the view_pose will be used for rendering.
    /// Otherwise tf will look for the transform between the frame and the used camera.
    pub view_pose: geometry_msgs::msg::rmw::Transform,

    /// Enable these flags for every type of data that you want to receive after running the
    /// If none of the flags is given, the point cloud flag is automatically set.
    pub request_depth_image: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request_point_cloud: bool,

    /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
    /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
    /// (nodelet manager) is used.
    pub serials: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_Result__init(msg: *mut TelecentricProjection_Result) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Result>);
    fn ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Result {
    /// The resulting depth image, rendered from the origin point cloud into the view_pose or frame.
    pub projected_depth_map: sensor_msgs::msg::rmw::Image,

    /// The resulting poind cloud, rendered form the origin point cloud into the point cloud seen by the given viewpose or frame
    pub projected_point_cloud: sensor_msgs::msg::rmw::PointCloud2,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for TelecentricProjection_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_Feedback__init(msg: *mut TelecentricProjection_Feedback) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Feedback>);
    fn ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for TelecentricProjection_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__init(msg: *mut TelecentricProjection_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_FeedbackMessage>);
    fn ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::TelecentricProjection_Feedback,

}



impl Default for TelecentricProjection_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Goal() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_Goal__init(msg: *mut TexturedPointCloud_Goal) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Goal>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Goal>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Goal>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mono_serial: rosidl_runtime_rs::String,

    /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
    /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
    /// (nodelet manager) is used.
    pub serials: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_Goal__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Goal() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Result() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_Result__init(msg: *mut TexturedPointCloud_Result) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Result>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Result>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Result>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Result {
    /// The resulting colorized point cloud.
    pub point_cloud: sensor_msgs::msg::rmw::PointCloud2,

    /// A potential NxLib exception that occurred while executing the action.
    pub error: super::super::msg::rmw::NxLibException,

}



impl Default for TexturedPointCloud_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_Result__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_Result where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Result() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_Feedback__init(msg: *mut TexturedPointCloud_Feedback) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Feedback>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Feedback>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_Feedback>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for TexturedPointCloud_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_Feedback__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_Feedback() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__init(msg: *mut TexturedPointCloud_FeedbackMessage) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_FeedbackMessage>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_FeedbackMessage>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_FeedbackMessage>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::TexturedPointCloud_Feedback,

}



impl Default for TexturedPointCloud_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage() }
  }
}




#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Request__init(msg: *mut AccessTree_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Request>);
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::AccessTree_Goal,

}



impl Default for AccessTree_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Response__init(msg: *mut AccessTree_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Response>);
    fn ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for AccessTree_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Request__init(msg: *mut AccessTree_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Request>);
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for AccessTree_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Response__init(msg: *mut AccessTree_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Response>);
    fn ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AccessTree_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<AccessTree_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__AccessTree_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AccessTree_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::AccessTree_Result,

}



impl Default for AccessTree_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__AccessTree_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__AccessTree_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AccessTree_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__AccessTree_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AccessTree_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AccessTree_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/AccessTree_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__AccessTree_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__init(msg: *mut CalibrateHandEye_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Request>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::CalibrateHandEye_Goal,

}



impl Default for CalibrateHandEye_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__init(msg: *mut CalibrateHandEye_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Response>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for CalibrateHandEye_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__init(msg: *mut CalibrateHandEye_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Request>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for CalibrateHandEye_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__init(msg: *mut CalibrateHandEye_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Response>);
    fn ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateHandEye_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateHandEye_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::CalibrateHandEye_Result,

}



impl Default for CalibrateHandEye_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateHandEye_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateHandEye_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateHandEye_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateHandEye_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__init(msg: *mut CalibrateWorkspace_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Request>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::CalibrateWorkspace_Goal,

}



impl Default for CalibrateWorkspace_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__init(msg: *mut CalibrateWorkspace_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Response>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for CalibrateWorkspace_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__init(msg: *mut CalibrateWorkspace_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Request>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for CalibrateWorkspace_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__init(msg: *mut CalibrateWorkspace_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Response>);
    fn ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CalibrateWorkspace_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CalibrateWorkspace_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::CalibrateWorkspace_Result,

}



impl Default for CalibrateWorkspace_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CalibrateWorkspace_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CalibrateWorkspace_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CalibrateWorkspace_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/CalibrateWorkspace_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__init(msg: *mut ExecuteCommand_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Request>);
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::ExecuteCommand_Goal,

}



impl Default for ExecuteCommand_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__init(msg: *mut ExecuteCommand_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Response>);
    fn ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for ExecuteCommand_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__init(msg: *mut ExecuteCommand_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Request>);
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for ExecuteCommand_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__init(msg: *mut ExecuteCommand_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Response>);
    fn ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ExecuteCommand_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExecuteCommand_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::ExecuteCommand_Result,

}



impl Default for ExecuteCommand_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExecuteCommand_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExecuteCommand_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExecuteCommand_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ExecuteCommand_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__init(msg: *mut FitPrimitive_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Request>);
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::FitPrimitive_Goal,

}



impl Default for FitPrimitive_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__init(msg: *mut FitPrimitive_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Response>);
    fn ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for FitPrimitive_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__init(msg: *mut FitPrimitive_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Request>);
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for FitPrimitive_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__init(msg: *mut FitPrimitive_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Response>);
    fn ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FitPrimitive_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__FitPrimitive_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FitPrimitive_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::FitPrimitive_Result,

}



impl Default for FitPrimitive_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FitPrimitive_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FitPrimitive_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FitPrimitive_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/FitPrimitive_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__FitPrimitive_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Request__init(msg: *mut GetParameter_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Request>);
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::GetParameter_Goal,

}



impl Default for GetParameter_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Response__init(msg: *mut GetParameter_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Response>);
    fn ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for GetParameter_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Request__init(msg: *mut GetParameter_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Request>);
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for GetParameter_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Response__init(msg: *mut GetParameter_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Response>);
    fn ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetParameter_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetParameter_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__GetParameter_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetParameter_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::GetParameter_Result,

}



impl Default for GetParameter_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__GetParameter_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__GetParameter_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetParameter_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__GetParameter_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetParameter_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetParameter_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/GetParameter_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__GetParameter_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__init(msg: *mut LocatePattern_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Request>);
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::LocatePattern_Goal,

}



impl Default for LocatePattern_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__init(msg: *mut LocatePattern_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Response>);
    fn ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for LocatePattern_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Request__init(msg: *mut LocatePattern_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Request>);
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for LocatePattern_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Response__init(msg: *mut LocatePattern_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Response>);
    fn ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePattern_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePattern_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePattern_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::LocatePattern_Result,

}



impl Default for LocatePattern_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePattern_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePattern_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePattern_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePattern_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePattern_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePattern_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePattern_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePattern_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(msg: *mut LocatePatternMono_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Request>);
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::LocatePatternMono_Goal,

}



impl Default for LocatePatternMono_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(msg: *mut LocatePatternMono_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Response>);
    fn ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for LocatePatternMono_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(msg: *mut LocatePatternMono_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Request>);
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for LocatePatternMono_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(msg: *mut LocatePatternMono_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Response>);
    fn ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<LocatePatternMono_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocatePatternMono_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::LocatePatternMono_Result,

}



impl Default for LocatePatternMono_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LocatePatternMono_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LocatePatternMono_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LocatePatternMono_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/LocatePatternMono_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__init(msg: *mut ProjectPattern_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Request>);
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::ProjectPattern_Goal,

}



impl Default for ProjectPattern_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__init(msg: *mut ProjectPattern_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Response>);
    fn ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for ProjectPattern_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__init(msg: *mut ProjectPattern_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Request>);
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for ProjectPattern_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__init(msg: *mut ProjectPattern_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Response>);
    fn ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ProjectPattern_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__ProjectPattern_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProjectPattern_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::ProjectPattern_Result,

}



impl Default for ProjectPattern_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProjectPattern_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__ProjectPattern_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProjectPattern_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProjectPattern_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/ProjectPattern_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(msg: *mut RequestData_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Request>);
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RequestData_Goal,

}



impl Default for RequestData_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(msg: *mut RequestData_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Response>);
    fn ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RequestData_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_GetResult_Request__init(msg: *mut RequestData_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Request>);
    fn ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RequestData_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestData_GetResult_Response__init(msg: *mut RequestData_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Response>);
    fn ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestData_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestData_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestData_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestData_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RequestData_Result,

}



impl Default for RequestData_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestData_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestData_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestData_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestData_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestData_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestData_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestData_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__init(msg: *mut RequestDataMono_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Request>);
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RequestDataMono_Goal,

}



impl Default for RequestDataMono_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__init(msg: *mut RequestDataMono_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Response>);
    fn ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RequestDataMono_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__init(msg: *mut RequestDataMono_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Request>);
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RequestDataMono_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__init(msg: *mut RequestDataMono_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Response>);
    fn ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestDataMono_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__RequestDataMono_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestDataMono_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RequestDataMono_Result,

}



impl Default for RequestDataMono_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestDataMono_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestDataMono_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestDataMono_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/RequestDataMono_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__RequestDataMono_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Request__init(msg: *mut SetParameter_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Request>);
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::SetParameter_Goal,

}



impl Default for SetParameter_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Response__init(msg: *mut SetParameter_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Response>);
    fn ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for SetParameter_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Request__init(msg: *mut SetParameter_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Request>);
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for SetParameter_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Response__init(msg: *mut SetParameter_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Response>);
    fn ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetParameter_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetParameter_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__SetParameter_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetParameter_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::SetParameter_Result,

}



impl Default for SetParameter_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__SetParameter_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__SetParameter_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetParameter_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__SetParameter_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetParameter_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetParameter_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/SetParameter_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__SetParameter_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__init(msg: *mut TelecentricProjection_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Request>);
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::TelecentricProjection_Goal,

}



impl Default for TelecentricProjection_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__init(msg: *mut TelecentricProjection_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Response>);
    fn ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for TelecentricProjection_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__init(msg: *mut TelecentricProjection_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Request>);
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for TelecentricProjection_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__init(msg: *mut TelecentricProjection_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Response>);
    fn ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TelecentricProjection_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelecentricProjection_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::TelecentricProjection_Result,

}



impl Default for TelecentricProjection_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelecentricProjection_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelecentricProjection_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelecentricProjection_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TelecentricProjection_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__init(msg: *mut TexturedPointCloud_SendGoal_Request) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Request>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::TexturedPointCloud_Goal,

}



impl Default for TexturedPointCloud_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__init(msg: *mut TexturedPointCloud_SendGoal_Response) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Response>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_SendGoal_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for TexturedPointCloud_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__init(msg: *mut TexturedPointCloud_GetResult_Request) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Request>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Request>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Request>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for TexturedPointCloud_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__init(msg: *mut TexturedPointCloud_GetResult_Response) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Response>, size: usize) -> bool;
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Response>);
    fn ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TexturedPointCloud_GetResult_Response>) -> bool;
}

// Corresponds to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TexturedPointCloud_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::TexturedPointCloud_Result,

}



impl Default for TexturedPointCloud_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TexturedPointCloud_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TexturedPointCloud_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TexturedPointCloud_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/action/TexturedPointCloud_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response() }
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


