# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/NoiseLevel.idl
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


class Metaclass_NoiseLevel(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'NoiseLevel'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class NoiseLevelConstants(typing.TypedDict):
        CATEGORY_LOW: typing.Literal['LOW']
        CATEGORY_MODERATE: typing.Literal['MODERATE']
        CATEGORY_HIGH: typing.Literal['HIGH']

    __constants: NoiseLevelConstants = {
        'CATEGORY_LOW': 'LOW',
        'CATEGORY_MODERATE': 'MODERATE',
        'CATEGORY_HIGH': 'HIGH',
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
                'smart_city_interfaces.msg.NoiseLevel')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__noise_level
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__noise_level
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__noise_level
            cls._TYPE_SUPPORT = module.type_support_msg__msg__noise_level
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__noise_level

            from builtin_interfaces.msg import Time
            if Time._TYPE_SUPPORT is None:
                Time.__import_type_support__()

    @classmethod
    def __prepare__(metacls, name: str, bases: tuple[type[typing.Any], ...], /, **kwds: typing.Any) -> collections.abc.MutableMapping[str, object]:
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'CATEGORY_LOW': metacls.__constants['CATEGORY_LOW'],
            'CATEGORY_MODERATE': metacls.__constants['CATEGORY_MODERATE'],
            'CATEGORY_HIGH': metacls.__constants['CATEGORY_HIGH'],
        }

    @property
    def CATEGORY_LOW(self) -> typing.Literal['LOW']:
        """Message constant 'CATEGORY_LOW'."""
        return Metaclass_NoiseLevel.__constants['CATEGORY_LOW']

    @property
    def CATEGORY_MODERATE(self) -> typing.Literal['MODERATE']:
        """Message constant 'CATEGORY_MODERATE'."""
        return Metaclass_NoiseLevel.__constants['CATEGORY_MODERATE']

    @property
    def CATEGORY_HIGH(self) -> typing.Literal['HIGH']:
        """Message constant 'CATEGORY_HIGH'."""
        return Metaclass_NoiseLevel.__constants['CATEGORY_HIGH']


class NoiseLevel(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_NoiseLevel):
    """
    Message class 'NoiseLevel'.

    Constants:
      CATEGORY_LOW
      CATEGORY_MODERATE
      CATEGORY_HIGH
    """

    __slots__ = [
        '_stamp',
        '_zone',
        '_level_db',
        '_category',
        '_strategy',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'zone': 'string',
        'level_db': 'double',
        'category': 'string',
        'strategy': 'string',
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
                 zone: typing.Optional[str] = None,  # noqa: E501
                 level_db: typing.Optional[float] = None,  # noqa: E501
                 category: typing.Optional[str] = None,  # noqa: E501
                 strategy: typing.Optional[str] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.zone = zone if zone is not None else str()
        self.level_db = level_db if level_db is not None else float()
        self.category = category if category is not None else str()
        self.strategy = strategy if strategy is not None else str()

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
        if not isinstance(other, NoiseLevel):
            return False
        if self.stamp != other.stamp:
            return False
        if self.zone != other.zone:
            return False
        if self.level_db != other.level_db:
            return False
        if self.category != other.category:
            return False
        if self.strategy != other.strategy:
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
    def level_db(self) -> float:
        """Message field 'level_db'."""
        return self._level_db

    @level_db.setter
    def level_db(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'level_db' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'level_db' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._level_db = value

    @builtins.property
    def category(self) -> str:
        """Message field 'category'."""
        return self._category

    @category.setter
    def category(self, value: str) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, str), \
                    "The 'category' field must be of type 'str'"

        self._category = value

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
