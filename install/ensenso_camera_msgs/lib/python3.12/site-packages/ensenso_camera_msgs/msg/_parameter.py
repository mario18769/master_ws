# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:msg/Parameter.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Parameter(type):
    """Metaclass of message 'Parameter'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'AUTO_EXPOSURE': 'AutoExposure',
        'AUTO_GAIN': 'AutoGain',
        'BINNING': 'Binning',
        'EXPOSURE': 'Exposure',
        'FLEX_VIEW': 'FlexView',
        'FOLLOW_LINK': 'FollowLink',
        'FRONT_LIGHT': 'FrontLight',
        'GAIN': 'Gain',
        'GAIN_BOOST': 'GainBoost',
        'HARDWARE_GAMMA': 'HardwareGamma',
        'MAX_GAIN': 'MaxGain',
        'PIXEL_CLOCK': 'PixelClock',
        'PROJECTOR': 'Projector',
        'REGION_OF_INTEREST': 'RegionOfInterest',
        'TARGET_BRIGHTNESS': 'TargetBrightness',
        'TRIGGER_DELAY': 'TriggerDelay',
        'TRIGGER_MODE': 'TriggerMode',
        'MATCHING_METHOD': 'MatchingMethod',
        'MINIMUM_DISPARITY': 'MinimumDisparity',
        'NUMBER_OF_DISPARITIES': 'NumberOfDisparities',
        'MEASUREMENT_VOLUME_NEAR': 'MeasurementVolumeNear',
        'MEASUREMENT_VOLUME_FAR': 'MeasurementVolumeFar',
        'UNIQUENESS_RATIO': 'UniquenessRatio',
        'SCALING': 'Scaling',
        'PADDING': 'Padding',
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('ensenso_camera_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'ensenso_camera_msgs.msg.Parameter')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__parameter
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__parameter
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__parameter
            cls._TYPE_SUPPORT = module.type_support_msg__msg__parameter
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__parameter

            from ensenso_camera_msgs.msg import RegionOfInterest
            if RegionOfInterest.__class__._TYPE_SUPPORT is None:
                RegionOfInterest.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'AUTO_EXPOSURE': cls.__constants['AUTO_EXPOSURE'],
            'AUTO_GAIN': cls.__constants['AUTO_GAIN'],
            'BINNING': cls.__constants['BINNING'],
            'EXPOSURE': cls.__constants['EXPOSURE'],
            'FLEX_VIEW': cls.__constants['FLEX_VIEW'],
            'FOLLOW_LINK': cls.__constants['FOLLOW_LINK'],
            'FRONT_LIGHT': cls.__constants['FRONT_LIGHT'],
            'GAIN': cls.__constants['GAIN'],
            'GAIN_BOOST': cls.__constants['GAIN_BOOST'],
            'HARDWARE_GAMMA': cls.__constants['HARDWARE_GAMMA'],
            'MAX_GAIN': cls.__constants['MAX_GAIN'],
            'PIXEL_CLOCK': cls.__constants['PIXEL_CLOCK'],
            'PROJECTOR': cls.__constants['PROJECTOR'],
            'REGION_OF_INTEREST': cls.__constants['REGION_OF_INTEREST'],
            'TARGET_BRIGHTNESS': cls.__constants['TARGET_BRIGHTNESS'],
            'TRIGGER_DELAY': cls.__constants['TRIGGER_DELAY'],
            'TRIGGER_MODE': cls.__constants['TRIGGER_MODE'],
            'MATCHING_METHOD': cls.__constants['MATCHING_METHOD'],
            'MINIMUM_DISPARITY': cls.__constants['MINIMUM_DISPARITY'],
            'NUMBER_OF_DISPARITIES': cls.__constants['NUMBER_OF_DISPARITIES'],
            'MEASUREMENT_VOLUME_NEAR': cls.__constants['MEASUREMENT_VOLUME_NEAR'],
            'MEASUREMENT_VOLUME_FAR': cls.__constants['MEASUREMENT_VOLUME_FAR'],
            'UNIQUENESS_RATIO': cls.__constants['UNIQUENESS_RATIO'],
            'SCALING': cls.__constants['SCALING'],
            'PADDING': cls.__constants['PADDING'],
        }

    @property
    def AUTO_EXPOSURE(self):
        """Message constant 'AUTO_EXPOSURE'."""
        return Metaclass_Parameter.__constants['AUTO_EXPOSURE']

    @property
    def AUTO_GAIN(self):
        """Message constant 'AUTO_GAIN'."""
        return Metaclass_Parameter.__constants['AUTO_GAIN']

    @property
    def BINNING(self):
        """Message constant 'BINNING'."""
        return Metaclass_Parameter.__constants['BINNING']

    @property
    def EXPOSURE(self):
        """Message constant 'EXPOSURE'."""
        return Metaclass_Parameter.__constants['EXPOSURE']

    @property
    def FLEX_VIEW(self):
        """Message constant 'FLEX_VIEW'."""
        return Metaclass_Parameter.__constants['FLEX_VIEW']

    @property
    def FOLLOW_LINK(self):
        """Message constant 'FOLLOW_LINK'."""
        return Metaclass_Parameter.__constants['FOLLOW_LINK']

    @property
    def FRONT_LIGHT(self):
        """Message constant 'FRONT_LIGHT'."""
        return Metaclass_Parameter.__constants['FRONT_LIGHT']

    @property
    def GAIN(self):
        """Message constant 'GAIN'."""
        return Metaclass_Parameter.__constants['GAIN']

    @property
    def GAIN_BOOST(self):
        """Message constant 'GAIN_BOOST'."""
        return Metaclass_Parameter.__constants['GAIN_BOOST']

    @property
    def HARDWARE_GAMMA(self):
        """Message constant 'HARDWARE_GAMMA'."""
        return Metaclass_Parameter.__constants['HARDWARE_GAMMA']

    @property
    def MAX_GAIN(self):
        """Message constant 'MAX_GAIN'."""
        return Metaclass_Parameter.__constants['MAX_GAIN']

    @property
    def PIXEL_CLOCK(self):
        """Message constant 'PIXEL_CLOCK'."""
        return Metaclass_Parameter.__constants['PIXEL_CLOCK']

    @property
    def PROJECTOR(self):
        """Message constant 'PROJECTOR'."""
        return Metaclass_Parameter.__constants['PROJECTOR']

    @property
    def REGION_OF_INTEREST(self):
        """Message constant 'REGION_OF_INTEREST'."""
        return Metaclass_Parameter.__constants['REGION_OF_INTEREST']

    @property
    def TARGET_BRIGHTNESS(self):
        """Message constant 'TARGET_BRIGHTNESS'."""
        return Metaclass_Parameter.__constants['TARGET_BRIGHTNESS']

    @property
    def TRIGGER_DELAY(self):
        """Message constant 'TRIGGER_DELAY'."""
        return Metaclass_Parameter.__constants['TRIGGER_DELAY']

    @property
    def TRIGGER_MODE(self):
        """Message constant 'TRIGGER_MODE'."""
        return Metaclass_Parameter.__constants['TRIGGER_MODE']

    @property
    def MATCHING_METHOD(self):
        """Message constant 'MATCHING_METHOD'."""
        return Metaclass_Parameter.__constants['MATCHING_METHOD']

    @property
    def MINIMUM_DISPARITY(self):
        """Message constant 'MINIMUM_DISPARITY'."""
        return Metaclass_Parameter.__constants['MINIMUM_DISPARITY']

    @property
    def NUMBER_OF_DISPARITIES(self):
        """Message constant 'NUMBER_OF_DISPARITIES'."""
        return Metaclass_Parameter.__constants['NUMBER_OF_DISPARITIES']

    @property
    def MEASUREMENT_VOLUME_NEAR(self):
        """Message constant 'MEASUREMENT_VOLUME_NEAR'."""
        return Metaclass_Parameter.__constants['MEASUREMENT_VOLUME_NEAR']

    @property
    def MEASUREMENT_VOLUME_FAR(self):
        """Message constant 'MEASUREMENT_VOLUME_FAR'."""
        return Metaclass_Parameter.__constants['MEASUREMENT_VOLUME_FAR']

    @property
    def UNIQUENESS_RATIO(self):
        """Message constant 'UNIQUENESS_RATIO'."""
        return Metaclass_Parameter.__constants['UNIQUENESS_RATIO']

    @property
    def SCALING(self):
        """Message constant 'SCALING'."""
        return Metaclass_Parameter.__constants['SCALING']

    @property
    def PADDING(self):
        """Message constant 'PADDING'."""
        return Metaclass_Parameter.__constants['PADDING']


class Parameter(metaclass=Metaclass_Parameter):
    """
    Message class 'Parameter'.

    Constants:
      AUTO_EXPOSURE
      AUTO_GAIN
      BINNING
      EXPOSURE
      FLEX_VIEW
      FOLLOW_LINK
      FRONT_LIGHT
      GAIN
      GAIN_BOOST
      HARDWARE_GAMMA
      MAX_GAIN
      PIXEL_CLOCK
      PROJECTOR
      REGION_OF_INTEREST
      TARGET_BRIGHTNESS
      TRIGGER_DELAY
      TRIGGER_MODE
      MATCHING_METHOD
      MINIMUM_DISPARITY
      NUMBER_OF_DISPARITIES
      MEASUREMENT_VOLUME_NEAR
      MEASUREMENT_VOLUME_FAR
      UNIQUENESS_RATIO
      SCALING
      PADDING
    """

    __slots__ = [
        '_key',
        '_bool_value',
        '_float_value',
        '_string_value',
        '_region_of_interest_value',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'key': 'string',
        'bool_value': 'boolean',
        'float_value': 'double',
        'string_value': 'string',
        'region_of_interest_value': 'ensenso_camera_msgs/RegionOfInterest',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'RegionOfInterest'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.key = kwargs.get('key', str())
        self.bool_value = kwargs.get('bool_value', bool())
        self.float_value = kwargs.get('float_value', float())
        self.string_value = kwargs.get('string_value', str())
        from ensenso_camera_msgs.msg import RegionOfInterest
        self.region_of_interest_value = kwargs.get('region_of_interest_value', RegionOfInterest())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.key != other.key:
            return False
        if self.bool_value != other.bool_value:
            return False
        if self.float_value != other.float_value:
            return False
        if self.string_value != other.string_value:
            return False
        if self.region_of_interest_value != other.region_of_interest_value:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def key(self):
        """Message field 'key'."""
        return self._key

    @key.setter
    def key(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'key' field must be of type 'str'"
        self._key = value

    @builtins.property
    def bool_value(self):
        """Message field 'bool_value'."""
        return self._bool_value

    @bool_value.setter
    def bool_value(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'bool_value' field must be of type 'bool'"
        self._bool_value = value

    @builtins.property
    def float_value(self):
        """Message field 'float_value'."""
        return self._float_value

    @float_value.setter
    def float_value(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'float_value' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'float_value' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._float_value = value

    @builtins.property
    def string_value(self):
        """Message field 'string_value'."""
        return self._string_value

    @string_value.setter
    def string_value(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'string_value' field must be of type 'str'"
        self._string_value = value

    @builtins.property
    def region_of_interest_value(self):
        """Message field 'region_of_interest_value'."""
        return self._region_of_interest_value

    @region_of_interest_value.setter
    def region_of_interest_value(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import RegionOfInterest
            assert \
                isinstance(value, RegionOfInterest), \
                "The 'region_of_interest_value' field must be a sub message of type 'RegionOfInterest'"
        self._region_of_interest_value = value
