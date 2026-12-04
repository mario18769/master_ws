// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/parameter.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'AUTO_EXPOSURE'.
/**
  * Capture Parameters
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__AUTO_EXPOSURE = "AutoExposure";

/// Constant 'AUTO_GAIN'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__AUTO_GAIN = "AutoGain";

/// Constant 'BINNING'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__BINNING = "Binning";

/// Constant 'EXPOSURE'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__EXPOSURE = "Exposure";

/// Constant 'FLEX_VIEW'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__FLEX_VIEW = "FlexView";

/// Constant 'FOLLOW_LINK'.
/**
  * String
 */
static const char * const ensenso_camera_msgs__msg__Parameter__FOLLOW_LINK = "FollowLink";

/// Constant 'FRONT_LIGHT'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__FRONT_LIGHT = "FrontLight";

/// Constant 'GAIN'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__GAIN = "Gain";

/// Constant 'GAIN_BOOST'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__GAIN_BOOST = "GainBoost";

/// Constant 'HARDWARE_GAMMA'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__HARDWARE_GAMMA = "HardwareGamma";

/// Constant 'MAX_GAIN'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__MAX_GAIN = "MaxGain";

/// Constant 'PIXEL_CLOCK'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__PIXEL_CLOCK = "PixelClock";

/// Constant 'PROJECTOR'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__PROJECTOR = "Projector";

/// Constant 'REGION_OF_INTEREST'.
/**
  * RegionOfInterest
 */
static const char * const ensenso_camera_msgs__msg__Parameter__REGION_OF_INTEREST = "RegionOfInterest";

/// Constant 'TARGET_BRIGHTNESS'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__TARGET_BRIGHTNESS = "TargetBrightness";

/// Constant 'TRIGGER_DELAY'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__TRIGGER_DELAY = "TriggerDelay";

/// Constant 'TRIGGER_MODE'.
/**
  * String
 */
static const char * const ensenso_camera_msgs__msg__Parameter__TRIGGER_MODE = "TriggerMode";

/// Constant 'MATCHING_METHOD'.
/**
  * Matching Parameters
  * String
 */
static const char * const ensenso_camera_msgs__msg__Parameter__MATCHING_METHOD = "MatchingMethod";

/// Constant 'MINIMUM_DISPARITY'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__MINIMUM_DISPARITY = "MinimumDisparity";

/// Constant 'NUMBER_OF_DISPARITIES'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__NUMBER_OF_DISPARITIES = "NumberOfDisparities";

/// Constant 'MEASUREMENT_VOLUME_NEAR'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__MEASUREMENT_VOLUME_NEAR = "MeasurementVolumeNear";

/// Constant 'MEASUREMENT_VOLUME_FAR'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__MEASUREMENT_VOLUME_FAR = "MeasurementVolumeFar";

/// Constant 'UNIQUENESS_RATIO'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__UNIQUENESS_RATIO = "UniquenessRatio";

/// Constant 'SCALING'.
/**
  * Float
 */
static const char * const ensenso_camera_msgs__msg__Parameter__SCALING = "Scaling";

/// Constant 'PADDING'.
/**
  * Bool
 */
static const char * const ensenso_camera_msgs__msg__Parameter__PADDING = "Padding";

// Include directives for member types
// Member 'key'
// Member 'string_value'
#include "rosidl_runtime_c/string.h"
// Member 'region_of_interest_value'
#include "ensenso_camera_msgs/msg/detail/region_of_interest__struct.h"

/// Struct defined in msg/Parameter in the package ensenso_camera_msgs.
/**
  * Possible parameter keys. Most of the parameters are mapped to parameter nodes
  * in the NxLib. In that case, the strings are derived from the names of these
  * nodes.
  * The comment above each key specifies the data type that is used for this
  * parameter (also see the value fields below).
  * See the NxLib documentation for information on what the different parameters do.
 */
typedef struct ensenso_camera_msgs__msg__Parameter
{
  /// The name of the parameter.
  rosidl_runtime_c__String key;
  /// Values of different types. Only one of them is used, depending on the
  /// parameter that is specified by the key.
  /// Integer parameters will use the float value and round it.
  bool bool_value;
  double float_value;
  rosidl_runtime_c__String string_value;
  ensenso_camera_msgs__msg__RegionOfInterest region_of_interest_value;
} ensenso_camera_msgs__msg__Parameter;

// Struct for a sequence of ensenso_camera_msgs__msg__Parameter.
typedef struct ensenso_camera_msgs__msg__Parameter__Sequence
{
  ensenso_camera_msgs__msg__Parameter * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__Parameter__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__STRUCT_H_
