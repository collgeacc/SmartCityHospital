"""Group launch file: Utilities (Students 9-12).

Agreed and maintained by the group; see Part A, Section A10.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node  # noqa: E402


def generate_launch_description():
    return LaunchDescription([
        city_node('energy_node', 'energy_predictor'),   # Student 9 - Energy Demand Predictor
        city_node('power_grid_node', 'grid_manager'),   # Student 10 - Power Distribution Manager
        city_node('water_node', 'water_distribution'),   # Student 11 - Water Distribution System
        city_node('ev_charging_node', 'ev_charging'),   # Student 12 - EV Charging Network
    ])
