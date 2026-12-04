#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to ensenso_camera_msgs__msg__ImagePoint

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ImagePoint::default())
  }
}

impl rosidl_runtime_rs::Message for ImagePoint {
  type RmwMsg = super::msg::rmw::ImagePoint;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x: msg.x,
        y: msg.y,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x: msg.x,
      y: msg.y,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x: msg.x,
      y: msg.y,
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__MonoCalibrationPattern

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub points: Vec<super::msg::ImagePoint>,

}



impl Default for MonoCalibrationPattern {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MonoCalibrationPattern::default())
  }
}

impl rosidl_runtime_rs::Message for MonoCalibrationPattern {
  type RmwMsg = super::msg::rmw::MonoCalibrationPattern;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        thickness: msg.thickness,
        grid_spacing: msg.grid_spacing,
        grid_size_x: msg.grid_size_x,
        grid_size_y: msg.grid_size_y,
        points: msg.points
          .into_iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      thickness: msg.thickness,
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
        points: msg.points
          .iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      thickness: msg.thickness,
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
      points: msg.points
          .into_iter()
          .map(super::msg::ImagePoint::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__NxLibException
/// The error code of the exception. For a list of possible codes, see
/// https://www.ensenso.com/manual/index.html?api_return_codes.htm
/// In addition, we use the following error codes to indicate errors from
/// the ROS interface:
///   100: Unknown exception
///   101: tf exception

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NxLibException {

    // This member is not documented.
    #[allow(missing_docs)]
    pub code: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for NxLibException {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::NxLibException::default())
  }
}

impl rosidl_runtime_rs::Message for NxLibException {
  type RmwMsg = super::msg::rmw::NxLibException;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        code: msg.code,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      code: msg.code,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      code: msg.code,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__Parameter
/// Possible parameter keys. Most of the parameters are mapped to parameter nodes
/// in the NxLib. In that case, the strings are derived from the names of these
/// nodes.
/// The comment above each key specifies the data type that is used for this
/// parameter (also see the value fields below).
/// See the NxLib documentation for information on what the different parameters do.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Parameter {
    /// The name of the parameter.
    pub key: std::string::String,

    /// Values of different types. Only one of them is used, depending on the
    /// parameter that is specified by the key.
    /// Integer parameters will use the float value and round it.
    pub bool_value: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub float_value: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub string_value: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub region_of_interest_value: super::msg::RegionOfInterest,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Parameter::default())
  }
}

impl rosidl_runtime_rs::Message for Parameter {
  type RmwMsg = super::msg::rmw::Parameter;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        key: msg.key.as_str().into(),
        bool_value: msg.bool_value,
        float_value: msg.float_value,
        string_value: msg.string_value.as_str().into(),
        region_of_interest_value: super::msg::RegionOfInterest::into_rmw_message(std::borrow::Cow::Owned(msg.region_of_interest_value)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        key: msg.key.as_str().into(),
      bool_value: msg.bool_value,
      float_value: msg.float_value,
        string_value: msg.string_value.as_str().into(),
        region_of_interest_value: super::msg::RegionOfInterest::into_rmw_message(std::borrow::Cow::Borrowed(&msg.region_of_interest_value)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      key: msg.key.to_string(),
      bool_value: msg.bool_value,
      float_value: msg.float_value,
      string_value: msg.string_value.to_string(),
      region_of_interest_value: super::msg::RegionOfInterest::from_rmw_message(msg.region_of_interest_value),
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__Primitive

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Primitive {

    // This member is not documented.
    #[allow(missing_docs)]
    pub type_: std::string::String,

    /// Depending of the type, different parameters are going to be used.
    /// all types
    pub center: geometry_msgs::msg::Point32,

    /// type = type_plane
    pub normal: geometry_msgs::msg::Point32,

    /// type = type_plane
    pub axes: Vec<geometry_msgs::msg::Point32>,

    /// type = type_cylinder
    pub axis: geometry_msgs::msg::Point32,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Primitive::default())
  }
}

impl rosidl_runtime_rs::Message for Primitive {
  type RmwMsg = super::msg::rmw::Primitive;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        type_: msg.type_.as_str().into(),
        center: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(msg.center)).into_owned(),
        normal: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(msg.normal)).into_owned(),
        axes: msg.axes
          .into_iter()
          .map(|elem| geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        axis: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(msg.axis)).into_owned(),
        radius: msg.radius,
        inlier_fraction_in: msg.inlier_fraction_in,
        inlier_threshold: msg.inlier_threshold,
        min_radius: msg.min_radius,
        max_radius: msg.max_radius,
        count: msg.count,
        score: msg.score,
        ransac_iterations: msg.ransac_iterations,
        inlier_count: msg.inlier_count,
        inlier_fraction_out: msg.inlier_fraction_out,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        type_: msg.type_.as_str().into(),
        center: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(&msg.center)).into_owned(),
        normal: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(&msg.normal)).into_owned(),
        axes: msg.axes
          .iter()
          .map(|elem| geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        axis: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(&msg.axis)).into_owned(),
      radius: msg.radius,
      inlier_fraction_in: msg.inlier_fraction_in,
      inlier_threshold: msg.inlier_threshold,
      min_radius: msg.min_radius,
      max_radius: msg.max_radius,
      count: msg.count,
      score: msg.score,
      ransac_iterations: msg.ransac_iterations,
      inlier_count: msg.inlier_count,
      inlier_fraction_out: msg.inlier_fraction_out,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      type_: msg.type_.to_string(),
      center: geometry_msgs::msg::Point32::from_rmw_message(msg.center),
      normal: geometry_msgs::msg::Point32::from_rmw_message(msg.normal),
      axes: msg.axes
          .into_iter()
          .map(geometry_msgs::msg::Point32::from_rmw_message)
          .collect(),
      axis: geometry_msgs::msg::Point32::from_rmw_message(msg.axis),
      radius: msg.radius,
      inlier_fraction_in: msg.inlier_fraction_in,
      inlier_threshold: msg.inlier_threshold,
      min_radius: msg.min_radius,
      max_radius: msg.max_radius,
      count: msg.count,
      score: msg.score,
      ransac_iterations: msg.ransac_iterations,
      inlier_count: msg.inlier_count,
      inlier_fraction_out: msg.inlier_fraction_out,
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__RegionOfInterest
/// A 3D region of interest to cut out parts of point clouds.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegionOfInterest {
    /// The minimum coordinates of a point in the ROI.
    pub lower: geometry_msgs::msg::Point32,

    /// The maximum coordinates of a point in the ROI.
    pub upper: geometry_msgs::msg::Point32,

}



impl Default for RegionOfInterest {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::RegionOfInterest::default())
  }
}

impl rosidl_runtime_rs::Message for RegionOfInterest {
  type RmwMsg = super::msg::rmw::RegionOfInterest;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        lower: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(msg.lower)).into_owned(),
        upper: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Owned(msg.upper)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        lower: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(&msg.lower)).into_owned(),
        upper: geometry_msgs::msg::Point32::into_rmw_message(std::borrow::Cow::Borrowed(&msg.upper)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      lower: geometry_msgs::msg::Point32::from_rmw_message(msg.lower),
      upper: geometry_msgs::msg::Point32::from_rmw_message(msg.upper),
    }
  }
}


// Corresponds to ensenso_camera_msgs__msg__StereoCalibrationPattern

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub left_points: Vec<super::msg::ImagePoint>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub right_points: Vec<super::msg::ImagePoint>,

}



impl Default for StereoCalibrationPattern {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::StereoCalibrationPattern::default())
  }
}

impl rosidl_runtime_rs::Message for StereoCalibrationPattern {
  type RmwMsg = super::msg::rmw::StereoCalibrationPattern;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        thickness: msg.thickness,
        grid_spacing: msg.grid_spacing,
        grid_size_x: msg.grid_size_x,
        grid_size_y: msg.grid_size_y,
        left_points: msg.left_points
          .into_iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        right_points: msg.right_points
          .into_iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      thickness: msg.thickness,
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
        left_points: msg.left_points
          .iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        right_points: msg.right_points
          .iter()
          .map(|elem| super::msg::ImagePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      thickness: msg.thickness,
      grid_spacing: msg.grid_spacing,
      grid_size_x: msg.grid_size_x,
      grid_size_y: msg.grid_size_y,
      left_points: msg.left_points
          .into_iter()
          .map(super::msg::ImagePoint::from_rmw_message)
          .collect(),
      right_points: msg.right_points
          .into_iter()
          .map(super::msg::ImagePoint::from_rmw_message)
          .collect(),
    }
  }
}


