# Model v2 — Implementation Plan & Requirements

## 1. Objective
Develop and evaluate a **separate YOLOv11 detection model (`model_v2`)** inside `model_v2/` so it can be benchmarked head-to-head against the original model (`armored_vehicle_v2_best.onnx`) in the Gazebo simulation (`battlefield.sdf`).

**Core invariant:** Both models **must** run through the **exact same ROS 2 `detector_node` pipeline** (`Preprocessor` → `ONNXEngine` → `Postprocessor` → `tracker_node` → `mission_manager_node`) with **zero C++ code changes**, switching models strictly via the `model_path` parameter.

---

## 2. Pipeline Parity & ONNX Contract
To ensure a valid A/B comparison with `src/detector`, `model_v2` must conform to the exact runtime contract enforced by:
- `src/detector/src/preprocessor.cpp`
- `src/detector/src/onnx_engine.cpp`
- `src/detector/src/postprocessor.cpp`
- `src/detector/config/detector.yaml`

| Requirement | Exact Specification |
| :--- | :--- |
| **Architecture** | Ultralytics YOLOv11 (or YOLOv8) anchor-free detection model |
| **Input Tensor** | `[1, 3, 640, 640]`, `float32`, `NCHW`, static batch `1` |
| **Preprocessing (C++)** | Letterbox resize with `(114, 114, 114)` gray padding, BGR → RGB, normalized `[0.0, 1.0]` |
| **Output Tensor** | `[1, 4 + num_classes, num_boxes]`, `float32` (`cx, cy, w, h` in 640×640 letterboxed pixels + raw class scores) |
| **NMS** | **Disabled in ONNX (`nms=False`)** — class-specific NMS is executed in `postprocessor.cpp` (`iou_threshold: 0.45`) |
| **ONNX Export** | `opset=16`, `batch=1`, `imgsz=640`, `dynamic=False`, `simplify=True` (ONNX Runtime C++ v1.18.0 compatible) |
| **Class Mapping** | `class_id == 0` **must** be `tank` (hardcoded in `postprocessor.cpp`) |
| **Runtime Thresholds** | `confidence_threshold: 0.25`, `iou_threshold: 0.45` (identical for both models) |

---

## 3. Dataset Requirements & 70 / 20 / 10 Split Strategy

### 3.1 Domain Coverage (Addressing Real-to-Sim Gap)
Training purely on ground-level real-world photos typically yields low/flickering confidence on Gazebo's `m1a1_abrams` SDF model. The dataset should cover:
1. **Real-world aerial / top-down armored vehicle images** (generalization & shape diversity).
2. **Gazebo-rendered frames** captured from `/camera/image` in `battlefield.sdf` across:
   - Altitudes: `5 m – 25 m` (small & medium target scales)
   - Viewpoints: oblique (`~30°`) and nadir/top-down angles, full `360°` yaw rotations
   - Conditions: partial occlusions, edge-of-frame targets, varied lighting/shadows
3. **Background / negative frames (~10–15%)**: empty terrain/sky/structures with empty `.txt` label files to suppress false positives.

### 3.2 Leak-Free 70 / 20 / 10 Separation
- **Train (70%) / Validation (20%) / Test (10%)** split performed via `model_v2/split_dataset.py`.
- **Grouping rule:** Split by **flight run / video / scene prefix** (`--group-by prefix` or `--group-by subfolder`) rather than random frame sampling so consecutive frames never leak across splits.
- **Duplicate check:** MD5 content hash check verifies zero identical images exist across `train`, `val`, and `test`.
- **Stratified Gazebo slice:** Ensure both `val` (20%) and `test` (10%) contain held-out Gazebo flight runs so offline metrics reflect simulation behavior.

---

## 4. Workspace Layout (`model_v2/`)

```text
model_v2/
├── IMPLEMENTATION.md      # This plan & requirements document
├── README.md              # Quick-start commands
├── requirements.txt       # Isolated Python ML dependencies (use inside .venv)
├── dataset.yaml           # YOLO dataset config (train/val/test, 0: tank)
├── split_dataset.py       # Group-aware 70/20/10 splitter with MD5 leakage check
├── train.py               # YOLOv11 training (imgsz=640, plots=True)
├── export_onnx.py         # ONNX export (opset=16, static, nms=False) + C++ contract verifier
├── evaluate.py            # Precision, Recall, F1, mAP, Confusion Matrix + PT/ONNX parity
├── dataset/
│   ├── images/{train,val,test}/
│   └── labels/{train,val,test}/
├── weights/               # Exported .onnx models kept separate from models/
└── runs/                  # Training logs, PR curves, confusion matrices, eval JSON
```

---

## 5. Phased Implementation Plan

### Phase 1 — Isolated Environment Setup
Create a dedicated virtual environment inside `model_v2/.venv` so ML packages (`torch`, `ultralytics`, `onnx`, `onnxruntime`, `numpy<2.0`) do not conflict with ROS 2 Humble's system Python.
- Dependencies defined in `model_v2/requirements.txt`.

### Phase 2 — Data Collection & 70/20/10 Split
1. Gather labelled real-world + Gazebo images in YOLO format (`<class_id> <cx> <cy> <w> <h>` normalized `[0, 1]`, with `class_id = 0` for `tank`).
2. Run `split_dataset.py` with `--train 0.70 --val 0.20 --test 0.10`.
3. Verify label integrity (valid class IDs, coordinates in `[0, 1]`, non-empty `train`/`val`/`test` directories).

### Phase 3 — Model Training
1. Train `yolo11n.pt` (baseline for fast CPU inference) — optionally also `yolo11s.pt` if CPU latency budget allows — at `imgsz=640` via `train.py`.
2. Record training artifacts under `model_v2/runs/train/<run_name>/`:
   - `weights/best.pt`
   - `results.csv` (box loss, cls loss, dfl loss, precision, recall, mAP50, mAP50-95 per epoch)
   - `confusion_matrix.png` & `confusion_matrix_normalized.png`
   - `PR_curve.png`, `F1_curve.png`, `P_curve.png`, `R_curve.png`

### Phase 4 — ONNX Export & Contract Verification
1. Export `best.pt` to `model_v2/weights/model_v2_best.onnx` via `export_onnx.py`.
2. Automated checks performed during export:
   - `onnx.checker.check_model()` passes
   - Static input shape equals `[1, 3, 640, 640]`
   - Output shape matches `[1, 4 + num_classes, num_boxes]`
   - Dummy zero-tensor warmup returns finite values (no NaN/Inf)

### Phase 5 — Offline Quantitative Evaluation
Run `evaluate.py` on the held-out `val` and `test` splits at `conf=0.25`, `iou=0.45`:
- Compute **Precision, Recall, F1, `mAP@0.5`, `mAP@0.5:0.95`**.
- Generate raw and normalized **confusion matrices** and **PR curves**.
- Verify **PT vs. ONNX parity** (`|mAP50_pt - mAP50_onnx| <= 0.01`).
- Run the exact same evaluation script on Model v1 (when available) over the same `test` split for an apples-to-apples offline comparison.

### Phase 6 — Online Gazebo A/B Comparison
1. **Record a reference rosbag** in `battlefield.sdf` capturing `/camera/image` (and TF/telemetry) during a representative UAV flight over `tank_1` (varying altitude, yaw, and partial occlusion).
2. **Replay the same rosbag** through `detector_node` + `tracker_node` twice, changing **only** `model_path`:
   - **Run A (Model v1):** `model_path:=/home/nidhin/WARCASE-TANK-AI-PROJECT/models/armored_vehicle_v2_best.onnx`
   - **Run B (Model v2):** `model_path:=/home/nidhin/WARCASE-TANK-AI-PROJECT/model_v2/weights/model_v2_best.onnx`
3. Verify live bounding boxes on `/detector/annotated_image` and `/detector/debug_image`, and log `/targets/detections` + `/targets/tracked`.

---

## 6. Model Selection & Acceptance Criteria

Compare Model v1 vs. Model v2 across both offline and Gazebo benchmarks:

| Metric | Target / Acceptance Criteria | Source |
| :--- | :--- | :--- |
| **Offline `mAP@0.5` (Test Split)** | Higher is better (target `>= 0.85` on Gazebo test slice) | `evaluate.py` |
| **Precision & Recall (`conf=0.25`)** | High recall (`>= 0.85`) without excessive false positives (`Precision >= 0.85`) | `evaluate.py` + Confusion Matrix |
| **PT vs. ONNX Parity** | `|mAP50_pt - mAP50_onnx| <= 0.01` | `evaluate.py` |
| **Gazebo Mean Confidence** | Consistently `>= 0.35` (above `tracker.yaml`'s `new_track_confidence_threshold`) | `/targets/detections` |
| **Track Stability** | Confirms within `5` frames (`min_confirmed_frames`), minimal `TARGET_LOST` / ID switches | `/targets/tracked` |
| **CPU Inference Latency** | Within real-time budget for camera FPS (`<= 33 ms` for 30 Hz or `<= 66 ms` for 15 Hz) | `detector_node` logs |

---

## 7. Open Decisions Before Execution
- [ ] Confirm source & format of the labelled dataset (YOLO `.txt` / COCO / VOC).
- [ ] Decide whether to include Gazebo-captured frames from `battlefield.sdf` in the initial training set.
- [ ] Confirm training hardware (CPU vs. CUDA GPU) and base checkpoint size (`yolo11n.pt` vs. `yolo11s.pt`).
- [ ] Confirm whether to add a dedicated launch argument / YAML (`detector_v2.yaml`) for one-command switching between Model v1 and Model v2.

