"""Group launch file: Environment (Students 1-4).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('weather_node', 'weather_station'),   # Student 1 - Weather Station
        city_node('air_quality_node', 'air_quality'),   # Student 2 - Air Quality Monitor
        city_node('noise_node', 'noise_monitor'),   # Student 3 - Noise Pollution Monitor
        city_node('flood_node', 'flood_monitor'),   # Student 4 - Flood Monitoring System
    ])
