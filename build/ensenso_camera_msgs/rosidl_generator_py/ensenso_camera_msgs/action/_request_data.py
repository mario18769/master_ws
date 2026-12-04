# generated from rosidl_generator_py/resource/_idl.py.em
# with input from ensenso_camera_msgs:action/RequestData.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RequestData_Goal(type):
    """Metaclass of message 'RequestData_Goal'."""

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
                'ensenso_camera_msgs.action.RequestData_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__goal

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RequestData_Goal(metaclass=Metaclass_RequestData_Goal):
    """Message class 'RequestData_Goal'."""

    __slots__ = [
        '_parameter_set',
        '_request_raw_images',
        '_request_rectified_images',
        '_request_disparity_map',
        '_request_depth_image',
        '_request_point_cloud',
        '_request_normals',
        '_publish_results',
        '_include_results_in_response',
        '_use_cached_transformation',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'parameter_set': 'string',
        'request_raw_images': 'boolean',
        'request_rectified_images': 'boolean',
        'request_disparity_map': 'boolean',
        'request_depth_image': 'boolean',
        'request_point_cloud': 'boolean',
        'request_normals': 'boolean',
        'publish_results': 'boolean',
        'include_results_in_response': 'boolean',
        'use_cached_transformation': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.parameter_set = kwargs.get('parameter_set', str())
        self.request_raw_images = kwargs.get('request_raw_images', bool())
        self.request_rectified_images = kwargs.get('request_rectified_images', bool())
        self.request_disparity_map = kwargs.get('request_disparity_map', bool())
        self.request_depth_image = kwargs.get('request_depth_image', bool())
        self.request_point_cloud = kwargs.get('request_point_cloud', bool())
        self.request_normals = kwargs.get('request_normals', bool())
        self.publish_results = kwargs.get('publish_results', bool())
        self.include_results_in_response = kwargs.get('include_results_in_response', bool())
        self.use_cached_transformation = kwargs.get('use_cached_transformation', bool())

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
        if self.parameter_set != other.parameter_set:
            return False
        if self.request_raw_images != other.request_raw_images:
            return False
        if self.request_rectified_images != other.request_rectified_images:
            return False
        if self.request_disparity_map != other.request_disparity_map:
            return False
        if self.request_depth_image != other.request_depth_image:
            return False
        if self.request_point_cloud != other.request_point_cloud:
            return False
        if self.request_normals != other.request_normals:
            return False
        if self.publish_results != other.publish_results:
            return False
        if self.include_results_in_response != other.include_results_in_response:
            return False
        if self.use_cached_transformation != other.use_cached_transformation:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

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
    def request_raw_images(self):
        """Message field 'request_raw_images'."""
        return self._request_raw_images

    @request_raw_images.setter
    def request_raw_images(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_raw_images' field must be of type 'bool'"
        self._request_raw_images = value

    @builtins.property
    def request_rectified_images(self):
        """Message field 'request_rectified_images'."""
        return self._request_rectified_images

    @request_rectified_images.setter
    def request_rectified_images(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_rectified_images' field must be of type 'bool'"
        self._request_rectified_images = value

    @builtins.property
    def request_disparity_map(self):
        """Message field 'request_disparity_map'."""
        return self._request_disparity_map

    @request_disparity_map.setter
    def request_disparity_map(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_disparity_map' field must be of type 'bool'"
        self._request_disparity_map = value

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
    def request_normals(self):
        """Message field 'request_normals'."""
        return self._request_normals

    @request_normals.setter
    def request_normals(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'request_normals' field must be of type 'bool'"
        self._request_normals = value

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

    @builtins.property
    def use_cached_transformation(self):
        """Message field 'use_cached_transformation'."""
        return self._use_cached_transformation

    @use_cached_transformation.setter
    def use_cached_transformation(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'use_cached_transformation' field must be of type 'bool'"
        self._use_cached_transformation = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_Result(type):
    """Metaclass of message 'RequestData_Result'."""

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
                'ensenso_camera_msgs.action.RequestData_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__result

            from ensenso_camera_msgs.msg import NxLibException
            if NxLibException.__class__._TYPE_SUPPORT is None:
                NxLibException.__class__.__import_type_support__()

            from sensor_msgs.msg import CameraInfo
            if CameraInfo.__class__._TYPE_SUPPORT is None:
                CameraInfo.__class__.__import_type_support__()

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


class RequestData_Result(metaclass=Metaclass_RequestData_Result):
    """Message class 'RequestData_Result'."""

    __slots__ = [
        '_point_cloud',
        '_disparity_map',
        '_disparity_map_info',
        '_depth_image',
        '_depth_image_info',
        '_left_raw_images',
        '_right_raw_images',
        '_left_camera_info',
        '_right_camera_info',
        '_left_rectified_images',
        '_right_rectified_images',
        '_left_rectified_camera_info',
        '_right_rectified_camera_info',
        '_error',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'point_cloud': 'sensor_msgs/PointCloud2',
        'disparity_map': 'sensor_msgs/Image',
        'disparity_map_info': 'sensor_msgs/CameraInfo',
        'depth_image': 'sensor_msgs/Image',
        'depth_image_info': 'sensor_msgs/CameraInfo',
        'left_raw_images': 'sequence<sensor_msgs/Image>',
        'right_raw_images': 'sequence<sensor_msgs/Image>',
        'left_camera_info': 'sensor_msgs/CameraInfo',
        'right_camera_info': 'sensor_msgs/CameraInfo',
        'left_rectified_images': 'sequence<sensor_msgs/Image>',
        'right_rectified_images': 'sequence<sensor_msgs/Image>',
        'left_rectified_camera_info': 'sensor_msgs/CameraInfo',
        'right_rectified_camera_info': 'sensor_msgs/CameraInfo',
        'error': 'ensenso_camera_msgs/NxLibException',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'PointCloud2'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image')),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image')),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'CameraInfo'),  # noqa: E501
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
        from sensor_msgs.msg import PointCloud2
        self.point_cloud = kwargs.get('point_cloud', PointCloud2())
        from sensor_msgs.msg import Image
        self.disparity_map = kwargs.get('disparity_map', Image())
        from sensor_msgs.msg import CameraInfo
        self.disparity_map_info = kwargs.get('disparity_map_info', CameraInfo())
        from sensor_msgs.msg import Image
        self.depth_image = kwargs.get('depth_image', Image())
        from sensor_msgs.msg import CameraInfo
        self.depth_image_info = kwargs.get('depth_image_info', CameraInfo())
        self.left_raw_images = kwargs.get('left_raw_images', [])
        self.right_raw_images = kwargs.get('right_raw_images', [])
        from sensor_msgs.msg import CameraInfo
        self.left_camera_info = kwargs.get('left_camera_info', CameraInfo())
        from sensor_msgs.msg import CameraInfo
        self.right_camera_info = kwargs.get('right_camera_info', CameraInfo())
        self.left_rectified_images = kwargs.get('left_rectified_images', [])
        self.right_rectified_images = kwargs.get('right_rectified_images', [])
        from sensor_msgs.msg import CameraInfo
        self.left_rectified_camera_info = kwargs.get('left_rectified_camera_info', CameraInfo())
        from sensor_msgs.msg import CameraInfo
        self.right_rectified_camera_info = kwargs.get('right_rectified_camera_info', CameraInfo())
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
        if self.point_cloud != other.point_cloud:
            return False
        if self.disparity_map != other.disparity_map:
            return False
        if self.disparity_map_info != other.disparity_map_info:
            return False
        if self.depth_image != other.depth_image:
            return False
        if self.depth_image_info != other.depth_image_info:
            return False
        if self.left_raw_images != other.left_raw_images:
            return False
        if self.right_raw_images != other.right_raw_images:
            return False
        if self.left_camera_info != other.left_camera_info:
            return False
        if self.right_camera_info != other.right_camera_info:
            return False
        if self.left_rectified_images != other.left_rectified_images:
            return False
        if self.right_rectified_images != other.right_rectified_images:
            return False
        if self.left_rectified_camera_info != other.left_rectified_camera_info:
            return False
        if self.right_rectified_camera_info != other.right_rectified_camera_info:
            return False
        if self.error != other.error:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def point_cloud(self):
        """Message field 'point_cloud'."""
        return self._point_cloud

    @point_cloud.setter
    def point_cloud(self, value):
        if self._check_fields:
            from sensor_msgs.msg import PointCloud2
            assert \
                isinstance(value, PointCloud2), \
                "The 'point_cloud' field must be a sub message of type 'PointCloud2'"
        self._point_cloud = value

    @builtins.property
    def disparity_map(self):
        """Message field 'disparity_map'."""
        return self._disparity_map

    @disparity_map.setter
    def disparity_map(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
            assert \
                isinstance(value, Image), \
                "The 'disparity_map' field must be a sub message of type 'Image'"
        self._disparity_map = value

    @builtins.property
    def disparity_map_info(self):
        """Message field 'disparity_map_info'."""
        return self._disparity_map_info

    @disparity_map_info.setter
    def disparity_map_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'disparity_map_info' field must be a sub message of type 'CameraInfo'"
        self._disparity_map_info = value

    @builtins.property
    def depth_image(self):
        """Message field 'depth_image'."""
        return self._depth_image

    @depth_image.setter
    def depth_image(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
            assert \
                isinstance(value, Image), \
                "The 'depth_image' field must be a sub message of type 'Image'"
        self._depth_image = value

    @builtins.property
    def depth_image_info(self):
        """Message field 'depth_image_info'."""
        return self._depth_image_info

    @depth_image_info.setter
    def depth_image_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'depth_image_info' field must be a sub message of type 'CameraInfo'"
        self._depth_image_info = value

    @builtins.property
    def left_raw_images(self):
        """Message field 'left_raw_images'."""
        return self._left_raw_images

    @left_raw_images.setter
    def left_raw_images(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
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
                 all(isinstance(v, Image) for v in value) and
                 True), \
                "The 'left_raw_images' field must be a set or sequence and each value of type 'Image'"
        self._left_raw_images = value

    @builtins.property
    def right_raw_images(self):
        """Message field 'right_raw_images'."""
        return self._right_raw_images

    @right_raw_images.setter
    def right_raw_images(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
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
                 all(isinstance(v, Image) for v in value) and
                 True), \
                "The 'right_raw_images' field must be a set or sequence and each value of type 'Image'"
        self._right_raw_images = value

    @builtins.property
    def left_camera_info(self):
        """Message field 'left_camera_info'."""
        return self._left_camera_info

    @left_camera_info.setter
    def left_camera_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'left_camera_info' field must be a sub message of type 'CameraInfo'"
        self._left_camera_info = value

    @builtins.property
    def right_camera_info(self):
        """Message field 'right_camera_info'."""
        return self._right_camera_info

    @right_camera_info.setter
    def right_camera_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'right_camera_info' field must be a sub message of type 'CameraInfo'"
        self._right_camera_info = value

    @builtins.property
    def left_rectified_images(self):
        """Message field 'left_rectified_images'."""
        return self._left_rectified_images

    @left_rectified_images.setter
    def left_rectified_images(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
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
                 all(isinstance(v, Image) for v in value) and
                 True), \
                "The 'left_rectified_images' field must be a set or sequence and each value of type 'Image'"
        self._left_rectified_images = value

    @builtins.property
    def right_rectified_images(self):
        """Message field 'right_rectified_images'."""
        return self._right_rectified_images

    @right_rectified_images.setter
    def right_rectified_images(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Image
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
                 all(isinstance(v, Image) for v in value) and
                 True), \
                "The 'right_rectified_images' field must be a set or sequence and each value of type 'Image'"
        self._right_rectified_images = value

    @builtins.property
    def left_rectified_camera_info(self):
        """Message field 'left_rectified_camera_info'."""
        return self._left_rectified_camera_info

    @left_rectified_camera_info.setter
    def left_rectified_camera_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'left_rectified_camera_info' field must be a sub message of type 'CameraInfo'"
        self._left_rectified_camera_info = value

    @builtins.property
    def right_rectified_camera_info(self):
        """Message field 'right_rectified_camera_info'."""
        return self._right_rectified_camera_info

    @right_rectified_camera_info.setter
    def right_rectified_camera_info(self, value):
        if self._check_fields:
            from sensor_msgs.msg import CameraInfo
            assert \
                isinstance(value, CameraInfo), \
                "The 'right_rectified_camera_info' field must be a sub message of type 'CameraInfo'"
        self._right_rectified_camera_info = value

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
# import rosidl_parser.definition


class Metaclass_RequestData_Feedback(type):
    """Metaclass of message 'RequestData_Feedback'."""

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
                'ensenso_camera_msgs.action.RequestData_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RequestData_Feedback(metaclass=Metaclass_RequestData_Feedback):
    """Message class 'RequestData_Feedback'."""

    __slots__ = [
        '_images_acquired',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'images_acquired': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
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
        self.images_acquired = kwargs.get('images_acquired', bool())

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
        if self.images_acquired != other.images_acquired:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def images_acquired(self):
        """Message field 'images_acquired'."""
        return self._images_acquired

    @images_acquired.setter
    def images_acquired(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'images_acquired' field must be of type 'bool'"
        self._images_acquired = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_SendGoal_Request(type):
    """Metaclass of message 'RequestData_SendGoal_Request'."""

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
                'ensenso_camera_msgs.action.RequestData_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__send_goal__request

            from ensenso_camera_msgs.action import RequestData
            if RequestData.Goal.__class__._TYPE_SUPPORT is None:
                RequestData.Goal.__class__.__import_type_support__()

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


class RequestData_SendGoal_Request(metaclass=Metaclass_RequestData_SendGoal_Request):
    """Message class 'RequestData_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'ensenso_camera_msgs/RequestData_Goal',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_Goal'),  # noqa: E501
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
        from ensenso_camera_msgs.action._request_data import RequestData_Goal
        self.goal = kwargs.get('goal', RequestData_Goal())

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
            from ensenso_camera_msgs.action._request_data import RequestData_Goal
            assert \
                isinstance(value, RequestData_Goal), \
                "The 'goal' field must be a sub message of type 'RequestData_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_SendGoal_Response(type):
    """Metaclass of message 'RequestData_SendGoal_Response'."""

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
                'ensenso_camera_msgs.action.RequestData_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__send_goal__response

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


class RequestData_SendGoal_Response(metaclass=Metaclass_RequestData_SendGoal_Response):
    """Message class 'RequestData_SendGoal_Response'."""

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


class Metaclass_RequestData_SendGoal_Event(type):
    """Metaclass of message 'RequestData_SendGoal_Event'."""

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
                'ensenso_camera_msgs.action.RequestData_SendGoal_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__send_goal__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__send_goal__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__send_goal__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__send_goal__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__send_goal__event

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


class RequestData_SendGoal_Event(metaclass=Metaclass_RequestData_SendGoal_Event):
    """Message class 'RequestData_SendGoal_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/RequestData_SendGoal_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/RequestData_SendGoal_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_SendGoal_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_SendGoal_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import RequestData_SendGoal_Request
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
                 all(isinstance(v, RequestData_SendGoal_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'RequestData_SendGoal_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import RequestData_SendGoal_Response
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
                 all(isinstance(v, RequestData_SendGoal_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'RequestData_SendGoal_Response'"
        self._response = value


class Metaclass_RequestData_SendGoal(type):
    """Metaclass of service 'RequestData_SendGoal'."""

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
                'ensenso_camera_msgs.action.RequestData_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__request_data__send_goal

            from ensenso_camera_msgs.action import _request_data
            if _request_data.Metaclass_RequestData_SendGoal_Request._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_SendGoal_Request.__import_type_support__()
            if _request_data.Metaclass_RequestData_SendGoal_Response._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_SendGoal_Response.__import_type_support__()
            if _request_data.Metaclass_RequestData_SendGoal_Event._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_SendGoal_Event.__import_type_support__()


class RequestData_SendGoal(metaclass=Metaclass_RequestData_SendGoal):
    from ensenso_camera_msgs.action._request_data import RequestData_SendGoal_Request as Request
    from ensenso_camera_msgs.action._request_data import RequestData_SendGoal_Response as Response
    from ensenso_camera_msgs.action._request_data import RequestData_SendGoal_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_GetResult_Request(type):
    """Metaclass of message 'RequestData_GetResult_Request'."""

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
                'ensenso_camera_msgs.action.RequestData_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__get_result__request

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


class RequestData_GetResult_Request(metaclass=Metaclass_RequestData_GetResult_Request):
    """Message class 'RequestData_GetResult_Request'."""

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


class Metaclass_RequestData_GetResult_Response(type):
    """Metaclass of message 'RequestData_GetResult_Response'."""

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
                'ensenso_camera_msgs.action.RequestData_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__get_result__response

            from ensenso_camera_msgs.action import RequestData
            if RequestData.Result.__class__._TYPE_SUPPORT is None:
                RequestData.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RequestData_GetResult_Response(metaclass=Metaclass_RequestData_GetResult_Response):
    """Message class 'RequestData_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'ensenso_camera_msgs/RequestData_Result',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_Result'),  # noqa: E501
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
        from ensenso_camera_msgs.action._request_data import RequestData_Result
        self.result = kwargs.get('result', RequestData_Result())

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
            from ensenso_camera_msgs.action._request_data import RequestData_Result
            assert \
                isinstance(value, RequestData_Result), \
                "The 'result' field must be a sub message of type 'RequestData_Result'"
        self._result = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_GetResult_Event(type):
    """Metaclass of message 'RequestData_GetResult_Event'."""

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
                'ensenso_camera_msgs.action.RequestData_GetResult_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__get_result__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__get_result__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__get_result__event
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__get_result__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__get_result__event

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


class RequestData_GetResult_Event(metaclass=Metaclass_RequestData_GetResult_Event):
    """Message class 'RequestData_GetResult_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<ensenso_camera_msgs/RequestData_GetResult_Request, 1>',
        'response': 'sequence<ensenso_camera_msgs/RequestData_GetResult_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_GetResult_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_GetResult_Response'), 1),  # noqa: E501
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
            from ensenso_camera_msgs.action import RequestData_GetResult_Request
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
                 all(isinstance(v, RequestData_GetResult_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'RequestData_GetResult_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from ensenso_camera_msgs.action import RequestData_GetResult_Response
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
                 all(isinstance(v, RequestData_GetResult_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'RequestData_GetResult_Response'"
        self._response = value


class Metaclass_RequestData_GetResult(type):
    """Metaclass of service 'RequestData_GetResult'."""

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
                'ensenso_camera_msgs.action.RequestData_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__request_data__get_result

            from ensenso_camera_msgs.action import _request_data
            if _request_data.Metaclass_RequestData_GetResult_Request._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_GetResult_Request.__import_type_support__()
            if _request_data.Metaclass_RequestData_GetResult_Response._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_GetResult_Response.__import_type_support__()
            if _request_data.Metaclass_RequestData_GetResult_Event._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_GetResult_Event.__import_type_support__()


class RequestData_GetResult(metaclass=Metaclass_RequestData_GetResult):
    from ensenso_camera_msgs.action._request_data import RequestData_GetResult_Request as Request
    from ensenso_camera_msgs.action._request_data import RequestData_GetResult_Response as Response
    from ensenso_camera_msgs.action._request_data import RequestData_GetResult_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestData_FeedbackMessage(type):
    """Metaclass of message 'RequestData_FeedbackMessage'."""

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
                'ensenso_camera_msgs.action.RequestData_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__request_data__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__request_data__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__request_data__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__request_data__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__request_data__feedback_message

            from ensenso_camera_msgs.action import RequestData
            if RequestData.Feedback.__class__._TYPE_SUPPORT is None:
                RequestData.Feedback.__class__.__import_type_support__()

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


class RequestData_FeedbackMessage(metaclass=Metaclass_RequestData_FeedbackMessage):
    """Message class 'RequestData_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'ensenso_camera_msgs/RequestData_Feedback',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['ensenso_camera_msgs', 'action'], 'RequestData_Feedback'),  # noqa: E501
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
        from ensenso_camera_msgs.action._request_data import RequestData_Feedback
        self.feedback = kwargs.get('feedback', RequestData_Feedback())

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
            from ensenso_camera_msgs.action._request_data import RequestData_Feedback
            assert \
                isinstance(value, RequestData_Feedback), \
                "The 'feedback' field must be a sub message of type 'RequestData_Feedback'"
        self._feedback = value


class Metaclass_RequestData(type):
    """Metaclass of action 'RequestData'."""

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
                'ensenso_camera_msgs.action.RequestData')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__request_data

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from ensenso_camera_msgs.action import _request_data
            if _request_data.Metaclass_RequestData_SendGoal._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_SendGoal.__import_type_support__()
            if _request_data.Metaclass_RequestData_GetResult._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_GetResult.__import_type_support__()
            if _request_data.Metaclass_RequestData_FeedbackMessage._TYPE_SUPPORT is None:
                _request_data.Metaclass_RequestData_FeedbackMessage.__import_type_support__()


class RequestData(metaclass=Metaclass_RequestData):

    # The goal message defined in the action definition.
    from ensenso_camera_msgs.action._request_data import RequestData_Goal as Goal
    # The result message defined in the action definition.
    from ensenso_camera_msgs.action._request_data import RequestData_Result as Result
    # The feedback message defined in the action definition.
    from ensenso_camera_msgs.action._request_data import RequestData_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from ensenso_camera_msgs.action._request_data import RequestData_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from ensenso_camera_msgs.action._request_data import RequestData_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from ensenso_camera_msgs.action._request_data import RequestData_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
