"""Build and verify HP ProCurve Y.11.xx .swi images from a flat payload.

Layout of the observed Y.11.52 container (big-endian, offsets in bytes):

  0x000  text banner, padded to 0x100
  0x100  "_OSw" magic
  0x104  image length L; the switch stores and checks only bytes [0, L)
  0x108  build timestamp (Unix time)
  0x10c  2
  0x110  ~CRC-32 of bytes [0x100, 0x110)
  0x114  1
  0x118  start of the code section (0x124)
  0x11c  0x10000000
  0x120  end of the code section, exclusive
  0x124  code section:
           +0x00 load address   +0x04 entry point
           +0x08 payload size   +0x0c DEFLATE stream size
           +0x10 ~CRC-32 of the payload
           +0x14 1
           +0x18 ~CRC-32 of the 24 bytes before it
           +0x1c raw DEFLATE stream
           then ~CRC-32 of the section from +0x00 to the end of the stream
         model metadata section (0x0badadd1 ...), copied unchanged
  L-4    ~CRC-32 of bytes [0, L-4)
  L      HP Signed File Fingerprint trailer (not stored by the switch)

The running firmware's download path (0x801bb1a0) checks the magic, L, the
header CRC at 0x110 and the whole-image CRC at L-4, then writes [0, L) to flash.
A rebuilt image cannot carry a valid HP signature, so the trailer is dropped.
"""

import argparse
import hashlib
import json
import struct
import sys
import zlib
from pathlib import Path

MAGIC = b"_OSw"
MAGIC_OFFSET = 0x100
SECTION_OFFSET = 0x124
STREAM_OFFSET = 0x140
MAX_IMAGE_LENGTH = 0x760000  # Limit enforced by the firmware download path.


def crc(data: bytes) -> int:
    return zlib.crc32(data) ^ 0xFFFFFFFF


def word(data: bytes, offset: int) -> int:
    return struct.unpack_from(">I", data, offset)[0]


def parse(image: bytes) -> dict:
    """Check every observed checksum and return the parsed fields."""
    problems = []
    if image[MAGIC_OFFSET:MAGIC_OFFSET + 4] != MAGIC:
        raise ValueError("Missing _OSw magic at 0x100.")
    length = word(image, 0x104)
    if not 0x200 < length <= min(len(image), MAX_IMAGE_LENGTH):
        raise ValueError(f"Image length field 0x{length:x} is out of range.")
    if word(image, 0x110) != crc(image[0x100:0x110]):
        problems.append("header CRC at 0x110")
    if word(image, length - 4) != crc(image[:length - 4]):
        problems.append(f"image CRC at 0x{length - 4:x}")

    start, end = word(image, 0x118), word(image, 0x120)
    if start != SECTION_OFFSET:
        raise ValueError(f"Unexpected code section start 0x{start:x}.")
    load, entry, size, packed, payload_crc = struct.unpack_from(">5I", image, start)
    if word(image, 0x13c) != crc(image[start:0x13c]):
        problems.append("section header CRC at 0x13c")
    stream_end = STREAM_OFFSET + packed
    if stream_end + 4 != end:
        problems.append("code section end does not follow the DEFLATE stream")
    if word(image, stream_end) != crc(image[start:stream_end]):
        problems.append(f"section CRC at 0x{stream_end:x}")

    inflater = zlib.decompressobj(wbits=-zlib.MAX_WBITS)
    payload = inflater.decompress(image[STREAM_OFFSET:stream_end], size + 1)
    if len(payload) != size or not inflater.eof or inflater.unused_data:
        problems.append("DEFLATE stream does not expand to the payload size")
    elif crc(payload) != payload_crc:
        problems.append("payload CRC at 0x134")

    metadata = image[end:length - 4]
    if metadata[:8] != bytes.fromhex("0badadd10badadd2"):
        problems.append("model metadata section is missing")
    return {
        "length": length, "load": load, "entry": entry, "payload": payload,
        "metadata": metadata, "problems": problems,
        "signed_trailer": len(image) > length,
    }


def build(original: bytes, payload: bytes, banner_build: str | None) -> bytes:
    base = parse(original)
    if base["problems"]:
        raise ValueError("Original image fails checks: " + ", ".join(base["problems"]))

    compressor = zlib.compressobj(9, zlib.DEFLATED, -zlib.MAX_WBITS, 9)
    stream = compressor.compress(payload) + compressor.flush()

    head = bytearray(original[:SECTION_OFFSET])
    if banner_build is not None:
        head[:MAGIC_OFFSET] = retag_banner(bytes(head[:MAGIC_OFFSET]), banner_build)
    section = bytearray(struct.pack(">6I", base["load"], base["entry"], len(payload),
                                    len(stream), crc(payload), 1))
    section += struct.pack(">I", crc(bytes(section)))
    section += stream
    section += struct.pack(">I", crc(bytes(section)))

    end = SECTION_OFFSET + len(section)
    length = end + len(base["metadata"]) + 4
    if length > MAX_IMAGE_LENGTH:
        raise ValueError(f"Image would be 0x{length:x} bytes; the switch accepts 0x{MAX_IMAGE_LENGTH:x}.")
    struct.pack_into(">I", head, 0x104, length)
    struct.pack_into(">I", head, 0x110, crc(bytes(head[0x100:0x110])))
    struct.pack_into(">I", head, 0x120, end)

    image = bytes(head) + bytes(section) + base["metadata"]
    return image + struct.pack(">I", crc(image))


def retag_banner(banner: bytes, tag: str) -> bytes:
    """Replace the build number after 'Build#' in place, keeping the banner length."""
    at = banner.find(b"Build#")
    if at < 0:
        raise ValueError("Banner has no Build# field.")
    start = at + len(b"Build#")
    while banner[start:start + 1] == b" ":
        start += 1
    end = banner.find(b"xxxxx", start)  # The part-number placeholder follows the build number.
    value = tag.encode("ascii")
    if end < 0 or not value or len(value) >= end - start or not value.isalnum():
        raise ValueError("Build tag must be alphanumeric and fit before the part number.")
    return banner[:start] + value.ljust(end - start) + banner[end:]


def report(path: Path, info: dict) -> dict:
    return {
        "file": str(path),
        "image_length": f"0x{info['length']:x}",
        "payload_bytes": len(info["payload"]),
        "payload_sha256": hashlib.sha256(info["payload"]).hexdigest(),
        "hp_signature_trailer": info["signed_trailer"],
        "checks": "ok" if not info["problems"] else info["problems"],
    }


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    commands = parser.add_subparsers(dest="command", required=True)
    make = commands.add_parser("build", help="Pack a payload into a new .swi")
    make.add_argument("original", type=Path, help="Original .swi used as the container template")
    make.add_argument("payload", type=Path, help="Flat payload loaded at 0x80001000")
    make.add_argument("output", type=Path, help="New .swi; must not exist")
    make.add_argument("--build-tag", help="Text for the banner Build# field, e.g. 133f")
    check = commands.add_parser("verify", help="Check every checksum of a .swi")
    check.add_argument("image", type=Path)
    unpack = commands.add_parser("unpack", help="Write the flat payload of a .swi")
    unpack.add_argument("image", type=Path)
    unpack.add_argument("output", type=Path)
    args = parser.parse_args()

    try:
        if args.command == "build":
            image = build(args.original.read_bytes(), args.payload.read_bytes(), args.build_tag)
            info = parse(image)
            if info["problems"]:
                raise ValueError("Built image fails checks: " + ", ".join(info["problems"]))
            if info["payload"] != args.payload.read_bytes():
                raise ValueError("Built image does not expand to the given payload.")
            with args.output.open("xb") as out:
                out.write(image)
            print(json.dumps(report(args.output, info), indent=2))
        elif args.command == "verify":
            info = parse(args.image.read_bytes())
            print(json.dumps(report(args.image, info), indent=2))
            if info["problems"]:
                sys.exit(1)
        else:
            info = parse(args.image.read_bytes())
            if info["problems"]:
                raise ValueError("Image fails checks: " + ", ".join(info["problems"]))
            with args.output.open("xb") as out:
                out.write(info["payload"])
            print(json.dumps(report(args.image, info), indent=2))
    except (OSError, ValueError, zlib.error) as error:
        parser.exit(1, f"{error}\n")


if __name__ == "__main__":
    main()
