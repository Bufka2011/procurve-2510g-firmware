# Custom firmware for the HP ProCurve 2510G

A custom build of the HP ProCurve 2510G firmware (J9279A / J9280A, Y.11.52 build 133) with my own changes on top of the stock image.
The stock firmware is VxWorks 5.4 on big-endian MIPS32, loaded at `0x80001000`. It was decompiled with Ghidra to find where to make the changes.

New features are written in C in [`src/`](src). The build compiles them, loads them into RAM the stock firmware leaves unused, and redirects calls in the stock code to them. See [docs/custom-code.md](docs/custom-code.md).

## Features

| Feature | Where | Status | What it does |
| --- | --- | --- | --- |
| Build info in `show version` | [`src/show_version.c`](src/show_version.c) | Emulator tested, not yet on a switch | Shows the custom build and the free space for custom code |
| [`fan-speed-threshold`](mods/fan-speed-threshold/README.md) | `mods/` (assembly) | Emulator tested, not yet on a switch | Measures real fan RPM and adds `fan-speed-threshold`, so quiet aftermarket fans stop flooding the log with `Fan failure` |
| [`fan-quiet`](mods/fan-quiet/README.md) | `mods/` (prototype) | Emulator only, not in the build | `show logging -r fan-quiet` hides `Fan failure` warnings |

The features in `mods/` are older binary patches written in assembly. They are to be rewritten in C.

## Building

The stock `Y_11_52.swi` is not in the repository. Requires Python 3.10+ and LLVM 15+ (`winget install LLVM.LLVM` on Windows). Commands are for PowerShell from the repository root.

```powershell
$image = 'path\to\Y_11_52.swi'
py .\build.py $image .\build\Y_11_52_custom.swi
```

[`build.py`](build.py) checks the stock image, compiles `src/`, applies the mods listed in its `MODS`, repacks the image with all checksums and verifies it. The build number in the banner becomes `133c`. Options: `--mods name,...` or `--mods none` to choose mods, `--no-src` to leave out the C code. `build/` is ignored by Git and is the place for local files.

Tests run the stock code with the changes in an emulator:

```powershell
py -m pip install unicorn
$env:Y_11_52_SWI = $image; py -m unittest discover tests
```

How to flash the image and roll back: see [First test on the switch](docs/custom-code.md#first-test-on-the-switch).

## Layout

| Path | What it is |
| --- | --- |
| [`build.py`](build.py) | Builds the custom firmware |
| [`src/`](src) | Custom code in C, headers for stock routines, linker script |
| [`tests/`](tests) | Emulator tests (Unicorn) |
| [`mods/`](mods) | Older features as binary patches: `patch.py`, Ghidra tests and a README each |
| [`tools/`](tools) | Python tools for `.swi` images and patching (see below) |
| [`ghidra/`](ghidra) | Ghidra scripts that recovered the functions and exported the C pseudocode |
| [`recovered/`](recovered) | Decompiled stock firmware: C for 20 459 functions, function index, `bootstrap.S`. A map for reading, not buildable source |
| [`docs/`](docs) | [Custom code](docs/custom-code.md), [`.swi` format](docs/swi-format.md), [how to repeat the decompilation](docs/reproduce.md), [findings in the stock code](docs/findings.md) |

| Tool | Purpose |
| --- | --- |
| `tools/custom_code.py` | Compiles `src/` and places it in the payload (used by `build.py`) |
| `tools/build_swi.py` | `unpack` / `build` / `verify` `.swi` images, recomputing every checksum |
| `tools/mipsasm.py` | Small MIPS32 assembler used by the mods |
| `tools/inspect_swi.py` | Print the header fields of a `.swi` image |
| `tools/extract_payload.py` | Extract the flat payload (or an ELF for Ghidra) from the stock image and verify its hashes |
| `tools/map_code.py` | Follow direct branches and calls from entry points with Capstone |
| `tools/view_switch_log.py` | Collapse repeated `Fan failure` lines in a copied `show logging -r` output |

## Adding a feature

1. Find the stock code to change in [`recovered/`](recovered) and note what you found in [`docs/findings.md`](docs/findings.md).
2. Write a `.c` file in [`src/`](src). Declare the stock routines it needs in `firmware.h` / `firmware.ld` and hook into the stock code with `HOOK_CALL`. See [docs/custom-code.md](docs/custom-code.md).
3. Add a test in [`tests/`](tests) that runs the stock code with the hook in the emulator.

## Branches

- `master`: the custom firmware.
- `original`: the decompilation of the stock firmware alone, before any changes, in the old layout.
