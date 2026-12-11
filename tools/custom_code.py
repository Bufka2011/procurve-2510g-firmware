"""Compile the C sources in src/ and place them in the firmware payload.

The code is linked at 0x80ae9780, the start of the WDB pool that the stock
firmware leaves unused (see docs/custom-code.md). The payload is extended to
that address with zeros, which the firmware's BSS clearing overwrites anyway,
and the compiled code follows.

The macros in src/custom.h leave records in the .hooks section. After linking,
place() applies them to the stock code:

  HOOK_CALL      a `jal original` calls the custom function instead
  HOOK_POINTER   a pointer to `original` in a stock table points to it instead
  WRAP_FUNCTION  the stock function jumps to the wrapper; its first two
                 instructions move to a trampoline that the wrapper can call
  CLI_APPEND     a command entry is added to a stock CLI table

Each one checks the stock bytes it replaces and refuses to build otherwise.

Needs clang, ld.lld, llvm-objcopy and llvm-nm (LLVM 15 or newer) on PATH.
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
HOOK = struct.Struct(">IIII")
HOOK_CALL, HOOK_POINTER, WRAP_FUNCTION, CLI_APPEND = 1, 2, 3, 4
CLI_ENTRY_SIZE = 0x34
CLI_END = 0x23

CFLAGS = [
    "--target=mips-unknown-elf", "-march=mips32", "-mabi=32", "-EB", "-msoft-float",
    "-mno-abicalls", "-fno-pic", "-G0", "-O2", "-fomit-frame-pointer", "-ffreestanding",
    "-fno-builtin", "-fno-common", "-ffunction-sections", "-fdata-sections", "-std=c11",
    "-Wall", "-Wextra", "-Werror",
]
TOOLS = ("clang", "ld.lld", "llvm-objcopy", "llvm-nm")


def run(command: list[str]) -> str:
    result = subprocess.run(command, capture_output=True, text=True)
    if result.returncode != 0:
        raise ValueError(f"{Path(command[0]).name} failed:\n{result.stderr.strip()}")
    return result.stdout


def find_tools() -> dict:
    tools = {name: shutil.which(name) for name in TOOLS}
    missing = [name for name, path in tools.items() if path is None]
    if missing:
        raise ValueError("Missing " + ", ".join(missing) + ". Install LLVM, see docs/custom-code.md.")
    return tools


def compile_sources(src: Path) -> tuple[bytes, list, dict]:
    """Return the code to load at CUSTOM_BASE, its hook records and its symbols."""
    tools = find_tools()
    sources = sorted(src.glob("*.c"))
    if not sources:
        raise ValueError(f"No C sources in {src}.")
    with tempfile.TemporaryDirectory() as work:
        work = Path(work)
        objects = []
        for source in sources:
            obj = work / (source.stem + ".o")
            run([tools["clang"], *CFLAGS, "-I", str(src),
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
        symbols = {}
        for line in run([tools["llvm-nm"], "--defined-only", str(elf)]).splitlines():
            address, _, name = line.split(maxsplit=2)
            symbols[name] = int(address, 16)
    if len(raw) % HOOK.size:
        raise ValueError("The .hooks section has an unexpected size.")
    hooks = [HOOK.unpack_from(raw, offset) for offset in range(0, len(raw), HOOK.size)]
    return code, hooks, symbols


def jal(target: int) -> int:
    return (3 << 26) | ((target >> 2) & 0x3FFFFFF)


def j(target: int) -> int:
    return (2 << 26) | ((target >> 2) & 0x3FFFFFF)


def transfers_control(word: int) -> bool:
    """Jumps, branches, traps and returns, which cannot move to a trampoline."""
    op, rs, rt, function = word >> 26, (word >> 21) & 31, (word >> 16) & 31, word & 63
    if op in (1, 2, 3, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17):
        return True
    if op == 0 and function in (8, 9, 0x0c, 0x0d):          # jr, jalr, syscall, break
        return True
    if op in (0x10, 0x11, 0x12, 0x13) and rs == 8:            # coprocessor branches
        return True
    return word in (0x42000018, 0x4200001F) or (op == 0 and rt == 0 and function == 0x34)


def branch_targets(payload: bytes):
    """Yield (instruction address, target) for every direct jump and branch."""
    for offset in range(0, len(payload) - 3, 4):
        word = struct.unpack_from(">I", payload, offset)[0]
        address = PAYLOAD_BASE + offset
        op = word >> 26
        if op in (2, 3):
            yield address, ((address + 4) & 0xF0000000) | ((word & 0x3FFFFFF) << 2)
        elif op in (1, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17):
            displacement = (word & 0x7FFF) - (word & 0x8000)
            yield address, address + 4 + displacement * 4


def references(payload: bytes, start: int, end: int) -> list[tuple[int, int]]:
    """(location, value) of every aligned word and lui/addiu pair that points into [start, end)."""
    found = []
    for offset in range(0, len(payload) - 3, 4):
        word = struct.unpack_from(">I", payload, offset)[0]
        if start <= word < end:
            found.append((PAYLOAD_BASE + offset, word))
        if word >> 26 == 0x0F:                                     # lui rt, hi
            rt, high = (word >> 16) & 31, (word & 0xFFFF) << 16
            for following in range(offset + 4, min(offset + 24, len(payload) - 3), 4):
                next_word = struct.unpack_from(">I", payload, following)[0]
                if next_word >> 26 in (8, 9, 0x0D, 0x20, 0x21, 0x23, 0x24, 0x25, 0x28, 0x29, 0x2B) \
                        and (next_word >> 21) & 31 == rt:
                    low = next_word & 0xFFFF
                    if next_word >> 26 != 0x0D and low & 0x8000:
                        low -= 0x10000
                    if start <= (high + low) & 0xFFFFFFFF < end:
                        found.append((PAYLOAD_BASE + following, (high + low) & 0xFFFFFFFF))
                    break
    return found


class Patcher:
    def __init__(self, payload: bytes, code: bytes):
        self.data = bytearray(payload)
        self.code = bytearray(code)
        self.changes = []
        self.taken = []

    def read(self, address: int, size: int = 4) -> bytes:
        if CUSTOM_BASE <= address < CUSTOM_BASE + len(self.code):
            offset = address - CUSTOM_BASE
            return bytes(self.code[offset:offset + size])
        offset = address - PAYLOAD_BASE
        if not 0 <= offset <= len(self.data) - size:
            raise ValueError(f"0x{address:08x} is outside the stock code.")
        return bytes(self.data[offset:offset + size])

    def word(self, address: int) -> int:
        return struct.unpack(">I", self.read(address))[0]

    def string(self, address: int) -> bytes:
        data = self.read(address, 256)
        if b"\0" not in data:
            raise ValueError(f"No string at 0x{address:08x}.")
        return data[:data.index(b"\0") + 1]

    def write(self, address: int, new: bytes, what: str) -> None:
        if CUSTOM_BASE <= address < CUSTOM_BASE + len(self.code):
            offset = address - CUSTOM_BASE
            self.code[offset:offset + len(new)] = new
            return
        start, end = address, address + len(new)
        for other_start, other_end, other in self.taken:
            if start < other_end and other_start < end:
                raise ValueError(f"0x{start:08x} ({what}) was already changed ({other}).")
        self.taken.append((start, end, what))
        self.changes.append((address, self.read(address, len(new)), new, what))
        offset = address - PAYLOAD_BASE
        self.data[offset:offset + len(new)] = new

    def in_code(self, address: int, what: str) -> None:
        if not CUSTOM_BASE <= address < CUSTOM_BASE + len(self.code):
            raise ValueError(f"{what} 0x{address:08x} is not in the custom code.")

    def hook_call(self, site: int, original: int, function: int) -> None:
        self.in_code(function, "Hook target")
        if self.word(site) != jal(original):
            raise ValueError(f"Expected jal 0x{original:08x} at 0x{site:08x}, found 0x{self.word(site):08x}.")
        self.write(site, struct.pack(">I", jal(function)), f"call 0x{function:08x} instead of 0x{original:08x}")

    def hook_pointer(self, site: int, original: int, function: int) -> None:
        self.in_code(function, "Pointer target")
        if site % 4 or self.word(site) != original:
            raise ValueError(f"Expected pointer 0x{original:08x} at 0x{site:08x}, found 0x{self.word(site):08x}.")
        self.write(site, struct.pack(">I", function), f"pointer to 0x{function:08x} instead of 0x{original:08x}")

    def wrap_function(self, site: int, trampoline: int, wrapper: int) -> None:
        self.in_code(wrapper, "Wrapper")
        self.in_code(trampoline, "Trampoline")
        if self.read(trampoline, 16) != bytes(16):
            raise ValueError(f"Trampoline 0x{trampoline:08x} is not empty.")
        moved = [self.word(site), self.word(site + 4)]
        if any(transfers_control(word) for word in moved):
            raise ValueError(f"The first two instructions at 0x{site:08x} cannot be moved.")
        into = [source for source, target in branch_targets(self.data) if target == site + 4]
        if into:
            raise ValueError(f"0x{site + 4:08x} is a branch target (from 0x{into[0]:08x}).")
        self.write(trampoline, struct.pack(">4I", *moved, j(site + 8), 0), "trampoline")
        self.write(site, struct.pack(">II", j(wrapper), 0), f"jump to wrapper 0x{wrapper:08x}")

    def cli_append(self, terminator: int, table: int, entry: int) -> None:
        self.in_code(entry, "CLI entry")
        if (terminator - table) % CLI_ENTRY_SIZE or terminator <= table:
            raise ValueError(f"0x{terminator:08x} is not an entry of the table at 0x{table:08x}.")
        for address in range(table, terminator, CLI_ENTRY_SIZE):
            if self.word(address + 8) == CLI_END:
                raise ValueError(f"The table at 0x{table:08x} ends before 0x{terminator:08x}.")
        old_terminator = self.read(terminator, CLI_ENTRY_SIZE)
        if self.word(terminator + 8) != CLI_END:
            raise ValueError(f"No table terminator at 0x{terminator:08x}.")
        # The terminator moves down one entry, over bytes that hold strings.
        # Move those strings to the custom code and repoint the table entries.
        covered_start, covered_end = terminator + CLI_ENTRY_SIZE, terminator + 2 * CLI_ENTRY_SIZE
        if self.read(covered_start - 1, 1) != b"\0":
            raise ValueError(f"A string runs into 0x{covered_start:08x}; cannot move the terminator.")
        found = references(self.data, covered_start, covered_end)
        outside = [location for location, _ in found if not table <= location < terminator]
        if outside:
            raise ValueError(f"0x{outside[0]:08x} refers to bytes the terminator would cover.")
        covered = bytearray(self.read(covered_start, CLI_ENTRY_SIZE))
        for location, target in found:
            text = self.string(target)
            offset = len(self.code)
            self.code += text
            self.write(location, struct.pack(">I", CUSTOM_BASE + offset),
                       f"table string '{text[:-1].decode('latin-1')}' moved")
            start = target - covered_start
            covered[start:start + len(text)] = bytes(min(len(text), CLI_ENTRY_SIZE - start))
        if any(covered):
            raise ValueError(f"Bytes after 0x{terminator:08x} hold data no table entry refers to.")
        while len(self.code) % 4:
            self.code += b"\0"
        new_entry = self.read(entry, CLI_ENTRY_SIZE)
        self.write(terminator, new_entry, f"CLI entry from 0x{entry:08x}")
        self.write(covered_start, old_terminator, "CLI table terminator moved down")


def place(payload: bytes, code: bytes, hooks: list) -> tuple[bytes, list]:
    """Return the payload with the code at CUSTOM_BASE and the hooks applied."""
    end = PAYLOAD_BASE + len(payload)
    if end > CUSTOM_BASE:
        raise ValueError(f"Payload already reaches 0x{end:08x}, past 0x{CUSTOM_BASE:08x}.")
    patcher = Patcher(payload, code)
    actions = {HOOK_CALL: patcher.hook_call, HOOK_POINTER: patcher.hook_pointer,
               WRAP_FUNCTION: patcher.wrap_function, CLI_APPEND: patcher.cli_append}
    for kind, site, expected, target in hooks:
        if kind not in actions:
            raise ValueError(f"Unknown hook kind {kind}.")
        actions[kind](site, expected, target)
    if len(patcher.code) > CUSTOM_LIMIT:
        raise ValueError(f"Custom code is {len(patcher.code)} bytes; the limit is {CUSTOM_LIMIT}.")
    data = bytes(patcher.data) + bytes(CUSTOM_BASE - end) + bytes(patcher.code)
    return data, patcher.changes
