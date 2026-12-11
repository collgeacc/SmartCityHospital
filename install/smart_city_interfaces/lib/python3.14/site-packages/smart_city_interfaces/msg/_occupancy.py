# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/Occupancy.idl
# generated code does not contain a copyright notice

from __future__ import annotations

import collections.abc
import os
import typing

import rosidl_pycommon.interface_base_classes

if typing.TYPE_CHECKING:
    from ctypes import Structure

    class PyCapsule(Structure):
        pass  # don't need to define the full structure


# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
ros_python_check_fields = os.getenv('ROS_PYTHON_CHECK_FIELDS', default='')


if typing.TYPE_CHECKING:
    import builtin_interfaces.msg  # noqa: E402, I100, I201, I300


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Occupancy(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'Occupancy'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class OccupancyConstants(typing.TypedDict):
        STATE_EMPTY: typing.Literal['EMPTY']
        STATE_PARTIAL: typing.Literal['PARTIAL']
        STATE_FULL: typing.Literal['FULL']
        STATE_EVACUATING: typing.Literal['EVACUATING']

    __constants: OccupancyConstants = {
        'STATE_EMPTY': 'EMPTY',
        'STATE_PARTIAL': 'PARTIAL',
        'STATE_FULL': 'FULL',
        'STATE_EVACUATING': 'EVACUATING',
    }

    @classmethod
    def __import_type_support__(cls) -> None:
        try:
            from rosidl_generator_py import import_type_support  # type: ignore[attr-defined]
            module = import_type_support('smart_city_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'smart_city_interfaces.msg.Occupancy')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__occupancy
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__occupancy
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__occupancy
            cls._TYPE_SUPPORT = module.type_support_msg__msg__occupancy
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__occupancy

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATE_EMPTY': metacls.__constants['STATE_EMPTY'],
            'STATE_PARTIAL': metacls.__constants['STATE_PARTIAL'],
            'STATE_FULL': metacls.__constants['STATE_FULL'],
            'STATE_EVACUATING': metacls.__constants['STATE_EVACUATING'],
        }

    @property
    def STATE_EMPTY(self) -> typing.Literal['EMPTY']:
        """Message constant 'STATE_EMPTY'."""
        return Metaclass_Occupancy.__constants['STATE_EMPTY']

    @property
    def STATE_PARTIAL(self) -> typing.Literal['PARTIAL']:
        """Message constant 'STATE_PARTIAL'."""
        return Metaclass_Occupancy.__constants['STATE_PARTIAL']

    @property
    def STATE_FULL(self) -> typing.Literal['FULL']:
        """Message constant 'STATE_FULL'."""
        return Metaclass_Occupancy.__constants['STATE_FULL']

    @property
    def STATE_EVACUATING(self) -> typing.Literal['EVACUATING']:
        """Message constant 'STATE_EVACUATING'."""
        return Metaclass_Occupancy.__constants['STATE_EVACUATING']


class Occupancy(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_Occupancy):
    """
    Message class 'Occupancy'.

    Constants:
      STATE_EMPTY
      STATE_PARTIAL
      STATE_FULL
      STATE_EVACUATING
    """

    __slots__ = [
        '_stamp',
        '_building_id',
        '_occupant_count',
        '_capacity',
        '_state',
        '_lockdown',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'building_id': 'string',
        'occupant_count': 'uint32',
        'capacity': 'uint32',
        'state': 'string',
        'lockdown': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 building_id: typing.Optional[str] = None,  # noqa: E501
                 occupant_count: typing.Optional[int] = None,  # noqa: E501
                 capacity: typing.Optional[int] = None,  # noqa: E501
                 state: typing.Optional[str] = None,  # noqa: E501
                 lockdown: typing.Optional[bool] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.building_id = building_id if building_id is not None else str()
        self.occupant_count = occupant_count if occupant_count is not None else int()
        self.capacity = capacity if capacity is not None else int()
        self.state = state if state is not None else str()
        self.lockdown = lockdown if lockdown is not None else bool()

    def __repr__(self) -> str:
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args: list[str] = []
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
                    from rosidl_buffer import Buffer as _RosidlBuffer
                    if not isinstance(field, _RosidlBuffer):
                        if self._check_fields:
                            assert fieldstr.startswith('array(')
                        prefix = "array('X', "
                        suffix = ')'
                        fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other: object) -> bool:
        if not isinstance(other, Occupancy):
            return False
        if self.stamp != other.stamp:
            return False
        if self.building_id != other.building_id:
            return False
        if self.occupant_count != other.occupant_count:
            return False
        if self.capacity != other.capacity:
            return False
        if self.state != other.state:
            return False
        if self.lockdown != other.lockdown:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls) -> dict[str, str]:
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def stamp(self) -> builtin_interfaces.msg.Time:
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value: builtin_interfaces.msg.Time) -> None:
        from builtin_interfaces.msg import Time

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, Time), \
                    "The 'stamp' field must be a sub message of type 'Time'"

        self._stamp = value

    @builtins.property
    def building_id(self) -> str:
        """Message field 'building_id'."""
        return self._building_id

    @building_id.setter
    def building_id(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'building_id' field must be of type 'str'"

        self._building_id = value

    @builtins.property
    def occupant_count(self) -> int:
        """Message field 'occupant_count'."""
        return self._occupant_count

    @occupant_count.setter
    def occupant_count(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'occupant_count' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'occupant_count' field must be an unsigned integer in [0, 4294967295]"

        self._occupant_count = value

    @builtins.property
    def capacity(self) -> int:
        """Message field 'capacity'."""
        return self._capacity

    @capacity.setter
    def capacity(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'capacity' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'capacity' field must be an unsigned integer in [0, 4294967295]"

        self._capacity = value

    @builtins.property
    def state(self) -> str:
        """Message field 'state'."""
        return self._state

    @state.setter
    def state(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'state' field must be of type 'str'"

        self._state = value

    @builtins.property
    def lockdown(self) -> bool:
        """Message field 'lockdown'."""
        return self._lockdown

    @lockdown.setter
    def lockdown(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'lockdown' field must be of type 'bool'"

        self._lockdown = value
