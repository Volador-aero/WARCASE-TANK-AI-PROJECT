#!/usr/bin/env python3
"""
Automated Gazebo Garden (battlefield.sdf) dataset capture + 3D-to-2D auto-labeling.

Spawns a camera with exact mono_cam intrinsics (640x480, hfov=1.74 rad), teleports it
across 10 diverse flight runs (280 positive multi-altitude/angle tank views + 70 empty
background negatives), projects all 10 m1a1_abrams 3D boxes into 2D, refines each box
tightly against the rendered tank pixels, and saves YOLO-format images + labels.
"""

import math
import os
import random
import signal
import subprocess
import tempfile
import time
from pathlib import Path

import numpy as np
from PIL import Image as PILImage, ImageDraw
import rclpy
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy
from sensor_msgs.msg import Image as RosImage

BATTLEFIELD_SDF = Path("/home/nidhin/WARCASE-TANK-AI-PROJECT/src/simulation/worlds/battlefield.sdf")
OUT_ROOT = Path("/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/dataset/gazebo_captured")
PREVIEW_OUT = Path("/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/runs/gazebo_autolabel_preview.png")

# Exact mono_cam intrinsics
IMG_W, IMG_H = 640, 480
HFOV = 1.74
FX = (IMG_W / 2.0) / math.tan(HFOV / 2.0)
FY = FX
CX = IMG_W / 2.0
CY = IMG_H / 2.0

# All 10 tank poses from src/simulation/worlds/battlefield.sdf (x, y, z)
TANKS = [
    ("tank_1",  20.0,  10.0, 2.0),
    ("tank_2", -20.0, -10.0, 2.0),
    ("tank_3",  10.0,  10.0, 2.0),
    ("tank_4", -10.0, -10.0, 2.0),
    ("tank_5",  25.0,   0.0, 2.0),
    ("tank_6", -25.0,  20.0, 2.0),
    ("tank_7",  30.0, -20.0, 2.0),
    ("tank_8", -30.0,  10.0, 2.0),
    ("tank_9",  15.0, -10.0, 2.0),
    ("tank_10", -15.0,  0.0, 2.0),
]

# Generous 3D bounding box around m1a1_abrams origin (scaled 8x8x8, collision 9x4x3)
# Used as search ROI; pixel refinement tightens it onto the exact rendered tank pixels.
TANK_HALF_X = 5.5
TANK_HALF_Y = 3.0
TANK_Z_MIN = -2.2
TANK_Z_MAX = 2.6

CAPTURE_CAM_SDF = """
    <model name="capture_cam">
      <static>true</static>
      <pose>0 0 5 0 0 0</pose>
      <link name="link">
        <sensor name="imager" type="camera">
          <always_on>1</always_on>
          <update_rate>20</update_rate>
          <camera>
            <horizontal_fov>1.74</horizontal_fov>
            <image>
              <width>640</width>
              <height>480</height>
              <format>R8G8B8</format>
            </image>
            <clip>
              <near>0.1</near>
              <far>300</far>
            </clip>
          </camera>
          <topic>capture_cam</topic>
        </sensor>
      </link>
    </model>
"""


def rpy_to_rot(roll: float, pitch: float, yaw: float) -> np.ndarray:
    cr, sr = math.cos(roll), math.sin(roll)
    cp, sp = math.cos(pitch), math.sin(pitch)
    cy, sy = math.cos(yaw), math.sin(yaw)
    rz = np.array([[cy, -sy, 0], [sy, cy, 0], [0, 0, 1]])
    ry = np.array([[cp, 0, sp], [0, 1, 0], [-sp, 0, cp]])
    rx = np.array([[1, 0, 0], [0, cr, -sr], [0, sr, cr]])
    return rz @ ry @ rx


def rpy_to_quat(roll: float, pitch: float, yaw: float) -> tuple[float, float, float, float]:
    cr, sr = math.cos(roll / 2), math.sin(roll / 2)
    cp, sp = math.cos(pitch / 2), math.sin(pitch / 2)
    cy, sy = math.cos(yaw / 2), math.sin(yaw / 2)
    w = cr * cp * cy + sr * sp * sy
    x = sr * cp * cy - cr * sp * sy
    y = cr * sp * cy + sr * cp * sy
    z = cr * cp * sy - sr * sp * cy
    return x, y, z, w


def project_point(p_world: np.ndarray, cam_pos: np.ndarray, r_cam_to_world: np.ndarray):
    """
    Gazebo camera link frame: +X forward, +Y left, +Z up.
    Optical frame: x_opt = -y_cam (right), y_opt = -z_cam (down), z_opt = x_cam (depth).
    """
    p_cam = r_cam_to_world.T @ (p_world - cam_pos)
    depth = p_cam[0]
    if depth <= 0.5:
        return None
    u = CX + FX * (-p_cam[1] / depth)
    v = CY + FY * (-p_cam[2] / depth)
    return u, v, depth


def compute_labels_for_frame(rgb: np.ndarray, cam_pos: np.ndarray, pitch: float, yaw: float) -> list[tuple[float, float, float, float]]:
    """Project all 10 tanks into 2D and tighten each visible ROI onto rendered tank pixels."""
    r_c2w = rpy_to_rot(0.0, pitch, yaw)

    # Background in battlefield.sdf is uniform bright neutral gray (~170-235, very low saturation).
    # M1A1 Abrams pixels are darker and/or slightly colored camo.
    rgb_f = rgb.astype(np.float32)
    luma = 0.299 * rgb_f[:, :, 0] + 0.587 * rgb_f[:, :, 1] + 0.114 * rgb_f[:, :, 2]
    chroma = np.max(rgb_f, axis=2) - np.min(rgb_f, axis=2)
    fg_mask = (luma < 145.0) | (chroma > 14.0)

    # Sort tanks near-to-far so we keep clean visibility
    candidates = []
    for _, tx, ty, tz in TANKS:
        corners = [
            np.array([tx + dx, ty + dy, tz + dz])
            for dx in (-TANK_HALF_X, TANK_HALF_X)
            for dy in (-TANK_HALF_Y, TANK_HALF_Y)
            for dz in (TANK_Z_MIN, TANK_Z_MAX)
        ]
        proj = [project_point(c, cam_pos, r_c2w) for c in corners]
        valid = [p for p in proj if p is not None]
        if len(valid) < 4:
            continue
        mean_depth = float(np.mean([p[2] for p in valid]))
        if mean_depth > 75.0:
            continue

        us = [p[0] for p in valid]
        vs = [p[1] for p in valid]
        x1 = max(0, int(math.floor(min(us))))
        y1 = max(0, int(math.floor(min(vs))))
        x2 = min(IMG_W, int(math.ceil(max(us))))
        y2 = min(IMG_H, int(math.ceil(max(vs))))
        if x2 - x1 < 14 or y2 - y1 < 10:
            continue

        roi = fg_mask[y1:y2, x1:x2]
        ys, xs = np.where(roi)
        if len(xs) < 28:
            continue

        # Tighten box to actual rendered tank pixels inside the projected 3D ROI
        tx1 = max(0, x1 + int(xs.min()) - 2)
        ty1 = max(0, y1 + int(ys.min()) - 2)
        tx2 = min(IMG_W, x1 + int(xs.max()) + 3)
        ty2 = min(IMG_H, y1 + int(ys.max()) + 3)
        bw, bh = tx2 - tx1, ty2 - ty1
        if bw < 14 or bh < 10:
            continue
        candidates.append((mean_depth, tx1, ty1, tx2, ty2))

    # Deduplicate heavily overlapping boxes (IoU > 0.75) keeping nearer tank
    candidates.sort(key=lambda c: c[0])
    kept = []
    for _, x1, y1, x2, y2 in candidates:
        dup = False
        for kx1, ky1, kx2, ky2 in kept:
            ix1, iy1 = max(x1, kx1), max(y1, ky1)
            ix2, iy2 = min(x2, kx2), min(y2, ky2)
            inter = max(0, ix2 - ix1) * max(0, iy2 - iy1)
            area_a = (x2 - x1) * (y2 - y1)
            area_b = (kx2 - kx1) * (ky2 - ky1)
            iou = inter / float(area_a + area_b - inter + 1e-6)
            if iou > 0.70:
                dup = True
                break
        if not dup:
            kept.append((x1, y1, x2, y2))

    yolo_boxes = []
    for x1, y1, x2, y2 in kept:
        cx = ((x1 + x2) / 2.0) / IMG_W
        cy = ((y1 + y2) / 2.0) / IMG_H
        bw = (x2 - x1) / float(IMG_W)
        bh = (y2 - y1) / float(IMG_H)
        yolo_boxes.append((cx, cy, bw, bh))
    return yolo_boxes


class FrameReceiver(Node):
    def __init__(self):
        super().__init__("gazebo_dataset_receiver")
        self.latest_rgb = None
        self.frame_seq = 0
        qos = QoSProfile(depth=2, reliability=ReliabilityPolicy.BEST_EFFORT, durability=DurabilityPolicy.VOLATILE)
        self.create_subscription(RosImage, "/capture_cam", self.cb, qos)
        self.create_subscription(RosImage, "/capture_cam", self.cb, 5)

    def cb(self, msg: RosImage):
        arr = np.frombuffer(msg.data, dtype=np.uint8).reshape((msg.height, msg.width, 3))
        if msg.encoding.lower() == "bgr8":
            arr = arr[:, :, ::-1]
        self.latest_rgb = arr.copy()
        self.frame_seq += 1


def set_camera_pose(x: float, y: float, z: float, pitch: float, yaw: float):
    qx, qy, qz, qw = rpy_to_quat(0.0, pitch, yaw)
    req = (
        f'name: "capture_cam", '
        f'position: {{x: {x:.3f}, y: {y:.3f}, z: {z:.3f}}}, '
        f'orientation: {{x: {qx:.5f}, y: {qy:.5f}, z: {qz:.5f}, w: {qw:.5f}}}'
    )
    subprocess.run(
        [
            "gz", "service", "-s", "/world/default/set_pose",
            "--reqtype", "gz.msgs.Pose",
            "--reptype", "gz.msgs.Boolean",
            "--timeout", "1000",
            "--req", req,
        ],
        stdout=subprocess.DEVNULL,
        stderr=subprocess.DEVNULL,
        check=False,
    )


def generate_poses(seed: int = 42):
    rng = random.Random(seed)
    poses = []

    # 10 runs x 28 positive views = 280 positive frames (single close, medium, distant, oblique, top-down)
    for run_idx in range(10):
        run_tag = f"gzrun{run_idx:02d}"
        for step in range(28):
            _, tx, ty, tz = TANKS[(run_idx * 3 + step) % len(TANKS)]
            # Vary altitude & horizontal distance across realistic UAV patrol & follow profiles
            dist = rng.uniform(9.5, 42.0)
            alt = rng.uniform(2.8, 22.0)
            az = rng.uniform(0.0, 2.0 * math.pi)

            cx = tx + dist * math.cos(az)
            cy = ty + dist * math.sin(az)
            cz = tz + alt

            # Aim toward target with slight random framing offset so tanks appear off-center too
            look_x = tx + rng.uniform(-5.5, 5.5)
            look_y = ty + rng.uniform(-5.5, 5.5)
            look_z = tz + rng.uniform(-0.8, 1.0)

            dx, dy, dz = look_x - cx, look_y - cy, look_z - cz
            horiz = math.hypot(dx, dy)
            yaw = math.atan2(dy, dx)
            pitch = -math.atan2(dz, horiz)  # positive pitch tilts camera downward in Gazebo
            poses.append((run_tag, False, cx, cy, cz, pitch, yaw))

    # 70 empty background negative views (spread across the 10 runs, looking away from all tanks)
    for run_idx in range(10):
        run_tag = f"gzrun{run_idx:02d}"
        for _ in range(7):
            az = rng.uniform(0.0, 2.0 * math.pi)
            # Place camera outside tank cluster (radius 60-90m) facing outward
            r = rng.uniform(62.0, 90.0)
            cx = r * math.cos(az)
            cy = r * math.sin(az)
            cz = rng.uniform(3.0, 22.0)
            yaw = az + rng.uniform(-0.5, 0.5)  # facing outward away from center tanks
            pitch = rng.uniform(-0.15, 0.65)   # sky, horizon, or empty ground
            poses.append((run_tag, True, cx, cy, cz, pitch, yaw))

    return poses


def main():
    img_dir = OUT_ROOT / "images"
    lbl_dir = OUT_ROOT / "labels"
    img_dir.mkdir(parents=True, exist_ok=True)
    lbl_dir.mkdir(parents=True, exist_ok=True)

    # Create temporary world SDF with capture_cam injected
    world_xml = BATTLEFIELD_SDF.read_text()
    assert "</world>" in world_xml
    patched_xml = world_xml.replace("</world>", CAPTURE_CAM_SDF + "\n  </world>", 1)

    with tempfile.NamedTemporaryFile("w", suffix=".sdf", delete=False) as tf:
        tf.write(patched_xml)
        tmp_world = Path(tf.name)

    gz_proc = bridge_proc = None
    try:
        env = dict(os.environ)
        env["GZ_VERSION"] = "garden"
        gz_proc = subprocess.Popen(
            ["gz", "sim", "-r", "-s", "--headless-rendering", str(tmp_world)],
            env=env,
            start_new_session=True,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
        )
        time.sleep(5.0)

        bridge_proc = subprocess.Popen(
            [
                "ros2", "run", "ros_gz_bridge", "parameter_bridge",
                "/capture_cam@sensor_msgs/msg/Image[gz.msgs.Image",
            ],
            env=env,
            start_new_session=True,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
        )

        rclpy.init()
        node = FrameReceiver()

        # Wait for first frame
        t0 = time.monotonic()
        while node.frame_seq == 0 and time.monotonic() - t0 < 20.0:
            rclpy.spin_once(node, timeout_sec=0.1)
        if node.frame_seq == 0:
            raise RuntimeError("No frames received from Gazebo /capture_cam")
        print("Gazebo /capture_cam stream live! Starting 350-pose capture...", flush=True)

        poses = generate_poses(seed=42)
        pos_saved = neg_saved = total_boxes = 0
        preview_samples = []

        for idx, (run_tag, is_neg, cx, cy, cz, pitch, yaw) in enumerate(poses):
            set_camera_pose(cx, cy, cz, pitch, yaw)
            # Wait for 2 fresh frames after teleport so rendering settles
            target_seq = node.frame_seq + 2
            deadline = time.monotonic() + 2.5
            while node.frame_seq < target_seq and time.monotonic() < deadline:
                rclpy.spin_once(node, timeout_sec=0.05)

            rgb = node.latest_rgb
            if rgb is None:
                continue

            boxes = [] if is_neg else compute_labels_for_frame(rgb, np.array([cx, cy, cz]), pitch, yaw)
            # Skip unintended empty frames during positive sweep
            if not is_neg and not boxes:
                continue

            kind = "neg" if is_neg else "pos"
            stem = f"{run_tag}_{kind}_{idx:04d}"
            PILImage.fromarray(rgb).save(img_dir / f"{stem}.jpg", quality=92)
            lbl_lines = [f"0 {b[0]:.6f} {b[1]:.6f} {b[2]:.6f} {b[3]:.6f}" for b in boxes]
            (lbl_dir / f"{stem}.txt").write_text("\n".join(lbl_lines) + ("\n" if lbl_lines else ""))

            if is_neg:
                neg_saved += 1
            else:
                pos_saved += 1
                total_boxes += len(boxes)
                if len(preview_samples) < 9 and idx % 27 == 0:
                    preview_samples.append((rgb.copy(), boxes, stem))

            if (idx + 1) % 50 == 0:
                print(f"Progress {idx + 1}/{len(poses)}: pos={pos_saved}, neg={neg_saved}, boxes={total_boxes}", flush=True)

        # Save 3x3 visual verification montage
        if preview_samples:
            cols, rows = 3, 3
            tw, th = 320, 240
            grid = PILImage.new("RGB", (cols * tw, rows * th), (30, 30, 30))
            for si, (rgb, boxes, stem) in enumerate(preview_samples[:9]):
                im = PILImage.fromarray(rgb)
                draw = ImageDraw.Draw(im)
                for cx_n, cy_n, bw_n, bh_n in boxes:
                    x1 = int((cx_n - bw_n / 2) * IMG_W)
                    y1 = int((cy_n - bh_n / 2) * IMG_H)
                    x2 = int((cx_n + bw_n / 2) * IMG_W)
                    y2 = int((cy_n + bh_n / 2) * IMG_H)
                    draw.rectangle((x1, y1, x2, y2), outline=(0, 255, 0), width=3)
                im_s = im.resize((tw, th), PILImage.Resampling.LANCZOS)
                grid.paste(im_s, ((si % cols) * tw, (si // cols) * th))
            PREVIEW_OUT.parent.mkdir(parents=True, exist_ok=True)
            grid.save(PREVIEW_OUT)
            print(f"Saved auto-label preview montage -> {PREVIEW_OUT}", flush=True)

        print(f"CAPTURE COMPLETE: pos={pos_saved}, neg={neg_saved}, total={pos_saved + neg_saved}, boxes={total_boxes}", flush=True)
        node.destroy_node()
        rclpy.shutdown()
    finally:
        for p in (bridge_proc, gz_proc):
            if p is not None:
                try:
                    os.killpg(os.getpgid(p.pid), signal.SIGKILL)
                except ProcessLookupError:
                    pass
                p.wait()
        tmp_world.unlink(missing_ok=True)


if __name__ == "__main__":
    main()

