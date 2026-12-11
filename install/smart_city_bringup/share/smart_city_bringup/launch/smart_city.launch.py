"""Alias of master.launch.py (name used in the original proposal)."""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import include  # noqa: E402


def generate_launch_description():
    return LaunchDescription([include('master.launch.py')])
