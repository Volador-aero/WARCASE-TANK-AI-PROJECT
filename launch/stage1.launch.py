import os
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    # Resolve the launch directory path relative to this script
    launch_dir = os.path.dirname(os.path.realpath(__file__))

    perception_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(launch_dir, 'perception.launch.py'))
    )

    tracking_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(launch_dir, 'tracking.launch.py'))
    )

    mission_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(launch_dir, 'mission.launch.py'))
    )

    control_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(launch_dir, 'control.launch.py'))
    )

    interfaces_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(launch_dir, 'interfaces.launch.py'))
    )

    return LaunchDescription([
        perception_launch,
        tracking_launch,
        mission_launch,
        control_launch,
        interfaces_launch
    ])
