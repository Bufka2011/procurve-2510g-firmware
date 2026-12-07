"""Report the observed HP SWI header fields without modifying the image."""

import argparse
import hashlib
import json
import struct
from pathlib import Path


HEADER_OFFSET = 0x100
HEADER_END = 0x13C
MAGIC = b"_OSw"
HEADER_WORDS = struct.Struct(">14I")


def inspect_image(path: Path) -> dict:
    image = path.read_bytes()
    if len(image) < HEADER_END:
        raise ValueError("File is shorter than the observed SWI header.")
    if image[HEADER_OFFSET:HEADER_OFFSET + len(MAGIC)] != MAGIC:
        raise ValueError("Expected the _OSw marker at file offset 0x100.")

    banner = image[:HEADER_OFFSET].split(b"\x1a", 1)[0].decode("ascii")
    words_offset = HEADER_OFFSET + len(MAGIC)
    header_words = HEADER_WORDS.unpack_from(image, words_offset)

    return {
        "bytes": len(image),
        "sha256": hashlib.sha256(image).hexdigest(),
        "banner": [line.rstrip() for line in banner.splitlines()],
        "magic_offset": f"0x{HEADER_OFFSET:04x}",
        "magic": MAGIC.decode("ascii"),
        "big_endian_words": {
            f"0x{words_offset + index * 4:04x}": f"0x{value:08x}"
            for index, value in enumerate(header_words)
        },
        "literal_offsets": {
            literal.decode("ascii"): [f"0x{offset:x}" for offset in find_all(image, literal)]
            for literal in (b"Fan failure", b"Fan OK")
        },
    }


def find_all(data: bytes, literal: bytes):
    offset = data.find(literal)
    while offset != -1:
        yield offset
        offset = data.find(literal, offset + len(literal))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("image", type=Path)
    args = parser.parse_args()
    try:
        result = inspect_image(args.image)
    except (OSError, ValueError) as error:
        parser.exit(1, f"{error}\n")
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    main()
