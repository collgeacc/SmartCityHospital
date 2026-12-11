# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/GridStatus.idl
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


class Metaclass_GridStatus(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'GridStatus'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class GridStatusConstants(typing.TypedDict):
        MODE_NORMAL: typing.Literal['NORMAL']
        MODE_STRESSED: typing.Literal['STRESSED']
        MODE_LOAD_SHEDDING: typing.Literal['LOAD_SHEDDING']

    __constants: GridStatusConstants = {
        'MODE_NORMAL': 'NORMAL',
        'MODE_STRESSED': 'STRESSED',
        'MODE_LOAD_SHEDDING': 'LOAD_SHEDDING',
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
                'smart_city_interfaces.msg.GridStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__grid_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__grid_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__grid_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__grid_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__grid_status

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_NORMAL': metacls.__constants['MODE_NORMAL'],
            'MODE_STRESSED': metacls.__constants['MODE_STRESSED'],
            'MODE_LOAD_SHEDDING': metacls.__constants['MODE_LOAD_SHEDDING'],
        }

    @property
    def MODE_NORMAL(self) -> typing.Literal['NORMAL']:
        """Message constant 'MODE_NORMAL'."""
        return Metaclass_GridStatus.__constants['MODE_NORMAL']

    @property
    def MODE_STRESSED(self) -> typing.Literal['STRESSED']:
        """Message constant 'MODE_STRESSED'."""
        return Metaclass_GridStatus.__constants['MODE_STRESSED']

    @property
    def MODE_LOAD_SHEDDING(self) -> typing.Literal['LOAD_SHEDDING']:
        """Message constant 'MODE_LOAD_SHEDDING'."""
        return Metaclass_GridStatus.__constants['MODE_LOAD_SHEDDING']


class GridStatus(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_GridStatus):
    """
    Message class 'GridStatus'.

    Constants:
      MODE_NORMAL
      MODE_STRESSED
      MODE_LOAD_SHEDDING
    """

    __slots__ = [
        '_stamp',
        '_capacity',
        '_utilization',
        '_overload',
        '_mode',
        '_shed_level',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'capacity': 'double',
        'utilization': 'double',
        'overload': 'boolean',
        'mode': 'string',
        'shed_level': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 capacity: typing.Optional[float] = None,  # noqa: E501
                 utilization: typing.Optional[float] = None,  # noqa: E501
                 overload: typing.Optional[bool] = None,  # noqa: E501
                 mode: typing.Optional[str] = None,  # noqa: E501
                 shed_level: typing.Optional[int] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.capacity = capacity if capacity is not None else float()
        self.utilization = utilization if utilization is not None else float()
        self.overload = overload if overload is not None else bool()
        self.mode = mode if mode is not None else str()
        self.shed_level = shed_level if shed_level is not None else int()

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
        if not isinstance(other, GridStatus):
            return False
        if self.stamp != other.stamp:
            return False
        if self.capacity != other.capacity:
            return False
        if self.utilization != other.utilization:
            return False
        if self.overload != other.overload:
            return False
        if self.mode != other.mode:
            return False
        if self.shed_level != other.shed_level:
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
    def capacity(self) -> float:
        """Message field 'capacity'."""
        return self._capacity

    @capacity.setter
    def capacity(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'capacity' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'capacity' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._capacity = value

    @builtins.property
    def utilization(self) -> float:
        """Message field 'utilization'."""
        return self._utilization

    @utilization.setter
    def utilization(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'utilization' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'utilization' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._utilization = value

    @builtins.property
    def overload(self) -> bool:
        """Message field 'overload'."""
        return self._overload

    @overload.setter
    def overload(self, value: bool) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, bool), \
                    "The 'overload' field must be of type 'bool'"

        self._overload = value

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
    def shed_level(self) -> int:
        """Message field 'shed_level'."""
        return self._shed_level

    @shed_level.setter
    def shed_level(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'shed_level' field must be of type 'int'"
                assert value >= 0 and value < 256, \
                    "The 'shed_level' field must be an unsigned integer in [0, 255]"

        self._shed_level = value
