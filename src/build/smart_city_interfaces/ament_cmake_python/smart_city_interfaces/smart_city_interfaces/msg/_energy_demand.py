# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/EnergyDemand.idl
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


class Metaclass_EnergyDemand(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'EnergyDemand'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class EnergyDemandConstants(typing.TypedDict):
        TREND_FALLING: typing.Literal['FALLING']
        TREND_STABLE: typing.Literal['STABLE']
        TREND_RISING: typing.Literal['RISING']
        TREND_PEAK: typing.Literal['PEAK']

    __constants: EnergyDemandConstants = {
        'TREND_FALLING': 'FALLING',
        'TREND_STABLE': 'STABLE',
        'TREND_RISING': 'RISING',
        'TREND_PEAK': 'PEAK',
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
                'smart_city_interfaces.msg.EnergyDemand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__energy_demand
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__energy_demand
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__energy_demand
            cls._TYPE_SUPPORT = module.type_support_msg__msg__energy_demand
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__energy_demand

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'TREND_FALLING': metacls.__constants['TREND_FALLING'],
            'TREND_STABLE': metacls.__constants['TREND_STABLE'],
            'TREND_RISING': metacls.__constants['TREND_RISING'],
            'TREND_PEAK': metacls.__constants['TREND_PEAK'],
        }

    @property
    def TREND_FALLING(self) -> typing.Literal['FALLING']:
        """Message constant 'TREND_FALLING'."""
        return Metaclass_EnergyDemand.__constants['TREND_FALLING']

    @property
    def TREND_STABLE(self) -> typing.Literal['STABLE']:
        """Message constant 'TREND_STABLE'."""
        return Metaclass_EnergyDemand.__constants['TREND_STABLE']

    @property
    def TREND_RISING(self) -> typing.Literal['RISING']:
        """Message constant 'TREND_RISING'."""
        return Metaclass_EnergyDemand.__constants['TREND_RISING']

    @property
    def TREND_PEAK(self) -> typing.Literal['PEAK']:
        """Message constant 'TREND_PEAK'."""
        return Metaclass_EnergyDemand.__constants['TREND_PEAK']


class EnergyDemand(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_EnergyDemand):
    """
    Message class 'EnergyDemand'.

    Constants:
      TREND_FALLING
      TREND_STABLE
      TREND_RISING
      TREND_PEAK
    """

    __slots__ = [
        '_stamp',
        '_current_demand_kw',
        '_predicted_demand_kw',
        '_horizon_min',
        '_trend',
        '_strategy',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'current_demand_kw': 'double',
        'predicted_demand_kw': 'double',
        'horizon_min': 'uint32',
        'trend': 'string',
        'strategy': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 current_demand_kw: typing.Optional[float] = None,  # noqa: E501
                 predicted_demand_kw: typing.Optional[float] = None,  # noqa: E501
                 horizon_min: typing.Optional[int] = None,  # noqa: E501
                 trend: typing.Optional[str] = None,  # noqa: E501
                 strategy: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.current_demand_kw = current_demand_kw if current_demand_kw is not None else float()
        self.predicted_demand_kw = predicted_demand_kw if predicted_demand_kw is not None else float()
        self.horizon_min = horizon_min if horizon_min is not None else int()
        self.trend = trend if trend is not None else str()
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
        if not isinstance(other, EnergyDemand):
            return False
        if self.stamp != other.stamp:
            return False
        if self.current_demand_kw != other.current_demand_kw:
            return False
        if self.predicted_demand_kw != other.predicted_demand_kw:
            return False
        if self.horizon_min != other.horizon_min:
            return False
        if self.trend != other.trend:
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
    def current_demand_kw(self) -> float:
        """Message field 'current_demand_kw'."""
        return self._current_demand_kw

    @current_demand_kw.setter
    def current_demand_kw(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'current_demand_kw' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'current_demand_kw' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._current_demand_kw = value

    @builtins.property
    def predicted_demand_kw(self) -> float:
        """Message field 'predicted_demand_kw'."""
        return self._predicted_demand_kw

    @predicted_demand_kw.setter
    def predicted_demand_kw(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'predicted_demand_kw' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'predicted_demand_kw' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._predicted_demand_kw = value

    @builtins.property
    def horizon_min(self) -> int:
        """Message field 'horizon_min'."""
        return self._horizon_min

    @horizon_min.setter
    def horizon_min(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'horizon_min' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'horizon_min' field must be an unsigned integer in [0, 4294967295]"

        self._horizon_min = value

    @builtins.property
    def trend(self) -> str:
        """Message field 'trend'."""
        return self._trend

    @trend.setter
    def trend(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'trend' field must be of type 'str'"

        self._trend = value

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
