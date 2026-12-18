
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Goal() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_Goal__init(msg: *mut MtcAction_Goal) -> bool;
    fn robot_interfaces__action__MtcAction_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Goal>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Goal>);
    fn robot_interfaces__action__MtcAction_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Goal>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub action: rosidl_runtime_rs::String,

}



impl Default for MtcAction_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_Goal__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Goal() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Result() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_Result__init(msg: *mut MtcAction_Result) -> bool;
    fn robot_interfaces__action__MtcAction_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Result>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Result>);
    fn robot_interfaces__action__MtcAction_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Result>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub object_count_result: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for MtcAction_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_Result__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_Result where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Result() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_Feedback__init(msg: *mut MtcAction_Feedback) -> bool;
    fn robot_interfaces__action__MtcAction_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Feedback>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Feedback>);
    fn robot_interfaces__action__MtcAction_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_Feedback>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub object_count_feedback: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub finished_planning_translate_1: bool,

}



impl Default for MtcAction_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_Feedback__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_Feedback() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_FeedbackMessage__init(msg: *mut MtcAction_FeedbackMessage) -> bool;
    fn robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_FeedbackMessage>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_FeedbackMessage>);
    fn robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_FeedbackMessage>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::MtcAction_Feedback,

}



impl Default for MtcAction_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_FeedbackMessage() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Goal() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_Goal__init(msg: *mut JointPositions_Goal) -> bool;
    fn robot_interfaces__action__JointPositions_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Goal>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Goal>);
    fn robot_interfaces__action__JointPositions_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Goal>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub waypoints: rosidl_runtime_rs::Sequence<super::super::msg::rmw::WaypointsAngle>,

}



impl Default for JointPositions_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_Goal__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Goal() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Result() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_Result__init(msg: *mut JointPositions_Result) -> bool;
    fn robot_interfaces__action__JointPositions_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Result>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Result>);
    fn robot_interfaces__action__JointPositions_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Result>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for JointPositions_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_Result__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_Result where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Result() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_Feedback__init(msg: *mut JointPositions_Feedback) -> bool;
    fn robot_interfaces__action__JointPositions_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Feedback>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Feedback>);
    fn robot_interfaces__action__JointPositions_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_Feedback>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub received: bool,

}



impl Default for JointPositions_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_Feedback__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_Feedback() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_FeedbackMessage__init(msg: *mut JointPositions_FeedbackMessage) -> bool;
    fn robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_FeedbackMessage>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_FeedbackMessage>);
    fn robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_FeedbackMessage>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::JointPositions_Feedback,

}



impl Default for JointPositions_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_FeedbackMessage() }
  }
}




#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_SendGoal_Request__init(msg: *mut MtcAction_SendGoal_Request) -> bool;
    fn robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Request>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Request>);
    fn robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Request>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::MtcAction_Goal,

}



impl Default for MtcAction_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_SendGoal_Request() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_SendGoal_Response__init(msg: *mut MtcAction_SendGoal_Response) -> bool;
    fn robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Response>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Response>);
    fn robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_SendGoal_Response>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for MtcAction_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_SendGoal_Response() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_GetResult_Request__init(msg: *mut MtcAction_GetResult_Request) -> bool;
    fn robot_interfaces__action__MtcAction_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Request>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Request>);
    fn robot_interfaces__action__MtcAction_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Request>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for MtcAction_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_GetResult_Request() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__MtcAction_GetResult_Response__init(msg: *mut MtcAction_GetResult_Response) -> bool;
    fn robot_interfaces__action__MtcAction_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Response>, size: usize) -> bool;
    fn robot_interfaces__action__MtcAction_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Response>);
    fn robot_interfaces__action__MtcAction_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MtcAction_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MtcAction_GetResult_Response>) -> bool;
}

// Corresponds to robot_interfaces__action__MtcAction_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MtcAction_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::MtcAction_Result,

}



impl Default for MtcAction_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__MtcAction_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__MtcAction_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MtcAction_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__MtcAction_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MtcAction_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MtcAction_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/MtcAction_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__MtcAction_GetResult_Response() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_SendGoal_Request__init(msg: *mut JointPositions_SendGoal_Request) -> bool;
    fn robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Request>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Request>);
    fn robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Request>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::JointPositions_Goal,

}



impl Default for JointPositions_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_SendGoal_Request() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_SendGoal_Response__init(msg: *mut JointPositions_SendGoal_Response) -> bool;
    fn robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Response>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Response>);
    fn robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_SendGoal_Response>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for JointPositions_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_SendGoal_Response() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_GetResult_Request__init(msg: *mut JointPositions_GetResult_Request) -> bool;
    fn robot_interfaces__action__JointPositions_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Request>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Request>);
    fn robot_interfaces__action__JointPositions_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Request>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for JointPositions_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_GetResult_Request() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__action__JointPositions_GetResult_Response__init(msg: *mut JointPositions_GetResult_Response) -> bool;
    fn robot_interfaces__action__JointPositions_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Response>, size: usize) -> bool;
    fn robot_interfaces__action__JointPositions_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Response>);
    fn robot_interfaces__action__JointPositions_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<JointPositions_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<JointPositions_GetResult_Response>) -> bool;
}

// Corresponds to robot_interfaces__action__JointPositions_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct JointPositions_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::JointPositions_Result,

}



impl Default for JointPositions_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__action__JointPositions_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__action__JointPositions_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for JointPositions_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__action__JointPositions_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for JointPositions_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for JointPositions_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/action/JointPositions_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__action__JointPositions_GetResult_Response() }
  }
}






#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__MtcAction_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to robot_interfaces__action__MtcAction_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct MtcAction_SendGoal;

impl rosidl_runtime_rs::Service for MtcAction_SendGoal {
    type Request = MtcAction_SendGoal_Request;
    type Response = MtcAction_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__MtcAction_SendGoal() }
    }
}




#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__MtcAction_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to robot_interfaces__action__MtcAction_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct MtcAction_GetResult;

impl rosidl_runtime_rs::Service for MtcAction_GetResult {
    type Request = MtcAction_GetResult_Request;
    type Response = MtcAction_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__MtcAction_GetResult() }
    }
}




#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__JointPositions_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to robot_interfaces__action__JointPositions_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct JointPositions_SendGoal;

impl rosidl_runtime_rs::Service for JointPositions_SendGoal {
    type Request = JointPositions_SendGoal_Request;
    type Response = JointPositions_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__JointPositions_SendGoal() }
    }
}




#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__JointPositions_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to robot_interfaces__action__JointPositions_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct JointPositions_GetResult;

impl rosidl_runtime_rs::Service for JointPositions_GetResult {
    type Request = JointPositions_GetResult_Request;
    type Response = JointPositions_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_interfaces__action__JointPositions_GetResult() }
    }
}


