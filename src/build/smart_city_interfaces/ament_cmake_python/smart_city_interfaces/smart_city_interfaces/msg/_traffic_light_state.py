# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/TrafficLightState.idl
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


class Metaclass_TrafficLightState(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'TrafficLightState'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class TrafficLightStateConstants(typing.TypedDict):
        STATE_RED: typing.Literal['RED']
        STATE_AMBER: typing.Literal['AMBER']
        STATE_GREEN: typing.Literal['GREEN']
        MODE_NORMAL: typing.Literal['NORMAL']
        MODE_EMERGENCY: typing.Literal['EMERGENCY']
        MODE_MANUAL: typing.Literal['MANUAL']
        MODE_FLASHING: typing.Literal['FLASHING']

    __constants: TrafficLightStateConstants = {
        'STATE_RED': 'RED',
        'STATE_AMBER': 'AMBER',
        'STATE_GREEN': 'GREEN',
        'MODE_NORMAL': 'NORMAL',
        'MODE_EMERGENCY': 'EMERGENCY',
        'MODE_MANUAL': 'MANUAL',
        'MODE_FLASHING': 'FLASHING',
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
                'smart_city_interfaces.msg.TrafficLightState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__traffic_light_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__traffic_light_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__traffic_light_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__traffic_light_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__traffic_light_state

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATE_RED': metacls.__constants['STATE_RED'],
            'STATE_AMBER': metacls.__constants['STATE_AMBER'],
            'STATE_GREEN': metacls.__constants['STATE_GREEN'],
            'MODE_NORMAL': metacls.__constants['MODE_NORMAL'],
            'MODE_EMERGENCY': metacls.__constants['MODE_EMERGENCY'],
            'MODE_MANUAL': metacls.__constants['MODE_MANUAL'],
            'MODE_FLASHING': metacls.__constants['MODE_FLASHING'],
        }

    @property
    def STATE_RED(self) -> typing.Literal['RED']:
        """Message constant 'STATE_RED'."""
        return Metaclass_TrafficLightState.__constants['STATE_RED']

    @property
    def STATE_AMBER(self) -> typing.Literal['AMBER']:
        """Message constant 'STATE_AMBER'."""
        return Metaclass_TrafficLightState.__constants['STATE_AMBER']

    @property
    def STATE_GREEN(self) -> typing.Literal['GREEN']:
        """Message constant 'STATE_GREEN'."""
        return Metaclass_TrafficLightState.__constants['STATE_GREEN']

    @property
    def MODE_NORMAL(self) -> typing.Literal['NORMAL']:
        """Message constant 'MODE_NORMAL'."""
        return Metaclass_TrafficLightState.__constants['MODE_NORMAL']

    @property
    def MODE_EMERGENCY(self) -> typing.Literal['EMERGENCY']:
        """Message constant 'MODE_EMERGENCY'."""
        return Metaclass_TrafficLightState.__constants['MODE_EMERGENCY']

    @property
    def MODE_MANUAL(self) -> typing.Literal['MANUAL']:
        """Message constant 'MODE_MANUAL'."""
        return Metaclass_TrafficLightState.__constants['MODE_MANUAL']

    @property
    def MODE_FLASHING(self) -> typing.Literal['FLASHING']:
        """Message constant 'MODE_FLASHING'."""
        return Metaclass_TrafficLightState.__constants['MODE_FLASHING']


class TrafficLightState(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_TrafficLightState):
    """
    Message class 'TrafficLightState'.

    Constants:
      STATE_RED
      STATE_AMBER
      STATE_GREEN
      MODE_NORMAL
      MODE_EMERGENCY
      MODE_MANUAL
      MODE_FLASHING
    """

    __slots__ = [
        '_stamp',
        '_intersection_id',
        '_state',
        '_mode',
        '_green_duration_s',
        '_emergency_priority',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'intersection_id': 'string',
        'state': 'string',
        'mode': 'string',
        'green_duration_s': 'double',
        'emergency_priority': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 intersection_id: typing.Optional[str] = None,  # noqa: E501
                 state: typing.Optional[str] = None,  # noqa: E501
                 mode: typing.Optional[str] = None,  # noqa: E501
                 green_duration_s: typing.Optional[float] = None,  # noqa: E501
                 emergency_priority: typing.Optional[bool] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.intersection_id = intersection_id if intersection_id is not None else str()
        self.state = state if state is not None else str()
        self.mode = mode if mode is not None else str()
        self.green_duration_s = green_duration_s if green_duration_s is not None else float()
        self.emergency_priority = emergency_priority if emergency_priority is not None else bool()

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
        if not isinstance(other, TrafficLightState):
            return False
        if self.stamp != other.stamp:
            return False
        if self.intersection_id != other.intersection_id:
            return False
        if self.state != other.state:
            return False
        if self.mode != other.mode:
            return False
        if self.green_duration_s != other.green_duration_s:
            return False
        if self.emergency_priority != other.emergency_priority:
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
    def intersection_id(self) -> str:
        """Message field 'intersection_id'."""
        return self._intersection_id

    @intersection_id.setter
    def intersection_id(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'intersection_id' field must be of type 'str'"

        self._intersection_id = value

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
    def green_duration_s(self) -> float:
        """Message field 'green_duration_s'."""
        return self._green_duration_s

    @green_duration_s.setter
    def green_duration_s(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'green_duration_s' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'green_duration_s' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._green_duration_s = value

    @builtins.property
    def emergency_priority(self) -> bool:
        """Message field 'emergency_priority'."""
        return self._emergency_priority

    @emergency_priority.setter
    def emergency_priority(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'emergency_priority' field must be of type 'bool'"

        self._emergency_priority = value
