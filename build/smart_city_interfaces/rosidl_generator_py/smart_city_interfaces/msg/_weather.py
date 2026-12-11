# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/Weather.idl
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


class Metaclass_Weather(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'Weather'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class WeatherConstants(typing.TypedDict):
        CONDITION_CLEAR: typing.Literal['CLEAR']
        CONDITION_RAIN: typing.Literal['RAIN']
        CONDITION_HEAVY_RAIN: typing.Literal['HEAVY_RAIN']
        CONDITION_STORM: typing.Literal['STORM']
        CONDITION_HEATWAVE: typing.Literal['HEATWAVE']

    __constants: WeatherConstants = {
        'CONDITION_CLEAR': 'CLEAR',
        'CONDITION_RAIN': 'RAIN',
        'CONDITION_HEAVY_RAIN': 'HEAVY_RAIN',
        'CONDITION_STORM': 'STORM',
        'CONDITION_HEATWAVE': 'HEATWAVE',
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
                'smart_city_interfaces.msg.Weather')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__weather
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__weather
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__weather
            cls._TYPE_SUPPORT = module.type_support_msg__msg__weather
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__weather

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'CONDITION_CLEAR': metacls.__constants['CONDITION_CLEAR'],
            'CONDITION_RAIN': metacls.__constants['CONDITION_RAIN'],
            'CONDITION_HEAVY_RAIN': metacls.__constants['CONDITION_HEAVY_RAIN'],
            'CONDITION_STORM': metacls.__constants['CONDITION_STORM'],
            'CONDITION_HEATWAVE': metacls.__constants['CONDITION_HEATWAVE'],
        }

    @property
    def CONDITION_CLEAR(self) -> typing.Literal['CLEAR']:
        """Message constant 'CONDITION_CLEAR'."""
        return Metaclass_Weather.__constants['CONDITION_CLEAR']

    @property
    def CONDITION_RAIN(self) -> typing.Literal['RAIN']:
        """Message constant 'CONDITION_RAIN'."""
        return Metaclass_Weather.__constants['CONDITION_RAIN']

    @property
    def CONDITION_HEAVY_RAIN(self) -> typing.Literal['HEAVY_RAIN']:
        """Message constant 'CONDITION_HEAVY_RAIN'."""
        return Metaclass_Weather.__constants['CONDITION_HEAVY_RAIN']

    @property
    def CONDITION_STORM(self) -> typing.Literal['STORM']:
        """Message constant 'CONDITION_STORM'."""
        return Metaclass_Weather.__constants['CONDITION_STORM']

    @property
    def CONDITION_HEATWAVE(self) -> typing.Literal['HEATWAVE']:
        """Message constant 'CONDITION_HEATWAVE'."""
        return Metaclass_Weather.__constants['CONDITION_HEATWAVE']


class Weather(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_Weather):
    """
    Message class 'Weather'.

    Constants:
      CONDITION_CLEAR
      CONDITION_RAIN
      CONDITION_HEAVY_RAIN
      CONDITION_STORM
      CONDITION_HEATWAVE
    """

    __slots__ = [
        '_stamp',
        '_temperature',
        '_humidity',
        '_wind_speed',
        '_pressure',
        '_rainfall',
        '_condition',
        '_alert',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'temperature': 'double',
        'humidity': 'double',
        'wind_speed': 'double',
        'pressure': 'double',
        'rainfall': 'double',
        'condition': 'string',
        'alert': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 temperature: typing.Optional[float] = None,  # noqa: E501
                 humidity: typing.Optional[float] = None,  # noqa: E501
                 wind_speed: typing.Optional[float] = None,  # noqa: E501
                 pressure: typing.Optional[float] = None,  # noqa: E501
                 rainfall: typing.Optional[float] = None,  # noqa: E501
                 condition: typing.Optional[str] = None,  # noqa: E501
                 alert: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.temperature = temperature if temperature is not None else float()
        self.humidity = humidity if humidity is not None else float()
        self.wind_speed = wind_speed if wind_speed is not None else float()
        self.pressure = pressure if pressure is not None else float()
        self.rainfall = rainfall if rainfall is not None else float()
        self.condition = condition if condition is not None else str()
        self.alert = alert if alert is not None else str()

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
        if not isinstance(other, Weather):
            return False
        if self.stamp != other.stamp:
            return False
        if self.temperature != other.temperature:
            return False
        if self.humidity != other.humidity:
            return False
        if self.wind_speed != other.wind_speed:
            return False
        if self.pressure != other.pressure:
            return False
        if self.rainfall != other.rainfall:
            return False
        if self.condition != other.condition:
            return False
        if self.alert != other.alert:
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
    def temperature(self) -> float:
        """Message field 'temperature'."""
        return self._temperature

    @temperature.setter
    def temperature(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'temperature' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'temperature' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._temperature = value

    @builtins.property
    def humidity(self) -> float:
        """Message field 'humidity'."""
        return self._humidity

    @humidity.setter
    def humidity(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'humidity' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'humidity' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._humidity = value

    @builtins.property
    def wind_speed(self) -> float:
        """Message field 'wind_speed'."""
        return self._wind_speed

    @wind_speed.setter
    def wind_speed(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'wind_speed' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'wind_speed' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._wind_speed = value

    @builtins.property
    def pressure(self) -> float:
        """Message field 'pressure'."""
        return self._pressure

    @pressure.setter
    def pressure(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'pressure' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'pressure' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._pressure = value

    @builtins.property
    def rainfall(self) -> float:
        """Message field 'rainfall'."""
        return self._rainfall

    @rainfall.setter
    def rainfall(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'rainfall' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'rainfall' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._rainfall = value

    @builtins.property
    def condition(self) -> str:
        """Message field 'condition'."""
        return self._condition

    @condition.setter
    def condition(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'condition' field must be of type 'str'"

        self._condition = value

    @builtins.property
    def alert(self) -> str:
        """Message field 'alert'."""
        return self._alert

    @alert.setter
    def alert(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'alert' field must be of type 'str'"

        self._alert = value
