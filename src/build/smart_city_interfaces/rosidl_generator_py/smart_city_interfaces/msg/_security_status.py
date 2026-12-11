# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/SecurityStatus.idl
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


class Metaclass_SecurityStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'SecurityStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class SecurityStatusConstants(typing.TypedDict):
        pass

    __constants: SecurityStatusConstants = {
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
                'smart_city_interfaces.msg.SecurityStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__security_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__security_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__security_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__security_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__security_status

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


class SecurityStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_SecurityStatus):
    """Message class 'SecurityStatus'."""

    __slots__ = [
        '_stamp',
        '_intrusion_detected',
        '_location',
        '_severity',
        '_triggered_sensors',
        '_lockdown_recommended',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'intrusion_detected': 'boolean',
        'location': 'string',
        'severity': 'uint8',
        'triggered_sensors': 'sequence<string>',
        'lockdown_recommended': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 intrusion_detected: typing.Optional[bool] = None,  # noqa: E501
                 location: typing.Optional[str] = None,  # noqa: E501
                 severity: typing.Optional[int] = None,  # noqa: E501
                 triggered_sensors: typing.Optional[collections.abc.Sequence[str]] = None,  # noqa: E501
                 lockdown_recommended: typing.Optional[bool] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.intrusion_detected = intrusion_detected if intrusion_detected is not None else bool()
        self.location = location if location is not None else str()
        self.severity = severity if severity is not None else int()
        self.triggered_sensors = triggered_sensors if triggered_sensors is not None else []
        self.lockdown_recommended = lockdown_recommended if lockdown_recommended is not None else bool()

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
        if not isinstance(other, SecurityStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.intrusion_detected != other.intrusion_detected:
            return False
        if self.location != other.location:
            return False
        if self.severity != other.severity:
            return False
        if self.triggered_sensors != other.triggered_sensors:
            return False
        if self.lockdown_recommended != other.lockdown_recommended:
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
    def intrusion_detected(self) -> bool:
        """Message field 'intrusion_detected'."""
        return self._intrusion_detected

    @intrusion_detected.setter
    def intrusion_detected(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'intrusion_detected' field must be of type 'bool'"

        self._intrusion_detected = value

    @builtins.property
    def location(self) -> str:
        """Message field 'location'."""
        return self._location

    @location.setter
    def location(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'location' field must be of type 'str'"

        self._location = value

    @builtins.property
    def severity(self) -> int:
        """Message field 'severity'."""
        return self._severity

    @severity.setter
    def severity(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'severity' field must be of type 'int'"
                assert value >= 0 and value < 256, \
                    "The 'severity' field must be an unsigned integer in [0, 255]"

        self._severity = value

    @builtins.property
    def triggered_sensors(self) -> typing.Annotated[typing.Any, list[str]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'triggered_sensors'."""
        return self._triggered_sensors

    @triggered_sensors.setter
    def triggered_sensors(self, value: collections.abc.Sequence[str]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     all(isinstance(v, str) for v in value) and
                     True), \
                    "The 'triggered_sensors' field must be sequence and each value of type 'str'"

        if isinstance(value, list):
            self._triggered_sensors = value
            return
        self._triggered_sensors = list(value)

    @builtins.property
    def lockdown_recommended(self) -> bool:
        """Message field 'lockdown_recommended'."""
        return self._lockdown_recommended

    @lockdown_recommended.setter
    def lockdown_recommended(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'lockdown_recommended' field must be of type 'bool'"

        self._lockdown_recommended = value
