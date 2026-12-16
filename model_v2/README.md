# Model v2 — Armored Vehicle Detector (YOLOv11 -> ONNX)

Self-contained workspace for training, evaluating, exporting, and validating a replacement ONNX detector compatible with `src/detector` (`detector_node`).

## C++ `detector_node` Contract
- **Input:** `[1, 3, 640, 640]` (`float32`, `NCHW`, RGB `[0, 1]`, letterbox padded with `114`)
- **Output:** `[1, 4 + num_classes, num_boxes]` (`float32`, `cx, cy, w, h` in 640×640 pixels + raw class scores, **no baked-in NMS**)
- **Class mapping:** `class_id == 0` is mapped to `"tank"` in `postprocessor.cpp`
- **Export:** `opset=16`, `batch=1`, `dynamic=False`, `simplify=True`, `nms=False`

---

## 1. Environment Setup (Isolated Venv)
Keep ML dependencies isolated from ROS 2 system Python:
```bash
cd /home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2
python3 -m venv .venv
source .venv/bin/activate
pip install --upgrade pip
pip install -r requirements.txt
```

## 2. Prepare Dataset (Leak-Free Split)
Put raw images and YOLO `.txt` labels into a staging folder (e.g. `raw/images` and `raw/labels`), then run the group-aware splitter so frames from the same sequence/scene stay in the same split:
```bash
python3 split_dataset.py \
  --images raw/images \
  --labels raw/labels \
  --out dataset \
  --train 0.7 --val 0.2 --test 0.1
```
Edit `dataset.yaml` if you add extra classes (keep `0: tank`).

## 3. Train
```bash
python3 train.py --data dataset.yaml --model yolo11n.pt --epochs 100 --batch 16
```
Training outputs (weights, `results.csv`, PR curves, `confusion_matrix.png`) are saved under `runs/train/<name>/`.

## 4. Export to ONNX
```bash
python3 export_onnx.py \
  --weights runs/train/tank_v2/weights/best.pt \
  --out weights/armored_vehicle_v2_test.onnx
```

## 5. Evaluate (Precision, Recall, mAP, Confusion Matrix & PT/ONNX Parity)
```bash
python3 evaluate.py \
  --pt runs/train/tank_v2/weights/best.pt \
  --onnx weights/armored_vehicle_v2_test.onnx \
  --data dataset.yaml \
  --split val
```

## 6. Wire Into ROS 2 `detector_node`
Update `model_path` in `src/detector/config/detector.yaml`:
```yaml
model_path: "/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/weights/armored_vehicle_v2_test.onnx"
```

