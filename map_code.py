"""Map statically reachable MIPS instructions in the recovered Y.11.52 image."""

import argparse
import hashlib
import json
from dataclasses import dataclass
from pathlib import Path

from capstone import CS_ARCH_MIPS, CS_MODE_BIG_ENDIAN, CS_MODE_MIPS32, Cs

from extract_payload import PAYLOAD_SHA256


IMAGE_BASE = 0x80001000
CONDITIONAL_BRANCHES = {4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17}


@dataclass(frozen=True)
class Transfer:
    kind: str
    target: int | None = None
    resumes: bool = False
    delay_slot: bool = True


def control_transfer(address: int, word: int) -> Transfer | None:
    opcode = word >> 26
    source = (word >> 21) & 31
    target_register = (word >> 16) & 31
    function = word & 63

    if opcode in (2, 3):
        target = ((address + 4) & 0xF0000000) | ((word & 0x03FFFFFF) << 2)
        return Transfer("call" if opcode == 3 else "jump", target, resumes=opcode == 3)
    if opcode == 0x1D:
        return Transfer("isa_exchange_call", resumes=True)
    if opcode == 0 and function == 8:
        return Transfer("jump_via_ra" if source == 31 else "indirect_jump")
    if opcode == 0 and function == 9:
        links = ((word >> 11) & 31) != 0
        return Transfer("indirect_call" if links else "indirect_jump", resumes=links)
    if word in (0x42000018, 0x4200001F):
        return Transfer("exception_return", delay_slot=False)

    displacement = (word & 0x7FFF) - (word & 0x8000)
    branch_target = address + 4 + displacement * 4
    if opcode in CONDITIONAL_BRANCHES:
        always = opcode in (4, 0x14) and source == target_register
        return Transfer("branch", branch_target, resumes=not always)
    if opcode == 1:
        if target_register in (16, 17, 18, 19):
            return Transfer("call", branch_target, resumes=True)
        if target_register in (0, 1, 2, 3):
            return Transfer("branch", branch_target, resumes=True)
    if opcode in (0x10, 0x11, 0x12, 0x13) and source == 8:
        return Transfer("coprocessor_branch", branch_target, resumes=True)
    return None


def map_code(image: bytes, entry_points: list[int]) -> tuple[dict, dict]:
    engine = Cs(CS_ARCH_MIPS, CS_MODE_MIPS32 | CS_MODE_BIG_ENDIAN)
    listing = {}
    visited = set()
    function_entries = set(entry_points)
    pending = list(entry_points)
    transfers = []
    unresolved = set()

    def decode(address: int) -> bytes | None:
        offset = address - IMAGE_BASE
        if address % 4 or not 0 <= offset <= len(image) - 4:
            unresolved.add(address)
            return None
        code = image[offset:offset + 4]
        if address not in listing:
            item = next(engine.disasm_lite(code, address, count=1), None)
            if item is None:
                unresolved.add(address)
                return None
            _, _, mnemonic, operands = item
            listing[address] = (code.hex(), mnemonic, operands)
        return code

    while pending:
        address = pending.pop()
        while address not in visited:
            visited.add(address)
            code = decode(address)
            if code is None:
                break

            transfer = control_transfer(address, int.from_bytes(code, "big"))
            if transfer is None:
                address += 4
                continue

            if transfer.delay_slot:
                decode(address + 4)
            transfers.append((address, transfer.kind, transfer.target))
            if transfer.target is not None:
                pending.append(transfer.target)
                if transfer.kind == "call" and IMAGE_BASE <= transfer.target < IMAGE_BASE + len(image):
                    function_entries.add(transfer.target)
            if not transfer.resumes:
                break
            address += 8 if transfer.delay_slot else 4

    report = {
        "sha256": PAYLOAD_SHA256,
        "entry_points": [hex(address) for address in entry_points],
        "mapped_instruction_words": len(listing),
        "image_bytes": len(image),
        "entry_and_direct_call_candidates": [hex(address) for address in sorted(function_entries)],
        "unmapped_or_undecodable_addresses": [hex(address) for address in sorted(unresolved)],
        "transfer_counts": {},
        "transfers": [],
    }
    for source, kind, target in sorted(transfers):
        report["transfer_counts"][kind] = report["transfer_counts"].get(kind, 0) + 1
        report["transfers"].append([hex(source), kind, hex(target) if target is not None else None])
    return listing, report


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("payload", type=Path)
    parser.add_argument("output", type=Path, help="New directory for the map and listing")
    parser.add_argument("--entry", type=lambda value: int(value, 0), action="append")
    args = parser.parse_args()
    try:
        image = args.payload.read_bytes()
        if hashlib.sha256(image).hexdigest() != PAYLOAD_SHA256:
            raise ValueError("Expected the validated raw Y.11.52 payload.")
        listing, report = map_code(image, args.entry or [IMAGE_BASE])
        args.output.mkdir(parents=True, exist_ok=False)
        with (args.output / "instructions.tsv").open("w", encoding="utf-8", newline="\n") as output:
            output.write("address\tbytes\tmnemonic\toperands\n")
            for address, (code, mnemonic, operands) in sorted(listing.items()):
                output.write(f"{address:08x}\t{code}\t{mnemonic}\t{operands}\n")
        (args.output / "control-flow.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    except (OSError, ValueError) as error:
        parser.exit(1, f"{error}\n")

    counts = {
        "instructions": report["mapped_instruction_words"],
        "entry_and_direct_call_candidates": len(report["entry_and_direct_call_candidates"]),
        "transfers": report["transfer_counts"],
        "unmapped_or_undecodable_addresses": len(report["unmapped_or_undecodable_addresses"]),
    }
    print(json.dumps(counts, indent=2))


if __name__ == "__main__":
    main()
