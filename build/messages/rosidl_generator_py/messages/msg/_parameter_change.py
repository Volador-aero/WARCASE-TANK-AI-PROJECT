# generated from rosidl_generator_py/resource/_idl.py.em
# with input from messages:msg/ParameterChange.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ParameterChange(type):
    """Metaclass of message 'ParameterChange'."""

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
                'messages.msg.ParameterChange')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__parameter_change
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__parameter_change
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__parameter_change
            cls._TYPE_SUPPORT = module.type_support_msg__msg__parameter_change
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__parameter_change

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


class ParameterChange(metaclass=Metaclass_ParameterChange):
    """Message class 'ParameterChange'."""

    __slots__ = [
        '_header',
        '_interface_version',
        '_node_name',
        '_parameter_name',
        '_old_value',
        '_new_value',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'interface_version': 'uint32',
        'node_name': 'string',
        'parameter_name': 'string',
        'old_value': 'string',
        'new_value': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.interface_version = kwargs.get('interface_version', int())
        self.node_name = kwargs.get('node_name', str())
        self.parameter_name = kwargs.get('parameter_name', str())
        self.old_value = kwargs.get('old_value', str())
        self.new_value = kwargs.get('new_value', str())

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
        if self.node_name != other.node_name:
            return False
        if self.parameter_name != other.parameter_name:
            return False
        if self.old_value != other.old_value:
            return False
        if self.new_value != other.new_value:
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
    def node_name(self):
        """Message field 'node_name'."""
        return self._node_name

    @node_name.setter
    def node_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'node_name' field must be of type 'str'"
        self._node_name = value

    @builtins.property
    def parameter_name(self):
        """Message field 'parameter_name'."""
        return self._parameter_name

    @parameter_name.setter
    def parameter_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'parameter_name' field must be of type 'str'"
        self._parameter_name = value

    @builtins.property
    def old_value(self):
        """Message field 'old_value'."""
        return self._old_value

    @old_value.setter
    def old_value(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'old_value' field must be of type 'str'"
        self._old_value = value

    @builtins.property
    def new_value(self):
        """Message field 'new_value'."""
        return self._new_value

    @new_value.setter
    def new_value(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'new_value' field must be of type 'str'"
        self._new_value = value
