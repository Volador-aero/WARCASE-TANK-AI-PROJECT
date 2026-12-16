#!/usr/bin/env python3
"""
Train a YOLOv11 model for tank/armored vehicle detection (model_v2).
Outputs weights, results.csv, PR curves, and confusion matrices under runs/train/<name>/.
"""

import argparse
from pathlib import Path
from ultralytics import YOLO


def main() -> None:
    parser = argparse.ArgumentParser(description="Train YOLOv11 detector (model_v2)")
    parser.add_argument("--data", type=str, default="dataset.yaml", help="Path to dataset YAML")
    parser.add_argument("--model", type=str, default="yolo11n.pt", help="Base YOLOv11 checkpoint")
    parser.add_argument("--epochs", type=int, default=100, help="Number of training epochs")
    parser.add_argument("--imgsz", type=int, default=640, help="Input image size (must match detector.yaml)")
    parser.add_argument("--batch", type=int, default=16, help="Batch size")
    parser.add_argument("--device", type=str, default="", help="Device: '', '0', 'cpu'")
    parser.add_argument("--project", type=str, default="runs/train", help="Output project directory")
    parser.add_argument("--name", type=str, default="tank_v2", help="Run name")
    parser.add_argument("--patience", type=int, default=25, help="Early stopping patience")
    parser.add_argument("--workers", type=int, default=4, help="DataLoader workers")
    parser.add_argument("--cos-lr", action="store_true", help="Use cosine learning rate scheduler")
    parser.add_argument("--close-mosaic", type=int, default=10, help="Disable mosaic in final N epochs")
    parser.add_argument("--cls", type=float, default=0.5, help="Classification loss gain")
    parser.add_argument("--erasing", type=float, default=0.4, help="Random erasing augmentation probability")
    args = parser.parse_args()

    data_path = Path(args.data)
    if not data_path.exists():
        raise FileNotFoundError(f"Dataset YAML not found: {data_path}")

    model = YOLO(args.model)
    results = model.train(
        data=str(data_path),
        epochs=args.epochs,
        imgsz=args.imgsz,
        batch=args.batch,
        device=args.device or None,
        project=args.project,
        name=args.name,
        patience=args.patience,
        workers=args.workers,
        cos_lr=args.cos_lr,
        close_mosaic=args.close_mosaic,
        cls=args.cls,
        erasing=args.erasing,
        plots=True,
        exist_ok=True,
    )

    save_dir = Path(results.save_dir)
    print("\nTraining complete.")
    print(f"Best weights : {save_dir / 'weights' / 'best.pt'}")
    print(f"Metrics CSV  : {save_dir / 'results.csv'}")
    print(f"Conf Matrix  : {save_dir / 'confusion_matrix.png'}")


if __name__ == "__main__":
    main()

