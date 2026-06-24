import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    sim_dir = get_package_share_directory('simulation')
    
    # 1. Simulator launches
    sitl_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(sim_dir, 'launch', 'sitl.launch.py')
        )
    )

    gazebo_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(sim_dir, 'launch', 'gazebo.launch.py')
        )
    )

    # 2. Main ROS2 stack launch (stage1.launch.py located at the workspace root)
    # We resolve the workspace path from the simulation package location
    ws_dir = os.path.dirname(os.path.dirname(os.path.dirname(sim_dir)))
    stage1_launch_path = os.path.join(ws_dir, 'launch', 'stage1.launch.py')

    ld = LaunchDescription()

    ld.add_action(sitl_launch)
    ld.add_action(gazebo_launch)

    if os.path.exists(stage1_launch_path):
        stage1_launch = IncludeLaunchDescription(
            PythonLaunchDescriptionSource(stage1_launch_path)
        )
        ld.add_action(stage1_launch)
    else:
        print(f"Warning: stage1.launch.py not found at expected path: {stage1_launch_path}")

    return ld
