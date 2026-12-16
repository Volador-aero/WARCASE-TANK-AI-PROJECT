#!/usr/bin/env python3
"""
Leak-free train/val/test dataset splitter for YOLO datasets.

Groups files by a configurable prefix/sequence key (e.g., everything before the
last '_' or parent subfolder) so consecutive frames from the same video/Gazebo
run never leak across train, val, and test splits.
"""

import argparse
import hashlib
import random
import shutil
from collections import defaultdict
from pathlib import Path

IMAGE_EXTS = {".jpg", ".jpeg", ".png", ".bmp", ".webp"}


def extract_group_key(img_path: Path, root: Path, mode: str) -> str:
    rel = img_path.relative_to(root)
    if mode == "roboflow":
        return img_path.name.split(".rf.")[0]
    if mode == "subfolder" and len(rel.parts) > 1:
        return rel.parts[0]
    if mode == "prefix":
        stem = img_path.stem
        return stem.rsplit("_", 1)[0] if "_" in stem else stem
    return img_path.stem


def main() -> None:
    parser = argparse.ArgumentParser(description="Group-aware YOLO dataset splitter")
    parser.add_argument("--images", type=Path, required=True, help="Directory with source images")
    parser.add_argument("--labels", type=Path, required=True, help="Directory with YOLO .txt labels")
    parser.add_argument("--out", type=Path, default=Path("dataset"), help="Output dataset root")
    parser.add_argument("--train", type=float, default=0.70, help="Train split ratio")
    parser.add_argument("--val", type=float, default=0.20, help="Validation split ratio")
    parser.add_argument("--test", type=float, default=0.10, help="Test split ratio")
    parser.add_argument(
        "--group-by",
        choices=["roboflow", "prefix", "subfolder", "none"],
        default="roboflow",
        help="How to group frames to prevent leakage (default: roboflow base name before '.rf.')",
    )
    parser.add_argument("--seed", type=int, default=42, help="Random seed")
    parser.add_argument("--copy", action="store_true", default=True, help="Copy files (default)")
    args = parser.parse_args()

    if abs((args.train + args.val + args.test) - 1.0) > 1e-6:
        raise ValueError("Split ratios (--train, --val, --test) must sum to 1.0")

    images = sorted(
        p for p in args.images.rglob("*")
        if p.is_file() and not p.name.endswith(":Zone.Identifier") and p.suffix.lower() in IMAGE_EXTS
    )
    if not images:
        raise FileNotFoundError(f"No images found under {args.images}")

    groups: dict[str, list[Path]] = defaultdict(list)
    for img in images:
        key = extract_group_key(img, args.images, args.group_by)
        groups[key].append(img)

    group_keys = sorted(groups.keys())
    rng = random.Random(args.seed)
    rng.shuffle(group_keys)

    total_imgs = len(images)
    target_train = int(total_imgs * args.train)
    target_val = int(total_imgs * args.val)

    split_map: dict[str, list[Path]] = {"train": [], "val": [], "test": []}
    for key in group_keys:
        items = groups[key]
        if len(split_map["train"]) < target_train:
            split_map["train"].extend(items)
        elif len(split_map["val"]) < target_val:
            split_map["val"].extend(items)
        else:
            split_map["test"].extend(items)

    # Verify zero overlap across splits
    seen: dict[str, str] = {}
    for split, paths in split_map.items():
        img_out = args.out / "images" / split
        lbl_out = args.out / "labels" / split
        img_out.mkdir(parents=True, exist_ok=True)
        lbl_out.mkdir(parents=True, exist_ok=True)

        missing_labels = 0
        for img_path in paths:
            digest = hashlib.md5(img_path.read_bytes()).hexdigest()
            if digest in seen and seen[digest] != split:
                print(f"[WARN] Duplicate image content detected across {seen[digest]} and {split}: {img_path.name}")
            seen[digest] = split

            rel = img_path.relative_to(args.images)
            lbl_src = args.labels / rel.with_suffix(".txt")
            dst_name = "_".join(rel.parts) if len(rel.parts) > 1 else img_path.name

            shutil.copy2(img_path, img_out / dst_name)
            if lbl_src.exists():
                shutil.copy2(lbl_src, lbl_out / Path(dst_name).with_suffix(".txt"))
            else:
                # Create empty label file for background/negative samples
                (lbl_out / Path(dst_name).with_suffix(".txt")).write_text("")
                missing_labels += 1

        print(f"{split:5s}: {len(paths):4d} images ({missing_labels} background/empty labels)")

    print(f"\nSplit complete -> {args.out.resolve()} (groups={len(groups)}, group_by={args.group_by})")


if __name__ == "__main__":
    main()

