"""Extract the executable payload from HP ProCurve Y.11.52 for analysis."""

import argparse
import hashlib
import json
import struct
import zlib
from pathlib import Path


IMAGE_SHA256 = "ea701f0be3f63db0131f634a38acad1b6a00721417b899c1d41d6d1f07a27fa5"
PAYLOAD_SHA256 = "0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699"
LOAD_FIELDS = struct.Struct(">5I")
LOAD_FIELDS_OFFSET = 0x124
STREAM_OFFSET = 0x140
ELF_PAYLOAD_OFFSET = 0x1000


def extract_payload(image: bytes) -> tuple[bytes, dict]:
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise ValueError("Unsupported image. Expected the archived Y.11.52 build 133.")

    load_address, entry, unpacked_size, packed_size, stored_checksum = (
        LOAD_FIELDS.unpack_from(image, LOAD_FIELDS_OFFSET)
    )
    stream_end = STREAM_OFFSET + packed_size
    stream = image[STREAM_OFFSET:stream_end]
    decoder = zlib.decompressobj(wbits=-zlib.MAX_WBITS)
    payload = decoder.decompress(stream, max_length=unpacked_size + 1)
    if len(payload) != unpacked_size or not decoder.eof or decoder.unused_data:
        raise ValueError("DEFLATE output or stream boundary differs from the header.")

    checksum = zlib.crc32(payload) ^ 0xFFFFFFFF
    if checksum != stored_checksum:
        raise ValueError("The expanded payload's inverted CRC-32 does not match.")
    if hashlib.sha256(payload).hexdigest() != PAYLOAD_SHA256:
        raise ValueError("The expanded payload differs from the verified image.")

    return payload, {
        "image_sha256": IMAGE_SHA256,
        "payload_sha256": PAYLOAD_SHA256,
        "deflate_offset": f"0x{STREAM_OFFSET:x}",
        "deflate_end_exclusive": f"0x{stream_end:x}",
        "compressed_bytes": packed_size,
        "expanded_bytes": unpacked_size,
        "inverted_crc32": f"0x{checksum:08x}",
        "candidate_load_address": f"0x{load_address:08x}",
        "candidate_entry_point": f"0x{entry:08x}",
    }


def make_analysis_elf(payload: bytes, metadata: dict) -> bytes:
    """Wrap the flat image in a single ELF load segment for disassemblers."""
    load_address = int(metadata["candidate_load_address"], 16)
    entry_point = int(metadata["candidate_entry_point"], 16)
    elf32_big_endian = b"\x7fELF\x01\x02\x01".ljust(16, b"\x00")
    elf_header = struct.Struct(">16sHHIIIIIHHHHHH")
    program_header = struct.Struct(">8I")
    executable_type = 2
    mips_machine = 8
    header = elf_header.pack(
        elf32_big_endian, executable_type, mips_machine, 1, entry_point,
        elf_header.size, 0, 0, elf_header.size, program_header.size, 1, 0, 0, 0,
    )
    load_segment = 1
    read_write_execute = 7
    segment = program_header.pack(
        load_segment, ELF_PAYLOAD_OFFSET, load_address, load_address,
        len(payload), len(payload), read_write_execute, ELF_PAYLOAD_OFFSET,
    )
    return (header + segment).ljust(ELF_PAYLOAD_OFFSET, b"\x00") + payload


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("image", type=Path)
    parser.add_argument("output", type=Path, help="New raw payload or analysis ELF file")
    parser.add_argument("--elf", action="store_true", help="Wrap the raw payload for analysis")
    args = parser.parse_args()
    try:
        payload, metadata = extract_payload(args.image.read_bytes())
        output = make_analysis_elf(payload, metadata) if args.elf else payload
        args.output.parent.mkdir(parents=True, exist_ok=True)
        with args.output.open("xb") as destination:
            destination.write(output)
    except (OSError, ValueError, zlib.error) as error:
        parser.exit(1, f"{error}\n")
    print(json.dumps(metadata, indent=2))


if __name__ == "__main__":
    main()
