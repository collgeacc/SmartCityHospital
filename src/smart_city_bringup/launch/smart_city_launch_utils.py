"""Helpers shared by the Smart City launch files.

city_node() starts a student node only if its package has been built, so the
group and master launch files work from Week 1 onwards while packages are
still being written. Missing packages are reported, not treated as errors.
"""
import os

from ament_index_python.packages import get_package_share_directory
from ament_index_python.packages import PackageNotFoundError
from launch.actions import IncludeLaunchDescription
from launch.actions import LogInfo
from launch.actions import TimerAction
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node


def package_available(package):
    try:
        get_package_share_directory(package)
        return True
    except PackageNotFoundError:
        return False


def config_file(executable):
    """Return [path] to smart_city_bringup/config/<executable>.yaml if it exists."""
    path = os.path.join(
        get_package_share_directory('smart_city_bringup'), 'config', f'{executable}.yaml')
    return [path] if os.path.exists(path) else []


def city_node(package, executable):
    """Node action for one subsystem, or a log message if it is not built yet."""
    if not package_available(package):
        return LogInfo(msg=f'[smart_city] {package} not built yet - skipping {executable}')
    return Node(
        package=package,
        executable=executable,
        name=executable,              # node name == executable name across the platform
        parameters=config_file(executable),
        output='screen',
        emulate_tty=True,
    )


def include(launch_file):
    """Include another launch file from smart_city_bringup/launch."""
    path = os.path.join(get_package_share_directory('smart_city_bringup'), 'launch', launch_file)
    return IncludeLaunchDescription(PythonLaunchDescriptionSource(path))


def scenario_after(scenario, delay_s=10.0, extra_parameters=None):
    """Start the scenario controller after the city nodes have had time to start."""
    return TimerAction(period=delay_s, actions=[Node(
        package='scenario_publishers',
        executable='scenario_controller',
        arguments=[scenario],
        parameters=[extra_parameters or {}],
        output='screen',
        emulate_tty=True,
    )])
