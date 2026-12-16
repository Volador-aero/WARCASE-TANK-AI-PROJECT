# Repository Map, Technical Audit & Setup Notes (`tank_ai_ws`)

## 1. Repository Map

```text
tank_ai_ws/
├── INSTALL_AND_RUN.md                   # Original Ubuntu 22.04 + ROS 2 + PX4 + Gazebo install guide
├── REPOSITORY_MAP_AND_SETUP_NOTES.md    # This document (repo map, audit, verified setup notes)
├── config/
│   └── foxglove_dashboard.json          # Foxglove Studio dashboard layout
├── launch/                              # Top-level modular & unified ROS 2 launch entry points
│   ├── complete_system.launch.py        # Master bring-up (Gazebo + PX4 + MAVROS + Stage 1 + Debug)
│   ├── stage1.launch.py                 # Full autonomy stack (perception + tracking + mission + control + interfaces)
│   ├── perception.launch.py             # camera_node + detector_node
│   ├── tracking.launch.py               # tracker_node + target_database_node
│   ├── mission.launch.py                # mission_manager_node + search_node
│   ├── control.launch.py                # follow_controller_node + navigation_controller_node
│   └── interfaces.launch.py             # operator_interface_node + px4_interface_node
├── model_v2/                            # Standalone YOLO11n training, evaluation, ONNX export & test suite
│   ├── IMPLEMENTATION.md                # 6-phase development plan & A/B parity contract
│   ├── MODEL_INFERENCE_INTERFACE.pdf    # Generic ONNX loading, inference & failure-path spec
│   ├── TANK_DETECTION_REPORT.pdf        # Training, GPU execution & C++ integration report
│   ├── EVALUATION_AND_DEMO_TEST_PLAN.pdf# Evaluation review & generic demo test plan (TC-01–TC-07)
│   ├── COMPREHENSIVE_EVALUATION_REPORT.pdf # Master 6-page report with curves, confusion matrices & outputs
│   ├── dataset.yaml                     # Unified 1-class (0: tank) YOLO dataset configuration
│   ├── requirements.txt                 # Isolated ML deps (ultralytics, onnx, onnxruntime, numpy<2)
│   ├── split_dataset.py                 # Group-aware, MD5-deduplicated 70/20/10 splitter
│   ├── train.py                         # YOLO11n GPU/CPU training script
│   ├── export_onnx.py                   # ONNX opset 16 export + C++ ONNXEngine contract verifier
│   ├── evaluate.py                      # Precision, Recall, F1, mAP, Confusion Matrix & PT/ONNX parity
│   ├── test_custom_image.py             # Live C++ camera_node -> detector_node single-image test runner
│   ├── keyboard_fly.py                  # Interactive WASD + Q/E + R/F keyboard UAV flight controller
│   └── weights/model_v2_best.onnx       # Exported YOLO11n tank detector (10.2 MB, opset 16, static 640x640)
├── scripts/                             # Workspace utilities
│   ├── export_onnx.py                   # Legacy ONNX export script
│   ├── validate_onnx.py                 # Legacy qualitative ONNX overlay script
│   ├── simulate_detection.py            # End-to-end mock detection -> FOLLOW -> SEARCH -> IDLE demo
│   ├── update_sdf.py                    # Injects mono_cam plugin into PX4 x500_vision/model.sdf
│   └── read_logs.py                     # ROS log reader helper
├── simulation/                          # Standalone Gazebo models (m1a1_abrams) & world copy
├── test_images/                         # Out-of-distribution test images (.webp/.jpg/.png)
├── validation/                          # Subsystem & live topic verification scripts
└── src/                                 # 13 ROS 2 Humble packages (colcon workspace)
    ├── messages/                        # Versioned custom msgs, srvs & actions (algorithm-independent contracts)
    ├── detector/                        # C++ camera_node, detector_node, Preprocessor, ONNXEngine, Postprocessor
    ├── tracker/                         # C++ ByteTrack + 3D Kalman filter + optional OSTrack ONNX tracker
    ├── target_database/                 # Persistent target state store, history & track aging
    ├── mission_manager/                 # State machine (PATROL/DETECT/TRACK/FOLLOW/SEARCH/REACQUIRE/FAILSAFE)
    ├── search/                          # Lost-target prediction, search patterns & reacquisition
    ├── follow_controller/               # Target state estimation, observation planner, velocity & yaw control
    ├── navigation_controller/           # Velocity command arbitration, safety & rate/magnitude limiting
    ├── px4_interface/                   # MAVROS bridge, command translation/validation & mock PX4 mode
    ├── operator_interface/              # Operator target selection publisher & command manager
    ├── simulation/                      # ROS 2 launch files for Gazebo, PX4 SITL, MAVROS & autonomy stack
    ├── debug_interface/                 # RViz2 config, Foxglove bridge, URDF, debug markers & rosbag script
    └── guidance_debug/                  # Python telemetry logger
```

### Runtime Dataflow
`Gazebo Camera (/camera/image)` → `detector_node` (`/targets/detections`, `/detector/debug_image`) → `tracker_node` (`/targets/tracked`, `/detector/annotated_image`) → `target_database_node` & `mission_manager_node` → `follow_controller_node` / `search_node` → `navigation_controller_node` (`/vehicle/command`) → `px4_interface_node` (`/mavros/setpoint_velocity/cmd_vel_unstamped`) → `MAVROS / PX4 SITL`

---

## 2. Review of Existing Tests, Logging, Error Handling & Setup Docs

### 2.1 Test Coverage Audit
| Category | Existing Assets | Findings & Gaps |
| :--- | :--- | :--- |
| **Automated C++ Unit Tests (`colcon test`)** | `src/detector/test/test_detector.cpp` (9 GTests covering `Preprocessor` letterboxing & `Postprocessor` confidence/NMS/clipping) | Only **1 of 13** ROS 2 packages has automated unit tests. No GTest for `ONNXEngine`; **0 automated tests** in `tracker`, `mission_manager`, `follow_controller`, `navigation_controller`, `px4_interface`, `search`, `target_database`. |
| **Manual Integration Scripts** | `src/mission_manager/test_mission_manager.py`, `test_locked_target_flow.py`, `scripts/simulate_detection.py` | Good coverage of target locking, takeover prevention, timeout & `FOLLOW -> SEARCH -> IDLE` transitions. `mission_manager` scripts still contain hardcoded `/home/adhithyan/...` `sys.path` entries. |
| **System / Math Verifiers** | `validation/verify_{camera,follow_controller,system,tracking_and_guidance}.py` | Useful topic liveness and 30° standoff geometry checks, but not wired into CI or `colcon test`. |
| **ML & Live C++ Inference Tests (`model_v2/`)** | `evaluate.py`, `export_onnx.py`, `test_custom_image.py` | Full quantitative evaluation on held-out 10% test split (`Precision 98.2%`, `Recall 96.7%`, `mAP@0.5 96.9%`, `mAP50-95 83.8%`, PT/ONNX diff `0.0006`) + live C++ pipeline verification on 3 non-Gazebo images and live Gazebo `battlefield.sdf`. |

### 2.2 Logging, Events & Health Monitoring Audit
- **Consistent subsystem pattern:** 8 core C++ packages (`tracker`, `target_database`, `mission_manager`, `search`, `follow_controller`, `navigation_controller`, `px4_interface`, `operator_interface`) share a standardized `LogManager`, `EventManager`, and `HealthManager` architecture publishing to `/system/logs`, `/system/events`, `/health/<node>`, and `/heartbeat/<node>`.
- **Identified gaps:**
  1. **`detector_node` health masking (`src/detector/src/detector_node.cpp:424-450`):** `publishHealth()` sets `msg.alive = camera_active_` (frame timeout `< 2.0 s`) without checking whether `ONNXEngine`'s `session_` is initialized — a missing `.onnx` file still reports `alive: true` while `error_count` climbs every frame.
  2. **Verbose per-frame logging:** `detector_node` and `px4_interface_node` emit multiple `RCLCPP_INFO` lines per frame/tick (`[FRAME N]`, `[STAGE3] OutgoingSetpoint`), which floods logs during long runs; these should be downgraded to `RCLCPP_DEBUG` or throttled.
  3. **Duplicate TF warnings at startup:** `debug_visualization_node` and `navigation_controller_node` spam `Invalid frame ID "world"` before PX4/MAVROS finishes booting (~10–15 s).

### 2.3 Error Handling Audit
- **Exception boundaries:** 12 `try/catch` blocks exist across C++ `src/` (primarily around `cv_bridge`, `Ort::Session` load/run, and TF lookups).
- **Strengths:**
  - `ONNXEngine::init()` catches CUDA provider failures and gracefully falls back to `CPUExecutionProvider`.
  - Both `ONNXEngine::runInference()` and `Postprocessor::process()` defensively filter `NaN`, `Inf`, and degenerate (`w <= 0` / `h <= 0`) bounding boxes.
  - `DetectorNode` drops empty/corrupt camera frames without crashing the worker thread and emits `SystemEvent(100, 2)` / `SystemEvent(101, 2)` on missing/invalid models.
- **Weaknesses / Hardening Targets:**
  - **Dynamic ONNX shapes:** Models exported with dynamic dims (`-1`) break `ONNXEngine::init()` / `warmup()`. Static export (`batch=1, dynamic=False`) is required.
  - **Preprocessor vs. ONNX dimension mismatch:** `Preprocessor` is constructed from `detector.yaml` (`640×640`) *before* `ONNXEngine::init()` inspects the actual ONNX input tensor shape.
  - **`OSTrackTracker::init()` returns `void`:** Model load errors in `src/tracker/src/ostrack_tracker.cpp` are only printed to `std::cerr` without propagating failure status or emitting a `SystemEvent`.

### 2.4 Setup Documentation Audit (`INSTALL_AND_RUN.md`)
`INSTALL_AND_RUN.md` accurately documents the Ubuntu 22.04 + ROS 2 Humble + Gazebo Garden + PX4 v1.15.0 + MAVROS + ONNX Runtime 1.18.0 versions, but had **4 practical setup pitfalls** discovered during bring-up:
1. **Hardcoded `/home/adhithyan/` paths** remained in `src/simulation/worlds/battlefield.sdf` (causing Gazebo to exit immediately on launch), `src/detector/config/detector.yaml`, `src/detector/CMakeLists.txt`, `src/tracker/CMakeLists.txt`, `src/simulation/launch/{px4,simulation}.launch.py`, and `src/mission_manager/test_*.py`.
2. **Duplicate `battlefield.sdf` files:** Both `simulation/worlds/battlefield.sdf` and `src/simulation/worlds/battlefield.sdf` exist; `simulation.launch.py` loads the symlinked `src/simulation/worlds/battlefield.sdf`.
3. **Missing `.onnx` weights on fresh clone:** `models/*.onnx` was gitignored, causing `detector_node` to fail startup until `model_v2/weights/model_v2_best.onnx` was trained, exported, and configured.
4. **Python environment isolation:** System Python on Ubuntu 22.04 / ROS 2 Humble conflicts with modern PyTorch/Ultralytics NumPy requirements; ML training/evaluation must run inside an isolated `model_v2/.venv` (`numpy<2.0`) and be **deactivated** before running ROS 2 commands.

---

## 3. Verified Setup & Run Notes (Ubuntu 22.04 / WSL2)

### 3.1 Build Workspace
```bash
export ONNXRUNTIME_DIR=$HOME/onnxruntime-linux-x64-1.18.0
cd ~/tank_ai_ws
source /opt/ros/humble/setup.bash
colcon build --symlink-install --parallel-workers 2
source install/setup.bash
```

### 3.2 Run Live Gazebo Simulation (`battlefield.sdf` + `model_v2_best.onnx`)
Ensure `src/detector/config/detector.yaml` points to `model_v2/weights/model_v2_best.onnx`, then run:
```bash
export PX4_DIR=$HOME/PX4-Autopilot
export GZ_VERSION=garden
cd ~/tank_ai_ws
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 launch launch/complete_system.launch.py camera_mode:=gazebo world:=battlefield.sdf
```
*(In RViz, switch **Displays → Image → Topic** to `/detector/debug_image` or `/detector/annotated_image` to view live detections.)*

### 3.3 Fly Interactively or Lock Onto a Tracked Tank
In a second terminal (`source /opt/ros/humble/setup.bash && source ~/tank_ai_ws/install/setup.bash`):
- **Keyboard Flight (`1`=Arm+OFFBOARD, `WASD`/`Q`/`E`/`R`/`F`, `L`=Land):**
  ```bash
  python3 ~/tank_ai_ws/model_v2/keyboard_fly.py
  ```
- **Autonomous Target Lock (once Track ID 1 appears on `/targets/tracked`):**
  ```bash
  ros2 service call /mission/select_target messages/srv/SelectTarget "{target_id: 1}"
  # Return to patrol / idle:
  ros2 service call /resume_patrol messages/srv/ResumePatrol {}
  ```

### 3.4 Test Any Custom Image Through the Live C++ Pipeline
```bash
source /opt/ros/humble/setup.bash
source ~/tank_ai_ws/install/setup.bash
python3 ~/tank_ai_ws/model_v2/test_custom_image.py "/home/nidhin/WARCASE-TANK-AI-PROJECT/test_images/Eastern-Ladakh-696x438.webp"
```

### 3.5 Retrain / Re-evaluate `model_v2` (Isolated Venv)
```bash
cd ~/tank_ai_ws/model_v2
python3 -m venv .venv && source .venv/bin/activate
pip install -r requirements.txt
python3 train.py --data dataset.yaml --model yolo11n.pt --epochs 50 --batch 16 --device 0
python3 export_onnx.py --weights runs/train/tank_v3/weights/best.pt --out weights/model_v2_best.onnx
python3 evaluate.py --pt weights/model_v2_best.pt --onnx weights/model_v2_best.onnx --data dataset.yaml --split test
deactivate
```

