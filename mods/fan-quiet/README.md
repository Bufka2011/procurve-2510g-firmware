# `fan-quiet` log view (prototype)

Adds a mode to `show logging -r fan-quiet` that hides the `chassis: Fan failure` warnings for fans 1 and 2. Search strings other than `fan-quiet` go to the stock search routine. `Fan OK` and all other events stay visible.

**Status:** tested in the Ghidra emulator only. It has no `patch.py` yet, so `build.py` cannot include it. On the switch, [`fan-speed-threshold`](../fan-speed-threshold/README.md) fixes the cause of the warnings instead.

## How it works

[`BuildFanQuiet.java`](BuildFanQuiet.java) contains the MIPS routine. It hooks the call at `0x8018ebc0` in the shared log entry printer `0x8018eb98`. The stock `show logging` handler already accepts `fan-quiet` as a search string.

The script checks the SHA-256 of the original payload, assembles the routine and patches the call in the emulator memory only. It checks the stock search result and that the log line, the stack and the caller's registers are preserved.

## Running the test

Needs the Ghidra project from [`docs/reproduce.md`](../../docs/reproduce.md).

```powershell
$ghidra = 'path\to\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat'
$project = Join-Path $env:TEMP 'procurve-y1152'
& $ghidra $project Y1152 -process 'Y_11_52.analysis.elf' -readOnly -noanalysis `
  -scriptPath (Resolve-Path .\mods\fan-quiet).Path -postScript BuildFanQuiet.java
```

Expected output: `Verified ten display cases at the firmware call site, using the original search routines.`

## Without patching

[`tools/view_switch_log.py`](../../tools/view_switch_log.py) does the same on your PC. Copy the output of `show logging -r` and run:

```powershell
Get-Clipboard | py .\tools\view_switch_log.py
```

For a saved log: `Get-Content .\switch.log | py .\tools\view_switch_log.py`. The script replaces the `Fan failure` warnings for fans 1 and 2 with a count. Note that the count includes real failures too, such as a stopped fan.
