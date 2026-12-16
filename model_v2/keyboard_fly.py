#!/usr/bin/env python3
"""
Interactive WASD keyboard flight controller for the PX4 UAV in Gazebo.
Publishes messages/msg/VelocityCommand at 20 Hz to /vehicle/command.

Controls:
  W / S   : Forward / Backward
  A / D   : Strafe Left / Right
  Q / E   : Turn (Yaw) Left / Right
  R / F   : Climb / Descend
  Space   : Hover (zero velocity)
  + / -   : Increase / Decrease speed
  1       : Arm + Switch to OFFBOARD
  L       : Land (AUTO.LAND)
  X / ^C  : Quit
"""

import select
import sys
import termios
import time
import tty

import rclpy
from rclpy.node import Node
from messages.msg import VelocityCommand
from mavros_msgs.srv import CommandBool, SetMode


HELP = """
==================================================
  UAV Keyboard Flight Controller (/vehicle/command)
==================================================
  W / S     : Forward / Backward
  A / D     : Strafe Left / Right
  Q / E     : Turn (Yaw) Left / Right
  R / F     : Climb / Descend
  Space     : Hover (stop all motion)
  + / -     : Increase / Decrease speed
  1         : Arm & switch to OFFBOARD
  L         : Land (AUTO.LAND)
  X / CtrlC : Quit
==================================================
"""


class KeyboardFlyNode(Node):
    def __init__(self):
        super().__init__("keyboard_fly_node")
        self.pub = self.create_publisher(VelocityCommand, "/vehicle/command", 10)
        self.arm_cli = self.create_client(CommandBool, "/mavros/cmd/arming")
        self.mode_cli = self.create_client(SetMode, "/mavros/set_mode")

        self.speed = 2.0        # m/s
        self.yaw_speed = 0.6    # rad/s
        self.vx = 0.0
        self.vy = 0.0
        self.vz = 0.0
        self.vyaw = 0.0
        self.last_key_time = 0.0
        self.hold_timeout = 0.35  # auto-hover 0.35s after key release

    def publish_cmd(self):
        if time.monotonic() - self.last_key_time > self.hold_timeout:
            self.vx = self.vy = self.vz = self.vyaw = 0.0

        msg = VelocityCommand()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.interface_version = 1
        msg.linear_x = float(self.vx)
        msg.linear_y = float(self.vy)
        msg.linear_z = float(self.vz)
        msg.angular_roll = 0.0
        msg.angular_pitch = 0.0
        msg.angular_yaw = float(self.vyaw)
        self.pub.publish(msg)

    def arm_and_offboard(self):
        print("\r[CMD] Arming & switching to OFFBOARD...            ", flush=True)
        if self.arm_cli.wait_for_service(timeout_sec=1.5):
            req = CommandBool.Request()
            req.value = True
            self.arm_cli.call_async(req)
        if self.mode_cli.wait_for_service(timeout_sec=1.5):
            req = SetMode.Request()
            req.custom_mode = "OFFBOARD"
            self.mode_cli.call_async(req)

    def land(self):
        print("\r[CMD] Switching to AUTO.LAND...                    ", flush=True)
        self.vx = self.vy = self.vz = self.vyaw = 0.0
        if self.mode_cli.wait_for_service(timeout_sec=1.5):
            req = SetMode.Request()
            req.custom_mode = "AUTO.LAND"
            self.mode_cli.call_async(req)


def get_key(timeout: float = 0.05) -> str:
    rlist, _, _ = select.select([sys.stdin], [], [], timeout)
    if rlist:
        return sys.stdin.read(1)
    return ""


def main():
    if not sys.stdin.isatty():
        print("Error: Run keyboard_fly.py in an interactive terminal.")
        sys.exit(1)

    rclpy.init()
    node = KeyboardFlyNode()
    old_settings = termios.tcgetattr(sys.stdin)

    print(HELP)
    try:
        tty.setraw(sys.stdin.fileno())
        while rclpy.ok():
            key = get_key(0.05)  # ~20 Hz publish loop
            if key:
                k = key.lower()
                if k in ("\x03", "x"):  # Ctrl+C or X
                    break
                elif k == "w":
                    node.vx, node.vy, node.vz, node.vyaw = node.speed, 0.0, 0.0, 0.0
                    node.last_key_time = time.monotonic()
                elif k == "s":
                    node.vx, node.vy, node.vz, node.vyaw = -node.speed, 0.0, 0.0, 0.0
                    node.last_key_time = time.monotonic()
                elif k == "a":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, node.speed, 0.0, 0.0
                    node.last_key_time = time.monotonic()
                elif k == "d":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, -node.speed, 0.0, 0.0
                    node.last_key_time = time.monotonic()
                elif k == "q":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, 0.0, 0.0, node.yaw_speed
                    node.last_key_time = time.monotonic()
                elif k == "e":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, 0.0, 0.0, -node.yaw_speed
                    node.last_key_time = time.monotonic()
                elif k == "r":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, 0.0, node.speed * 0.6, 0.0
                    node.last_key_time = time.monotonic()
                elif k == "f":
                    node.vx, node.vy, node.vz, node.vyaw = 0.0, 0.0, -node.speed * 0.6, 0.0
                    node.last_key_time = time.monotonic()
                elif k == " ":
                    node.vx = node.vy = node.vz = node.vyaw = 0.0
                    node.last_key_time = 0.0
                elif k in ("+", "="):
                    node.speed = min(6.0, round(node.speed + 0.5, 1))
                elif k == "-":
                    node.speed = max(0.5, round(node.speed - 0.5, 1))
                elif k == "1":
                    node.arm_and_offboard()
                elif k == "l":
                    node.land()

            node.publish_cmd()
            rclpy.spin_once(node, timeout_sec=0.0)
            sys.stdout.write(
                f"\rSpeed: {node.speed:.1f} m/s | Cmd: vx={node.vx:+.1f} vy={node.vy:+.1f} "
                f"vz={node.vz:+.1f} yaw={node.vyaw:+.1f}   "
            )
            sys.stdout.flush()
    finally:
        termios.tcsetattr(sys.stdin, termios.TCSADRAIN, old_settings)
        node.vx = node.vy = node.vz = node.vyaw = 0.0
        node.publish_cmd()
        print("\nExited keyboard_fly_node (hover command sent).")
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()

