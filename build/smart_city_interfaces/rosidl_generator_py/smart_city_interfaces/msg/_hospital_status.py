# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/HospitalStatus.idl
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


class Metaclass_HospitalStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'HospitalStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class HospitalStatusConstants(typing.TypedDict):
        CAPACITY_NORMAL: typing.Literal['NORMAL']
        CAPACITY_BUSY: typing.Literal['BUSY']
        CAPACITY_CRITICAL: typing.Literal['CRITICAL']

    __constants: HospitalStatusConstants = {
        'CAPACITY_NORMAL': 'NORMAL',
        'CAPACITY_BUSY': 'BUSY',
        'CAPACITY_CRITICAL': 'CRITICAL',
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
                'smart_city_interfaces.msg.HospitalStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__hospital_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__hospital_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__hospital_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__hospital_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__hospital_status

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'CAPACITY_NORMAL': metacls.__constants['CAPACITY_NORMAL'],
            'CAPACITY_BUSY': metacls.__constants['CAPACITY_BUSY'],
            'CAPACITY_CRITICAL': metacls.__constants['CAPACITY_CRITICAL'],
        }

    @property
    def CAPACITY_NORMAL(self) -> typing.Literal['NORMAL']:
        """Message constant 'CAPACITY_NORMAL'."""
        return Metaclass_HospitalStatus.__constants['CAPACITY_NORMAL']

    @property
    def CAPACITY_BUSY(self) -> typing.Literal['BUSY']:
        """Message constant 'CAPACITY_BUSY'."""
        return Metaclass_HospitalStatus.__constants['CAPACITY_BUSY']

    @property
    def CAPACITY_CRITICAL(self) -> typing.Literal['CRITICAL']:
        """Message constant 'CAPACITY_CRITICAL'."""
        return Metaclass_HospitalStatus.__constants['CAPACITY_CRITICAL']


class HospitalStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_HospitalStatus):
    """
    Message class 'HospitalStatus'.

    Constants:
      CAPACITY_NORMAL
      CAPACITY_BUSY
      CAPACITY_CRITICAL
    """

    __slots__ = [
        '_stamp',
        '_beds_total',
        '_beds_available',
        '_icu_available',
        '_ambulances_available',
        '_capacity_state',
        '_diversion_active',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'beds_total': 'uint32',
        'beds_available': 'uint32',
        'icu_available': 'uint32',
        'ambulances_available': 'uint32',
        'capacity_state': 'string',
        'diversion_active': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 beds_total: typing.Optional[int] = None,  # noqa: E501
                 beds_available: typing.Optional[int] = None,  # noqa: E501
                 icu_available: typing.Optional[int] = None,  # noqa: E501
                 ambulances_available: typing.Optional[int] = None,  # noqa: E501
                 capacity_state: typing.Optional[str] = None,  # noqa: E501
                 diversion_active: typing.Optional[bool] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.beds_total = beds_total if beds_total is not None else int()
        self.beds_available = beds_available if beds_available is not None else int()
        self.icu_available = icu_available if icu_available is not None else int()
        self.ambulances_available = ambulances_available if ambulances_available is not None else int()
        self.capacity_state = capacity_state if capacity_state is not None else str()
        self.diversion_active = diversion_active if diversion_active is not None else bool()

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
        if not isinstance(other, HospitalStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.beds_total != other.beds_total:
            return False
        if self.beds_available != other.beds_available:
            return False
        if self.icu_available != other.icu_available:
            return False
        if self.ambulances_available != other.ambulances_available:
            return False
        if self.capacity_state != other.capacity_state:
            return False
        if self.diversion_active != other.diversion_active:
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
    def beds_total(self) -> int:
        """Message field 'beds_total'."""
        return self._beds_total

    @beds_total.setter
    def beds_total(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'beds_total' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'beds_total' field must be an unsigned integer in [0, 4294967295]"

        self._beds_total = value

    @builtins.property
    def beds_available(self) -> int:
        """Message field 'beds_available'."""
        return self._beds_available

    @beds_available.setter
    def beds_available(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'beds_available' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'beds_available' field must be an unsigned integer in [0, 4294967295]"

        self._beds_available = value

    @builtins.property
    def icu_available(self) -> int:
        """Message field 'icu_available'."""
        return self._icu_available

    @icu_available.setter
    def icu_available(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'icu_available' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'icu_available' field must be an unsigned integer in [0, 4294967295]"

        self._icu_available = value

    @builtins.property
    def ambulances_available(self) -> int:
        """Message field 'ambulances_available'."""
        return self._ambulances_available

    @ambulances_available.setter
    def ambulances_available(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'ambulances_available' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'ambulances_available' field must be an unsigned integer in [0, 4294967295]"

        self._ambulances_available = value

    @builtins.property
    def capacity_state(self) -> str:
        """Message field 'capacity_state'."""
        return self._capacity_state

    @capacity_state.setter
    def capacity_state(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'capacity_state' field must be of type 'str'"

        self._capacity_state = value

    @builtins.property
    def diversion_active(self) -> bool:
        """Message field 'diversion_active'."""
        return self._diversion_active

    @diversion_active.setter
    def diversion_active(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'diversion_active' field must be of type 'bool'"

        self._diversion_active = value
