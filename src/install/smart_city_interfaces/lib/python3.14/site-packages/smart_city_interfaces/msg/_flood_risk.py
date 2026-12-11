# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/FloodRisk.idl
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


class Metaclass_FloodRisk(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'FloodRisk'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class FloodRiskConstants(typing.TypedDict):
        RISK_LOW: typing.Literal['LOW']
        RISK_MODERATE: typing.Literal['MODERATE']
        RISK_HIGH: typing.Literal['HIGH']
        RISK_SEVERE: typing.Literal['SEVERE']

    __constants: FloodRiskConstants = {
        'RISK_LOW': 'LOW',
        'RISK_MODERATE': 'MODERATE',
        'RISK_HIGH': 'HIGH',
        'RISK_SEVERE': 'SEVERE',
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
                'smart_city_interfaces.msg.FloodRisk')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__flood_risk
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__flood_risk
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__flood_risk
            cls._TYPE_SUPPORT = module.type_support_msg__msg__flood_risk
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__flood_risk

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'RISK_LOW': metacls.__constants['RISK_LOW'],
            'RISK_MODERATE': metacls.__constants['RISK_MODERATE'],
            'RISK_HIGH': metacls.__constants['RISK_HIGH'],
            'RISK_SEVERE': metacls.__constants['RISK_SEVERE'],
        }

    @property
    def RISK_LOW(self) -> typing.Literal['LOW']:
        """Message constant 'RISK_LOW'."""
        return Metaclass_FloodRisk.__constants['RISK_LOW']

    @property
    def RISK_MODERATE(self) -> typing.Literal['MODERATE']:
        """Message constant 'RISK_MODERATE'."""
        return Metaclass_FloodRisk.__constants['RISK_MODERATE']

    @property
    def RISK_HIGH(self) -> typing.Literal['HIGH']:
        """Message constant 'RISK_HIGH'."""
        return Metaclass_FloodRisk.__constants['RISK_HIGH']

    @property
    def RISK_SEVERE(self) -> typing.Literal['SEVERE']:
        """Message constant 'RISK_SEVERE'."""
        return Metaclass_FloodRisk.__constants['RISK_SEVERE']


class FloodRisk(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_FloodRisk):
    """
    Message class 'FloodRisk'.

    Constants:
      RISK_LOW
      RISK_MODERATE
      RISK_HIGH
      RISK_SEVERE
    """

    __slots__ = [
        '_stamp',
        '_risk_level',
        '_risk_score',
        '_state',
        '_affected_zone',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'risk_level': 'string',
        'risk_score': 'double',
        'state': 'string',
        'affected_zone': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 risk_level: typing.Optional[str] = None,  # noqa: E501
                 risk_score: typing.Optional[float] = None,  # noqa: E501
                 state: typing.Optional[str] = None,  # noqa: E501
                 affected_zone: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.risk_level = risk_level if risk_level is not None else str()
        self.risk_score = risk_score if risk_score is not None else float()
        self.state = state if state is not None else str()
        self.affected_zone = affected_zone if affected_zone is not None else str()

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
        if not isinstance(other, FloodRisk):
            return False
        if self.stamp != other.stamp:
            return False
        if self.risk_level != other.risk_level:
            return False
        if self.risk_score != other.risk_score:
            return False
        if self.state != other.state:
            return False
        if self.affected_zone != other.affected_zone:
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
    def risk_level(self) -> str:
        """Message field 'risk_level'."""
        return self._risk_level

    @risk_level.setter
    def risk_level(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'risk_level' field must be of type 'str'"

        self._risk_level = value

    @builtins.property
    def risk_score(self) -> float:
        """Message field 'risk_score'."""
        return self._risk_score

    @risk_score.setter
    def risk_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'risk_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'risk_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._risk_score = value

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
    def affected_zone(self) -> str:
        """Message field 'affected_zone'."""
        return self._affected_zone

    @affected_zone.setter
    def affected_zone(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'affected_zone' field must be of type 'str'"

        self._affected_zone = value
