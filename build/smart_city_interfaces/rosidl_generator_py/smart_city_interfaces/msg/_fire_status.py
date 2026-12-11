# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/FireStatus.idl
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

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_FireStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'FireStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class FireStatusConstants(typing.TypedDict):
        STATE_NORMAL: typing.Literal['NORMAL']
        STATE_SUSPECTED: typing.Literal['SUSPECTED']
        STATE_ALARM: typing.Literal['ALARM']
        STATE_SUPPRESSED: typing.Literal['SUPPRESSED']

    __constants: FireStatusConstants = {
        'STATE_NORMAL': 'NORMAL',
        'STATE_SUSPECTED': 'SUSPECTED',
        'STATE_ALARM': 'ALARM',
        'STATE_SUPPRESSED': 'SUPPRESSED',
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
                'smart_city_interfaces.msg.FireStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__fire_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__fire_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__fire_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__fire_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__fire_status

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATE_NORMAL': metacls.__constants['STATE_NORMAL'],
            'STATE_SUSPECTED': metacls.__constants['STATE_SUSPECTED'],
            'STATE_ALARM': metacls.__constants['STATE_ALARM'],
            'STATE_SUPPRESSED': metacls.__constants['STATE_SUPPRESSED'],
        }

    @property
    def STATE_NORMAL(self) -> typing.Literal['NORMAL']:
        """Message constant 'STATE_NORMAL'."""
        return Metaclass_FireStatus.__constants['STATE_NORMAL']

    @property
    def STATE_SUSPECTED(self) -> typing.Literal['SUSPECTED']:
        """Message constant 'STATE_SUSPECTED'."""
        return Metaclass_FireStatus.__constants['STATE_SUSPECTED']

    @property
    def STATE_ALARM(self) -> typing.Literal['ALARM']:
        """Message constant 'STATE_ALARM'."""
        return Metaclass_FireStatus.__constants['STATE_ALARM']

    @property
    def STATE_SUPPRESSED(self) -> typing.Literal['SUPPRESSED']:
        """Message constant 'STATE_SUPPRESSED'."""
        return Metaclass_FireStatus.__constants['STATE_SUPPRESSED']


class FireStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_FireStatus):
    """
    Message class 'FireStatus'.

    Constants:
      STATE_NORMAL
      STATE_SUSPECTED
      STATE_ALARM
      STATE_SUPPRESSED
    """

    __slots__ = [
        '_stamp',
        '_alarm_active',
        '_zone',
        '_smoke_index',
        '_state',
        '_occupants_at_risk',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'alarm_active': 'boolean',
        'zone': 'string',
        'smoke_index': 'double',
        'state': 'string',
        'occupants_at_risk': 'uint32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 alarm_active: typing.Optional[bool] = None,  # noqa: E501
                 zone: typing.Optional[str] = None,  # noqa: E501
                 smoke_index: typing.Optional[float] = None,  # noqa: E501
                 state: typing.Optional[str] = None,  # noqa: E501
                 occupants_at_risk: typing.Optional[int] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.alarm_active = alarm_active if alarm_active is not None else bool()
        self.zone = zone if zone is not None else str()
        self.smoke_index = smoke_index if smoke_index is not None else float()
        self.state = state if state is not None else str()
        self.occupants_at_risk = occupants_at_risk if occupants_at_risk is not None else int()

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
        if not isinstance(other, FireStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.alarm_active != other.alarm_active:
            return False
        if self.zone != other.zone:
            return False
        if self.smoke_index != other.smoke_index:
            return False
        if self.state != other.state:
            return False
        if self.occupants_at_risk != other.occupants_at_risk:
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
    def alarm_active(self) -> bool:
        """Message field 'alarm_active'."""
        return self._alarm_active

    @alarm_active.setter
    def alarm_active(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'alarm_active' field must be of type 'bool'"

        self._alarm_active = value

    @builtins.property
    def zone(self) -> str:
        """Message field 'zone'."""
        return self._zone

    @zone.setter
    def zone(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'zone' field must be of type 'str'"

        self._zone = value

    @builtins.property
    def smoke_index(self) -> float:
        """Message field 'smoke_index'."""
        return self._smoke_index

    @smoke_index.setter
    def smoke_index(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'smoke_index' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'smoke_index' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._smoke_index = value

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
    def occupants_at_risk(self) -> int:
        """Message field 'occupants_at_risk'."""
        return self._occupants_at_risk

    @occupants_at_risk.setter
    def occupants_at_risk(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'occupants_at_risk' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'occupants_at_risk' field must be an unsigned integer in [0, 4294967295]"

        self._occupants_at_risk = value
