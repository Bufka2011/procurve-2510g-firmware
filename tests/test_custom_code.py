"""Tests for the C code in src/ and the build.

Needs the stock image: build/Y_11_52.swi, or the path in the environment
variable Y_11_52_SWI. Tests that need it are skipped without it.

  py -m unittest discover tests
"""

import os
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT), str(ROOT / "tools"), str(Path(__file__).resolve().parent)]

import build  # noqa: E402
import build_swi  # noqa: E402
import custom_code  # noqa: E402
from emulator import Emulator  # noqa: E402

IMAGE = Path(os.environ.get("Y_11_52_SWI", ROOT / "build" / "Y_11_52.swi"))
SHOW_VERSION = 0x8018f088
BOOT_INFO = 0x802cdd74      # returns a struct; bit 0 of the halfword at +0x2e: booted from primary
SYS_MEM_TOP = 0x80003438
MEM_TOP = 0x822dc000        # about what a 2510G-24 reports
STOCK_LINES = 5             # image stamp, date, version, build, boot image


def stock_payload() -> bytes:
    if not IMAGE.is_file():
        raise unittest.SkipTest(f"stock image not found at {IMAGE}")
    return build_swi.parse(IMAGE.read_bytes())["payload"]


def show_version(payload: bytes) -> list[str]:
    emulator = Emulator(payload)
    info = 0x82000000
    emulator.write(info + 0x2e, b"\x00\x01")
    emulator.stub(BOOT_INFO, lambda emu, args: info)
    emulator.stub(SYS_MEM_TOP, lambda emu, args: MEM_TOP)
    emulator.call(SHOW_VERSION)
    return emulator.output


class ShowVersion(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.stock = stock_payload()
        cls.custom, cls.report = build.apply_changes(cls.stock, True, [])

    def test_stock_output_is_kept(self):
        stock = show_version(self.stock)
        custom = show_version(self.custom)
        self.assertEqual(len(stock), STOCK_LINES)
        self.assertEqual(stock[-1], "Boot Image:     Primary\n")
        self.assertEqual(custom[:STOCK_LINES], stock)

    def test_custom_lines(self):
        lines = show_version(self.custom)[STOCK_LINES:]
        used = self.report["src_code"]["bytes"]
        region = (MEM_TOP - custom_code.CUSTOM_BASE) // 16
        self.assertEqual(len(lines), 3)
        self.assertRegex(lines[0], r"^Custom build:   [A-Za-z0-9._-]+\n$")
        self.assertEqual(lines[1], f"Custom code:    0x80ae9780, {used} of {region} bytes used\n")
        self.assertEqual(lines[2], f"Memory top:     0x{MEM_TOP:08x}\n")

    def test_image_round_trip(self):
        image = build_swi.build(IMAGE.read_bytes(), self.custom, build.BUILD_TAG)
        info = build_swi.parse(image)
        self.assertEqual(info["problems"], [])
        self.assertEqual(info["payload"], self.custom)
        self.assertLessEqual(len(image), build_swi.MAX_IMAGE_LENGTH)

    def test_without_src_matches_stock(self):
        payload, _ = build.apply_changes(self.stock, False, [])
        self.assertEqual(payload, self.stock)

    def test_with_fan_mod(self):
        payload, report = build.apply_changes(self.stock, True, build.MODS)
        self.assertIn("src", report)
        self.assertEqual(show_version(payload)[STOCK_LINES:], show_version(self.custom)[STOCK_LINES:])


class Placement(unittest.TestCase):
    """Checks of tools/custom_code.place that need no stock image."""

    def setUp(self):
        self.payload = bytearray(0x1000)
        self.site = custom_code.PAYLOAD_BASE + 0x100
        self.payload[0x100:0x104] = custom_code.jal(0x80000400).to_bytes(4, "big")
        self.code = bytes(16)

    def test_hook_is_applied(self):
        hooks = [(self.site, 0x80000400, custom_code.CUSTOM_BASE + 8)]
        payload, changes = custom_code.place(bytes(self.payload), self.code, hooks)
        self.assertEqual(payload[0x100:0x104], custom_code.jal(custom_code.CUSTOM_BASE + 8).to_bytes(4, "big"))
        self.assertEqual(payload[custom_code.CUSTOM_BASE - custom_code.PAYLOAD_BASE:], self.code)
        self.assertEqual(len(changes), 1)

    def test_wrong_original_is_refused(self):
        with self.assertRaisesRegex(ValueError, "Expected jal"):
            custom_code.place(bytes(self.payload), self.code, [(self.site, 0x80000500, custom_code.CUSTOM_BASE)])

    def test_target_outside_code_is_refused(self):
        with self.assertRaisesRegex(ValueError, "not in the custom code"):
            custom_code.place(bytes(self.payload), self.code, [(self.site, 0x80000400, 0x80001000)])

    def test_size_limit(self):
        with self.assertRaisesRegex(ValueError, "limit"):
            custom_code.place(bytes(self.payload), bytes(custom_code.CUSTOM_LIMIT + 4), [])


if __name__ == "__main__":
    unittest.main()
