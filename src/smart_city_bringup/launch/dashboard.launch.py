"""Group G: City Operations Dashboard (Student 21).

Until dashboard_node has been built, the development registry_stub from
smart_city_common provides /system/register, /system/heartbeat tracking and
/system/alive, so that every node can test registration from Week 1.
"""
import os
import sys

from launch import LaunchDescription

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from smart_city_launch_utils import city_node, package_available  # noqa: E402


from launch_ros.actions import Node  # noqa: E402


def generate_launch_description():
    if package_available('dashboard_node'):
        return LaunchDescription([city_node('dashboard_node', 'city_dashboard')])
    return LaunchDescription([
        Node(package='smart_city_common', executable='registry_stub', name='registry_stub',
             output='screen', emulate_tty=True),
    ])
