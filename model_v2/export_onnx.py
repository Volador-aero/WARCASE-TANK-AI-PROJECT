#!/usr/bin/env python3
"""
Export a YOLOv11 .pt checkpoint to an ONNX model matching src/detector's C++ contract:
  - Input : [1, 3, 640, 640] float32 (NCHW, RGB [0, 1])
  - Output: [1, 4 + num_classes, num_boxes] float32 (no baked-in NMS)
  - Opset : 16 (compatible with ONNX Runtime 1.18.0)
"""

import argparse
import shutil
from pathlib import Path

import numpy as np
import onnx
import onnxruntime as ort
from ultralytics import YOLO


def verify_cpp_contract(onnx_path: Path, expected_imgsz: int) -> None:
    model = onnx.load(str(onnx_path))
    onnx.checker.check_model(model)

    session = ort.InferenceSession(str(onnx_path), providers=["CPUExecutionProvider"])
    inp = session.get_inputs()[0]
    out = session.get_outputs()[0]

    print(f"ONNX input : name='{inp.name}', shape={inp.shape}, type={inp.type}")
    print(f"ONNX output: name='{out.name}', shape={out.shape}, type={out.type}")

    expected_in = [1, 3, expected_imgsz, expected_imgsz]
    if list(inp.shape) != expected_in:
        raise ValueError(f"Input shape mismatch: got {inp.shape}, expected {expected_in}")

    if len(out.shape) != 3 or out.shape[0] != 1 or out.shape[1] <= 4:
        raise ValueError(
            f"Output shape {out.shape} incompatible with detector::ONNXEngine "
            f"(expected [1, 4 + num_classes, num_boxes])"
        )

    # Dummy forward pass matching ONNXEngine::warmup()
    dummy = np.zeros((1, 3, expected_imgsz, expected_imgsz), dtype=np.float32)
    outputs = session.run([out.name], {inp.name: dummy})
    if not np.isfinite(outputs[0]).all():
        raise ValueError("Non-finite values detected in ONNX warmup output")

    num_classes = out.shape[1] - 4
    num_boxes = out.shape[2]
    print(f"C++ contract PASSED (num_classes={num_classes}, num_boxes={num_boxes})")


def main() -> None:
    parser = argparse.ArgumentParser(description="Export YOLOv11 model to detector_node ONNX format")
    parser.add_argument("--weights", type=Path, required=True, help="Path to trained .pt weights")
    parser.add_argument(
        "--out",
        type=Path,
        default=Path("weights/armored_vehicle_v2_test.onnx"),
        help="Destination ONNX file path",
    )
    parser.add_argument("--imgsz", type=int, default=640, help="Input size (default: 640)")
    parser.add_argument("--opset", type=int, default=16, help="ONNX opset version (default: 16)")
    args = parser.parse_args()

    if not args.weights.exists():
        raise FileNotFoundError(f"Weights file not found: {args.weights}")

    model = YOLO(str(args.weights))
    exported = Path(
        model.export(
            format="onnx",
            opset=args.opset,
            imgsz=args.imgsz,
            batch=1,
            dynamic=False,
            simplify=True,
            nms=False,
        )
    )

    args.out.parent.mkdir(parents=True, exist_ok=True)
    if exported.resolve() != args.out.resolve():
        shutil.copy2(exported, args.out)

    print(f"\nExported ONNX model -> {args.out.resolve()} ({args.out.stat().st_size / (1024 * 1024):.2f} MB)")
    verify_cpp_contract(args.out, args.imgsz)


if __name__ == "__main__":
    main()

