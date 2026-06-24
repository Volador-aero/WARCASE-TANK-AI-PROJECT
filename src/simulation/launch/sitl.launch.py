import os
from launch import LaunchDescription
from launch.actions import ExecuteProcess, DeclareLaunchArgument
from launch.substitutions import LaunchSubstitute, LaunchConfiguration
from launch_ros.actions import Node

def generate_launch_description():
    # PX4 SITL launch script paths could be set here
    # We will trigger the PX4 SITL executable process
    px4_dir = os.environ.get('PX4_DIR', '/home/adhithyan/PX4-Autopilot')
    
    # Declare parameters
    fcu_url = LaunchConfiguration('fcu_url', default='udp://:14540@localhost:14557')

    # Start MAVROS node
    mavros_node = Node(
        package='mavros',
        executable='mavros_node',
        name='mavros',
        output='screen',
        parameters=[{
            'fcu_url': fcu_url,
            'gcs_url': 'udp://@localhost',
            'system_id': 1,
            'component_id': 240,
            'target_system_id': 1,
            'target_component_id': 1,
        }]
    )

    # Start PX4 SITL process (if PX4 directory exists)
    px4_sitl = ExecuteProcess(
        cmd=[
            os.path.join(px4_dir, 'build/px4_sitl_default/bin/px4'),
            os.path.join(px4_dir, 'ROMFS/px4fmu_common'),
            '-s', 'etc/init.d-posix/rcS'
        ],
        cwd=px4_dir,
        output='screen',
        condition=None # Run only if PX4_DIR exists
    )

    return LaunchDescription([
        DeclareLaunchArgument('fcu_url', default_value='udp://:14540@localhost:14557'),
        mavros_node
    ])
