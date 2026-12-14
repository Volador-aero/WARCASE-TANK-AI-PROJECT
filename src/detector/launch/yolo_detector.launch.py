import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    package_share = get_package_share_directory("detector")
    config = os.path.join(
        package_share,
        "config",
        "detector.yaml"
    )

    weights = os.path.join(
        package_share,
        "models",
        "best.pt"
    )
    return LaunchDescription([
        Node(
            package="detector",
            executable="yolo_detector",
            name="detector_node",
            output="screen",
            parameters=[config, {"weights_path": weights}],
        ),
    ])