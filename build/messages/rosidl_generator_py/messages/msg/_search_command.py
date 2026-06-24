# generated from rosidl_generator_py/resource/_idl.py.em
# with input from messages:msg/SearchCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SearchCommand(type):
    """Metaclass of message 'SearchCommand'."""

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
            module = import_type_support('messages')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'messages.msg.SearchCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__search_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__search_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__search_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__search_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__search_command

            from geometry_msgs.msg import Point
            if Point.__class__._TYPE_SUPPORT is None:
                Point.__class__.__import_type_support__()

            from geometry_msgs.msg import Vector3
            if Vector3.__class__._TYPE_SUPPORT is None:
                Vector3.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SearchCommand(metaclass=Metaclass_SearchCommand):
    """Message class 'SearchCommand'."""

    __slots__ = [
        '_header',
        '_interface_version',
        '_lost_target_id',
        '_last_known_position',
        '_last_known_velocity',
        '_search_radius',
        '_timeout_seconds',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'interface_version': 'uint32',
        'lost_target_id': 'uint32',
        'last_known_position': 'geometry_msgs/Point',
        'last_known_velocity': 'geometry_msgs/Vector3',
        'search_radius': 'float',
        'timeout_seconds': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Vector3'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.interface_version = kwargs.get('interface_version', int())
        self.lost_target_id = kwargs.get('lost_target_id', int())
        from geometry_msgs.msg import Point
        self.last_known_position = kwargs.get('last_known_position', Point())
        from geometry_msgs.msg import Vector3
        self.last_known_velocity = kwargs.get('last_known_velocity', Vector3())
        self.search_radius = kwargs.get('search_radius', float())
        self.timeout_seconds = kwargs.get('timeout_seconds', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.interface_version != other.interface_version:
            return False
        if self.lost_target_id != other.lost_target_id:
            return False
        if self.last_known_position != other.last_known_position:
            return False
        if self.last_known_velocity != other.last_known_velocity:
            return False
        if self.search_radius != other.search_radius:
            return False
        if self.timeout_seconds != other.timeout_seconds:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def interface_version(self):
        """Message field 'interface_version'."""
        return self._interface_version

    @interface_version.setter
    def interface_version(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'interface_version' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'interface_version' field must be an unsigned integer in [0, 4294967295]"
        self._interface_version = value

    @builtins.property
    def lost_target_id(self):
        """Message field 'lost_target_id'."""
        return self._lost_target_id

    @lost_target_id.setter
    def lost_target_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'lost_target_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'lost_target_id' field must be an unsigned integer in [0, 4294967295]"
        self._lost_target_id = value

    @builtins.property
    def last_known_position(self):
        """Message field 'last_known_position'."""
        return self._last_known_position

    @last_known_position.setter
    def last_known_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'last_known_position' field must be a sub message of type 'Point'"
        self._last_known_position = value

    @builtins.property
    def last_known_velocity(self):
        """Message field 'last_known_velocity'."""
        return self._last_known_velocity

    @last_known_velocity.setter
    def last_known_velocity(self, value):
        if __debug__:
            from geometry_msgs.msg import Vector3
            assert \
                isinstance(value, Vector3), \
                "The 'last_known_velocity' field must be a sub message of type 'Vector3'"
        self._last_known_velocity = value

    @builtins.property
    def search_radius(self):
        """Message field 'search_radius'."""
        return self._search_radius

    @search_radius.setter
    def search_radius(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'search_radius' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'search_radius' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._search_radius = value

    @builtins.property
    def timeout_seconds(self):
        """Message field 'timeout_seconds'."""
        return self._timeout_seconds

    @timeout_seconds.setter
    def timeout_seconds(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'timeout_seconds' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'timeout_seconds' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._timeout_seconds = value
