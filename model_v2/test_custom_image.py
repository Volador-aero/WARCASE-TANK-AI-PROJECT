#!/usr/bin/env python3
"""
Run any single custom image (.jpg, .jpeg, .png, .webp) through the live C++
ROS 2 pipeline:
  camera_node (images mode) -> detector_node (Preprocessor -> ONNXEngine -> Postprocessor)

Saves the annotated /detector/debug_image PNG and /targets/detections JSON.
"""

import argparse
import json
import os
import signal
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

import numpy as np
from PIL import Image as PILImage
import rclpy
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy
from sensor_msgs.msg import Image
from messages.msg import DetectionArray


class CaptureNode(Node):
    def __init__(self, out_img: Path, out_json: Path, timeout_sec: float = 15.0):
        super().__init__("custom_image_test_capture")
        self.out_img = out_img
        self.out_json = out_json
        self.got_det = False
        self.got_img = False

        qos = QoSProfile(depth=5, reliability=ReliabilityPolicy.BEST_EFFORT, durability=DurabilityPolicy.VOLATILE)
        self.create_subscription(DetectionArray, "/targets/detections", self.det_cb, 10)
        self.create_subscription(Image, "/detector/debug_image", self.img_cb, qos)
        self.create_subscription(Image, "/detector/debug_image", self.img_cb, 10)
        self.create_timer(timeout_sec, self.timeout_cb)

    def det_cb(self, msg: DetectionArray):
        if self.got_det:
            return
        dets = [
            {
                "class_id": int(d.class_id),
                "class_name": d.class_name,
                "confidence": round(float(d.confidence), 4),
                "bbox_center_x": round(float(d.bbox_center_x), 4),
                "bbox_center_y": round(float(d.bbox_center_y), 4),
                "bbox_width": round(float(d.bbox_width), 4),
                "bbox_height": round(float(d.bbox_height), 4),
            }
            for d in msg.detections
        ]
        payload = {"frame_id": msg.header.frame_id, "count": len(dets), "detections": dets}
        self.out_json.parent.mkdir(parents=True, exist_ok=True)
        self.out_json.write_text(json.dumps(payload, indent=2))
        print("\n=== /targets/detections ===")
        print(json.dumps(payload, indent=2), flush=True)
        self.got_det = True
        if self.got_img:
            raise SystemExit(0)

    def img_cb(self, msg: Image):
        if self.got_img:
            return
        arr = np.frombuffer(msg.data, dtype=np.uint8).reshape((msg.height, msg.width, 3))
        if msg.encoding.lower() == "bgr8":
            arr = arr[:, :, ::-1]
        self.out_img.parent.mkdir(parents=True, exist_ok=True)
        PILImage.fromarray(arr).save(self.out_img)
        print(f"Saved debug image -> {self.out_img} ({msg.width}x{msg.height}, {msg.encoding})", flush=True)
        self.got_img = True
        if self.got_det:
            raise SystemExit(0)

    def timeout_cb(self):
        print(f"TIMEOUT waiting for pipeline output (got_det={self.got_det}, got_img={self.got_img})", flush=True)
        raise SystemExit(1)


def main():
    parser = argparse.ArgumentParser(description="Test a custom image through live C++ camera_node + detector_node")
    parser.add_argument("image", type=Path, help="Path to input image (.jpg/.png/.webp)")
    parser.add_argument(
        "--model",
        type=Path,
        default=Path("/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/weights/model_v2_best.onnx"),
        help="Path to ONNX model",
    )
    parser.add_argument("--conf", type=float, default=0.25, help="Confidence threshold")
    parser.add_argument("--iou", type=float, default=0.45, help="NMS IoU threshold")
    parser.add_argument("--out-dir", type=Path, default=Path("/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/runs/custom_tests"))
    args = parser.parse_args()

    if not args.image.exists():
        raise FileNotFoundError(f"Image not found: {args.image}")
    if not args.model.exists():
        raise FileNotFoundError(f"ONNX model not found: {args.model}")

    stem = args.image.stem.replace(" ", "_")
    out_img = args.out_dir / f"{stem}_debug.png"
    out_json = args.out_dir / f"{stem}_detections.json"

    with tempfile.TemporaryDirectory(prefix="tank_img_test_") as tmp_dir:
        tmp_path = Path(tmp_dir)
        # Convert webp or other formats to PNG so camera_node's glob finds it
        if args.image.suffix.lower() in {".jpg", ".jpeg", ".png"}:
            shutil.copy2(args.image, tmp_path / args.image.name)
        else:
            PILImage.open(args.image).convert("RGB").save(tmp_path / f"{stem}.png")

        det_proc = subprocess.Popen(
            [
                "ros2", "run", "detector", "detector_node", "--ros-args",
                "-p", "use_sim_time:=false",
                "-p", f"model_path:={args.model.resolve()}",
                "-p", "image_topic:=/camera",
                "-p", f"confidence_threshold:={args.conf}",
                "-p", f"iou_threshold:={args.iou}",
                "-p", "publish_debug:=true",
                "-p", "use_gpu:=false",
                "-p", "input_width:=640",
                "-p", "input_height:=640",
            ],
            start_new_session=True,
        )
        time.sleep(2.0)
        cam_proc = subprocess.Popen(
            [
                "ros2", "run", "detector", "camera_node", "--ros-args",
                "-p", "use_sim_time:=false",
                "-p", "camera_mode:=images",
                "-p", f"images_dir:={tmp_path}",
                "-p", "fps:=5.0",
            ],
            start_new_session=True,
        )

        exit_code = 0
        try:
            rclpy.init()
            node = CaptureNode(out_img, out_json)
            try:
                rclpy.spin(node)
            except SystemExit as e:
                exit_code = int(e.code) if e.code is not None else 0
            finally:
                node.destroy_node()
                rclpy.shutdown()
        finally:
            for p in (cam_proc, det_proc):
                try:
                    os.killpg(os.getpgid(p.pid), signal.SIGKILL)
                except ProcessLookupError:
                    pass
                p.wait()

    sys.exit(exit_code)


if __name__ == "__main__":
    main()

