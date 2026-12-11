# Reproducing the recovery

Commands are for PowerShell from the repository root. Replace the `path\to\...` placeholders with your own paths.

## 1. Extract the payload

```powershell
$image = 'path\to\Y_11_52.swi'
py .\tools\inspect_swi.py $image
py .\tools\extract_payload.py $image .\build\Y_11_52.bin
py .\tools\extract_payload.py $image .\build\Y_11_52.analysis.elf --elf
```

`inspect_swi.py` prints the header. `extract_payload.py` checks the SHA-256 of the image, the expanded size, the CRC and the SHA-256 of the payload. With `--elf` it wraps the flat payload in a single load segment, so disassemblers recognize it as ELF32 big-endian MIPS.

## 2. Map reachable code (optional)

[`tools/map_code.py`](../tools/map_code.py) follows direct branches and calls with Capstone. From the two entry points below it finds 21 541 instruction words and 464 function entry candidates. Indirect jumps and calls are listed in the report without guessed targets.

```powershell
py -m pip install --target .\build\analysis-deps --only-binary=:all: --no-deps capstone==5.0.9
$env:PYTHONPATH = (Resolve-Path .\build\analysis-deps).Path
py .\tools\map_code.py .\build\Y_11_52.bin .\build\boot-and-root-map --entry 0x80001000 --entry 0x80002584
```

## 3. Ghidra export

Uses Ghidra 12.2. After auto-analysis, [`RecoverMipsEntries.java`](../ghidra/RecoverMipsEntries.java) checks function entry candidates by their stack allocation and `$ra` save. [`ExportRecovered.java`](../ghidra/ExportRecovered.java) exports the functions and their C pseudocode.

```powershell
$ghidra = 'path\to\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat'
$project = Join-Path $env:TEMP 'procurve-y1152'
$build = (Resolve-Path .\build).Path
$scripts = (Resolve-Path .\ghidra).Path
New-Item -ItemType Directory -Force $project | Out-Null
& $ghidra $project Y1152 -import (Join-Path $build 'Y_11_52.analysis.elf') -analysisTimeoutPerFile 900 -max-cpu 4
& $ghidra $project Y1152 -process 'Y_11_52.analysis.elf' -noanalysis -scriptPath $scripts `
  -postScript RecoverMipsEntries.java (Join-Path $build 'prologues.tsv') `
  -postScript ExportRecovered.java (Join-Path $build 'ghidra-recovered') 0x80002584 -max-cpu 4
```

The scripts refuse to overwrite existing files, so use new file and folder names for each export. Ghidra rejects project paths that contain a component starting with a dot, which is why the project is created in `%TEMP%`.

The same Ghidra project is used by the emulator tests in [`mods/`](../mods).

## Result

The committed result is in [`recovered/`](../recovered):

- [`decompiled/functions.tsv`](../recovered/decompiled/functions.tsv): address, name, decompiler status and file for each of the 20 460 Ghidra entries. 20 459 functions are in 101 `.c` files, one per 64 KiB address range. One entry failed to decompile (see [findings](findings.md#export-limitations)).
- [`decompiled/prologues.tsv`](../recovered/decompiled/prologues.tsv): the decision for each entry candidate, including the 35 added entry points.
- [`bootstrap.S`](../recovered/bootstrap.S): the first 25 instruction words, checked byte for byte. The entry point sets up `$gp`, `$sp` and the CP0 registers, then calls `0x800024b4`. That function passes `0x80002584` as the first argument to `0x8060f560`, which matches handing the root task to VxWorks `kernelInit`.

Function names, types and boundaries from Ghidra are automatic and must be checked against the instructions. Rebuilding the firmware from this C is not possible: that would need the original sources and build process.
