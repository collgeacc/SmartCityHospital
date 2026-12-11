# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/EventInfo.idl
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


class Metaclass_EventInfo(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'EventInfo'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class EventInfoConstants(typing.TypedDict):
        TYPE_CONCERT: typing.Literal['CONCERT']
        TYPE_SPORTS: typing.Literal['SPORTS']
        TYPE_CONFERENCE: typing.Literal['CONFERENCE']
        TYPE_OTHER: typing.Literal['OTHER']
        STATUS_SCHEDULED: typing.Literal['SCHEDULED']
        STATUS_ACTIVE: typing.Literal['ACTIVE']
        STATUS_POSTPONED: typing.Literal['POSTPONED']
        STATUS_SUSPENDED: typing.Literal['SUSPENDED']
        STATUS_CANCELLED: typing.Literal['CANCELLED']

    __constants: EventInfoConstants = {
        'TYPE_CONCERT': 'CONCERT',
        'TYPE_SPORTS': 'SPORTS',
        'TYPE_CONFERENCE': 'CONFERENCE',
        'TYPE_OTHER': 'OTHER',
        'STATUS_SCHEDULED': 'SCHEDULED',
        'STATUS_ACTIVE': 'ACTIVE',
        'STATUS_POSTPONED': 'POSTPONED',
        'STATUS_SUSPENDED': 'SUSPENDED',
        'STATUS_CANCELLED': 'CANCELLED',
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
                'smart_city_interfaces.msg.EventInfo')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__event_info
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__event_info
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__event_info
            cls._TYPE_SUPPORT = module.type_support_msg__msg__event_info
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__event_info

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'TYPE_CONCERT': metacls.__constants['TYPE_CONCERT'],
            'TYPE_SPORTS': metacls.__constants['TYPE_SPORTS'],
            'TYPE_CONFERENCE': metacls.__constants['TYPE_CONFERENCE'],
            'TYPE_OTHER': metacls.__constants['TYPE_OTHER'],
            'STATUS_SCHEDULED': metacls.__constants['STATUS_SCHEDULED'],
            'STATUS_ACTIVE': metacls.__constants['STATUS_ACTIVE'],
            'STATUS_POSTPONED': metacls.__constants['STATUS_POSTPONED'],
            'STATUS_SUSPENDED': metacls.__constants['STATUS_SUSPENDED'],
            'STATUS_CANCELLED': metacls.__constants['STATUS_CANCELLED'],
            'EVENT_TYPE__DEFAULT': 'OTHER',
            'STATUS__DEFAULT': 'ACTIVE',
            'OUTDOOR__DEFAULT': False,
        }

    @property
    def TYPE_CONCERT(self) -> typing.Literal['CONCERT']:
        """Message constant 'TYPE_CONCERT'."""
        return Metaclass_EventInfo.__constants['TYPE_CONCERT']

    @property
    def TYPE_SPORTS(self) -> typing.Literal['SPORTS']:
        """Message constant 'TYPE_SPORTS'."""
        return Metaclass_EventInfo.__constants['TYPE_SPORTS']

    @property
    def TYPE_CONFERENCE(self) -> typing.Literal['CONFERENCE']:
        """Message constant 'TYPE_CONFERENCE'."""
        return Metaclass_EventInfo.__constants['TYPE_CONFERENCE']

    @property
    def TYPE_OTHER(self) -> typing.Literal['OTHER']:
        """Message constant 'TYPE_OTHER'."""
        return Metaclass_EventInfo.__constants['TYPE_OTHER']

    @property
    def STATUS_SCHEDULED(self) -> typing.Literal['SCHEDULED']:
        """Message constant 'STATUS_SCHEDULED'."""
        return Metaclass_EventInfo.__constants['STATUS_SCHEDULED']

    @property
    def STATUS_ACTIVE(self) -> typing.Literal['ACTIVE']:
        """Message constant 'STATUS_ACTIVE'."""
        return Metaclass_EventInfo.__constants['STATUS_ACTIVE']

    @property
    def STATUS_POSTPONED(self) -> typing.Literal['POSTPONED']:
        """Message constant 'STATUS_POSTPONED'."""
        return Metaclass_EventInfo.__constants['STATUS_POSTPONED']

    @property
    def STATUS_SUSPENDED(self) -> typing.Literal['SUSPENDED']:
        """Message constant 'STATUS_SUSPENDED'."""
        return Metaclass_EventInfo.__constants['STATUS_SUSPENDED']

    @property
    def STATUS_CANCELLED(self) -> typing.Literal['CANCELLED']:
        """Message constant 'STATUS_CANCELLED'."""
        return Metaclass_EventInfo.__constants['STATUS_CANCELLED']

    @property
    def EVENT_TYPE__DEFAULT(cls) -> typing.Literal['OTHER']:
        """Return default value for message field 'event_type'."""
        return 'OTHER'

    @property
    def STATUS__DEFAULT(cls) -> typing.Literal['ACTIVE']:
        """Return default value for message field 'status'."""
        return 'ACTIVE'

    @property
    def OUTDOOR__DEFAULT(cls) -> typing.Literal[False]:
        """Return default value for message field 'outdoor'."""
        return False


class EventInfo(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_EventInfo):
    """
    Message class 'EventInfo'.

    Constants:
      TYPE_CONCERT
      TYPE_SPORTS
      TYPE_CONFERENCE
      TYPE_OTHER
      STATUS_SCHEDULED
      STATUS_ACTIVE
      STATUS_POSTPONED
      STATUS_SUSPENDED
      STATUS_CANCELLED
    """

    __slots__ = [
        '_stamp',
        '_event_name',
        '_venue',
        '_attendance',
        '_event_type',
        '_status',
        '_outdoor',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'event_name': 'string',
        'venue': 'string',
        'attendance': 'uint32',
        'event_type': 'string',
        'status': 'string',
        'outdoor': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 event_name: typing.Optional[str] = None,  # noqa: E501
                 venue: typing.Optional[str] = None,  # noqa: E501
                 attendance: typing.Optional[int] = None,  # noqa: E501
                 event_type: typing.Optional[str] = None,  # noqa: E501
                 status: typing.Optional[str] = None,  # noqa: E501
                 outdoor: typing.Optional[bool] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.event_name = event_name if event_name is not None else str()
        self.venue = venue if venue is not None else str()
        self.attendance = attendance if attendance is not None else int()
        self.event_type = event_type if event_type is not None else EventInfo.EVENT_TYPE__DEFAULT
        self.status = status if status is not None else EventInfo.STATUS__DEFAULT
        self.outdoor = outdoor if outdoor is not None else EventInfo.OUTDOOR__DEFAULT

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
        if not isinstance(other, EventInfo):
            return False
        if self.stamp != other.stamp:
            return False
        if self.event_name != other.event_name:
            return False
        if self.venue != other.venue:
            return False
        if self.attendance != other.attendance:
            return False
        if self.event_type != other.event_type:
            return False
        if self.status != other.status:
            return False
        if self.outdoor != other.outdoor:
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
    def event_name(self) -> str:
        """Message field 'event_name'."""
        return self._event_name

    @event_name.setter
    def event_name(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'event_name' field must be of type 'str'"

        self._event_name = value

    @builtins.property
    def venue(self) -> str:
        """Message field 'venue'."""
        return self._venue

    @venue.setter
    def venue(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'venue' field must be of type 'str'"

        self._venue = value

    @builtins.property
    def attendance(self) -> int:
        """Message field 'attendance'."""
        return self._attendance

    @attendance.setter
    def attendance(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'attendance' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'attendance' field must be an unsigned integer in [0, 4294967295]"

        self._attendance = value

    @builtins.property
    def event_type(self) -> str:
        """Message field 'event_type'."""
        return self._event_type

    @event_type.setter
    def event_type(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'event_type' field must be of type 'str'"

        self._event_type = value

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

    @builtins.property
    def outdoor(self) -> bool:
        """Message field 'outdoor'."""
        return self._outdoor

    @outdoor.setter
    def outdoor(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'outdoor' field must be of type 'bool'"

        self._outdoor = value
