#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__ImagePoint() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__ImagePoint__init(msg: *mut ImagePoint) -> bool;
    fn ensenso_camera_msgs__msg__ImagePoint__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ImagePoint>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ImagePoint>);
    fn ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ImagePoint>, out_seq: *mut rosidl_runtime_rs::Sequence<ImagePoint>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__ImagePoint
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ImagePoint {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,

}



impl Default for ImagePoint {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__ImagePoint__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__ImagePoint__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ImagePoint {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__ImagePoint__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ImagePoint {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ImagePoint where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/ImagePoint";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__ImagePoint() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__MonoCalibrationPattern() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__MonoCalibrationPattern__init(msg: *mut MonoCalibrationPattern) -> bool;
    fn ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MonoCalibrationPattern>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MonoCalibrationPattern>);
    fn ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MonoCalibrationPattern>, out_seq: *mut rosidl_runtime_rs::Sequence<MonoCalibrationPattern>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__MonoCalibrationPattern
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MonoCalibrationPattern {
    /// The thickness of the pattern substrate in meters.
    pub thickness: f64,

    /// The distance between two grid points in meters.
    pub grid_spacing: f64,

    /// The grid size in x and y direction.
    pub grid_size_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub grid_size_y: i32,

    /// The pattern points for a mono camera image
    pub points: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ImagePoint>,

}



impl Default for MonoCalibrationPattern {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__MonoCalibrationPattern__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__MonoCalibrationPattern__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MonoCalibrationPattern {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MonoCalibrationPattern {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MonoCalibrationPattern where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/MonoCalibrationPattern";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__MonoCalibrationPattern() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__NxLibException() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__NxLibException__init(msg: *mut NxLibException) -> bool;
    fn ensenso_camera_msgs__msg__NxLibException__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<NxLibException>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__NxLibException__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<NxLibException>);
    fn ensenso_camera_msgs__msg__NxLibException__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<NxLibException>, out_seq: *mut rosidl_runtime_rs::Sequence<NxLibException>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__NxLibException
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// The error code of the exception. For a list of possible codes, see
/// https://www.ensenso.com/manual/index.html?api_return_codes.htm
/// In addition, we use the following error codes to indicate errors from
/// the ROS interface:
///   100: Unknown exception
///   101: tf exception

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NxLibException {

    // This member is not documented.
    #[allow(missing_docs)]
    pub code: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for NxLibException {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__NxLibException__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__NxLibException__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for NxLibException {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__NxLibException__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__NxLibException__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__NxLibException__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for NxLibException {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for NxLibException where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/NxLibException";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__NxLibException() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__Parameter() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__Parameter__init(msg: *mut Parameter) -> bool;
    fn ensenso_camera_msgs__msg__Parameter__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Parameter>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__Parameter__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Parameter>);
    fn ensenso_camera_msgs__msg__Parameter__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Parameter>, out_seq: *mut rosidl_runtime_rs::Sequence<Parameter>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__Parameter
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Possible parameter keys. Most of the parameters are mapped to parameter nodes
/// in the NxLib. In that case, the strings are derived from the names of these
/// nodes.
/// The comment above each key specifies the data type that is used for this
/// parameter (also see the value fields below).
/// See the NxLib documentation for information on what the different parameters do.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Parameter {
    /// The name of the parameter.
    pub key: rosidl_runtime_rs::String,

    /// Values of different types. Only one of them is used, depending on the
    /// parameter that is specified by the key.
    /// Integer parameters will use the float value and round it.
    pub bool_value: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub float_value: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub string_value: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub region_of_interest_value: super::super::msg::rmw::RegionOfInterest,

}

impl Parameter {
    /// Capture Parameters
    /// Bool
    pub const AUTO_EXPOSURE: &'static str = "AutoExposure";

    /// Bool
    pub const AUTO_GAIN: &'static str = "AutoGain";

    /// Float
    pub const BINNING: &'static str = "Binning";

    /// Float
    pub const EXPOSURE: &'static str = "Exposure";

    /// Float
    pub const FLEX_VIEW: &'static str = "FlexView";

    /// String
    pub const FOLLOW_LINK: &'static str = "FollowLink";

    /// Bool
    pub const FRONT_LIGHT: &'static str = "FrontLight";

    /// Float
    pub const GAIN: &'static str = "Gain";

    /// Bool
    pub const GAIN_BOOST: &'static str = "GainBoost";

    /// Bool
    pub const HARDWARE_GAMMA: &'static str = "HardwareGamma";

    /// Float
    pub const MAX_GAIN: &'static str = "MaxGain";

    /// Float
    pub const PIXEL_CLOCK: &'static str = "PixelClock";

    /// Bool
    pub const PROJECTOR: &'static str = "Projector";

    /// RegionOfInterest
    pub const REGION_OF_INTEREST: &'static str = "RegionOfInterest";

    /// Float
    pub const TARGET_BRIGHTNESS: &'static str = "TargetBrightness";

    /// Float
    pub const TRIGGER_DELAY: &'static str = "TriggerDelay";

    /// String
    pub const TRIGGER_MODE: &'static str = "TriggerMode";

    /// Matching Parameters
    /// String
    pub const MATCHING_METHOD: &'static str = "MatchingMethod";

    /// Float
    pub const MINIMUM_DISPARITY: &'static str = "MinimumDisparity";

    /// Float
    pub const NUMBER_OF_DISPARITIES: &'static str = "NumberOfDisparities";

    /// Float
    pub const MEASUREMENT_VOLUME_NEAR: &'static str = "MeasurementVolumeNear";

    /// Float
    pub const MEASUREMENT_VOLUME_FAR: &'static str = "MeasurementVolumeFar";

    /// Float
    pub const UNIQUENESS_RATIO: &'static str = "UniquenessRatio";

    /// Float
    pub const SCALING: &'static str = "Scaling";

    /// Bool
    pub const PADDING: &'static str = "Padding";

}


impl Default for Parameter {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__Parameter__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__Parameter__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Parameter {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Parameter__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Parameter__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Parameter__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Parameter {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Parameter where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/Parameter";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__Parameter() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__Primitive() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__Primitive__init(msg: *mut Primitive) -> bool;
    fn ensenso_camera_msgs__msg__Primitive__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Primitive>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__Primitive__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Primitive>);
    fn ensenso_camera_msgs__msg__Primitive__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Primitive>, out_seq: *mut rosidl_runtime_rs::Sequence<Primitive>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__Primitive
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Primitive {

    // This member is not documented.
    #[allow(missing_docs)]
    pub type_: rosidl_runtime_rs::String,

    /// Depending of the type, different parameters are going to be used.
    /// all types
    pub center: geometry_msgs::msg::rmw::Point32,

    /// type = type_plane
    pub normal: geometry_msgs::msg::rmw::Point32,

    /// type = type_plane
    pub axes: rosidl_runtime_rs::Sequence<geometry_msgs::msg::rmw::Point32>,

    /// type = type_cylinder
    pub axis: geometry_msgs::msg::rmw::Point32,

    /// type = type_sphere or type = type_cylinder
    pub radius: f64,

    /// Primitive parameters
    /// Input Parameters
    /// If given, these two following parameters will overwrite the global inlier_fraction and inlier_threshold.
    /// estimated inlier fraction of the primitive to be found
    pub inlier_fraction_in: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub inlier_threshold: f64,

    /// Defines the Radius of the Sphere or Cylinder primitive
    pub min_radius: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub max_radius: f64,

    /// Specifies how much primitives with the same parameters defined should be fitted. Defaults to one.
    pub count: i32,

    /// Result Parameters
    pub score: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ransac_iterations: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub inlier_count: i32,

    /// inlier fraction of the found primitive
    pub inlier_fraction_out: f64,

}

impl Primitive {
    /// Constant types of primitives
    pub const SPHERE: &'static str = "Sphere";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CYLINDER: &'static str = "Cylinder";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PLANE: &'static str = "Plane";

}


impl Default for Primitive {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__Primitive__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__Primitive__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Primitive {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Primitive__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Primitive__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__Primitive__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Primitive {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Primitive where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/Primitive";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__Primitive() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__RegionOfInterest() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__RegionOfInterest__init(msg: *mut RegionOfInterest) -> bool;
    fn ensenso_camera_msgs__msg__RegionOfInterest__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RegionOfInterest>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__RegionOfInterest__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RegionOfInterest>);
    fn ensenso_camera_msgs__msg__RegionOfInterest__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RegionOfInterest>, out_seq: *mut rosidl_runtime_rs::Sequence<RegionOfInterest>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__RegionOfInterest
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// A 3D region of interest to cut out parts of point clouds.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegionOfInterest {
    /// The minimum coordinates of a point in the ROI.
    pub lower: geometry_msgs::msg::rmw::Point32,

    /// The maximum coordinates of a point in the ROI.
    pub upper: geometry_msgs::msg::rmw::Point32,

}



impl Default for RegionOfInterest {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__RegionOfInterest__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__RegionOfInterest__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RegionOfInterest {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__RegionOfInterest__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__RegionOfInterest__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__RegionOfInterest__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RegionOfInterest {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RegionOfInterest where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/RegionOfInterest";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__RegionOfInterest() }
  }
}


#[link(name = "ensenso_camera_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__StereoCalibrationPattern() -> *const std::ffi::c_void;
}

#[link(name = "ensenso_camera_msgs__rosidl_generator_c")]
extern "C" {
    fn ensenso_camera_msgs__msg__StereoCalibrationPattern__init(msg: *mut StereoCalibrationPattern) -> bool;
    fn ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StereoCalibrationPattern>, size: usize) -> bool;
    fn ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StereoCalibrationPattern>);
    fn ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StereoCalibrationPattern>, out_seq: *mut rosidl_runtime_rs::Sequence<StereoCalibrationPattern>) -> bool;
}

// Corresponds to ensenso_camera_msgs__msg__StereoCalibrationPattern
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StereoCalibrationPattern {
    /// The thickness of the pattern substrate in meters.
    pub thickness: f64,

    /// The distance between two grid points in meters.
    pub grid_spacing: f64,

    /// The grid size in x and y direction.
    pub grid_size_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub grid_size_y: i32,

    /// The patterns in the left and right image respectively.
    /// Note that these points are only provided when there is a single pattern in
    /// both images. Otherwise we cannot tell which of the patterns belong together
    /// without comparing them with the stereo model.
    pub left_points: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ImagePoint>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_points: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ImagePoint>,

}



impl Default for StereoCalibrationPattern {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !ensenso_camera_msgs__msg__StereoCalibrationPattern__init(&mut msg as *mut _) {
        panic!("Call to ensenso_camera_msgs__msg__StereoCalibrationPattern__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StereoCalibrationPattern {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StereoCalibrationPattern {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StereoCalibrationPattern where Self: Sized {
  const TYPE_NAME: &'static str = "ensenso_camera_msgs/msg/StereoCalibrationPattern";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__ensenso_camera_msgs__msg__StereoCalibrationPattern() }
  }
}


