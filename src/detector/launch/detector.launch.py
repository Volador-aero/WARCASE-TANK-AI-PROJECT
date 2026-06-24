import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    config_dir = get_package_share_directory('detector')
    config_file = os.path.join(config_dir, 'config', 'detector.yaml')

    camera_node = Node(
        package='detector',
        executable='camera_node',
        name='camera_node',
        output='screen',
        parameters=[config_file]
    )

    detector_node = Node(
        package='detector',
        executable='detector_node',
        name='detector_node',
        output='screen',
        parameters=[config_file]
    )

    return LaunchDescription([
        camera_node,
        detector_node
    ])
