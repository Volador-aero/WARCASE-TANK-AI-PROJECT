# generated from rosidl_generator_py/resource/_idl.py.em
# with input from messages:msg/TargetHistory.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TargetHistory(type):
    """Metaclass of message 'TargetHistory'."""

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
                'messages.msg.TargetHistory')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__target_history
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__target_history
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__target_history
            cls._TYPE_SUPPORT = module.type_support_msg__msg__target_history
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__target_history

            from messages.msg import TrackedTarget
            if TrackedTarget.__class__._TYPE_SUPPORT is None:
                TrackedTarget.__class__.__import_type_support__()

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


class TargetHistory(metaclass=Metaclass_TargetHistory):
    """Message class 'TargetHistory'."""

    __slots__ = [
        '_header',
        '_interface_version',
        '_target_id',
        '_history',
        '_total_lifetime',
        '_terminated',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'interface_version': 'uint32',
        'target_id': 'uint32',
        'history': 'sequence<messages/TrackedTarget>',
        'total_lifetime': 'float',
        'terminated': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['messages', 'msg'], 'TrackedTarget')),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.interface_version = kwargs.get('interface_version', int())
        self.target_id = kwargs.get('target_id', int())
        self.history = kwargs.get('history', [])
        self.total_lifetime = kwargs.get('total_lifetime', float())
        self.terminated = kwargs.get('terminated', bool())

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
        if self.target_id != other.target_id:
            return False
        if self.history != other.history:
            return False
        if self.total_lifetime != other.total_lifetime:
            return False
        if self.terminated != other.terminated:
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
    def target_id(self):
        """Message field 'target_id'."""
        return self._target_id

    @target_id.setter
    def target_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'target_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'target_id' field must be an unsigned integer in [0, 4294967295]"
        self._target_id = value

    @builtins.property
    def history(self):
        """Message field 'history'."""
        return self._history

    @history.setter
    def history(self, value):
        if __debug__:
            from messages.msg import TrackedTarget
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
                 all(isinstance(v, TrackedTarget) for v in value) and
                 True), \
                "The 'history' field must be a set or sequence and each value of type 'TrackedTarget'"
        self._history = value

    @builtins.property
    def total_lifetime(self):
        """Message field 'total_lifetime'."""
        return self._total_lifetime

    @total_lifetime.setter
    def total_lifetime(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'total_lifetime' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'total_lifetime' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._total_lifetime = value

    @builtins.property
    def terminated(self):
        """Message field 'terminated'."""
        return self._terminated

    @terminated.setter
    def terminated(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'terminated' field must be of type 'bool'"
        self._terminated = value
