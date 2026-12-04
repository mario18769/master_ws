# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:action/FitPrimitive.idl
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


class Metaclass_FitPrimitive_Goal(type):
    """Metaclass of message 'FitPrimitive_Goal'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__goal

            from ensenso_camera_msgs.msg import Primitive
            if Primitive.__class__._TYPE_SUPPORT is None:
                Primitive.__class__.__import_type_support__()

            from ensenso_camera_msgs.msg import RegionOfInterest
            if RegionOfInterest.__class__._TYPE_SUPPORT is None:
                RegionOfInterest.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FitPrimitive_Goal(metaclass=Metaclass_FitPrimitive_Goal):
    """Message class 'FitPrimitive_Goal'."""

    __slots__ = [
        '_primitives',
        '_scaling',
        '_failure_probability',
        '_inlier_fraction',
        '_inlier_threshold',
        '_ransac_iterations',
        '_region_of_interest',
        '_normal_radius',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'primitives': 'sequence<ensenso_camera_msgs/Primitive>',
        'scaling': 'float',
        'failure_probability': 'double',
        'inlier_fraction': 'double',
        'inlier_threshold': 'double',
        'ransac_iterations': 'int32',
        'region_of_interest': 'ensenso_camera_msgs/RegionOfInterest',
        'normal_radius': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'Primitive')),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'RegionOfInterest'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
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
        self.primitives = kwargs.get('primitives', [])
        self.scaling = kwargs.get('scaling', float())
        self.failure_probability = kwargs.get('failure_probability', float())
        self.inlier_fraction = kwargs.get('inlier_fraction', float())
        self.inlier_threshold = kwargs.get('inlier_threshold', float())
        self.ransac_iterations = kwargs.get('ransac_iterations', int())
        from ensenso_camera_msgs.msg import RegionOfInterest
        self.region_of_interest = kwargs.get('region_of_interest', RegionOfInterest())
        self.normal_radius = kwargs.get('normal_radius', int())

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
        if self.primitives != other.primitives:
            return False
        if self.scaling != other.scaling:
            return False
        if self.failure_probability != other.failure_probability:
            return False
        if self.inlier_fraction != other.inlier_fraction:
            return False
        if self.inlier_threshold != other.inlier_threshold:
            return False
        if self.ransac_iterations != other.ransac_iterations:
            return False
        if self.region_of_interest != other.region_of_interest:
            return False
        if self.normal_radius != other.normal_radius:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def primitives(self):
        """Message field 'primitives'."""
        return self._primitives

    @primitives.setter
    def primitives(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import Primitive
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
                 all(isinstance(v, Primitive) for v in value) and
                 True), \
                "The 'primitives' field must be a set or sequence and each value of type 'Primitive'"
        self._primitives = value

    @builtins.property
    def scaling(self):
        """Message field 'scaling'."""
        return self._scaling

    @scaling.setter
    def scaling(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'scaling' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'scaling' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._scaling = value

    @builtins.property
    def failure_probability(self):
        """Message field 'failure_probability'."""
        return self._failure_probability

    @failure_probability.setter
    def failure_probability(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'failure_probability' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'failure_probability' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._failure_probability = value

    @builtins.property
    def inlier_fraction(self):
        """Message field 'inlier_fraction'."""
        return self._inlier_fraction

    @inlier_fraction.setter
    def inlier_fraction(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'inlier_fraction' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'inlier_fraction' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._inlier_fraction = value

    @builtins.property
    def inlier_threshold(self):
        """Message field 'inlier_threshold'."""
        return self._inlier_threshold

    @inlier_threshold.setter
    def inlier_threshold(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'inlier_threshold' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'inlier_threshold' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._inlier_threshold = value

    @builtins.property
    def ransac_iterations(self):
        """Message field 'ransac_iterations'."""
        return self._ransac_iterations

    @ransac_iterations.setter
    def ransac_iterations(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'ransac_iterations' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'ransac_iterations' field must be an integer in [-2147483648, 2147483647]"
        self._ransac_iterations = value

    @builtins.property
    def region_of_interest(self):
        """Message field 'region_of_interest'."""
        return self._region_of_interest

    @region_of_interest.setter
    def region_of_interest(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import RegionOfInterest
            assert \
                isinstance(value, RegionOfInterest), \
                "The 'region_of_interest' field must be a sub message of type 'RegionOfInterest'"
        self._region_of_interest = value

    @builtins.property
    def normal_radius(self):
        """Message field 'normal_radius'."""
        return self._normal_radius

    @normal_radius.setter
    def normal_radius(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'normal_radius' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'normal_radius' field must be an integer in [-2147483648, 2147483647]"
        self._normal_radius = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_Result(type):
    """Metaclass of message 'FitPrimitive_Result'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__result

            from ensenso_camera_msgs.msg import NxLibException
            if NxLibException.__class__._TYPE_SUPPORT is None:
                NxLibException.__class__.__import_type_support__()

            from ensenso_camera_msgs.msg import Primitive
            if Primitive.__class__._TYPE_SUPPORT is None:
                Primitive.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FitPrimitive_Result(metaclass=Metaclass_FitPrimitive_Result):
    """Message class 'FitPrimitive_Result'."""

    __slots__ = [
        '_primitives',
        '_error',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'primitives': 'sequence<ensenso_camera_msgs/Primitive>',
        'error': 'ensenso_camera_msgs/NxLibException',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'msg'], 'Primitive')),  # noqa: E501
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
        self.primitives = kwargs.get('primitives', [])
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
        if self.primitives != other.primitives:
            return False
        if self.error != other.error:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def primitives(self):
        """Message field 'primitives'."""
        return self._primitives

    @primitives.setter
    def primitives(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.msg import Primitive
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
                 all(isinstance(v, Primitive) for v in value) and
                 True), \
                "The 'primitives' field must be a set or sequence and each value of type 'Primitive'"
        self._primitives = value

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
# import rosidl_parser.definition


class Metaclass_FitPrimitive_Feedback(type):
    """Metaclass of message 'FitPrimitive_Feedback'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FitPrimitive_Feedback(metaclass=Metaclass_FitPrimitive_Feedback):
    """Message class 'FitPrimitive_Feedback'."""

    __slots__ = [
        '_check_fields',
    ]

    _fields_and_field_types = {
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_SendGoal_Request(type):
    """Metaclass of message 'FitPrimitive_SendGoal_Request'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__send_goal__request

            from ensenso_camera_msgs.action import FitPrimitive
            if FitPrimitive.Goal.__class__._TYPE_SUPPORT is None:
                FitPrimitive.Goal.__class__.__import_type_support__()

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


class FitPrimitive_SendGoal_Request(metaclass=Metaclass_FitPrimitive_SendGoal_Request):
    """Message class 'FitPrimitive_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'ensenso_camera_msgs/FitPrimitive_Goal',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_Goal'),  # noqa: E501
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
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Goal
        self.goal = kwargs.get('goal', FitPrimitive_Goal())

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
            from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Goal
            assert \
                isinstance(value, FitPrimitive_Goal), \
                "The 'goal' field must be a sub message of type 'FitPrimitive_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_SendGoal_Response(type):
    """Metaclass of message 'FitPrimitive_SendGoal_Response'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__send_goal__response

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


class FitPrimitive_SendGoal_Response(metaclass=Metaclass_FitPrimitive_SendGoal_Response):
    """Message class 'FitPrimitive_SendGoal_Response'."""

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


class Metaclass_FitPrimitive_SendGoal_Event(type):
    """Metaclass of message 'FitPrimitive_SendGoal_Event'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_SendGoal_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__send_goal__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__send_goal__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__send_goal__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__send_goal__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__send_goal__event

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


class FitPrimitive_SendGoal_Event(metaclass=Metaclass_FitPrimitive_SendGoal_Event):
    """Message class 'FitPrimitive_SendGoal_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/FitPrimitive_SendGoal_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/FitPrimitive_SendGoal_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_SendGoal_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_SendGoal_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import FitPrimitive_SendGoal_Request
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
                 all(isinstance(v, FitPrimitive_SendGoal_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'FitPrimitive_SendGoal_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import FitPrimitive_SendGoal_Response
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
                 all(isinstance(v, FitPrimitive_SendGoal_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'FitPrimitive_SendGoal_Response'"
        self._response = value


class Metaclass_FitPrimitive_SendGoal(type):
    """Metaclass of service 'FitPrimitive_SendGoal'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__fit_primitive__send_goal

            from ensenso_camera_msgs.action import _fit_primitive
            if _fit_primitive.Metaclass_FitPrimitive_SendGoal_Request._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_SendGoal_Request.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_SendGoal_Response._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_SendGoal_Response.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_SendGoal_Event._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_SendGoal_Event.__import_type_support__()


class FitPrimitive_SendGoal(metaclass=Metaclass_FitPrimitive_SendGoal):
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_SendGoal_Request as Request
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_SendGoal_Response as Response
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_SendGoal_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_GetResult_Request(type):
    """Metaclass of message 'FitPrimitive_GetResult_Request'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__get_result__request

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


class FitPrimitive_GetResult_Request(metaclass=Metaclass_FitPrimitive_GetResult_Request):
    """Message class 'FitPrimitive_GetResult_Request'."""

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


class Metaclass_FitPrimitive_GetResult_Response(type):
    """Metaclass of message 'FitPrimitive_GetResult_Response'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__get_result__response

            from ensenso_camera_msgs.action import FitPrimitive
            if FitPrimitive.Result.__class__._TYPE_SUPPORT is None:
                FitPrimitive.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FitPrimitive_GetResult_Response(metaclass=Metaclass_FitPrimitive_GetResult_Response):
    """Message class 'FitPrimitive_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'ensenso_camera_msgs/FitPrimitive_Result',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_Result'),  # noqa: E501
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
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Result
        self.result = kwargs.get('result', FitPrimitive_Result())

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
            from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Result
            assert \
                isinstance(value, FitPrimitive_Result), \
                "The 'result' field must be a sub message of type 'FitPrimitive_Result'"
        self._result = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_GetResult_Event(type):
    """Metaclass of message 'FitPrimitive_GetResult_Event'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_GetResult_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__get_result__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__get_result__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__get_result__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__get_result__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__get_result__event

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


class FitPrimitive_GetResult_Event(metaclass=Metaclass_FitPrimitive_GetResult_Event):
    """Message class 'FitPrimitive_GetResult_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/FitPrimitive_GetResult_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/FitPrimitive_GetResult_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_GetResult_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_GetResult_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import FitPrimitive_GetResult_Request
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
                 all(isinstance(v, FitPrimitive_GetResult_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'FitPrimitive_GetResult_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import FitPrimitive_GetResult_Response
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
                 all(isinstance(v, FitPrimitive_GetResult_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'FitPrimitive_GetResult_Response'"
        self._response = value


class Metaclass_FitPrimitive_GetResult(type):
    """Metaclass of service 'FitPrimitive_GetResult'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__fit_primitive__get_result

            from ensenso_camera_msgs.action import _fit_primitive
            if _fit_primitive.Metaclass_FitPrimitive_GetResult_Request._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_GetResult_Request.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_GetResult_Response._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_GetResult_Response.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_GetResult_Event._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_GetResult_Event.__import_type_support__()


class FitPrimitive_GetResult(metaclass=Metaclass_FitPrimitive_GetResult):
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_GetResult_Request as Request
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_GetResult_Response as Response
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_GetResult_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FitPrimitive_FeedbackMessage(type):
    """Metaclass of message 'FitPrimitive_FeedbackMessage'."""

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
                'ensenso_camera_msgs.action.FitPrimitive_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__fit_primitive__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__fit_primitive__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__fit_primitive__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__fit_primitive__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__fit_primitive__feedback_message

            from ensenso_camera_msgs.action import FitPrimitive
            if FitPrimitive.Feedback.__class__._TYPE_SUPPORT is None:
                FitPrimitive.Feedback.__class__.__import_type_support__()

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


class FitPrimitive_FeedbackMessage(metaclass=Metaclass_FitPrimitive_FeedbackMessage):
    """Message class 'FitPrimitive_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'ensenso_camera_msgs/FitPrimitive_Feedback',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'FitPrimitive_Feedback'),  # noqa: E501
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
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Feedback
        self.feedback = kwargs.get('feedback', FitPrimitive_Feedback())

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
            from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Feedback
            assert \
                isinstance(value, FitPrimitive_Feedback), \
                "The 'feedback' field must be a sub message of type 'FitPrimitive_Feedback'"
        self._feedback = value


class Metaclass_FitPrimitive(type):
    """Metaclass of action 'FitPrimitive'."""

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
                'ensenso_camera_msgs.action.FitPrimitive')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__fit_primitive

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from ensenso_camera_msgs.action import _fit_primitive
            if _fit_primitive.Metaclass_FitPrimitive_SendGoal._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_SendGoal.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_GetResult._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_GetResult.__import_type_support__()
            if _fit_primitive.Metaclass_FitPrimitive_FeedbackMessage._TYPE_SUPPORT is None:
                _fit_primitive.Metaclass_FitPrimitive_FeedbackMessage.__import_type_support__()


class FitPrimitive(metaclass=Metaclass_FitPrimitive):

    # The goal message defined in the action definition.
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Goal as Goal
    # The result message defined in the action definition.
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Result as Result
    # The feedback message defined in the action definition.
    from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from ensenso_camera_msgs.action._fit_primitive import FitPrimitive_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
