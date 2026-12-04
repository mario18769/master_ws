# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:msg/Primitive.idl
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


class Metaclass_Primitive(type):
    """Metaclass of message 'Primitive'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'SPHERE': 'Sphere',
        'CYLINDER': 'Cylinder',
        'PLANE': 'Plane',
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
                'ensenso_camera_msgs.msg.Primitive')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__primitive
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__primitive
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__primitive
            cls._TYPE_SUPPORT = module.type_support_msg__msg__primitive
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__primitive

            from geometry_msgs.msg import Point32
            if Point32.__class__._TYPE_SUPPORT is None:
                Point32.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'SPHERE': cls.__constants['SPHERE'],
            'CYLINDER': cls.__constants['CYLINDER'],
            'PLANE': cls.__constants['PLANE'],
        }

    @property
    def SPHERE(self):
        """Message constant 'SPHERE'."""
        return Metaclass_Primitive.__constants['SPHERE']

    @property
    def CYLINDER(self):
        """Message constant 'CYLINDER'."""
        return Metaclass_Primitive.__constants['CYLINDER']

    @property
    def PLANE(self):
        """Message constant 'PLANE'."""
        return Metaclass_Primitive.__constants['PLANE']


class Primitive(metaclass=Metaclass_Primitive):
    """
    Message class 'Primitive'.

    Constants:
      SPHERE
      CYLINDER
      PLANE
    """

    __slots__ = [
        '_type',
        '_center',
        '_normal',
        '_axes',
        '_axis',
        '_radius',
        '_inlier_fraction_in',
        '_inlier_threshold',
        '_min_radius',
        '_max_radius',
        '_count',
        '_score',
        '_ransac_iterations',
        '_inlier_count',
        '_inlier_fraction_out',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'type': 'string',
        'center': 'geometry_msgs/Point32',
        'normal': 'geometry_msgs/Point32',
        'axes': 'sequence<geometry_msgs/Point32>',
        'axis': 'geometry_msgs/Point32',
        'radius': 'double',
        'inlier_fraction_in': 'double',
        'inlier_threshold': 'double',
        'min_radius': 'double',
        'max_radius': 'double',
        'count': 'int32',
        'score': 'double',
        'ransac_iterations': 'int32',
        'inlier_count': 'int32',
        'inlier_fraction_out': 'double',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point32'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point32')),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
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
        self.type = kwargs.get('type', str())
        from geometry_msgs.msg import Point32
        self.center = kwargs.get('center', Point32())
        from geometry_msgs.msg import Point32
        self.normal = kwargs.get('normal', Point32())
        self.axes = kwargs.get('axes', [])
        from geometry_msgs.msg import Point32
        self.axis = kwargs.get('axis', Point32())
        self.radius = kwargs.get('radius', float())
        self.inlier_fraction_in = kwargs.get('inlier_fraction_in', float())
        self.inlier_threshold = kwargs.get('inlier_threshold', float())
        self.min_radius = kwargs.get('min_radius', float())
        self.max_radius = kwargs.get('max_radius', float())
        self.count = kwargs.get('count', int())
        self.score = kwargs.get('score', float())
        self.ransac_iterations = kwargs.get('ransac_iterations', int())
        self.inlier_count = kwargs.get('inlier_count', int())
        self.inlier_fraction_out = kwargs.get('inlier_fraction_out', float())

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
        if self.type != other.type:
            return False
        if self.center != other.center:
            return False
        if self.normal != other.normal:
            return False
        if self.axes != other.axes:
            return False
        if self.axis != other.axis:
            return False
        if self.radius != other.radius:
            return False
        if self.inlier_fraction_in != other.inlier_fraction_in:
            return False
        if self.inlier_threshold != other.inlier_threshold:
            return False
        if self.min_radius != other.min_radius:
            return False
        if self.max_radius != other.max_radius:
            return False
        if self.count != other.count:
            return False
        if self.score != other.score:
            return False
        if self.ransac_iterations != other.ransac_iterations:
            return False
        if self.inlier_count != other.inlier_count:
            return False
        if self.inlier_fraction_out != other.inlier_fraction_out:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property  # noqa: A003
    def type(self):  # noqa: A003
        """Message field 'type'."""
        return self._type

    @type.setter  # noqa: A003
    def type(self, value):  # noqa: A003
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'type' field must be of type 'str'"
        self._type = value

    @builtins.property
    def center(self):
        """Message field 'center'."""
        return self._center

    @center.setter
    def center(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Point32
            assert \
                isinstance(value, Point32), \
                "The 'center' field must be a sub message of type 'Point32'"
        self._center = value

    @builtins.property
    def normal(self):
        """Message field 'normal'."""
        return self._normal

    @normal.setter
    def normal(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Point32
            assert \
                isinstance(value, Point32), \
                "The 'normal' field must be a sub message of type 'Point32'"
        self._normal = value

    @builtins.property
    def axes(self):
        """Message field 'axes'."""
        return self._axes

    @axes.setter
    def axes(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Point32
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
                 all(isinstance(v, Point32) for v in value) and
                 True), \
                "The 'axes' field must be a set or sequence and each value of type 'Point32'"
        self._axes = value

    @builtins.property
    def axis(self):
        """Message field 'axis'."""
        return self._axis

    @axis.setter
    def axis(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Point32
            assert \
                isinstance(value, Point32), \
                "The 'axis' field must be a sub message of type 'Point32'"
        self._axis = value

    @builtins.property
    def radius(self):
        """Message field 'radius'."""
        return self._radius

    @radius.setter
    def radius(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'radius' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'radius' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._radius = value

    @builtins.property
    def inlier_fraction_in(self):
        """Message field 'inlier_fraction_in'."""
        return self._inlier_fraction_in

    @inlier_fraction_in.setter
    def inlier_fraction_in(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'inlier_fraction_in' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'inlier_fraction_in' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._inlier_fraction_in = value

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
    def min_radius(self):
        """Message field 'min_radius'."""
        return self._min_radius

    @min_radius.setter
    def min_radius(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'min_radius' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_radius' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_radius = value

    @builtins.property
    def max_radius(self):
        """Message field 'max_radius'."""
        return self._max_radius

    @max_radius.setter
    def max_radius(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'max_radius' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_radius' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_radius = value

    @builtins.property
    def count(self):
        """Message field 'count'."""
        return self._count

    @count.setter
    def count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'count' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'count' field must be an integer in [-2147483648, 2147483647]"
        self._count = value

    @builtins.property
    def score(self):
        """Message field 'score'."""
        return self._score

    @score.setter
    def score(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'score' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._score = value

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
    def inlier_count(self):
        """Message field 'inlier_count'."""
        return self._inlier_count

    @inlier_count.setter
    def inlier_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'inlier_count' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'inlier_count' field must be an integer in [-2147483648, 2147483647]"
        self._inlier_count = value

    @builtins.property
    def inlier_fraction_out(self):
        """Message field 'inlier_fraction_out'."""
        return self._inlier_fraction_out

    @inlier_fraction_out.setter
    def inlier_fraction_out(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'inlier_fraction_out' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'inlier_fraction_out' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._inlier_fraction_out = value
