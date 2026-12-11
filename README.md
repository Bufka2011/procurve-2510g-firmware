# Custom firmware for the HP ProCurve 2510G

A custom build of the HP ProCurve 2510G firmware (J9279A / J9280A, Y.11.52 build 133) with my own changes on top of the stock image.
The stock firmware is VxWorks on big-endian MIPS, loaded at `0x80001000`. It was decompiled with Ghidra to find where to make the changes.

## Mods

| Mod | Status | What it does |
| --- | --- | --- |
| [`fan-speed-threshold`](mods/fan-speed-threshold/README.md) | In the build, not yet tested on a switch | Measures real fan RPM and adds `fan-speed-threshold`, so quiet aftermarket fans stop flooding the log with `Fan failure` |
| [`fan-quiet`](mods/fan-quiet/README.md) | Prototype, emulator only | `show logging -r fan-quiet` hides `Fan failure` warnings |

## Building

The stock `Y_11_52.swi` is not in the repository. Requires Python 3.10+. Commands are for PowerShell from the repository root.

```powershell
$image = 'path\to\Y_11_52.swi'
py .\build.py $image .\build\Y_11_52_custom.swi
```

[`build.py`](build.py) checks the stock image, applies every mod listed in its `MODS`, repacks the image with all checksums and verifies it. The build number in the banner becomes `133c`. Use `--mods name,...` to build with other mods. `build/` is ignored by Git and is the place for local files.

How to flash the image and roll back: see [Flashing and testing on the switch](mods/fan-speed-threshold/README.md#flashing-and-testing-on-the-switch).

## Layout

| Path | What it is |
| --- | --- |
| [`build.py`](build.py) | Builds the custom firmware |
| [`mods/`](mods) | One folder per mod: `patch.py`, its tests and a README |
| [`tools/`](tools) | Python tools for `.swi` images and patching (see below) |
| [`ghidra/`](ghidra) | Ghidra scripts that recovered the functions and exported the C pseudocode |
| [`recovered/`](recovered) | Decompiled stock firmware: C for 20 459 functions, function index, `bootstrap.S` |
| [`docs/`](docs) | [`.swi` format](docs/swi-format.md), [how to repeat the decompilation](docs/reproduce.md), [findings in the stock code](docs/findings.md) |

| Tool | Purpose |
| --- | --- |
| `tools/build_swi.py` | `unpack` / `build` / `verify` `.swi` images, recomputing every checksum |
| `tools/mipsasm.py` | Small MIPS32 assembler used by the mods |
| `tools/inspect_swi.py` | Print the header fields of a `.swi` image |
| `tools/extract_payload.py` | Extract the flat payload (or an ELF for Ghidra) from the stock image and verify its hashes |
| `tools/map_code.py` | Follow direct branches and calls from entry points with Capstone |
| `tools/view_switch_log.py` | Collapse repeated `Fan failure` lines in a copied `show logging -r` output |

## Adding a mod

1. Create `mods/<name>/patch.py` with `apply(payload) -> (patched, changes, labels)`. `changes` is a list of `(address, old_bytes, new_bytes, description)`. Check the original bytes before changing them. Use `tools/mipsasm.py` for new code.
2. Find free space and hook sites in [`recovered/`](recovered) and note them in the mod's README.
3. Test it in the Ghidra emulator, like [`TestFanThreshold.java`](mods/fan-speed-threshold/TestFanThreshold.java).
4. Add the name to `MODS` in [`build.py`](build.py). The build refuses mods that change the same bytes.

## Branches

- `master`: the custom firmware.
- `original`: the decompilation of the stock firmware alone, before any mods, in the old layout.
