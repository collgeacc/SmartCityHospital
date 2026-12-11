# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/ParkingStatus.idl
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

# Member 'zone_available'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ParkingStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'ParkingStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class ParkingStatusConstants(typing.TypedDict):
        AVAILABILITY_HIGH: typing.Literal['HIGH']
        AVAILABILITY_MEDIUM: typing.Literal['MEDIUM']
        AVAILABILITY_LOW: typing.Literal['LOW']
        AVAILABILITY_FULL: typing.Literal['FULL']

    __constants: ParkingStatusConstants = {
        'AVAILABILITY_HIGH': 'HIGH',
        'AVAILABILITY_MEDIUM': 'MEDIUM',
        'AVAILABILITY_LOW': 'LOW',
        'AVAILABILITY_FULL': 'FULL',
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
                'smart_city_interfaces.msg.ParkingStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__parking_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__parking_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__parking_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__parking_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__parking_status

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'AVAILABILITY_HIGH': metacls.__constants['AVAILABILITY_HIGH'],
            'AVAILABILITY_MEDIUM': metacls.__constants['AVAILABILITY_MEDIUM'],
            'AVAILABILITY_LOW': metacls.__constants['AVAILABILITY_LOW'],
            'AVAILABILITY_FULL': metacls.__constants['AVAILABILITY_FULL'],
        }

    @property
    def AVAILABILITY_HIGH(self) -> typing.Literal['HIGH']:
        """Message constant 'AVAILABILITY_HIGH'."""
        return Metaclass_ParkingStatus.__constants['AVAILABILITY_HIGH']

    @property
    def AVAILABILITY_MEDIUM(self) -> typing.Literal['MEDIUM']:
        """Message constant 'AVAILABILITY_MEDIUM'."""
        return Metaclass_ParkingStatus.__constants['AVAILABILITY_MEDIUM']

    @property
    def AVAILABILITY_LOW(self) -> typing.Literal['LOW']:
        """Message constant 'AVAILABILITY_LOW'."""
        return Metaclass_ParkingStatus.__constants['AVAILABILITY_LOW']

    @property
    def AVAILABILITY_FULL(self) -> typing.Literal['FULL']:
        """Message constant 'AVAILABILITY_FULL'."""
        return Metaclass_ParkingStatus.__constants['AVAILABILITY_FULL']


class ParkingStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_ParkingStatus):
    """
    Message class 'ParkingStatus'.

    Constants:
      AVAILABILITY_HIGH
      AVAILABILITY_MEDIUM
      AVAILABILITY_LOW
      AVAILABILITY_FULL
    """

    __slots__ = [
        '_stamp',
        '_total_spaces',
        '_available_spaces',
        '_occupancy_pct',
        '_availability',
        '_zone_names',
        '_zone_available',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'total_spaces': 'uint32',
        'available_spaces': 'uint32',
        'occupancy_pct': 'double',
        'availability': 'string',
        'zone_names': 'sequence<string>',
        'zone_available': 'sequence<uint32>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint32')),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 total_spaces: typing.Optional[int] = None,  # noqa: E501
                 available_spaces: typing.Optional[int] = None,  # noqa: E501
                 occupancy_pct: typing.Optional[float] = None,  # noqa: E501
                 availability: typing.Optional[str] = None,  # noqa: E501
                 zone_names: typing.Optional[collections.abc.Sequence[str]] = None,  # noqa: E501
                 zone_available: typing.Optional[collections.abc.Sequence[int]] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.total_spaces = total_spaces if total_spaces is not None else int()
        self.available_spaces = available_spaces if available_spaces is not None else int()
        self.occupancy_pct = occupancy_pct if occupancy_pct is not None else float()
        self.availability = availability if availability is not None else str()
        self.zone_names = zone_names if zone_names is not None else []
        self.zone_available = zone_available if zone_available is not None else array.array('I', [])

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
        if not isinstance(other, ParkingStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.total_spaces != other.total_spaces:
            return False
        if self.available_spaces != other.available_spaces:
            return False
        if self.occupancy_pct != other.occupancy_pct:
            return False
        if self.availability != other.availability:
            return False
        if self.zone_names != other.zone_names:
            return False
        if self.zone_available != other.zone_available:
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
    def total_spaces(self) -> int:
        """Message field 'total_spaces'."""
        return self._total_spaces

    @total_spaces.setter
    def total_spaces(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'total_spaces' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'total_spaces' field must be an unsigned integer in [0, 4294967295]"

        self._total_spaces = value

    @builtins.property
    def available_spaces(self) -> int:
        """Message field 'available_spaces'."""
        return self._available_spaces

    @available_spaces.setter
    def available_spaces(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'available_spaces' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'available_spaces' field must be an unsigned integer in [0, 4294967295]"

        self._available_spaces = value

    @builtins.property
    def occupancy_pct(self) -> float:
        """Message field 'occupancy_pct'."""
        return self._occupancy_pct

    @occupancy_pct.setter
    def occupancy_pct(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'occupancy_pct' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'occupancy_pct' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._occupancy_pct = value

    @builtins.property
    def availability(self) -> str:
        """Message field 'availability'."""
        return self._availability

    @availability.setter
    def availability(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'availability' field must be of type 'str'"

        self._availability = value

    @builtins.property
    def zone_names(self) -> typing.Annotated[typing.Any, list[str]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'zone_names'."""
        return self._zone_names

    @zone_names.setter
    def zone_names(self, value: collections.abc.Sequence[str]) -> None:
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
                    "The 'zone_names' field must be sequence and each value of type 'str'"

        if isinstance(value, list):
            self._zone_names = value
            return
        self._zone_names = list(value)

    @builtins.property
    def zone_available(self) -> typing.Annotated[typing.Any, array.array[int]]:   # typing.Annotated can be remove after mypy 1.16+ see mypy#3004
        """Message field 'zone_available'."""
        return self._zone_available

    @zone_available.setter
    def zone_available(self, value: collections.abc.Sequence[int]) -> None:
        if isinstance(value, collections.abc.Set):
            import warnings
            warnings.warn(
                'Using set or subclass of set is deprecated,'
                ' please use a subclass of collections.abc.Sequence like list',
                DeprecationWarning)

        if self._check_fields:
            if isinstance(value, array.array):
                assert value.typecode == 'I', \
                    "The 'zone_available' array.array() must have the type code of 'I'"
            else:
                assert \
                    ((isinstance(value, collections.abc.Sequence) or
                     isinstance(value, collections.abc.Set)) and
                     not isinstance(value, str) and
                     not isinstance(value, collections.UserString) and
                     all(isinstance(v, int) for v in value) and
                     all(val >= 0 and val < 4294967296 for val in value)), \
                    "The 'zone_available' field must be sequence and each value of type 'int' and each unsigned integer in [0, 4294967295]"

        if isinstance(value, array.array):
            self._zone_available = value
            return
        # type ignore below fixed in mypy 1.17+ see mypy#19421
        self._zone_available = array.array('I', value)  # type: ignore[assignment]
