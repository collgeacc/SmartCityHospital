"""Scenario 2 - Heavy Rain: full system, then the scenario after 10 s.

    ros2 launch smart_city_bringup heavy_rain_demo.launch.py
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import include, scenario_after  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        include('master.launch.py'),
        scenario_after('rain', delay_s=10.0),
    ])
