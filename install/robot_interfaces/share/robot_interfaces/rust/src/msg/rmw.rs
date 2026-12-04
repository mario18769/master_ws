#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__ObjectPose() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__msg__ObjectPose__init(msg: *mut ObjectPose) -> bool;
    fn robot_interfaces__msg__ObjectPose__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ObjectPose>, size: usize) -> bool;
    fn robot_interfaces__msg__ObjectPose__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ObjectPose>);
    fn robot_interfaces__msg__ObjectPose__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ObjectPose>, out_seq: *mut rosidl_runtime_rs::Sequence<ObjectPose>) -> bool;
}

// Corresponds to robot_interfaces__msg__ObjectPose
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectPose {

    // This member is not documented.
    #[allow(missing_docs)]
    pub object_type: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_w: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub radius: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub length: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub roll: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pitch: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub yaw: f64,

}



impl Default for ObjectPose {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__msg__ObjectPose__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__msg__ObjectPose__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ObjectPose {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectPose__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectPose__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectPose__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ObjectPose {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ObjectPose where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/msg/ObjectPose";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__ObjectPose() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__DetachMsg() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__msg__DetachMsg__init(msg: *mut DetachMsg) -> bool;
    fn robot_interfaces__msg__DetachMsg__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DetachMsg>, size: usize) -> bool;
    fn robot_interfaces__msg__DetachMsg__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DetachMsg>);
    fn robot_interfaces__msg__DetachMsg__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DetachMsg>, out_seq: *mut rosidl_runtime_rs::Sequence<DetachMsg>) -> bool;
}

// Corresponds to robot_interfaces__msg__DetachMsg
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DetachMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub attach_msg: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detach_msg: rosidl_runtime_rs::String,

}



impl Default for DetachMsg {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__msg__DetachMsg__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__msg__DetachMsg__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DetachMsg {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__DetachMsg__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__DetachMsg__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__DetachMsg__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DetachMsg {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DetachMsg where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/msg/DetachMsg";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__DetachMsg() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__ObjectMsg() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__msg__ObjectMsg__init(msg: *mut ObjectMsg) -> bool;
    fn robot_interfaces__msg__ObjectMsg__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ObjectMsg>, size: usize) -> bool;
    fn robot_interfaces__msg__ObjectMsg__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ObjectMsg>);
    fn robot_interfaces__msg__ObjectMsg__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ObjectMsg>, out_seq: *mut rosidl_runtime_rs::Sequence<ObjectMsg>) -> bool;
}

// Corresponds to robot_interfaces__msg__ObjectMsg
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub array: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ObjectPose>,

}



impl Default for ObjectMsg {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__msg__ObjectMsg__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__msg__ObjectMsg__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ObjectMsg {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectMsg__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectMsg__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__ObjectMsg__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ObjectMsg {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ObjectMsg where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/msg/ObjectMsg";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__ObjectMsg() }
  }
}


#[link(name = "robot_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__WaypointsAngle() -> *const std::ffi::c_void;
}

#[link(name = "robot_interfaces__rosidl_generator_c")]
extern "C" {
    fn robot_interfaces__msg__WaypointsAngle__init(msg: *mut WaypointsAngle) -> bool;
    fn robot_interfaces__msg__WaypointsAngle__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<WaypointsAngle>, size: usize) -> bool;
    fn robot_interfaces__msg__WaypointsAngle__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<WaypointsAngle>);
    fn robot_interfaces__msg__WaypointsAngle__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<WaypointsAngle>, out_seq: *mut rosidl_runtime_rs::Sequence<WaypointsAngle>) -> bool;
}

// Corresponds to robot_interfaces__msg__WaypointsAngle
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WaypointsAngle {

    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_1: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_2: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_3: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_4: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_5: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_6: f64,

}



impl Default for WaypointsAngle {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_interfaces__msg__WaypointsAngle__init(&mut msg as *mut _) {
        panic!("Call to robot_interfaces__msg__WaypointsAngle__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for WaypointsAngle {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__WaypointsAngle__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__WaypointsAngle__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_interfaces__msg__WaypointsAngle__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for WaypointsAngle {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for WaypointsAngle where Self: Sized {
  const TYPE_NAME: &'static str = "robot_interfaces/msg/WaypointsAngle";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_interfaces__msg__WaypointsAngle() }
  }
}


