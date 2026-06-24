import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    config_dir = get_package_share_directory('px4_interface')
    config_file = os.path.join(config_dir, 'config', 'px4.yaml')

    px4_node = Node(
        package='px4_interface',
        executable='px4_interface_node',
        name='px4_interface_node',
        output='screen',
        parameters=[config_file]
    )

    return LaunchDescription([
        px4_node
    ])
