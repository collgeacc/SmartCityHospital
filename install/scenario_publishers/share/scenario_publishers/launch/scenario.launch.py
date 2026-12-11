"""Run one scenario on its own (the city nodes must already be running).

    ros2 launch scenario_publishers scenario.launch.py scenario:=concert
    ros2 launch scenario_publishers scenario.launch.py scenario:=final step_period_s:=20.0
"""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument(
            'scenario', default_value='normal',
            description='normal, rain, concert, fire, security, heatwave, '
                        'grid_failure, storm_concert or final'),
        DeclareLaunchArgument('duration_s', default_value='0.0',
                              description='Stop after this many seconds (0 = run until Ctrl-C)'),
        DeclareLaunchArgument('step_period_s', default_value='30.0',
                              description='Seconds per 5-minute step (final scenario only)'),
        Node(
            package='scenario_publishers',
            executable='scenario_controller',
            arguments=[LaunchConfiguration('scenario')],
            parameters=[{
                'duration_s': LaunchConfiguration('duration_s'),
                'step_period_s': LaunchConfiguration('step_period_s'),
            }],
            output='screen',
            emulate_tty=True,
        ),
    ])
