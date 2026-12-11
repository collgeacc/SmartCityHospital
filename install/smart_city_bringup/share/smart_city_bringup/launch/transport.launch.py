"""Group launch file: Traffic and Transport (Students 5-8).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('traffic_node', 'traffic_monitor'),   # Student 5 - Traffic Density Monitor
        city_node('traffic_lights_node', 'traffic_lights'),   # Student 6 - Traffic Light Controller
        city_node('transport_node', 'transport_scheduler'),   # Student 7 - Public Transport Scheduler
        city_node('parking_node', 'parking_controller'),   # Student 8 - Smart Parking System
    ])
