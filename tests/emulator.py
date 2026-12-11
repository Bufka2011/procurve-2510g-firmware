"""Run stock firmware routines with the custom code in the Unicorn emulator.

Only the routines under test run as real MIPS code. OS routines they call are
replaced by Python stubs, see Emulator.stub.

Unicorn translates the MIPS kernel segment 0x80000000-0x9fffffff to physical
memory from 0, so memory is mapped and accessed through physical().
"""

import re
import struct

from unicorn import UC_ARCH_MIPS, UC_HOOK_CODE, UC_MODE_BIG_ENDIAN, UC_MODE_MIPS32, Uc
from unicorn.mips_const import (UC_MIPS_REG_A0, UC_MIPS_REG_A1, UC_MIPS_REG_A2, UC_MIPS_REG_A3,
                                UC_MIPS_REG_PC, UC_MIPS_REG_RA, UC_MIPS_REG_SP, UC_MIPS_REG_V0)

PAYLOAD_BASE = 0x80001000
RAM_SIZE = 0x02000000                         # code, BSS and custom region
SCRATCH = 0x82000000                          # stack and data for stubs
SCRATCH_SIZE = 0x00100000
RETURN = 0x80000f00                           # stops the emulation when a routine returns
ARGS = (UC_MIPS_REG_A0, UC_MIPS_REG_A1, UC_MIPS_REG_A2, UC_MIPS_REG_A3)
FORMAT = re.compile(r"%([-0# +]*)(\d*)([sduxXc%])")


def physical(address: int) -> int:
    return address & 0x1FFFFFFF


class Emulator:
    def __init__(self, payload: bytes):
        self.uc = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32 | UC_MODE_BIG_ENDIAN)
        self.uc.mem_map(0, RAM_SIZE)
        self.uc.mem_map(physical(SCRATCH), SCRATCH_SIZE)
        self.write(PAYLOAD_BASE, payload)
        self.output = []
        self.stubs = {}
        self.uc.hook_add(UC_HOOK_CODE, self._on_code)
        self.stub(0x805f2918, self._printf)

    def stub(self, address: int, function) -> None:
        """Replace the routine at address: function(emulator, args) returns v0."""
        self.stubs[address] = function

    def _on_code(self, uc, address, size, user_data):
        function = self.stubs.get(address)
        if function is None:
            return
        args = [uc.reg_read(register) for register in ARGS]
        result = function(self, args)
        uc.reg_write(UC_MIPS_REG_V0, (result or 0) & 0xFFFFFFFF)
        uc.reg_write(UC_MIPS_REG_PC, uc.reg_read(UC_MIPS_REG_RA))

    def call(self, address: int, *args: int) -> int:
        self.uc.reg_write(UC_MIPS_REG_SP, SCRATCH + SCRATCH_SIZE - 0x100)
        self.uc.reg_write(UC_MIPS_REG_RA, RETURN)
        for register, value in zip(ARGS, args):
            self.uc.reg_write(register, value)
        self.uc.emu_start(address, RETURN, count=1_000_000)
        return self.uc.reg_read(UC_MIPS_REG_V0)

    def write(self, address: int, data: bytes) -> None:
        self.uc.mem_write(physical(address), data)

    def string(self, address: int) -> str:
        data = bytes(self.uc.mem_read(physical(address), 256))
        return data.split(b"\0", 1)[0].decode("latin-1")

    def word(self, address: int) -> int:
        return struct.unpack(">I", self.uc.mem_read(physical(address), 4))[0]

    def _printf(self, emulator, args):
        format_ = self.string(args[0])
        sp = self.uc.reg_read(UC_MIPS_REG_SP)
        values = args[1:] + [self.word(sp + 16 + 4 * index) for index in range(8)]

        def convert(match):
            flags, width, kind = match.groups()
            if kind == "%":
                return "%"
            value = values.pop(0)
            if kind == "s":
                text = self.string(value)
            elif kind == "c":
                text = chr(value & 0xFF)
            elif kind == "d":
                text = str(value - (1 << 32) if value & 0x80000000 else value)
            else:
                text = {"u": "{}", "x": "{:x}", "X": "{:X}"}[kind].format(value)
            pad = "0" if "0" in flags else " "
            width = int(width or 0)
            return text.ljust(width) if "-" in flags else text.rjust(width, pad)

        text = FORMAT.sub(convert, format_)
        self.output.append(text)
        return len(text)
