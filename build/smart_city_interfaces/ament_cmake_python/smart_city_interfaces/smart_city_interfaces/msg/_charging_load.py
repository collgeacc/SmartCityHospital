# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/ChargingLoad.idl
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


class Metaclass_ChargingLoad(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'ChargingLoad'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class ChargingLoadConstants(typing.TypedDict):
        pass

    __constants: ChargingLoadConstants = {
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
                'smart_city_interfaces.msg.ChargingLoad')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__charging_load
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__charging_load
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__charging_load
            cls._TYPE_SUPPORT = module.type_support_msg__msg__charging_load
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__charging_load

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ChargingLoad(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_ChargingLoad):
    """Message class 'ChargingLoad'."""

    __slots__ = [
        '_stamp',
        '_active_sessions',
        '_total_load_kw',
        '_rate_limit_pct',
        '_strategy',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'active_sessions': 'uint32',
        'total_load_kw': 'double',
        'rate_limit_pct': 'double',
        'strategy': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 active_sessions: typing.Optional[int] = None,  # noqa: E501
                 total_load_kw: typing.Optional[float] = None,  # noqa: E501
                 rate_limit_pct: typing.Optional[float] = None,  # noqa: E501
                 strategy: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.active_sessions = active_sessions if active_sessions is not None else int()
        self.total_load_kw = total_load_kw if total_load_kw is not None else float()
        self.rate_limit_pct = rate_limit_pct if rate_limit_pct is not None else float()
        self.strategy = strategy if strategy is not None else str()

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
        if not isinstance(other, ChargingLoad):
            return False
        if self.stamp != other.stamp:
            return False
        if self.active_sessions != other.active_sessions:
            return False
        if self.total_load_kw != other.total_load_kw:
            return False
        if self.rate_limit_pct != other.rate_limit_pct:
            return False
        if self.strategy != other.strategy:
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
    def active_sessions(self) -> int:
        """Message field 'active_sessions'."""
        return self._active_sessions

    @active_sessions.setter
    def active_sessions(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'active_sessions' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'active_sessions' field must be an unsigned integer in [0, 4294967295]"

        self._active_sessions = value

    @builtins.property
    def total_load_kw(self) -> float:
        """Message field 'total_load_kw'."""
        return self._total_load_kw

    @total_load_kw.setter
    def total_load_kw(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'total_load_kw' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'total_load_kw' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._total_load_kw = value

    @builtins.property
    def rate_limit_pct(self) -> float:
        """Message field 'rate_limit_pct'."""
        return self._rate_limit_pct

    @rate_limit_pct.setter
    def rate_limit_pct(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'rate_limit_pct' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'rate_limit_pct' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._rate_limit_pct = value

    @builtins.property
    def strategy(self) -> str:
        """Message field 'strategy'."""
        return self._strategy

    @strategy.setter
    def strategy(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'strategy' field must be of type 'str'"

        self._strategy = value
