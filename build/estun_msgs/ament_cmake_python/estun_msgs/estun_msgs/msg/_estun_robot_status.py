# generated from rosidl_generator_py/resource/_idl.py.em
# with input from estun_msgs:msg/EstunRobotStatus.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EstunRobotStatus(type):
    """Metaclass of message 'EstunRobotStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'COMMAND_MODE_APOS': 0,
        'COMMAND_MODE_CPOS': 1,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('estun_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'estun_msgs.msg.EstunRobotStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__estun_robot_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__estun_robot_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__estun_robot_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__estun_robot_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__estun_robot_status

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'COMMAND_MODE_APOS': cls.__constants['COMMAND_MODE_APOS'],
            'COMMAND_MODE_CPOS': cls.__constants['COMMAND_MODE_CPOS'],
        }

    @property
    def COMMAND_MODE_APOS(self):
        """Message constant 'COMMAND_MODE_APOS'."""
        return Metaclass_EstunRobotStatus.__constants['COMMAND_MODE_APOS']

    @property
    def COMMAND_MODE_CPOS(self):
        """Message constant 'COMMAND_MODE_CPOS'."""
        return Metaclass_EstunRobotStatus.__constants['COMMAND_MODE_CPOS']


class EstunRobotStatus(metaclass=Metaclass_EstunRobotStatus):
    """
    Message class 'EstunRobotStatus'.

    Constants:
      COMMAND_MODE_APOS
      COMMAND_MODE_CPOS
    """

    __slots__ = [
        '_stamp',
        '_connected',
        '_robot_error',
        '_disconnected',
        '_first_packet_received',
        '_status_packet_count',
        '_active_command_mode',
        '_configured_servo_mode',
        '_queue_depth',
        '_queue_max_depth',
        '_queue_push_count',
        '_queue_take_count',
        '_queue_full_drop_count',
        '_queue_underflow_count',
        '_repeated_send_count',
        '_servo_call_count',
        '_servo_sdk_fail_count',
        '_servo_block_ns_max',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'connected': 'boolean',
        'robot_error': 'boolean',
        'disconnected': 'boolean',
        'first_packet_received': 'boolean',
        'status_packet_count': 'uint64',
        'active_command_mode': 'uint8',
        'configured_servo_mode': 'uint8',
        'queue_depth': 'uint32',
        'queue_max_depth': 'uint32',
        'queue_push_count': 'uint64',
        'queue_take_count': 'uint64',
        'queue_full_drop_count': 'uint64',
        'queue_underflow_count': 'uint64',
        'repeated_send_count': 'uint64',
        'servo_call_count': 'uint64',
        'servo_sdk_fail_count': 'uint64',
        'servo_block_ns_max': 'uint64',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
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
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())
        self.connected = kwargs.get('connected', bool())
        self.robot_error = kwargs.get('robot_error', bool())
        self.disconnected = kwargs.get('disconnected', bool())
        self.first_packet_received = kwargs.get('first_packet_received', bool())
        self.status_packet_count = kwargs.get('status_packet_count', int())
        self.active_command_mode = kwargs.get('active_command_mode', int())
        self.configured_servo_mode = kwargs.get('configured_servo_mode', int())
        self.queue_depth = kwargs.get('queue_depth', int())
        self.queue_max_depth = kwargs.get('queue_max_depth', int())
        self.queue_push_count = kwargs.get('queue_push_count', int())
        self.queue_take_count = kwargs.get('queue_take_count', int())
        self.queue_full_drop_count = kwargs.get('queue_full_drop_count', int())
        self.queue_underflow_count = kwargs.get('queue_underflow_count', int())
        self.repeated_send_count = kwargs.get('repeated_send_count', int())
        self.servo_call_count = kwargs.get('servo_call_count', int())
        self.servo_sdk_fail_count = kwargs.get('servo_sdk_fail_count', int())
        self.servo_block_ns_max = kwargs.get('servo_block_ns_max', int())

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
        if self.stamp != other.stamp:
            return False
        if self.connected != other.connected:
            return False
        if self.robot_error != other.robot_error:
            return False
        if self.disconnected != other.disconnected:
            return False
        if self.first_packet_received != other.first_packet_received:
            return False
        if self.status_packet_count != other.status_packet_count:
            return False
        if self.active_command_mode != other.active_command_mode:
            return False
        if self.configured_servo_mode != other.configured_servo_mode:
            return False
        if self.queue_depth != other.queue_depth:
            return False
        if self.queue_max_depth != other.queue_max_depth:
            return False
        if self.queue_push_count != other.queue_push_count:
            return False
        if self.queue_take_count != other.queue_take_count:
            return False
        if self.queue_full_drop_count != other.queue_full_drop_count:
            return False
        if self.queue_underflow_count != other.queue_underflow_count:
            return False
        if self.repeated_send_count != other.repeated_send_count:
            return False
        if self.servo_call_count != other.servo_call_count:
            return False
        if self.servo_sdk_fail_count != other.servo_sdk_fail_count:
            return False
        if self.servo_block_ns_max != other.servo_block_ns_max:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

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

    @builtins.property
    def connected(self):
        """Message field 'connected'."""
        return self._connected

    @connected.setter
    def connected(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'connected' field must be of type 'bool'"
        self._connected = value

    @builtins.property
    def robot_error(self):
        """Message field 'robot_error'."""
        return self._robot_error

    @robot_error.setter
    def robot_error(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'robot_error' field must be of type 'bool'"
        self._robot_error = value

    @builtins.property
    def disconnected(self):
        """Message field 'disconnected'."""
        return self._disconnected

    @disconnected.setter
    def disconnected(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'disconnected' field must be of type 'bool'"
        self._disconnected = value

    @builtins.property
    def first_packet_received(self):
        """Message field 'first_packet_received'."""
        return self._first_packet_received

    @first_packet_received.setter
    def first_packet_received(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'first_packet_received' field must be of type 'bool'"
        self._first_packet_received = value

    @builtins.property
    def status_packet_count(self):
        """Message field 'status_packet_count'."""
        return self._status_packet_count

    @status_packet_count.setter
    def status_packet_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'status_packet_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'status_packet_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._status_packet_count = value

    @builtins.property
    def active_command_mode(self):
        """Message field 'active_command_mode'."""
        return self._active_command_mode

    @active_command_mode.setter
    def active_command_mode(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'active_command_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'active_command_mode' field must be an unsigned integer in [0, 255]"
        self._active_command_mode = value

    @builtins.property
    def configured_servo_mode(self):
        """Message field 'configured_servo_mode'."""
        return self._configured_servo_mode

    @configured_servo_mode.setter
    def configured_servo_mode(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'configured_servo_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'configured_servo_mode' field must be an unsigned integer in [0, 255]"
        self._configured_servo_mode = value

    @builtins.property
    def queue_depth(self):
        """Message field 'queue_depth'."""
        return self._queue_depth

    @queue_depth.setter
    def queue_depth(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_depth' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'queue_depth' field must be an unsigned integer in [0, 4294967295]"
        self._queue_depth = value

    @builtins.property
    def queue_max_depth(self):
        """Message field 'queue_max_depth'."""
        return self._queue_max_depth

    @queue_max_depth.setter
    def queue_max_depth(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_max_depth' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'queue_max_depth' field must be an unsigned integer in [0, 4294967295]"
        self._queue_max_depth = value

    @builtins.property
    def queue_push_count(self):
        """Message field 'queue_push_count'."""
        return self._queue_push_count

    @queue_push_count.setter
    def queue_push_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_push_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'queue_push_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._queue_push_count = value

    @builtins.property
    def queue_take_count(self):
        """Message field 'queue_take_count'."""
        return self._queue_take_count

    @queue_take_count.setter
    def queue_take_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_take_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'queue_take_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._queue_take_count = value

    @builtins.property
    def queue_full_drop_count(self):
        """Message field 'queue_full_drop_count'."""
        return self._queue_full_drop_count

    @queue_full_drop_count.setter
    def queue_full_drop_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_full_drop_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'queue_full_drop_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._queue_full_drop_count = value

    @builtins.property
    def queue_underflow_count(self):
        """Message field 'queue_underflow_count'."""
        return self._queue_underflow_count

    @queue_underflow_count.setter
    def queue_underflow_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'queue_underflow_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'queue_underflow_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._queue_underflow_count = value

    @builtins.property
    def repeated_send_count(self):
        """Message field 'repeated_send_count'."""
        return self._repeated_send_count

    @repeated_send_count.setter
    def repeated_send_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'repeated_send_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'repeated_send_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._repeated_send_count = value

    @builtins.property
    def servo_call_count(self):
        """Message field 'servo_call_count'."""
        return self._servo_call_count

    @servo_call_count.setter
    def servo_call_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'servo_call_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'servo_call_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._servo_call_count = value

    @builtins.property
    def servo_sdk_fail_count(self):
        """Message field 'servo_sdk_fail_count'."""
        return self._servo_sdk_fail_count

    @servo_sdk_fail_count.setter
    def servo_sdk_fail_count(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'servo_sdk_fail_count' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'servo_sdk_fail_count' field must be an unsigned integer in [0, 18446744073709551615]"
        self._servo_sdk_fail_count = value

    @builtins.property
    def servo_block_ns_max(self):
        """Message field 'servo_block_ns_max'."""
        return self._servo_block_ns_max

    @servo_block_ns_max.setter
    def servo_block_ns_max(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'servo_block_ns_max' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'servo_block_ns_max' field must be an unsigned integer in [0, 18446744073709551615]"
        self._servo_block_ns_max = value
