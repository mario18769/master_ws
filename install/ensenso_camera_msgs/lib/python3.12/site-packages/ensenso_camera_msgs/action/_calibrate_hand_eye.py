# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:action/CalibrateHandEye.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CalibrateHandEye_Goal(type):
    """Metaclass of message 'CalibrateHandEye_Goal'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'RESET': 0,
        'CAPTURE_PATTERN': 1,
        'START_CALIBRATION': 2,
        'DOF6': 0,
        'DOF4_FIX_CAMERA_POSE_Z_COMPONENT': 1,
        'DOF4_FIX_PATTERN_POSE_Z_COMPONENT': 2,
        'DOF3_FIX_CAMERA_POSE': 3,
        'DOF3_FIX_PATTERN_POSE': 4,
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
                'ensenso_camera_msgs.action.CalibrateHandEye_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__goal

            from ensenso_camera_msgs.msg import StereoCalibrationPattern
            if StereoCalibrationPattern.__class__._TYPE_SUPPORT is None:
                StereoCalibrationPattern.__class__.__import_type_support__()

            from geometry_msgs.msg import Pose
            if Pose.__class__._TYPE_SUPPORT is None:
                Pose.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'RESET': cls.__constants['RESET'],
            'CAPTURE_PATTERN': cls.__constants['CAPTURE_PATTERN'],
            'START_CALIBRATION': cls.__constants['START_CALIBRATION'],
            'DOF6': cls.__constants['DOF6'],
            'DOF4_FIX_CAMERA_POSE_Z_COMPONENT': cls.__constants['DOF4_FIX_CAMERA_POSE_Z_COMPONENT'],
            'DOF4_FIX_PATTERN_POSE_Z_COMPONENT': cls.__constants['DOF4_FIX_PATTERN_POSE_Z_COMPONENT'],
            'DOF3_FIX_CAMERA_POSE': cls.__constants['DOF3_FIX_CAMERA_POSE'],
            'DOF3_FIX_PATTERN_POSE': cls.__constants['DOF3_FIX_PATTERN_POSE'],
        }

    @property
    def RESET(self):
        """Message constant 'RESET'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['RESET']

    @property
    def CAPTURE_PATTERN(self):
        """Message constant 'CAPTURE_PATTERN'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['CAPTURE_PATTERN']

    @property
    def START_CALIBRATION(self):
        """Message constant 'START_CALIBRATION'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['START_CALIBRATION']

    @property
    def DOF6(self):
        """Message constant 'DOF6'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['DOF6']

    @property
    def DOF4_FIX_CAMERA_POSE_Z_COMPONENT(self):
        """Message constant 'DOF4_FIX_CAMERA_POSE_Z_COMPONENT'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['DOF4_FIX_CAMERA_POSE_Z_COMPONENT']

    @property
    def DOF4_FIX_PATTERN_POSE_Z_COMPONENT(self):
        """Message constant 'DOF4_FIX_PATTERN_POSE_Z_COMPONENT'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['DOF4_FIX_PATTERN_POSE_Z_COMPONENT']

    @property
    def DOF3_FIX_CAMERA_POSE(self):
        """Message constant 'DOF3_FIX_CAMERA_POSE'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['DOF3_FIX_CAMERA_POSE']

    @property
    def DOF3_FIX_PATTERN_POSE(self):
        """Message constant 'DOF3_FIX_PATTERN_POSE'."""
        return Metaclass_CalibrateHandEye_Goal.__constants['DOF3_FIX_PATTERN_POSE']


class CalibrateHandEye_Goal(metaclass=Metaclass_CalibrateHandEye_Goal):
    """
    Message class 'CalibrateHandEye_Goal'.

    Constants:
      RESET
      CAPTURE_PATTERN
      START_CALIBRATION
      DOF6
      DOF4_FIX_CAMERA_POSE_Z_COMPONENT
      DOF4_FIX_PATTERN_POSE_Z_COMPONENT
      DOF3_FIX_CAMERA_POSE
      DOF3_FIX_PATTERN_POSE
    """

    __slots__ = [
        '_command',
        '_parameter_set',
        '_robot_geometry',
        '_link',
        '_pattern_pose',
        '_robot_poses',
        '_pattern_observations',
        '_write_calibration_to_eeprom',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'command': 'uint8',
        'parameter_set': 'string',
        'robot_geometry': 'uint8',
        'link': 'geometry_msgs/Pose',
        'pattern_pose': 'geometry_msgs/Pose',
        'robot_poses': 'sequence<geometry_msgs/Pose>',
        'pattern_observations': 'sequence<ensenso_camera_msgs/StereoCalibrationPattern>',
        'write_calibration_to_eeprom': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'StereoCalibrationPattern')),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.command = kwargs.get('command', int())
        self.parameter_set = kwargs.get('parameter_set', str())
        self.robot_geometry = kwargs.get('robot_geometry', int())
        from geometry_msgs.msg import Pose
        self.link = kwargs.get('link', Pose())
        from geometry_msgs.msg import Pose
        self.pattern_pose = kwargs.get('pattern_pose', Pose())
        self.robot_poses = kwargs.get('robot_poses', [])
        self.pattern_observations = kwargs.get('pattern_observations', [])
        self.write_calibration_to_eeprom = kwargs.get('write_calibration_to_eeprom', bool())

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
        if self.command != other.command:
            return False
        if self.parameter_set != other.parameter_set:
            return False
        if self.robot_geometry != other.robot_geometry:
            return False
        if self.link != other.link:
            return False
        if self.pattern_pose != other.pattern_pose:
            return False
        if self.robot_poses != other.robot_poses:
            return False
        if self.pattern_observations != other.pattern_observations:
            return False
        if self.write_calibration_to_eeprom != other.write_calibration_to_eeprom:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def command(self):
        """Message field 'command'."""
        return self._command

    @command.setter
    def command(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'command' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'command' field must be an unsigned integer in [0, 255]"
        self._command = value

    @builtins.property
    def parameter_set(self):
        """Message field 'parameter_set'."""
        return self._parameter_set

    @parameter_set.setter
    def parameter_set(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'parameter_set' field must be of type 'str'"
        self._parameter_set = value

    @builtins.property
    def robot_geometry(self):
        """Message field 'robot_geometry'."""
        return self._robot_geometry

    @robot_geometry.setter
    def robot_geometry(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'robot_geometry' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'robot_geometry' field must be an unsigned integer in [0, 255]"
        self._robot_geometry = value

    @builtins.property
    def link(self):
        """Message field 'link'."""
        return self._link

    @link.setter
    def link(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'link' field must be a sub message of type 'Pose'"
        self._link = value

    @builtins.property
    def pattern_pose(self):
        """Message field 'pattern_pose'."""
        return self._pattern_pose

    @pattern_pose.setter
    def pattern_pose(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'pattern_pose' field must be a sub message of type 'Pose'"
        self._pattern_pose = value

    @builtins.property
    def robot_poses(self):
        """Message field 'robot_poses'."""
        return self._robot_poses

    @robot_poses.setter
    def robot_poses(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, Pose) for v in value) and
                 True), \
                "The 'robot_poses' field must be a set or sequence and each value of type 'Pose'"
        self._robot_poses = value

    @builtins.property
    def pattern_observations(self):
        """Message field 'pattern_observations'."""
        return self._pattern_observations

    @pattern_observations.setter
    def pattern_observations(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import StereoCalibrationPattern
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, StereoCalibrationPattern) for v in value) and
                 True), \
                "The 'pattern_observations' field must be a set or sequence and each value of type 'StereoCalibrationPattern'"
        self._pattern_observations = value

    @builtins.property
    def write_calibration_to_eeprom(self):
        """Message field 'write_calibration_to_eeprom'."""
        return self._write_calibration_to_eeprom

    @write_calibration_to_eeprom.setter
    def write_calibration_to_eeprom(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'write_calibration_to_eeprom' field must be of type 'bool'"
        self._write_calibration_to_eeprom = value


# Import statements for member types

# already imported above
# import builtins

import math  # noqa: E402, I100

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_Result(type):
    """Metaclass of message 'CalibrateHandEye_Result'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__result

            from ensenso_camera_msgs.msg import NxLibException
            if NxLibException.__class__._TYPE_SUPPORT is None:
                NxLibException.__class__.__import_type_support__()

            from ensenso_camera_msgs.msg import StereoCalibrationPattern
            if StereoCalibrationPattern.__class__._TYPE_SUPPORT is None:
                StereoCalibrationPattern.__class__.__import_type_support__()

            from geometry_msgs.msg import Pose
            if Pose.__class__._TYPE_SUPPORT is None:
                Pose.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_Result(metaclass=Metaclass_CalibrateHandEye_Result):
    """Message class 'CalibrateHandEye_Result'."""

    __slots__ = [
        '_command',
        '_found_pattern',
        '_robot_pose',
        '_pattern',
        '_calibration_time',
        '_number_of_iterations',
        '_residual',
        '_link',
        '_pattern_pose',
        '_error_message',
        '_error',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'command': 'uint8',
        'found_pattern': 'boolean',
        'robot_pose': 'geometry_msgs/Pose',
        'pattern': 'ensenso_camera_msgs/StereoCalibrationPattern',
        'calibration_time': 'double',
        'number_of_iterations': 'uint32',
        'residual': 'double',
        'link': 'geometry_msgs/Pose',
        'pattern_pose': 'geometry_msgs/Pose',
        'error_message': 'string',
        'error': 'ensenso_camera_msgs/NxLibException',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'StereoCalibrationPattern'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'NxLibException'),  # noqa: E501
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
        self.command = kwargs.get('command', int())
        self.found_pattern = kwargs.get('found_pattern', bool())
        from geometry_msgs.msg import Pose
        self.robot_pose = kwargs.get('robot_pose', Pose())
        from ensenso_camera_msgs.msg import StereoCalibrationPattern
        self.pattern = kwargs.get('pattern', StereoCalibrationPattern())
        self.calibration_time = kwargs.get('calibration_time', float())
        self.number_of_iterations = kwargs.get('number_of_iterations', int())
        self.residual = kwargs.get('residual', float())
        from geometry_msgs.msg import Pose
        self.link = kwargs.get('link', Pose())
        from geometry_msgs.msg import Pose
        self.pattern_pose = kwargs.get('pattern_pose', Pose())
        self.error_message = kwargs.get('error_message', str())
        from ensenso_camera_msgs.msg import NxLibException
        self.error = kwargs.get('error', NxLibException())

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
        if self.command != other.command:
            return False
        if self.found_pattern != other.found_pattern:
            return False
        if self.robot_pose != other.robot_pose:
            return False
        if self.pattern != other.pattern:
            return False
        if self.calibration_time != other.calibration_time:
            return False
        if self.number_of_iterations != other.number_of_iterations:
            return False
        if self.residual != other.residual:
            return False
        if self.link != other.link:
            return False
        if self.pattern_pose != other.pattern_pose:
            return False
        if self.error_message != other.error_message:
            return False
        if self.error != other.error:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def command(self):
        """Message field 'command'."""
        return self._command

    @command.setter
    def command(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'command' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'command' field must be an unsigned integer in [0, 255]"
        self._command = value

    @builtins.property
    def found_pattern(self):
        """Message field 'found_pattern'."""
        return self._found_pattern

    @found_pattern.setter
    def found_pattern(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'found_pattern' field must be of type 'bool'"
        self._found_pattern = value

    @builtins.property
    def robot_pose(self):
        """Message field 'robot_pose'."""
        return self._robot_pose

    @robot_pose.setter
    def robot_pose(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'robot_pose' field must be a sub message of type 'Pose'"
        self._robot_pose = value

    @builtins.property
    def pattern(self):
        """Message field 'pattern'."""
        return self._pattern

    @pattern.setter
    def pattern(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import StereoCalibrationPattern
            assert \
                isinstance(value, StereoCalibrationPattern), \
                "The 'pattern' field must be a sub message of type 'StereoCalibrationPattern'"
        self._pattern = value

    @builtins.property
    def calibration_time(self):
        """Message field 'calibration_time'."""
        return self._calibration_time

    @calibration_time.setter
    def calibration_time(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'calibration_time' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'calibration_time' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._calibration_time = value

    @builtins.property
    def number_of_iterations(self):
        """Message field 'number_of_iterations'."""
        return self._number_of_iterations

    @number_of_iterations.setter
    def number_of_iterations(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'number_of_iterations' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'number_of_iterations' field must be an unsigned integer in [0, 4294967295]"
        self._number_of_iterations = value

    @builtins.property
    def residual(self):
        """Message field 'residual'."""
        return self._residual

    @residual.setter
    def residual(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'residual' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'residual' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._residual = value

    @builtins.property
    def link(self):
        """Message field 'link'."""
        return self._link

    @link.setter
    def link(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'link' field must be a sub message of type 'Pose'"
        self._link = value

    @builtins.property
    def pattern_pose(self):
        """Message field 'pattern_pose'."""
        return self._pattern_pose

    @pattern_pose.setter
    def pattern_pose(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'pattern_pose' field must be a sub message of type 'Pose'"
        self._pattern_pose = value

    @builtins.property
    def error_message(self):
        """Message field 'error_message'."""
        return self._error_message

    @error_message.setter
    def error_message(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'error_message' field must be of type 'str'"
        self._error_message = value

    @builtins.property
    def error(self):
        """Message field 'error'."""
        return self._error

    @error.setter
    def error(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import NxLibException
            assert \
                isinstance(value, NxLibException), \
                "The 'error' field must be a sub message of type 'NxLibException'"
        self._error = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_Feedback(type):
    """Metaclass of message 'CalibrateHandEye_Feedback'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_Feedback(metaclass=Metaclass_CalibrateHandEye_Feedback):
    """Message class 'CalibrateHandEye_Feedback'."""

    __slots__ = [
        '_number_of_iterations',
        '_residual',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'number_of_iterations': 'uint32',
        'residual': 'double',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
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
        self.number_of_iterations = kwargs.get('number_of_iterations', int())
        self.residual = kwargs.get('residual', float())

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
        if self.number_of_iterations != other.number_of_iterations:
            return False
        if self.residual != other.residual:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def number_of_iterations(self):
        """Message field 'number_of_iterations'."""
        return self._number_of_iterations

    @number_of_iterations.setter
    def number_of_iterations(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'number_of_iterations' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'number_of_iterations' field must be an unsigned integer in [0, 4294967295]"
        self._number_of_iterations = value

    @builtins.property
    def residual(self):
        """Message field 'residual'."""
        return self._residual

    @residual.setter
    def residual(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'residual' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'residual' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._residual = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_SendGoal_Request(type):
    """Metaclass of message 'CalibrateHandEye_SendGoal_Request'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__send_goal__request

            from ensenso_camera_msgs.action import CalibrateHandEye
            if CalibrateHandEye.Goal.__class__._TYPE_SUPPORT is None:
                CalibrateHandEye.Goal.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_SendGoal_Request(metaclass=Metaclass_CalibrateHandEye_SendGoal_Request):
    """Message class 'CalibrateHandEye_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'ensenso_camera_msgs/CalibrateHandEye_Goal',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_Goal'),  # noqa: E501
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
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Goal
        self.goal = kwargs.get('goal', CalibrateHandEye_Goal())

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
        if self.goal_id != other.goal_id:
            return False
        if self.goal != other.goal:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if self._check_fields:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def goal(self):
        """Message field 'goal'."""
        return self._goal

    @goal.setter
    def goal(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Goal
            assert \
                isinstance(value, CalibrateHandEye_Goal), \
                "The 'goal' field must be a sub message of type 'CalibrateHandEye_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_SendGoal_Response(type):
    """Metaclass of message 'CalibrateHandEye_SendGoal_Response'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__send_goal__response

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_SendGoal_Response(metaclass=Metaclass_CalibrateHandEye_SendGoal_Response):
    """Message class 'CalibrateHandEye_SendGoal_Response'."""

    __slots__ = [
        '_accepted',
        '_stamp',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'accepted': 'boolean',
        'stamp': 'builtin_interfaces/Time',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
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
        self.accepted = kwargs.get('accepted', bool())
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())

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
        if self.accepted != other.accepted:
            return False
        if self.stamp != other.stamp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def accepted(self):
        """Message field 'accepted'."""
        return self._accepted

    @accepted.setter
    def accepted(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'accepted' field must be of type 'bool'"
        self._accepted = value

    @builtins.property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if self._check_fields:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_SendGoal_Event(type):
    """Metaclass of message 'CalibrateHandEye_SendGoal_Event'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_SendGoal_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__send_goal__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__send_goal__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__send_goal__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__send_goal__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__send_goal__event

            from service_msgs.msg import ServiceEventInfo
            if ServiceEventInfo.__class__._TYPE_SUPPORT is None:
                ServiceEventInfo.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_SendGoal_Event(metaclass=Metaclass_CalibrateHandEye_SendGoal_Event):
    """Message class 'CalibrateHandEye_SendGoal_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/CalibrateHandEye_SendGoal_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/CalibrateHandEye_SendGoal_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_SendGoal_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_SendGoal_Response'), 1),  # noqa: E501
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
        from service_msgs.msg import ServiceEventInfo
        self.info = kwargs.get('info', ServiceEventInfo())
        self.request = kwargs.get('request', [])
        self.response = kwargs.get('response', [])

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
        if self.info != other.info:
            return False
        if self.request != other.request:
            return False
        if self.response != other.response:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def info(self):
        """Message field 'info'."""
        return self._info

    @info.setter
    def info(self, value):
        if self._check_fields:
            from service_msgs.msg import ServiceEventInfo
            assert \
                isinstance(value, ServiceEventInfo), \
                "The 'info' field must be a sub message of type 'ServiceEventInfo'"
        self._info = value

    @builtins.property
    def request(self):
        """Message field 'request'."""
        return self._request

    @request.setter
    def request(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import CalibrateHandEye_SendGoal_Request
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) <= 1 and
                 all(isinstance(v, CalibrateHandEye_SendGoal_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'CalibrateHandEye_SendGoal_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import CalibrateHandEye_SendGoal_Response
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) <= 1 and
                 all(isinstance(v, CalibrateHandEye_SendGoal_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'CalibrateHandEye_SendGoal_Response'"
        self._response = value


class Metaclass_CalibrateHandEye_SendGoal(type):
    """Metaclass of service 'CalibrateHandEye_SendGoal'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('ensenso_camera_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'ensenso_camera_msgs.action.CalibrateHandEye_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__calibrate_hand_eye__send_goal

            from ensenso_camera_msgs.action import _calibrate_hand_eye
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Request._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Request.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Response._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Response.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Event._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal_Event.__import_type_support__()


class CalibrateHandEye_SendGoal(metaclass=Metaclass_CalibrateHandEye_SendGoal):
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_SendGoal_Request as Request
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_SendGoal_Response as Response
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_SendGoal_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_GetResult_Request(type):
    """Metaclass of message 'CalibrateHandEye_GetResult_Request'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__get_result__request

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_GetResult_Request(metaclass=Metaclass_CalibrateHandEye_GetResult_Request):
    """Message class 'CalibrateHandEye_GetResult_Request'."""

    __slots__ = [
        '_goal_id',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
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
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())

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
        if self.goal_id != other.goal_id:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if self._check_fields:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_GetResult_Response(type):
    """Metaclass of message 'CalibrateHandEye_GetResult_Response'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__get_result__response

            from ensenso_camera_msgs.action import CalibrateHandEye
            if CalibrateHandEye.Result.__class__._TYPE_SUPPORT is None:
                CalibrateHandEye.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_GetResult_Response(metaclass=Metaclass_CalibrateHandEye_GetResult_Response):
    """Message class 'CalibrateHandEye_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'ensenso_camera_msgs/CalibrateHandEye_Result',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_Result'),  # noqa: E501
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
        self.status = kwargs.get('status', int())
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Result
        self.result = kwargs.get('result', CalibrateHandEye_Result())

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
        if self.status != other.status:
            return False
        if self.result != other.result:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'status' field must be an integer in [-128, 127]"
        self._status = value

    @builtins.property
    def result(self):
        """Message field 'result'."""
        return self._result

    @result.setter
    def result(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Result
            assert \
                isinstance(value, CalibrateHandEye_Result), \
                "The 'result' field must be a sub message of type 'CalibrateHandEye_Result'"
        self._result = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_GetResult_Event(type):
    """Metaclass of message 'CalibrateHandEye_GetResult_Event'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_GetResult_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__get_result__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__get_result__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__get_result__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__get_result__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__get_result__event

            from service_msgs.msg import ServiceEventInfo
            if ServiceEventInfo.__class__._TYPE_SUPPORT is None:
                ServiceEventInfo.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_GetResult_Event(metaclass=Metaclass_CalibrateHandEye_GetResult_Event):
    """Message class 'CalibrateHandEye_GetResult_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/CalibrateHandEye_GetResult_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/CalibrateHandEye_GetResult_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_GetResult_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_GetResult_Response'), 1),  # noqa: E501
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
        from service_msgs.msg import ServiceEventInfo
        self.info = kwargs.get('info', ServiceEventInfo())
        self.request = kwargs.get('request', [])
        self.response = kwargs.get('response', [])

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
        if self.info != other.info:
            return False
        if self.request != other.request:
            return False
        if self.response != other.response:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def info(self):
        """Message field 'info'."""
        return self._info

    @info.setter
    def info(self, value):
        if self._check_fields:
            from service_msgs.msg import ServiceEventInfo
            assert \
                isinstance(value, ServiceEventInfo), \
                "The 'info' field must be a sub message of type 'ServiceEventInfo'"
        self._info = value

    @builtins.property
    def request(self):
        """Message field 'request'."""
        return self._request

    @request.setter
    def request(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import CalibrateHandEye_GetResult_Request
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) <= 1 and
                 all(isinstance(v, CalibrateHandEye_GetResult_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'CalibrateHandEye_GetResult_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import CalibrateHandEye_GetResult_Response
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) <= 1 and
                 all(isinstance(v, CalibrateHandEye_GetResult_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'CalibrateHandEye_GetResult_Response'"
        self._response = value


class Metaclass_CalibrateHandEye_GetResult(type):
    """Metaclass of service 'CalibrateHandEye_GetResult'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('ensenso_camera_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'ensenso_camera_msgs.action.CalibrateHandEye_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__calibrate_hand_eye__get_result

            from ensenso_camera_msgs.action import _calibrate_hand_eye
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Request._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Request.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Response._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Response.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Event._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult_Event.__import_type_support__()


class CalibrateHandEye_GetResult(metaclass=Metaclass_CalibrateHandEye_GetResult):
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_GetResult_Request as Request
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_GetResult_Response as Response
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_GetResult_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_CalibrateHandEye_FeedbackMessage(type):
    """Metaclass of message 'CalibrateHandEye_FeedbackMessage'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'ensenso_camera_msgs.action.CalibrateHandEye_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__calibrate_hand_eye__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__calibrate_hand_eye__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__calibrate_hand_eye__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__calibrate_hand_eye__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__calibrate_hand_eye__feedback_message

            from ensenso_camera_msgs.action import CalibrateHandEye
            if CalibrateHandEye.Feedback.__class__._TYPE_SUPPORT is None:
                CalibrateHandEye.Feedback.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CalibrateHandEye_FeedbackMessage(metaclass=Metaclass_CalibrateHandEye_FeedbackMessage):
    """Message class 'CalibrateHandEye_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'ensenso_camera_msgs/CalibrateHandEye_Feedback',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'CalibrateHandEye_Feedback'),  # noqa: E501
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
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Feedback
        self.feedback = kwargs.get('feedback', CalibrateHandEye_Feedback())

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
        if self.goal_id != other.goal_id:
            return False
        if self.feedback != other.feedback:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if self._check_fields:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def feedback(self):
        """Message field 'feedback'."""
        return self._feedback

    @feedback.setter
    def feedback(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Feedback
            assert \
                isinstance(value, CalibrateHandEye_Feedback), \
                "The 'feedback' field must be a sub message of type 'CalibrateHandEye_Feedback'"
        self._feedback = value


class Metaclass_CalibrateHandEye(type):
    """Metaclass of action 'CalibrateHandEye'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('ensenso_camera_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'ensenso_camera_msgs.action.CalibrateHandEye')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__calibrate_hand_eye

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from ensenso_camera_msgs.action import _calibrate_hand_eye
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_SendGoal.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_GetResult.__import_type_support__()
            if _calibrate_hand_eye.Metaclass_CalibrateHandEye_FeedbackMessage._TYPE_SUPPORT is None:
                _calibrate_hand_eye.Metaclass_CalibrateHandEye_FeedbackMessage.__import_type_support__()


class CalibrateHandEye(metaclass=Metaclass_CalibrateHandEye):

    # The goal message defined in the action definition.
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Goal as Goal
    # The result message defined in the action definition.
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Result as Result
    # The feedback message defined in the action definition.
    from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from ensenso_camera_msgs.action._calibrate_hand_eye import CalibrateHandEye_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
