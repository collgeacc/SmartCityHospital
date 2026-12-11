# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/TrafficDensity.idl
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


class Metaclass_TrafficDensity(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'TrafficDensity'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class TrafficDensityConstants(typing.TypedDict):
        LEVEL_LOW: typing.Literal['LOW']
        LEVEL_MODERATE: typing.Literal['MODERATE']
        LEVEL_HIGH: typing.Literal['HIGH']
        LEVEL_SEVERE: typing.Literal['SEVERE']

    __constants: TrafficDensityConstants = {
        'LEVEL_LOW': 'LOW',
        'LEVEL_MODERATE': 'MODERATE',
        'LEVEL_HIGH': 'HIGH',
        'LEVEL_SEVERE': 'SEVERE',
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
                'smart_city_interfaces.msg.TrafficDensity')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__traffic_density
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__traffic_density
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__traffic_density
            cls._TYPE_SUPPORT = module.type_support_msg__msg__traffic_density
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__traffic_density

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'LEVEL_LOW': metacls.__constants['LEVEL_LOW'],
            'LEVEL_MODERATE': metacls.__constants['LEVEL_MODERATE'],
            'LEVEL_HIGH': metacls.__constants['LEVEL_HIGH'],
            'LEVEL_SEVERE': metacls.__constants['LEVEL_SEVERE'],
        }

    @property
    def LEVEL_LOW(self) -> typing.Literal['LOW']:
        """Message constant 'LEVEL_LOW'."""
        return Metaclass_TrafficDensity.__constants['LEVEL_LOW']

    @property
    def LEVEL_MODERATE(self) -> typing.Literal['MODERATE']:
        """Message constant 'LEVEL_MODERATE'."""
        return Metaclass_TrafficDensity.__constants['LEVEL_MODERATE']

    @property
    def LEVEL_HIGH(self) -> typing.Literal['HIGH']:
        """Message constant 'LEVEL_HIGH'."""
        return Metaclass_TrafficDensity.__constants['LEVEL_HIGH']

    @property
    def LEVEL_SEVERE(self) -> typing.Literal['SEVERE']:
        """Message constant 'LEVEL_SEVERE'."""
        return Metaclass_TrafficDensity.__constants['LEVEL_SEVERE']


class TrafficDensity(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_TrafficDensity):
    """
    Message class 'TrafficDensity'.

    Constants:
      LEVEL_LOW
      LEVEL_MODERATE
      LEVEL_HIGH
      LEVEL_SEVERE
    """

    __slots__ = [
        '_stamp',
        '_zone',
        '_vehicle_count',
        '_congestion_index',
        '_congestion_level',
        '_average_speed',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'zone': 'string',
        'vehicle_count': 'uint32',
        'congestion_index': 'double',
        'congestion_level': 'string',
        'average_speed': 'double',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 zone: typing.Optional[str] = None,  # noqa: E501
                 vehicle_count: typing.Optional[int] = None,  # noqa: E501
                 congestion_index: typing.Optional[float] = None,  # noqa: E501
                 congestion_level: typing.Optional[str] = None,  # noqa: E501
                 average_speed: typing.Optional[float] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.zone = zone if zone is not None else str()
        self.vehicle_count = vehicle_count if vehicle_count is not None else int()
        self.congestion_index = congestion_index if congestion_index is not None else float()
        self.congestion_level = congestion_level if congestion_level is not None else str()
        self.average_speed = average_speed if average_speed is not None else float()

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
        if not isinstance(other, TrafficDensity):
            return False
        if self.stamp != other.stamp:
            return False
        if self.zone != other.zone:
            return False
        if self.vehicle_count != other.vehicle_count:
            return False
        if self.congestion_index != other.congestion_index:
            return False
        if self.congestion_level != other.congestion_level:
            return False
        if self.average_speed != other.average_speed:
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
    def vehicle_count(self) -> int:
        """Message field 'vehicle_count'."""
        return self._vehicle_count

    @vehicle_count.setter
    def vehicle_count(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'vehicle_count' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'vehicle_count' field must be an unsigned integer in [0, 4294967295]"

        self._vehicle_count = value

    @builtins.property
    def congestion_index(self) -> float:
        """Message field 'congestion_index'."""
        return self._congestion_index

    @congestion_index.setter
    def congestion_index(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'congestion_index' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'congestion_index' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._congestion_index = value

    @builtins.property
    def congestion_level(self) -> str:
        """Message field 'congestion_level'."""
        return self._congestion_level

    @congestion_level.setter
    def congestion_level(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'congestion_level' field must be of type 'str'"

        self._congestion_level = value

    @builtins.property
    def average_speed(self) -> float:
        """Message field 'average_speed'."""
        return self._average_speed

    @average_speed.setter
    def average_speed(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'average_speed' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'average_speed' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._average_speed = value
