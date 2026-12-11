"""Minimal two-pass MIPS32 big-endian assembler for firmware patches.

Supports the instruction subset used by the mods in mods/, labels, `.word`,
`.asciz`, `.align` and `.space`. Branch delay slots are not filled
automatically: every branch or jump must be followed by its delay-slot
instruction in the source.
"""

import re
import struct

REGS = {name: i for i, name in enumerate(
    "zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 "
    "s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra".split())}
REGS["s8"] = 30

# R-type: funct, operand order
R3 = {"addu": 0x21, "subu": 0x23, "and": 0x24, "or": 0x25, "xor": 0x26, "nor": 0x27,
      "slt": 0x2a, "sltu": 0x2b}
RSHIFTV = {"sllv": 0x04, "srlv": 0x06, "srav": 0x07}
RSHIFT = {"sll": 0x00, "srl": 0x02, "sra": 0x03}
I_ARITH = {"addiu": 0x09, "slti": 0x0a, "sltiu": 0x0b, "andi": 0x0c, "ori": 0x0d, "xori": 0x0e}
MEM = {"lb": 0x20, "lh": 0x21, "lw": 0x23, "lbu": 0x24, "lhu": 0x25, "sb": 0x28, "sh": 0x29, "sw": 0x2b}
BR2 = {"beq": 0x04, "bne": 0x05}
BR1 = {"blez": (0x06, 0), "bgtz": (0x07, 0), "bltz": (0x01, 0), "bgez": (0x01, 1)}


class AsmError(Exception):
    pass


def reg(text):
    name = text.strip().lstrip("$")
    if name not in REGS:
        raise AsmError(f"Unknown register {text!r}")
    return REGS[name]


def unescape(text):
    return text.encode("latin1").decode("unicode_escape").encode("latin1")


class Assembler:
    def __init__(self, base, symbols=None):
        self.base = base
        self.external = dict(symbols or {})

    def value(self, expr, labels):
        expr = expr.strip()
        m = re.fullmatch(r"%(hi|lo)\((.+)\)", expr)
        if m:
            v = self.value(m.group(2), labels)
            if m.group(1) == "hi":
                return ((v + 0x8000) >> 16) & 0xffff
            lo = v & 0xffff
            return lo - 0x10000 if lo & 0x8000 else lo  # sign-extended by the CPU
        total = 0
        for sign, term in re.findall(r"([+-]?)\s*([^+-]+)", expr):
            term = term.strip()
            if term in labels:
                v = labels[term]
            elif term in self.external:
                v = self.external[term]
            else:
                try:
                    v = int(term, 0)
                except ValueError as error:
                    raise AsmError(f"Unknown symbol {term!r}") from error
            total += -v if sign == "-" else v
        return total

    def expand(self, line):
        """Return the list of real instructions for one source line (pseudo-ops expanded)."""
        parts = line.split(None, 1)
        op = parts[0].lower()
        args = [a.strip() for a in parts[1].split(",")] if len(parts) > 1 else []
        if op == "nop":
            return [("sll", ["zero", "zero", "0"])]
        if op == "move":
            return [("addu", [args[0], args[1], "zero"])]
        if op == "b":
            return [("beq", ["zero", "zero", args[0]])]
        if op == "beqz":
            return [("beq", [args[0], "zero", args[1]])]
        if op == "bnez":
            return [("bne", [args[0], "zero", args[1]])]
        if op == "la":  # always two instructions so label addresses are stable between passes
            return [("lui", [args[0], f"%hi({args[1]})"]), ("addiu", [args[0], args[0], f"%lo({args[1]})"])]
        if op == "li":
            return [("lui", [args[0], f"%hi({args[1]})"]), ("addiu", [args[0], args[0], f"%lo({args[1]})"])]
        if op == "li16":  # small signed immediate, one instruction
            return [("addiu", [args[0], "zero", args[1]])]
        return [(op, args)]

    def encode(self, op, args, pc, labels):
        v = lambda e: self.value(e, labels)
        if op in R3:
            return (reg(args[1]) << 21) | (reg(args[2]) << 16) | (reg(args[0]) << 11) | R3[op]
        if op in RSHIFTV:
            return (reg(args[2]) << 21) | (reg(args[1]) << 16) | (reg(args[0]) << 11) | RSHIFTV[op]
        if op in RSHIFT:
            sa = v(args[2])
            if not 0 <= sa < 32:
                raise AsmError("shift amount")
            return (reg(args[1]) << 16) | (reg(args[0]) << 11) | (sa << 6) | RSHIFT[op]
        if op in ("multu", "mult", "divu", "div"):
            funct = {"mult": 0x18, "multu": 0x19, "div": 0x1a, "divu": 0x1b}[op]
            return (reg(args[0]) << 21) | (reg(args[1]) << 16) | funct
        if op in ("mflo", "mfhi"):
            return (reg(args[0]) << 11) | (0x12 if op == "mflo" else 0x10)
        if op == "jr":
            return (reg(args[0]) << 21) | 0x08
        if op == "jalr":
            return (reg(args[0]) << 21) | (31 << 11) | 0x09
        if op == "mfc0":
            return (0x10 << 26) | (reg(args[0]) << 16) | (int(args[1].lstrip("$")) << 11)
        if op in I_ARITH:
            imm = v(args[2])
            signed = op in ("addiu", "slti", "sltiu")
            if signed and not -0x8000 <= imm <= 0xffff:
                raise AsmError(f"immediate out of range: {imm}")
            if not signed and not 0 <= imm <= 0xffff:
                raise AsmError(f"immediate out of range: {imm}")
            return (I_ARITH[op] << 26) | (reg(args[1]) << 21) | (reg(args[0]) << 16) | (imm & 0xffff)
        if op == "lui":
            imm = v(args[1])
            return (0x0f << 26) | (reg(args[0]) << 16) | (imm & 0xffff)
        if op in MEM:
            m = re.fullmatch(r"(.*)\((\$?\w+)\)", args[1])
            if not m:
                raise AsmError(f"bad memory operand {args[1]!r}")
            off = v(m.group(1)) if m.group(1).strip() else 0
            if not -0x8000 <= off <= 0x7fff:
                raise AsmError("memory offset out of range")
            return (MEM[op] << 26) | (reg(m.group(2)) << 21) | (reg(args[0]) << 16) | (off & 0xffff)
        if op in BR2 or op in BR1:
            target = v(args[-1])
            off = (target - (pc + 4)) >> 2
            if (target - (pc + 4)) & 3 or not -0x8000 <= off <= 0x7fff:
                raise AsmError(f"branch target out of range at 0x{pc:08x}")
            if op in BR2:
                return (BR2[op] << 26) | (reg(args[0]) << 21) | (reg(args[1]) << 16) | (off & 0xffff)
            opcode, rt = BR1[op]
            return (opcode << 26) | (reg(args[0]) << 21) | (rt << 16) | (off & 0xffff)
        if op in ("j", "jal"):
            target = v(args[0])
            if (target & 0xf0000000) != ((pc + 4) & 0xf0000000) or target & 3:
                raise AsmError("jump target outside the 256 MiB region")
            return ((2 if op == "j" else 3) << 26) | ((target >> 2) & 0x3ffffff)
        raise AsmError(f"Unsupported instruction {op}")

    def assemble(self, source):
        lines = []
        for raw in source.splitlines():
            text = raw.strip()
            label = re.match(r"^(\w+):\s*", text)
            if label:
                lines.append(label.group(1) + ":")
                text = text[label.end():]
            if not text.startswith(".asciz"):
                text = text.split("#", 1)[0].strip()
            if text:
                lines.append(text)
        labels = {}
        control = ("beq", "bne", "blez", "bgtz", "bltz", "bgez", "j", "jal", "jr", "jalr")
        for final in (False, True):
            pc = self.base
            out = bytearray()
            in_delay_slot = False
            for line in lines:
                if in_delay_slot and (line.endswith(":") or line.startswith(".")):
                    raise AsmError(f"missing delay-slot instruction before {line!r}")
                if line.endswith(":"):
                    labels[line[:-1]] = pc
                    continue
                if line.startswith(".align"):
                    n = int(line.split()[1], 0)
                    while pc % n:
                        out.append(0)
                        pc += 1
                    continue
                if line.startswith(".space"):
                    n = int(line.split()[1], 0)
                    out += bytes(n)
                    pc += n
                    continue
                if line.startswith(".word"):
                    for item in line[5:].split(","):
                        out += struct.pack(">I", (self.value(item, labels) if final else 0) & 0xffffffff)
                        pc += 4
                    continue
                if line.startswith(".asciz"):
                    text = line[6:].strip()
                    if not (text.startswith('"') and text.endswith('"')):
                        raise AsmError(f"bad string {line!r}")
                    data = unescape(text[1:-1]) + b"\0"
                    out += data
                    pc += len(data)
                    continue
                if pc % 4:
                    raise AsmError(f"unaligned instruction {line!r}")
                expanded = self.expand(line)
                if in_delay_slot and len(expanded) > 1:
                    raise AsmError(f"two-instruction pseudo-op in a delay slot: {line!r}")
                for op, args in expanded:
                    word = self.encode(op, args, pc, labels) if final else 0
                    out += struct.pack(">I", word)
                    pc += 4
                in_delay_slot = (not in_delay_slot) and expanded[-1][0] in control
        return bytes(out), labels
