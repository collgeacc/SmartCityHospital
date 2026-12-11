"""Group launch file: Health and Community (Students 19-20).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('hospital_node', 'hospital_monitor'),   # Student 19 - Hospital Resource Monitor
        city_node('events_node', 'event_manager'),   # Student 20 - Event Management System
    ])
