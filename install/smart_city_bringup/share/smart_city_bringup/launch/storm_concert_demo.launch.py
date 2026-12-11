"""Scenario 8 - Storm + Concert: full system, then the scenario after 10 s.

    ros2 launch smart_city_bringup storm_concert_demo.launch.py
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import include, scenario_after  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        include('master.launch.py'),
        scenario_after('storm_concert', delay_s=10.0),
    ])
