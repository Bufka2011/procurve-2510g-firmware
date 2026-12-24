"""Build the custom Y.11.52 firmware: the stock image with the C code in src/.

  py build.py <Y_11_52.swi> <Y_11_52_custom.swi> [--payload-out FILE]

The C sources are compiled with clang, linked at 0x80ae9780 and loaded there
with the stock payload. Their hooks are applied to the stock code
(tools/custom_code.py, docs/custom-code.md). The stock image is only read.
The script checks its payload hash, packs the result with tools/build_swi.py
and verifies the new image.
"""

import argparse
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / "tools"))

import build_swi  # noqa: E402
import custom_code  # noqa: E402
from extract_payload import PAYLOAD_SHA256  # noqa: E402

# Replaces the build number in the banner, so `show flash` tells the image apart.
BUILD_TAG = "133c2"


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("original", type=Path, help="Stock Y_11_52.swi")
    parser.add_argument("output", type=Path, help="New .swi; must not exist")
    parser.add_argument("--payload-out", type=Path, help="Also write the patched flat payload")
    args = parser.parse_args()
    try:
        original = args.original.read_bytes()
        info = build_swi.parse(original)
        if info["problems"]:
            raise ValueError("Stock image fails checks: " + ", ".join(info["problems"]))
        if hashlib.sha256(info["payload"]).hexdigest() != PAYLOAD_SHA256:
            raise ValueError("The custom code is made for the Y.11.52 build 133 payload only.")

        code, hooks, _ = custom_code.compile_sources(ROOT / "src")
        patched, changes = custom_code.place(info["payload"], code, hooks)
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
        "custom_code": {"address": f"0x{custom_code.CUSTOM_BASE:08x}", "bytes": len(patched) - (custom_code.CUSTOM_BASE - custom_code.PAYLOAD_BASE)},
        "stock_changes": [{"address": f"0x{address:08x}", "bytes": len(new), "what": what}
                          for address, _, new, what in changes],
    }, indent=2))


if __name__ == "__main__":
    main()
