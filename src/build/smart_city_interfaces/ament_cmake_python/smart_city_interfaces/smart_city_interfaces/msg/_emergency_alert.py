# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/EmergencyAlert.idl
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


class Metaclass_EmergencyAlert(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'EmergencyAlert'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class EmergencyAlertConstants(typing.TypedDict):
        TYPE_FIRE: typing.Literal['FIRE']
        TYPE_MEDICAL: typing.Literal['MEDICAL']
        TYPE_POLICE: typing.Literal['POLICE']
        STATUS_NEW: typing.Literal['NEW']
        STATUS_DISPATCHED: typing.Literal['DISPATCHED']
        STATUS_RESPONDING: typing.Literal['RESPONDING']
        STATUS_RESOLVED: typing.Literal['RESOLVED']

    __constants: EmergencyAlertConstants = {
        'TYPE_FIRE': 'FIRE',
        'TYPE_MEDICAL': 'MEDICAL',
        'TYPE_POLICE': 'POLICE',
        'STATUS_NEW': 'NEW',
        'STATUS_DISPATCHED': 'DISPATCHED',
        'STATUS_RESPONDING': 'RESPONDING',
        'STATUS_RESOLVED': 'RESOLVED',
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
                'smart_city_interfaces.msg.EmergencyAlert')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__emergency_alert
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__emergency_alert
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__emergency_alert
            cls._TYPE_SUPPORT = module.type_support_msg__msg__emergency_alert
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__emergency_alert

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'TYPE_FIRE': metacls.__constants['TYPE_FIRE'],
            'TYPE_MEDICAL': metacls.__constants['TYPE_MEDICAL'],
            'TYPE_POLICE': metacls.__constants['TYPE_POLICE'],
            'STATUS_NEW': metacls.__constants['STATUS_NEW'],
            'STATUS_DISPATCHED': metacls.__constants['STATUS_DISPATCHED'],
            'STATUS_RESPONDING': metacls.__constants['STATUS_RESPONDING'],
            'STATUS_RESOLVED': metacls.__constants['STATUS_RESOLVED'],
        }

    @property
    def TYPE_FIRE(self) -> typing.Literal['FIRE']:
        """Message constant 'TYPE_FIRE'."""
        return Metaclass_EmergencyAlert.__constants['TYPE_FIRE']

    @property
    def TYPE_MEDICAL(self) -> typing.Literal['MEDICAL']:
        """Message constant 'TYPE_MEDICAL'."""
        return Metaclass_EmergencyAlert.__constants['TYPE_MEDICAL']

    @property
    def TYPE_POLICE(self) -> typing.Literal['POLICE']:
        """Message constant 'TYPE_POLICE'."""
        return Metaclass_EmergencyAlert.__constants['TYPE_POLICE']

    @property
    def STATUS_NEW(self) -> typing.Literal['NEW']:
        """Message constant 'STATUS_NEW'."""
        return Metaclass_EmergencyAlert.__constants['STATUS_NEW']

    @property
    def STATUS_DISPATCHED(self) -> typing.Literal['DISPATCHED']:
        """Message constant 'STATUS_DISPATCHED'."""
        return Metaclass_EmergencyAlert.__constants['STATUS_DISPATCHED']

    @property
    def STATUS_RESPONDING(self) -> typing.Literal['RESPONDING']:
        """Message constant 'STATUS_RESPONDING'."""
        return Metaclass_EmergencyAlert.__constants['STATUS_RESPONDING']

    @property
    def STATUS_RESOLVED(self) -> typing.Literal['RESOLVED']:
        """Message constant 'STATUS_RESOLVED'."""
        return Metaclass_EmergencyAlert.__constants['STATUS_RESOLVED']


class EmergencyAlert(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_EmergencyAlert):
    """
    Message class 'EmergencyAlert'.

    Constants:
      TYPE_FIRE
      TYPE_MEDICAL
      TYPE_POLICE
      STATUS_NEW
      STATUS_DISPATCHED
      STATUS_RESPONDING
      STATUS_RESOLVED
    """

    __slots__ = [
        '_stamp',
        '_alert_id',
        '_incident_type',
        '_location',
        '_priority',
        '_units_dispatched',
        '_status',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'alert_id': 'string',
        'incident_type': 'string',
        'location': 'string',
        'priority': 'uint8',
        'units_dispatched': 'sequence<string>',
        'status': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 alert_id: typing.Optional[str] = None,  # noqa: E501
                 incident_type: typing.Optional[str] = None,  # noqa: E501
                 location: typing.Optional[str] = None,  # noqa: E501
                 priority: typing.Optional[int] = None,  # noqa: E501
                 units_dispatched: typing.Optional[collections.abc.Sequence[str]] = None,  # noqa: E501
                 status: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.alert_id = alert_id if alert_id is not None else str()
        self.incident_type = incident_type if incident_type is not None else str()
        self.location = location if location is not None else str()
        self.priority = priority if priority is not None else int()
        self.units_dispatched = units_dispatched if units_dispatched is not None else []
        self.status = status if status is not None else str()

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
        if not isinstance(other, EmergencyAlert):
            return False
        if self.stamp != other.stamp:
            return False
        if self.alert_id != other.alert_id:
            return False
        if self.incident_type != other.incident_type:
            return False
        if self.location != other.location:
            return False
        if self.priority != other.priority:
            return False
        if self.units_dispatched != other.units_dispatched:
            return False
        if self.status != other.status:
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
    def alert_id(self) -> str:
        """Message field 'alert_id'."""
        return self._alert_id

    @alert_id.setter
    def alert_id(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'alert_id' field must be of type 'str'"

        self._alert_id = value

    @builtins.property
    def incident_type(self) -> str:
        """Message field 'incident_type'."""
        return self._incident_type

    @incident_type.setter
    def incident_type(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'incident_type' field must be of type 'str'"

        self._incident_type = value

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
    def priority(self) -> int:
        """Message field 'priority'."""
        return self._priority

    @priority.setter
    def priority(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'priority' field must be of type 'int'"
                assert value >= 0 and value < 256, \
                    "The 'priority' field must be an unsigned integer in [0, 255]"

        self._priority = value

    @builtins.property
    def units_dispatched(self) -> typing.Annotated[typing.Any, list[str]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'units_dispatched'."""
        return self._units_dispatched

    @units_dispatched.setter
    def units_dispatched(self, value: collections.abc.Sequence[str]) -> None:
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
                    "The 'units_dispatched' field must be sequence and each value of type 'str'"

        if isinstance(value, list):
            self._units_dispatched = value
            return
        self._units_dispatched = list(value)

    @builtins.property
    def status(self) -> str:
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'status' field must be of type 'str'"

        self._status = value
