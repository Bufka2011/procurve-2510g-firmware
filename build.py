"""Build the custom Y.11.52 firmware: the original image with every mod in MODS applied.

  py build.py <Y_11_52.swi> <Y_11_52_custom.swi> [--mods NAME,...] [--payload-out FILE]

Each mod is a folder in mods/ with a patch.py that provides
apply(payload) -> (patched_payload, changes, labels), where changes is a list of
(address, old_bytes, new_bytes, description). The original image is only read.
The script checks the original payload hash, refuses mods whose changes overlap,
packs the result with tools/build_swi.py and verifies the new image.
"""

import argparse
import hashlib
import importlib.util
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / "tools"))

import build_swi  # noqa: E402
from extract_payload import PAYLOAD_SHA256  # noqa: E402

# Mods included in the custom firmware, applied in this order.
MODS = ["fan-speed-threshold"]
# Replaces the build number in the banner, so `show flash` tells the image apart.
BUILD_TAG = "133c"


def load_mod(name: str):
    path = ROOT / "mods" / name / "patch.py"
    if not path.is_file():
        raise ValueError(f"Mod '{name}' has no {path.relative_to(ROOT)}.")
    sys.path.insert(0, str(path.parent))
    spec = importlib.util.spec_from_file_location(f"mod_{name.replace('-', '_')}", path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def apply_mods(payload: bytes, names: list[str]) -> tuple[bytes, dict]:
    taken = []  # (start, end, mod) of every changed byte range
    report = {}
    for name in names:
        payload, changes, _ = load_mod(name).apply(payload)
        for address, _, new, _ in changes:
            start, end = address, address + len(new)
            for other_start, other_end, other in taken:
                if start < other_end and other_start < end:
                    raise ValueError(f"Mod '{name}' changes 0x{start:08x}, already changed by '{other}'.")
            taken.append((start, end, name))
        report[name] = [{"address": f"0x{address:08x}", "bytes": len(new), "what": what}
                        for address, _, new, what in changes]
    return payload, report


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("original", type=Path, help="Original Y_11_52.swi")
    parser.add_argument("output", type=Path, help="New .swi; must not exist")
    parser.add_argument("--mods", help="Comma-separated mods to apply instead of the default list")
    parser.add_argument("--payload-out", type=Path, help="Also write the patched flat payload")
    args = parser.parse_args()
    names = [name.strip() for name in args.mods.split(",")] if args.mods else MODS
    try:
        original = args.original.read_bytes()
        info = build_swi.parse(original)
        if info["problems"]:
            raise ValueError("Original image fails checks: " + ", ".join(info["problems"]))
        if hashlib.sha256(info["payload"]).hexdigest() != PAYLOAD_SHA256:
            raise ValueError("The mods are made for the Y.11.52 build 133 payload only.")

        patched, report = apply_mods(info["payload"], names)
        image = build_swi.build(original, patched, BUILD_TAG)
        check = build_swi.parse(image)
        if check["problems"] or check["payload"] != patched:
            raise ValueError("Rebuilt image failed verification.")

        if args.payload_out:
            with args.payload_out.open("xb") as out:
                out.write(patched)
        with args.output.open("xb") as out:
            out.write(image)
    except (OSError, ValueError) as error:
        parser.exit(1, f"{error}\n")

    print(json.dumps({
        "output": str(args.output),
        "image_sha256": hashlib.sha256(image).hexdigest(),
        "payload_sha256": hashlib.sha256(patched).hexdigest(),
        "mods": report,
    }, indent=2))


if __name__ == "__main__":
    main()
