# Custom firmware for the HP ProCurve 2510G

A custom build of the HP ProCurve 2510G firmware (J9279A / J9280A, Y.11.52 build 133).
It adds one setting: **`fan-speed-threshold`**, the fan speed below which the switch reports a fan failure.

Why: with quiet aftermarket fans, the stock firmware fills the log with `Fan failure` / `Fan OK`. It only reads one status bit per fan, and with these fans that bit toggles. With a threshold set, the firmware measures the real fan speed instead. See [docs/fan-speed-threshold.md](docs/fan-speed-threshold.md).

```
configure
  fan-speed-threshold 3500
  write memory
show fan-speed-threshold
```

**Status:** not yet tested on a switch.

## How it works

The stock firmware (VxWorks 5.4, big-endian MIPS32) is kept as it is. The new code is written in C in [`src/`](src). [`build.py`](build.py) compiles it, loads it into RAM the stock firmware leaves unused, and redirects a few calls in the stock code to it. See [docs/custom-code.md](docs/custom-code.md).

## Building

### Getting the stock image

The stock `Y_11_52.swi` is HPE's copyrighted firmware, so it is not in the repository. Get it from one of these:

- **HPE Networking support portal** (official, needs an HPE account): search for "2510G" and download software version Y.11.52.
- **Your switch**: if it runs Y.11.52, copy the image to a TFTP server on your PC (for example Tftpd64 on Windows). Check with `show flash` that the primary slot holds Y.11.52 first:
  ```
  copy flash tftp <pc-ip> Y_11_52.swi primary
  ```
- **Third-party mirror**: [downloads.lowrise.co.uk, "HP 2510 Switch Series"](https://downloads.lowrise.co.uk/downloads/Drivers%20AND%20Firmware/Switches/HP%202510%20Switch%20Series/). Not affiliated with HPE: check the hash below before use.

Whatever the source, the file must match exactly. `build.py` refuses any other image.

| | |
| --- | --- |
| File | `Y_11_52.swi`, 3,391,520 bytes |
| Version | Y.11.52, build 133 |
| SHA-256 | `ea701f0be3f63db0131f634a38acad1b6a00721417b899c1d41d6d1f07a27fa5` |

Check it in PowerShell:

```powershell
Get-FileHash .\Y_11_52.swi -Algorithm SHA256
```

### Building the custom image

Requires Python 3.10+ and LLVM 15+ (`winget install LLVM.LLVM` on Windows). From the repository root in PowerShell:

```powershell
py .\build.py path\to\Y_11_52.swi .\build\Y_11_52_custom.swi
```

The script checks the stock image, compiles `src/`, applies the hooks, repacks the image with all checksums and verifies it. The build number in the banner becomes `133c`. `build/` is ignored by Git and is the place for local files.

To flash it and roll back: [docs/fan-speed-threshold.md](docs/fan-speed-threshold.md#flashing-and-testing-on-the-switch).

## Layout

| Path | What it is |
| --- | --- |
| [`build.py`](build.py) | Builds the custom firmware |
| [`src/`](src) | The custom code in C, headers for the stock routines, linker script |
| [`tools/`](tools) | Python tools for `.swi` images (see below) |
| [`recovered/`](recovered) | Decompiled stock firmware: C for 20 459 functions. A map for finding where to make changes, not buildable source |
| [`ghidra/`](ghidra) | Ghidra scripts that produced `recovered/` |
| [`docs/`](docs) | Documentation (see below) |

| Tool | Purpose |
| --- | --- |
| `tools/custom_code.py` | Compiles `src/` and applies its hooks (used by `build.py`) |
| `tools/build_swi.py` | `unpack` / `build` / `verify` `.swi` images, recomputing every checksum |
| `tools/inspect_swi.py` | Print the header fields of a `.swi` image |
| `tools/extract_payload.py` | Extract the flat payload (or an ELF for Ghidra) from the stock image |
| `tools/map_code.py` | Follow direct branches and calls from entry points with Capstone |
| `tools/view_switch_log.py` | Collapse repeated `Fan failure` lines in a copied `show logging -r` output |

| Document | Contents |
| --- | --- |
| [`docs/fan-speed-threshold.md`](docs/fan-speed-threshold.md) | The feature: how it works, flashing and testing on the switch |
| [`docs/custom-code.md`](docs/custom-code.md) | How custom code is built and hooked into the stock firmware |
| [`docs/findings.md`](docs/findings.md) | What was found in the stock code |
| [`docs/swi-format.md`](docs/swi-format.md) | Layout and checksums of the `.swi` image |
| [`docs/reproduce.md`](docs/reproduce.md) | How to repeat the decompilation |

## Branches

- `master`: the custom firmware.
- `original`: the decompilation of the stock firmware alone, before any changes, in the old layout.
