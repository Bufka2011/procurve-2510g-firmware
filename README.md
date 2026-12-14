# Slop Alert!

This is mostly AI-generated. I know, shameful, but I just needed a small addition to my network switch system, I am not reverse-engineering the whole closed-source firmware just for that

# Custom firmware for the HP ProCurve 2510G

Custom firmware for the HP ProCurve 2510G (J9279A / J9280A), based on Y.11.52 build 133.

It adds one setting: the fan speed below which the switch reports a fan failure. Quiet aftermarket fans make the stock firmware spam the log with `Fan failure`. With a threshold set, it checks the real fan speed instead. Details: [docs/fan-speed-threshold.md](docs/fan-speed-threshold.md).

```
configure
  fan-speed-threshold 3500
  write memory
show fan-speed-threshold
```

**Status:** not yet tested on a switch.

## Building

You need the stock `Y_11_52.swi`. It is HPE's copyrighted firmware, so it is not included. Get it from the HPE Networking support portal, copy it off your switch (`copy flash tftp <pc-ip> Y_11_52.swi primary`), or use the [third-party mirror](https://downloads.lowrise.co.uk/downloads/Drivers%20AND%20Firmware/Switches/HP%202510%20Switch%20Series/). Its SHA-256 must be:

```
ea701f0be3f63db0131f634a38acad1b6a00721417b899c1d41d6d1f07a27fa5
```

Then, with Python 3.10+ and LLVM 15+ (`winget install LLVM.LLVM`) installed:

```powershell
py .\build.py path\to\Y_11_52.swi .\build\Y_11_52_custom.swi
```

Flashing and rollback: [docs/fan-speed-threshold.md](docs/fan-speed-threshold.md#flashing-and-testing-on-the-switch).

## What is where

| Path | What it is |
| --- | --- |
| `build.py` | Builds the custom firmware |
| `src/` | The custom code, in C |
| `tools/` | Helpers for `.swi` images, used by `build.py` |
| `docs/` | How everything works, start at [docs/README.md](docs/README.md) |
| `recovered/` | Decompiled stock firmware, a map for finding what to change |
| `ghidra/` | Scripts that produced `recovered/` |
