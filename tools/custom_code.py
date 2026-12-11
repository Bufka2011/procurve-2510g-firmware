"""Compile the C sources in src/ and place them in the firmware payload.

The code is linked at 0x80ae9780, the start of the WDB pool that the stock
firmware leaves unused (see docs/custom-code.md). The payload is extended to
that address with zeros, which the firmware's BSS clearing overwrites anyway,
and the compiled code follows. HOOK_CALL records in the code redirect `jal`
instructions in the stock code to custom functions.

Needs clang, ld.lld and llvm-objcopy (LLVM 15 or newer) on PATH.
"""

import shutil
import struct
import subprocess
import tempfile
from pathlib import Path

PAYLOAD_BASE = 0x80001000
CUSTOM_BASE = 0x80ae9780
# The WDB pool is 1/16 of the free RAM, about 1.5 MB on a 2510G-24. Stay well below.
CUSTOM_LIMIT = 0x100000
HOOK = struct.Struct(">III")

CFLAGS = [
    "--target=mips-unknown-elf", "-march=mips32", "-mabi=32", "-EB", "-msoft-float",
    "-mno-abicalls", "-fno-pic", "-G0", "-O2", "-fomit-frame-pointer", "-ffreestanding", "-fno-builtin",
    "-fno-common", "-ffunction-sections", "-fdata-sections", "-std=c11",
    "-Wall", "-Wextra", "-Werror",
]
TOOLS = ("clang", "ld.lld", "llvm-objcopy")


def run(command: list[str]) -> None:
    result = subprocess.run(command, capture_output=True, text=True)
    if result.returncode != 0:
        raise ValueError(f"{Path(command[0]).name} failed:\n{result.stderr.strip()}")


def find_tools() -> dict:
    tools = {name: shutil.which(name) for name in TOOLS}
    missing = [name for name, path in tools.items() if path is None]
    if missing:
        raise ValueError("Missing " + ", ".join(missing) + ". Install LLVM, see docs/custom-code.md.")
    return tools


def compile_sources(src: Path, version: str) -> tuple[bytes, list[tuple[int, int, int]]]:
    """Return the code to load at CUSTOM_BASE and its hooks (site, original, function)."""
    tools = find_tools()
    sources = sorted(src.glob("*.c"))
    if not sources:
        raise ValueError(f"No C sources in {src}.")
    with tempfile.TemporaryDirectory() as work:
        work = Path(work)
        objects = []
        for source in sources:
            obj = work / (source.stem + ".o")
            run([tools["clang"], *CFLAGS, f'-DCUSTOM_VERSION="{version}"', "-I", str(src),
                 "-c", str(source), "-o", str(obj)])
            objects.append(str(obj))
        elf = work / "custom.elf"
        run([tools["ld.lld"], "-T", str(src / "link.ld"), "-L", str(src), "--gc-sections",
             "--no-undefined", "-o", str(elf), *objects])
        code_file, hooks_file = work / "custom.bin", work / "hooks.bin"
        run([tools["llvm-objcopy"], "-O", "binary", "--only-section=.custom", str(elf), str(code_file)])
        run([tools["llvm-objcopy"], "--dump-section", f".hooks={hooks_file}", str(elf)])
        code = code_file.read_bytes()
        raw = hooks_file.read_bytes()
    if len(raw) % HOOK.size:
        raise ValueError("The .hooks section has an unexpected size.")
    hooks = [HOOK.unpack_from(raw, offset) for offset in range(0, len(raw), HOOK.size)]
    return code, hooks


def jal(target: int) -> int:
    return (3 << 26) | ((target >> 2) & 0x3FFFFFF)


def place(payload: bytes, code: bytes, hooks: list[tuple[int, int, int]]) -> tuple[bytes, list]:
    """Return the payload with the code at CUSTOM_BASE and the hooks applied."""
    end = PAYLOAD_BASE + len(payload)
    if end > CUSTOM_BASE:
        raise ValueError(f"Payload already reaches 0x{end:08x}, past 0x{CUSTOM_BASE:08x}.")
    if len(code) > CUSTOM_LIMIT:
        raise ValueError(f"Custom code is {len(code)} bytes; the limit is {CUSTOM_LIMIT}.")
    data = bytearray(payload)
    changes = []
    sites = set()
    for site, original, function in hooks:
        offset = site - PAYLOAD_BASE
        if site in sites:
            raise ValueError(f"Two hooks for 0x{site:08x}.")
        sites.add(site)
        if not 0 <= offset < len(payload) or site % 4:
            raise ValueError(f"Hook site 0x{site:08x} is outside the stock code.")
        if not CUSTOM_BASE <= function < CUSTOM_BASE + len(code):
            raise ValueError(f"Hook target 0x{function:08x} is not in the custom code.")
        old = struct.unpack_from(">I", data, offset)[0]
        if old != jal(original):
            raise ValueError(f"Expected jal 0x{original:08x} at 0x{site:08x}, found 0x{old:08x}.")
        struct.pack_into(">I", data, offset, jal(function))
        changes.append((site, struct.pack(">I", old), struct.pack(">I", jal(function)),
                        f"call 0x{function:08x} instead of 0x{original:08x}"))
    data += bytes(CUSTOM_BASE - end) + code
    return bytes(data), changes
