"""Group launch file: Buildings and Facilities (Students 13-15).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('occupancy_node', 'occupancy_manager'),   # Student 13 - Building Occupancy Manager
        city_node('lighting_node', 'lighting_controller'),   # Student 14 - Smart Lighting Controller
        city_node('hvac_node', 'hvac_controller'),   # Student 15 - HVAC Controller
    ])
