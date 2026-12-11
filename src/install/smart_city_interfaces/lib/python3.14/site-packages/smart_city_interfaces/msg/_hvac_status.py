# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/HvacStatus.idl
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


class Metaclass_HvacStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'HvacStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class HvacStatusConstants(typing.TypedDict):
        MODE_OFF: typing.Literal['OFF']
        MODE_HEATING: typing.Literal['HEATING']
        MODE_COOLING: typing.Literal['COOLING']
        MODE_ECONOMY: typing.Literal['ECONOMY']
        MODE_SHUTDOWN: typing.Literal['SHUTDOWN']

    __constants: HvacStatusConstants = {
        'MODE_OFF': 'OFF',
        'MODE_HEATING': 'HEATING',
        'MODE_COOLING': 'COOLING',
        'MODE_ECONOMY': 'ECONOMY',
        'MODE_SHUTDOWN': 'SHUTDOWN',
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
                'smart_city_interfaces.msg.HvacStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__hvac_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__hvac_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__hvac_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__hvac_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__hvac_status

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_OFF': metacls.__constants['MODE_OFF'],
            'MODE_HEATING': metacls.__constants['MODE_HEATING'],
            'MODE_COOLING': metacls.__constants['MODE_COOLING'],
            'MODE_ECONOMY': metacls.__constants['MODE_ECONOMY'],
            'MODE_SHUTDOWN': metacls.__constants['MODE_SHUTDOWN'],
        }

    @property
    def MODE_OFF(self) -> typing.Literal['OFF']:
        """Message constant 'MODE_OFF'."""
        return Metaclass_HvacStatus.__constants['MODE_OFF']

    @property
    def MODE_HEATING(self) -> typing.Literal['HEATING']:
        """Message constant 'MODE_HEATING'."""
        return Metaclass_HvacStatus.__constants['MODE_HEATING']

    @property
    def MODE_COOLING(self) -> typing.Literal['COOLING']:
        """Message constant 'MODE_COOLING'."""
        return Metaclass_HvacStatus.__constants['MODE_COOLING']

    @property
    def MODE_ECONOMY(self) -> typing.Literal['ECONOMY']:
        """Message constant 'MODE_ECONOMY'."""
        return Metaclass_HvacStatus.__constants['MODE_ECONOMY']

    @property
    def MODE_SHUTDOWN(self) -> typing.Literal['SHUTDOWN']:
        """Message constant 'MODE_SHUTDOWN'."""
        return Metaclass_HvacStatus.__constants['MODE_SHUTDOWN']


class HvacStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_HvacStatus):
    """
    Message class 'HvacStatus'.

    Constants:
      MODE_OFF
      MODE_HEATING
      MODE_COOLING
      MODE_ECONOMY
      MODE_SHUTDOWN
    """

    __slots__ = [
        '_stamp',
        '_building_id',
        '_mode',
        '_strategy',
        '_setpoint_c',
        '_duct_temperature_c',
        '_power_kw',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'building_id': 'string',
        'mode': 'string',
        'strategy': 'string',
        'setpoint_c': 'double',
        'duct_temperature_c': 'double',
        'power_kw': 'double',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 building_id: typing.Optional[str] = None,  # noqa: E501
                 mode: typing.Optional[str] = None,  # noqa: E501
                 strategy: typing.Optional[str] = None,  # noqa: E501
                 setpoint_c: typing.Optional[float] = None,  # noqa: E501
                 duct_temperature_c: typing.Optional[float] = None,  # noqa: E501
                 power_kw: typing.Optional[float] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.building_id = building_id if building_id is not None else str()
        self.mode = mode if mode is not None else str()
        self.strategy = strategy if strategy is not None else str()
        self.setpoint_c = setpoint_c if setpoint_c is not None else float()
        self.duct_temperature_c = duct_temperature_c if duct_temperature_c is not None else float()
        self.power_kw = power_kw if power_kw is not None else float()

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
        if not isinstance(other, HvacStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.building_id != other.building_id:
            return False
        if self.mode != other.mode:
            return False
        if self.strategy != other.strategy:
            return False
        if self.setpoint_c != other.setpoint_c:
            return False
        if self.duct_temperature_c != other.duct_temperature_c:
            return False
        if self.power_kw != other.power_kw:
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
    def mode(self) -> str:
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'mode' field must be of type 'str'"

        self._mode = value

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

    @builtins.property
    def setpoint_c(self) -> float:
        """Message field 'setpoint_c'."""
        return self._setpoint_c

    @setpoint_c.setter
    def setpoint_c(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'setpoint_c' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'setpoint_c' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._setpoint_c = value

    @builtins.property
    def duct_temperature_c(self) -> float:
        """Message field 'duct_temperature_c'."""
        return self._duct_temperature_c

    @duct_temperature_c.setter
    def duct_temperature_c(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'duct_temperature_c' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'duct_temperature_c' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._duct_temperature_c = value

    @builtins.property
    def power_kw(self) -> float:
        """Message field 'power_kw'."""
        return self._power_kw

    @power_kw.setter
    def power_kw(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'power_kw' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'power_kw' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._power_kw = value
