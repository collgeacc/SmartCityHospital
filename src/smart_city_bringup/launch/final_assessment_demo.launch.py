"""Final Assessment Scenario (09:00-09:40): full system, then the scenario after 10 s.

    ros2 launch smart_city_bringup final_assessment_demo.launch.py
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import include, scenario_after  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        include('master.launch.py'),
        scenario_after('final', delay_s=10.0, extra_parameters={'step_period_s': 30.0}),
    ])
