"""Build Y_11_52_fanthr2.swi from the original Y_11_52.swi.

  py custom/fanthr/build_fanthr.py <Y_11_52.swi> <Y_11_52_fanthr2.swi> [--payload-out FILE]

The original image is only read. The script checks the SHA-256 of the original
payload and the original bytes at every patch site before changing anything.
"""

import argparse
import hashlib
import json
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

import build_swi  # noqa: E402
import fanthr_patch  # noqa: E402

BUILD_TAG = "133ft2"


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("original", type=Path)
    parser.add_argument("output", type=Path, help="New .swi; must not exist")
    parser.add_argument("--payload-out", type=Path, help="Also write the patched flat payload")
    args = parser.parse_args()
    try:
        original = args.original.read_bytes()
        info = build_swi.parse(original)
        if info["problems"]:
            raise ValueError("Original image fails checks: " + ", ".join(info["problems"]))
        payload = info["payload"]
        if hashlib.sha256(payload).hexdigest() != fanthr_patch.PAYLOAD_SHA256:
            raise ValueError("This patch is made for the Y.11.52 build 133 payload only.")

        patched, changes, labels = fanthr_patch.apply(payload)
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

    code_size = len(changes[0][2])
    print(json.dumps({
        "output": str(args.output),
        "image_sha256": hashlib.sha256(image).hexdigest(),
        "payload_sha256": hashlib.sha256(patched).hexdigest(),
        "code_bytes": code_size,
        "entry_points": {name: f"0x{labels[name]:08x}" for name in (
            "fan_check", "measure_rpm", "load_config", "save_hook", "gen_system",
            "cfg_handler", "show_handler", "cfg_entry", "show_entry", "g_threshold")},
        "patched_ranges": [
            {"address": f"0x{address:08x}", "bytes": len(new), "what": what}
            for address, _, new, what in changes],
    }, indent=2))


if __name__ == "__main__":
    main()
