import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    # Attempt to locate gazebo_ros package (standard ROS2 simulation interface)
    try:
        gazebo_ros_dir = get_package_share_directory('gazebo_ros')
    except Exception:
        gazebo_ros_dir = None

    sim_dir = get_package_share_directory('simulation')
    world_path = os.path.join(sim_dir, 'worlds', 'uav_world.world')

    ld = LaunchDescription()

    if gazebo_ros_dir:
        gazebo = IncludeLaunchDescription(
            PythonLaunchDescriptionSource(
                os.path.join(gazebo_ros_dir, 'launch', 'gazebo.launch.py')
            ),
            launch_arguments={'world': world_path}.items()
        )
        ld.add_action(gazebo)
    else:
        # Fallback if gazebo_ros is not installed (e.g. headless environment)
        print("Warning: gazebo_ros package not found. Gazebo launch skipped.")

    return ld
