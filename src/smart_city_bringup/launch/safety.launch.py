"""Group launch file: Public Safety (Students 16-18).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('security_node', 'security_monitor'),   # Student 16 - Security Monitoring System
        city_node('emergency_node', 'emergency_dispatcher'),   # Student 17 - Emergency Services Dispatcher
        city_node('fire_node', 'fire_detection'),   # Student 18 - Fire Detection System
    ])
