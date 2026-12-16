#!/usr/bin/env python3
"""
Quantitative evaluation and PT-vs-ONNX parity suite for model_v2.

Computes:
  - Precision, Recall, F1, mAP@0.5, mAP@0.5:0.95 (on val or test split)
  - Raw and normalized confusion matrices + PR curves (saved to runs/eval/)
  - C++ detector_node ONNX tensor contract verification
  - PT vs ONNX metric parity check
"""

import argparse
import json
from pathlib import Path

from export_onnx import verify_cpp_contract
from ultralytics import YOLO


def extract_metrics(val_results) -> dict:
    precision = float(val_results.box.mp)
    recall = float(val_results.box.mr)
    f1 = (2.0 * precision * recall / (precision + recall)) if (precision + recall) > 0 else 0.0
    return {
        "precision": round(precision, 4),
        "recall": round(recall, 4),
        "f1": round(f1, 4),
        "mAP50": round(float(val_results.box.map50), 4),
        "mAP50_95": round(float(val_results.box.map), 4),
        "save_dir": str(val_results.save_dir),
    }


def main() -> None:
    parser = argparse.ArgumentParser(description="Evaluate PT and ONNX models with confusion matrices")
    parser.add_argument("--pt", type=Path, help="Path to PyTorch .pt model (optional)")
    parser.add_argument("--onnx", type=Path, required=True, help="Path to exported .onnx model")
    parser.add_argument("--data", type=Path, required=True, help="Path to dataset.yaml")
    parser.add_argument("--split", choices=["val", "test"], default="val", help="Dataset split to evaluate")
    parser.add_argument("--imgsz", type=int, default=640, help="Evaluation image size")
    parser.add_argument("--conf", type=float, default=0.25, help="Confidence threshold (matches detector.yaml)")
    parser.add_argument("--iou", type=float, default=0.45, help="NMS IoU threshold (matches detector.yaml)")
    parser.add_argument("--project", type=str, default="runs/eval", help="Evaluation output directory")
    parser.add_argument("--max-map-drop", type=float, default=0.01, help="Max allowed PT-vs-ONNX mAP50 drop")
    args = parser.parse_args()

    if not args.onnx.exists():
        raise FileNotFoundError(f"ONNX model not found: {args.onnx}")
    if not args.data.exists():
        raise FileNotFoundError(f"Dataset YAML not found: {args.data}")

    print("=" * 70)
    print("1. Verifying C++ detector_node ONNX contract")
    print("=" * 70)
    verify_cpp_contract(args.onnx, args.imgsz)

    summary = {"split": args.split, "conf": args.conf, "iou": args.iou}

    if args.pt:
        if not args.pt.exists():
            raise FileNotFoundError(f"PT model not found: {args.pt}")
        print("\n" + "=" * 70)
        print(f"2. Evaluating PyTorch model on '{args.split}' split")
        print("=" * 70)
        pt_model = YOLO(str(args.pt))
        pt_res = pt_model.val(
            data=str(args.data),
            split=args.split,
            imgsz=args.imgsz,
            conf=args.conf,
            iou=args.iou,
            plots=True,
            project=args.project,
            name=f"pt_{args.split}",
            exist_ok=True,
        )
        summary["pt"] = extract_metrics(pt_res)

    print("\n" + "=" * 70)
    print(f"3. Evaluating ONNX model on '{args.split}' split")
    print("=" * 70)
    onnx_model = YOLO(str(args.onnx), task="detect")
    onnx_res = onnx_model.val(
        data=str(args.data),
        split=args.split,
        imgsz=args.imgsz,
        conf=args.conf,
        iou=args.iou,
        device="cpu",
        plots=True,
        project=args.project,
        name=f"onnx_{args.split}",
        exist_ok=True,
    )
    summary["onnx"] = extract_metrics(onnx_res)

    if "pt" in summary:
        map_diff = abs(summary["pt"]["mAP50"] - summary["onnx"]["mAP50"])
        summary["pt_vs_onnx_mAP50_diff"] = round(map_diff, 4)
        summary["parity_passed"] = map_diff <= args.max_map_drop

    out_json = Path(args.project) / f"metrics_{args.split}.json"
    out_json.parent.mkdir(parents=True, exist_ok=True)
    out_json.write_text(json.dumps(summary, indent=2))

    print("\n" + "=" * 70)
    print("Evaluation Summary")
    print("=" * 70)
    print(json.dumps(summary, indent=2))
    print(f"\nSaved metrics JSON -> {out_json.resolve()}")

    if summary.get("parity_passed") is False:
        raise SystemExit(
            f"FAILED: PT vs ONNX mAP50 diff ({summary['pt_vs_onnx_mAP50_diff']}) > {args.max_map_drop}"
        )


if __name__ == "__main__":
    main()

