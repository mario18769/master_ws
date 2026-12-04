# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:action/TelecentricProjection.idl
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


class Metaclass_TelecentricProjection_Goal(type):
    """Metaclass of message 'TelecentricProjection_Goal'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__goal

            from geometry_msgs.msg import Transform
            if Transform.__class__._TYPE_SUPPORT is None:
                Transform.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TelecentricProjection_Goal(metaclass=Metaclass_TelecentricProjection_Goal):
    """Message class 'TelecentricProjection_Goal'."""

    __slots__ = [
        '_frame',
        '_view_pose',
        '_request_depth_image',
        '_request_point_cloud',
        '_serials',
        '_pixel_scale',
        '_scaling',
        '_size_width',
        '_size_height',
        '_use_opengl',
        '_publish_results',
        '_include_results_in_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'frame': 'string',
        'view_pose': 'geometry_msgs/Transform',
        'request_depth_image': 'boolean',
        'request_point_cloud': 'boolean',
        'serials': 'sequence<string>',
        'pixel_scale': 'int32',
        'scaling': 'double',
        'size_width': 'int32',
        'size_height': 'int32',
        'use_opengl': 'boolean',
        'publish_results': 'boolean',
        'include_results_in_response': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Transform'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.frame = kwargs.get('frame', str())
        from geometry_msgs.msg import Transform
        self.view_pose = kwargs.get('view_pose', Transform())
        self.request_depth_image = kwargs.get('request_depth_image', bool())
        self.request_point_cloud = kwargs.get('request_point_cloud', bool())
        self.serials = kwargs.get('serials', [])
        self.pixel_scale = kwargs.get('pixel_scale', int())
        self.scaling = kwargs.get('scaling', float())
        self.size_width = kwargs.get('size_width', int())
        self.size_height = kwargs.get('size_height', int())
        self.use_opengl = kwargs.get('use_opengl', bool())
        self.publish_results = kwargs.get('publish_results', bool())
        self.include_results_in_response = kwargs.get('include_results_in_response', bool())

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
        if self.frame != other.frame:
            return False
        if self.view_pose != other.view_pose:
            return False
        if self.request_depth_image != other.request_depth_image:
            return False
        if self.request_point_cloud != other.request_point_cloud:
            return False
        if self.serials != other.serials:
            return False
        if self.pixel_scale != other.pixel_scale:
            return False
        if self.scaling != other.scaling:
            return False
        if self.size_width != other.size_width:
            return False
        if self.size_height != other.size_height:
            return False
        if self.use_opengl != other.use_opengl:
            return False
        if self.publish_results != other.publish_results:
            return False
        if self.include_results_in_response != other.include_results_in_response:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def frame(self):
        """Message field 'frame'."""
        return self._frame

    @frame.setter
    def frame(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'frame' field must be of type 'str'"
        self._frame = value

    @builtins.property
    def view_pose(self):
        """Message field 'view_pose'."""
        return self._view_pose

    @view_pose.setter
    def view_pose(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Transform
            assert \
                isinstance(value, Transform), \
                "The 'view_pose' field must be a sub message of type 'Transform'"
        self._view_pose = value

    @builtins.property
    def request_depth_image(self):
        """Message field 'request_depth_image'."""
        return self._request_depth_image

    @request_depth_image.setter
    def request_depth_image(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_depth_image' field must be of type 'bool'"
        self._request_depth_image = value

    @builtins.property
    def request_point_cloud(self):
        """Message field 'request_point_cloud'."""
        return self._request_point_cloud

    @request_point_cloud.setter
    def request_point_cloud(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_point_cloud' field must be of type 'bool'"
        self._request_point_cloud = value

    @builtins.property
    def serials(self):
        """Message field 'serials'."""
        return self._serials

    @serials.setter
    def serials(self, value):
        if self._check_fields:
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
                 all(isinstance(v, str) for v in value) and
                 True), \
                "The 'serials' field must be a set or sequence and each value of type 'str'"
        self._serials = value

    @builtins.property
    def pixel_scale(self):
        """Message field 'pixel_scale'."""
        return self._pixel_scale

    @pixel_scale.setter
    def pixel_scale(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pixel_scale' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'pixel_scale' field must be an integer in [-2147483648, 2147483647]"
        self._pixel_scale = value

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
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'scaling' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._scaling = value

    @builtins.property
    def size_width(self):
        """Message field 'size_width'."""
        return self._size_width

    @size_width.setter
    def size_width(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'size_width' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'size_width' field must be an integer in [-2147483648, 2147483647]"
        self._size_width = value

    @builtins.property
    def size_height(self):
        """Message field 'size_height'."""
        return self._size_height

    @size_height.setter
    def size_height(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'size_height' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'size_height' field must be an integer in [-2147483648, 2147483647]"
        self._size_height = value

    @builtins.property
    def use_opengl(self):
        """Message field 'use_opengl'."""
        return self._use_opengl

    @use_opengl.setter
    def use_opengl(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'use_opengl' field must be of type 'bool'"
        self._use_opengl = value

    @builtins.property
    def publish_results(self):
        """Message field 'publish_results'."""
        return self._publish_results

    @publish_results.setter
    def publish_results(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'publish_results' field must be of type 'bool'"
        self._publish_results = value

    @builtins.property
    def include_results_in_response(self):
        """Message field 'include_results_in_response'."""
        return self._include_results_in_response

    @include_results_in_response.setter
    def include_results_in_response(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'include_results_in_response' field must be of type 'bool'"
        self._include_results_in_response = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TelecentricProjection_Result(type):
    """Metaclass of message 'TelecentricProjection_Result'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__result

            from ensenso_camera_msgs.msg import NxLibException
            if NxLibException.__class__._TYPE_SUPPORT is None:
                NxLibException.__class__.__import_type_support__()

            from sensor_msgs.msg import Image
            if Image.__class__._TYPE_SUPPORT is None:
                Image.__class__.__import_type_support__()

            from sensor_msgs.msg import PointCloud2
            if PointCloud2.__class__._TYPE_SUPPORT is None:
                PointCloud2.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TelecentricProjection_Result(metaclass=Metaclass_TelecentricProjection_Result):
    """Message class 'TelecentricProjection_Result'."""

    __slots__ = [
        '_projected_depth_map',
        '_projected_point_cloud',
        '_error',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'projected_depth_map': 'sensor_msgs/Image',
        'projected_point_cloud': 'sensor_msgs/PointCloud2',
        'error': 'ensenso_camera_msgs/NxLibException',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'PointCloud2'),  # noqa: E501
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
        from sensor_msgs.msg import Image
        self.projected_depth_map = kwargs.get('projected_depth_map', Image())
        from sensor_msgs.msg import PointCloud2
        self.projected_point_cloud = kwargs.get('projected_point_cloud', PointCloud2())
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
        if self.projected_depth_map != other.projected_depth_map:
            return False
        if self.projected_point_cloud != other.projected_point_cloud:
            return False
        if self.error != other.error:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def projected_depth_map(self):
        """Message field 'projected_depth_map'."""
        return self._projected_depth_map

    @projected_depth_map.setter
    def projected_depth_map(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
            assert \
                isinstance(value, Image), \
                "The 'projected_depth_map' field must be a sub message of type 'Image'"
        self._projected_depth_map = value

    @builtins.property
    def projected_point_cloud(self):
        """Message field 'projected_point_cloud'."""
        return self._projected_point_cloud

    @projected_point_cloud.setter
    def projected_point_cloud(self, value):
        if self._check_fields:
            from sensor_msgs.msg import PointCloud2
            assert \
                isinstance(value, PointCloud2), \
                "The 'projected_point_cloud' field must be a sub message of type 'PointCloud2'"
        self._projected_point_cloud = value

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


class Metaclass_TelecentricProjection_Feedback(type):
    """Metaclass of message 'TelecentricProjection_Feedback'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TelecentricProjection_Feedback(metaclass=Metaclass_TelecentricProjection_Feedback):
    """Message class 'TelecentricProjection_Feedback'."""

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


class Metaclass_TelecentricProjection_SendGoal_Request(type):
    """Metaclass of message 'TelecentricProjection_SendGoal_Request'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__send_goal__request

            from ensenso_camera_msgs.action import TelecentricProjection
            if TelecentricProjection.Goal.__class__._TYPE_SUPPORT is None:
                TelecentricProjection.Goal.__class__.__import_type_support__()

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


class TelecentricProjection_SendGoal_Request(metaclass=Metaclass_TelecentricProjection_SendGoal_Request):
    """Message class 'TelecentricProjection_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'ensenso_camera_msgs/TelecentricProjection_Goal',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_Goal'),  # noqa: E501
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
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Goal
        self.goal = kwargs.get('goal', TelecentricProjection_Goal())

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
            from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Goal
            assert \
                isinstance(value, TelecentricProjection_Goal), \
                "The 'goal' field must be a sub message of type 'TelecentricProjection_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TelecentricProjection_SendGoal_Response(type):
    """Metaclass of message 'TelecentricProjection_SendGoal_Response'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__send_goal__response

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


class TelecentricProjection_SendGoal_Response(metaclass=Metaclass_TelecentricProjection_SendGoal_Response):
    """Message class 'TelecentricProjection_SendGoal_Response'."""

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


class Metaclass_TelecentricProjection_SendGoal_Event(type):
    """Metaclass of message 'TelecentricProjection_SendGoal_Event'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_SendGoal_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__send_goal__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__send_goal__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__send_goal__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__send_goal__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__send_goal__event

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


class TelecentricProjection_SendGoal_Event(metaclass=Metaclass_TelecentricProjection_SendGoal_Event):
    """Message class 'TelecentricProjection_SendGoal_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/TelecentricProjection_SendGoal_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/TelecentricProjection_SendGoal_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_SendGoal_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_SendGoal_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import TelecentricProjection_SendGoal_Request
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
                 all(isinstance(v, TelecentricProjection_SendGoal_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'TelecentricProjection_SendGoal_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import TelecentricProjection_SendGoal_Response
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
                 all(isinstance(v, TelecentricProjection_SendGoal_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'TelecentricProjection_SendGoal_Response'"
        self._response = value


class Metaclass_TelecentricProjection_SendGoal(type):
    """Metaclass of service 'TelecentricProjection_SendGoal'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__telecentric_projection__send_goal

            from ensenso_camera_msgs.action import _telecentric_projection
            if _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Request._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Request.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Response._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Response.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Event._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_SendGoal_Event.__import_type_support__()


class TelecentricProjection_SendGoal(metaclass=Metaclass_TelecentricProjection_SendGoal):
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_SendGoal_Request as Request
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_SendGoal_Response as Response
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_SendGoal_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TelecentricProjection_GetResult_Request(type):
    """Metaclass of message 'TelecentricProjection_GetResult_Request'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__get_result__request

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


class TelecentricProjection_GetResult_Request(metaclass=Metaclass_TelecentricProjection_GetResult_Request):
    """Message class 'TelecentricProjection_GetResult_Request'."""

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


class Metaclass_TelecentricProjection_GetResult_Response(type):
    """Metaclass of message 'TelecentricProjection_GetResult_Response'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__get_result__response

            from ensenso_camera_msgs.action import TelecentricProjection
            if TelecentricProjection.Result.__class__._TYPE_SUPPORT is None:
                TelecentricProjection.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TelecentricProjection_GetResult_Response(metaclass=Metaclass_TelecentricProjection_GetResult_Response):
    """Message class 'TelecentricProjection_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'ensenso_camera_msgs/TelecentricProjection_Result',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_Result'),  # noqa: E501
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
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Result
        self.result = kwargs.get('result', TelecentricProjection_Result())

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
            from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Result
            assert \
                isinstance(value, TelecentricProjection_Result), \
                "The 'result' field must be a sub message of type 'TelecentricProjection_Result'"
        self._result = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TelecentricProjection_GetResult_Event(type):
    """Metaclass of message 'TelecentricProjection_GetResult_Event'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_GetResult_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__get_result__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__get_result__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__get_result__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__get_result__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__get_result__event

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


class TelecentricProjection_GetResult_Event(metaclass=Metaclass_TelecentricProjection_GetResult_Event):
    """Message class 'TelecentricProjection_GetResult_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/TelecentricProjection_GetResult_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/TelecentricProjection_GetResult_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_GetResult_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_GetResult_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import TelecentricProjection_GetResult_Request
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
                 all(isinstance(v, TelecentricProjection_GetResult_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'TelecentricProjection_GetResult_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import TelecentricProjection_GetResult_Response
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
                 all(isinstance(v, TelecentricProjection_GetResult_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'TelecentricProjection_GetResult_Response'"
        self._response = value


class Metaclass_TelecentricProjection_GetResult(type):
    """Metaclass of service 'TelecentricProjection_GetResult'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__telecentric_projection__get_result

            from ensenso_camera_msgs.action import _telecentric_projection
            if _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Request._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Request.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Response._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Response.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Event._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_GetResult_Event.__import_type_support__()


class TelecentricProjection_GetResult(metaclass=Metaclass_TelecentricProjection_GetResult):
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_GetResult_Request as Request
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_GetResult_Response as Response
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_GetResult_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TelecentricProjection_FeedbackMessage(type):
    """Metaclass of message 'TelecentricProjection_FeedbackMessage'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__telecentric_projection__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__telecentric_projection__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__telecentric_projection__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__telecentric_projection__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__telecentric_projection__feedback_message

            from ensenso_camera_msgs.action import TelecentricProjection
            if TelecentricProjection.Feedback.__class__._TYPE_SUPPORT is None:
                TelecentricProjection.Feedback.__class__.__import_type_support__()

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


class TelecentricProjection_FeedbackMessage(metaclass=Metaclass_TelecentricProjection_FeedbackMessage):
    """Message class 'TelecentricProjection_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'ensenso_camera_msgs/TelecentricProjection_Feedback',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'TelecentricProjection_Feedback'),  # noqa: E501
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
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Feedback
        self.feedback = kwargs.get('feedback', TelecentricProjection_Feedback())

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
            from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Feedback
            assert \
                isinstance(value, TelecentricProjection_Feedback), \
                "The 'feedback' field must be a sub message of type 'TelecentricProjection_Feedback'"
        self._feedback = value


class Metaclass_TelecentricProjection(type):
    """Metaclass of action 'TelecentricProjection'."""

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
                'ensenso_camera_msgs.action.TelecentricProjection')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__telecentric_projection

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from ensenso_camera_msgs.action import _telecentric_projection
            if _telecentric_projection.Metaclass_TelecentricProjection_SendGoal._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_SendGoal.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_GetResult._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_GetResult.__import_type_support__()
            if _telecentric_projection.Metaclass_TelecentricProjection_FeedbackMessage._TYPE_SUPPORT is None:
                _telecentric_projection.Metaclass_TelecentricProjection_FeedbackMessage.__import_type_support__()


class TelecentricProjection(metaclass=Metaclass_TelecentricProjection):

    # The goal message defined in the action definition.
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Goal as Goal
    # The result message defined in the action definition.
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Result as Result
    # The feedback message defined in the action definition.
    from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from ensenso_camera_msgs.action._telecentric_projection import TelecentricProjection_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
