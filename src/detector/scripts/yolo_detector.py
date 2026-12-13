#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from rclpy.qos import qos_profile_sensor_data
from sensor_msgs.msg import Image
from cv_bridge import CvBridge
from ultralytics import YOLO
from messages.msg import Detection, DetectionArray


class YoloDetector(Node):
    def __init__(self):
        super().__init__("detector_node")

        self.declare_parameter("weights_path", "")
        self.declare_parameter("confidence_threshold", 0.25)
        self.declare_parameter("iou_threshold", 0.45)
        self.declare_parameter("imgsz", 640)
        self.declare_parameter("device", "cpu")
        self.declare_parameter("image_topic", "/camera/image")
        self.declare_parameter("output_topic", "/targets/detections")

        weights = self.get_parameter("weights_path").value
        if not weights:
            raise ValueError("weights_path must point to a trained model")

        self.conf = float(self.get_parameter("confidence_threshold").value)
        self.iou = float(self.get_parameter("iou_threshold").value)
        self.imgsz = int(self.get_parameter("imgsz").value)
        self.device = str(self.get_parameter("device").value)

        self.model = YOLO(weights)
        self.bridge = CvBridge()

        self.publisher = self.create_publisher(
            DetectionArray,
            self.get_parameter("output_topic").value,
            10,
        )
        self.subscription = self.create_subscription(
            Image,
            self.get_parameter("image_topic").value,
            self.on_image,
            qos_profile_sensor_data,
        )
        self.get_logger().info(f"Loaded model: {weights}")

    def on_image(self, msg):
        frame = self.bridge.imgmsg_to_cv2(msg, desired_encoding="bgr8")
        result = self.model.predict(
            frame,
            conf=self.conf,
            iou=self.iou,
            imgsz=self.imgsz,
            device=self.device,
            verbose=False,
        )[0]

        height, width = frame.shape[:2]
        output = DetectionArray()
        output.header = msg.header
        output.interface_version = 1

        for box in result.boxes:
            x1, y1, x2, y2 = box.xyxy[0].tolist()
            class_id = int(box.cls.item())

            detection = Detection()
            detection.header = msg.header
            detection.interface_version = 1
            detection.source_id = "camera"
            detection.class_id = class_id
            detection.class_name = str(self.model.names[class_id])
            detection.confidence = float(box.conf.item())

            # WARCASE's existing detector uses normalized 0–1 box coordinates.
            detection.bbox_center_x = ((x1 + x2) / 2) / width
            detection.bbox_center_y = ((y1 + y2) / 2) / height
            detection.bbox_width = (x2 - x1) / width
            detection.bbox_height = (y2 - y1) / height

            detection.has_position = False
            detection.frame_id = msg.header.frame_id
            output.detections.append(detection)

        self.publisher.publish(output)


def main():
    rclpy.init()
    node = YoloDetector()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()