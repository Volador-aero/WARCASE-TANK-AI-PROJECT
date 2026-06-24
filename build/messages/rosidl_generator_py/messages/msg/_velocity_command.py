# generated from rosidl_generator_py/resource/_idl.py.em
# with input from messages:msg/VelocityCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_VelocityCommand(type):
    """Metaclass of message 'VelocityCommand'."""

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
                'messages.msg.VelocityCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__velocity_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__velocity_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__velocity_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__velocity_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__velocity_command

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


class VelocityCommand(metaclass=Metaclass_VelocityCommand):
    """Message class 'VelocityCommand'."""

    __slots__ = [
        '_header',
        '_interface_version',
        '_linear_x',
        '_linear_y',
        '_linear_z',
        '_angular_roll',
        '_angular_pitch',
        '_angular_yaw',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'interface_version': 'uint32',
        'linear_x': 'float',
        'linear_y': 'float',
        'linear_z': 'float',
        'angular_roll': 'float',
        'angular_pitch': 'float',
        'angular_yaw': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.linear_x = kwargs.get('linear_x', float())
        self.linear_y = kwargs.get('linear_y', float())
        self.linear_z = kwargs.get('linear_z', float())
        self.angular_roll = kwargs.get('angular_roll', float())
        self.angular_pitch = kwargs.get('angular_pitch', float())
        self.angular_yaw = kwargs.get('angular_yaw', float())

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
        if self.linear_x != other.linear_x:
            return False
        if self.linear_y != other.linear_y:
            return False
        if self.linear_z != other.linear_z:
            return False
        if self.angular_roll != other.angular_roll:
            return False
        if self.angular_pitch != other.angular_pitch:
            return False
        if self.angular_yaw != other.angular_yaw:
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
    def linear_x(self):
        """Message field 'linear_x'."""
        return self._linear_x

    @linear_x.setter
    def linear_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'linear_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'linear_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._linear_x = value

    @builtins.property
    def linear_y(self):
        """Message field 'linear_y'."""
        return self._linear_y

    @linear_y.setter
    def linear_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'linear_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'linear_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._linear_y = value

    @builtins.property
    def linear_z(self):
        """Message field 'linear_z'."""
        return self._linear_z

    @linear_z.setter
    def linear_z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'linear_z' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'linear_z' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._linear_z = value

    @builtins.property
    def angular_roll(self):
        """Message field 'angular_roll'."""
        return self._angular_roll

    @angular_roll.setter
    def angular_roll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'angular_roll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'angular_roll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._angular_roll = value

    @builtins.property
    def angular_pitch(self):
        """Message field 'angular_pitch'."""
        return self._angular_pitch

    @angular_pitch.setter
    def angular_pitch(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'angular_pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'angular_pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._angular_pitch = value

    @builtins.property
    def angular_yaw(self):
        """Message field 'angular_yaw'."""
        return self._angular_yaw

    @angular_yaw.setter
    def angular_yaw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'angular_yaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'angular_yaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._angular_yaw = value
