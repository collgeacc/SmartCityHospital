# generated from rosidl_generator_py/resource/_idl.py.em
# with input from smart_city_interfaces:msg/CityHealth.idl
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


class Metaclass_CityHealth(rosidl_pycommon.interface_base_classes.MessageTypeSupportMeta):
    """Metaclass of message 'CityHealth'."""

    _CREATE_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_FROM_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _CONVERT_TO_PY: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _DESTROY_ROS_MESSAGE: typing.ClassVar[typing.Optional[PyCapsule]] = None
    _TYPE_SUPPORT: typing.ClassVar[typing.Optional[PyCapsule]] = None

    class CityHealthConstants(typing.TypedDict):
        pass

    __constants: CityHealthConstants = {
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
                'smart_city_interfaces.msg.CityHealth')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__city_health
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__city_health
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__city_health
            cls._TYPE_SUPPORT = module.type_support_msg__msg__city_health
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__city_health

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


class CityHealth(rosidl_pycommon.interface_base_classes.BaseMessage, metaclass=Metaclass_CityHealth):
    """Message class 'CityHealth'."""

    __slots__ = [
        '_stamp',
        '_environment_score',
        '_transport_score',
        '_safety_score',
        '_energy_score',
        '_overall_score',
        '_nodes_alive',
        '_check_fields',
    ]

    _fields_and_field_types: dict[str, str] = {
        'stamp': 'builtin_interfaces/Time',
        'environment_score': 'double',
        'transport_score': 'double',
        'safety_score': 'double',
        'energy_score': 'double',
        'overall_score': 'double',
        'nodes_alive': 'uint32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES: tuple[rosidl_parser.definition.AbstractType, ...] = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, *,
                 stamp: typing.Optional[builtin_interfaces.msg.Time] = None,  # noqa: E501
                 environment_score: typing.Optional[float] = None,  # noqa: E501
                 transport_score: typing.Optional[float] = None,  # noqa: E501
                 safety_score: typing.Optional[float] = None,  # noqa: E501
                 energy_score: typing.Optional[float] = None,  # noqa: E501
                 overall_score: typing.Optional[float] = None,  # noqa: E501
                 nodes_alive: typing.Optional[int] = None,  # noqa: E501
                 check_fields: typing.Optional[bool] = None) -> None:
        if check_fields is not None:
            self._check_fields = check_fields
        else:
            self._check_fields = ros_python_check_fields == '1'
        from builtin_interfaces.msg import Time
        self.stamp = stamp if stamp is not None else Time()
        self.environment_score = environment_score if environment_score is not None else float()
        self.transport_score = transport_score if transport_score is not None else float()
        self.safety_score = safety_score if safety_score is not None else float()
        self.energy_score = energy_score if energy_score is not None else float()
        self.overall_score = overall_score if overall_score is not None else float()
        self.nodes_alive = nodes_alive if nodes_alive is not None else int()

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
        if not isinstance(other, CityHealth):
            return False
        if self.stamp != other.stamp:
            return False
        if self.environment_score != other.environment_score:
            return False
        if self.transport_score != other.transport_score:
            return False
        if self.safety_score != other.safety_score:
            return False
        if self.energy_score != other.energy_score:
            return False
        if self.overall_score != other.overall_score:
            return False
        if self.nodes_alive != other.nodes_alive:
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
    def environment_score(self) -> float:
        """Message field 'environment_score'."""
        return self._environment_score

    @environment_score.setter
    def environment_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'environment_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'environment_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._environment_score = value

    @builtins.property
    def transport_score(self) -> float:
        """Message field 'transport_score'."""
        return self._transport_score

    @transport_score.setter
    def transport_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'transport_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'transport_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._transport_score = value

    @builtins.property
    def safety_score(self) -> float:
        """Message field 'safety_score'."""
        return self._safety_score

    @safety_score.setter
    def safety_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'safety_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'safety_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._safety_score = value

    @builtins.property
    def energy_score(self) -> float:
        """Message field 'energy_score'."""
        return self._energy_score

    @energy_score.setter
    def energy_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'energy_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'energy_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._energy_score = value

    @builtins.property
    def overall_score(self) -> float:
        """Message field 'overall_score'."""
        return self._overall_score

    @overall_score.setter
    def overall_score(self, value: float) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, float), \
                    "The 'overall_score' field must be of type 'float'"
                assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                    "The 'overall_score' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"

        self._overall_score = value

    @builtins.property
    def nodes_alive(self) -> int:
        """Message field 'nodes_alive'."""
        return self._nodes_alive

    @nodes_alive.setter
    def nodes_alive(self, value: int) -> None:

        if self._check_fields:
            if False:  # Done for templating alignment
                pass
            else:
                assert \
                    isinstance(value, int), \
                    "The 'nodes_alive' field must be of type 'int'"
                assert value >= 0 and value < 4294967296, \
                    "The 'nodes_alive' field must be an unsigned integer in [0, 4294967295]"

        self._nodes_alive = value
