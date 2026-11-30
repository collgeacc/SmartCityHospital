"""Master launch file: the complete Smart City platform.

    ros2 launch smart_city_bringup master.launch.py

Owned by Student 21 (integration lead). Group launch files are included in
order; nodes whose packages are not built yet are skipped with a message.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import include  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        include('environment.launch.py'),
        include('transport.launch.py'),
        include('utilities.launch.py'),
        include('buildings.launch.py'),
        include('safety.launch.py'),
        include('health.launch.py'),
        include('dashboard.launch.py'),
    ])
