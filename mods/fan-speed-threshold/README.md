# Fan speed threshold for Y.11.52

A mod for the HP ProCurve 2510G-24 (J9279A), firmware Y.11.52 build 133. It measures the real fan speed, so quiet aftermarket fans no longer cause false `Fan failure` warnings. It adds these CLI commands:

```
configure
  fan-speed-threshold <500-15000>
  no fan-speed-threshold
show fan-speed-threshold
```

With no threshold set, the firmware behaves like the original: the fan check calls the stock routine unchanged.

This mod is written in MIPS assembly as a binary patch, from before custom code could be written in C (see [docs/custom-code.md](../../docs/custom-code.md)). It is to be rewritten in C.

## Files

| File | Purpose |
| --- | --- |
| [`patch.py`](patch.py) | Mod source in MIPS assembly, list of hook sites and the original bytes expected there |
| [`run_tests.py`](run_tests.py) | Runs the emulator tests in Ghidra |
| [`TestFanThreshold.java`](TestFanThreshold.java) | The emulator tests |

## How it works

### Measuring the speed

Once a second, the stock check turns on full fan speed, waits 50 ms and reads the fan bit in EPLD register `0xba000000` once (bit `N-1` for fan N). The CPU has no other information about the fan: no tachometer counter or threshold register was found in the firmware.

The patch assumes that this bit follows the fan sense line. The stock Nidec fan seems to drive a static "running / stopped" level on it. A Noctua NF-A4x20 FLX drives a tachometer signal there, 2 pulses per revolution. A single read at a random moment sees either the high or the low level, hence the alternating `Fan failure` and `Fan OK`. **This assumption has not been tested on a real switch.** See [Flashing and testing on the switch](#flashing-and-testing-on-the-switch).

With a threshold set, the fan check does this:

1. Turns on full speed and waits 50 ms, like the stock check.
2. Polls the bit for up to 250 ms. Time comes from the CP0 Count register. The firmware already knows its rate: `*(0x80921900)` counts per system tick × `sysClkRate`.
3. A level change counts only when three more reads confirm it. This filters out single glitches.
4. RPM = 30 × Count rate / period. The shortest of three periods between rising edges is used. If no full period is seen in 250 ms, the speed is 0: the fan is stopped, disconnected or turning slower than about 240 RPM.

A measurement takes 20-25 ms per fan at 5000 RPM and 250 ms for a stopped fan. It runs in the chassis task once a second.

### Failure decision

- In the "OK" state, a failure is declared when the speed is below the threshold.
- In the "failed" state, recovery is declared when the speed is above `threshold + max(threshold/10, 100)`.
- The state changes only after three measurements in a row on the same side of the limit, so after about 3 seconds.

A stopped or disconnected fan gives 0 RPM and a `Fan failure` with any threshold from 500 to 15000.

The decision goes back to the stock monitor `0x802db928`. As before, it keeps the failure counter, drives the LED and writes `chassis: Fan failure` / `Fan OK` to the log.

### Storage

The value is stored in the file `/flash/fanthr` (4 bytes, big-endian), not in the configuration database. Database fields are defined by a schema, and keys are compared by string address. A new field would need a schema change, and the stock firmware might reject such a config after a rollback to primary. A separate file is simply ignored by it.

| Action | Result |
| --- | --- |
| `fan-speed-threshold N` | Applied at once, in memory |
| `write memory` (and saving from the menu or the web UI) | After the stock save, writes `/flash/fanthr` if the value changed. Deletes the file for the default value |
| Boot | The first fan check reads `/flash/fanthr`. If `/flash` is not mounted yet, it retries up to 60 times |
| `show running-config` | Line `fan-speed-threshold N` after the SYSTEM record lines, only if a value is set |

Limitations of this storage:

- `show config` (startup) shows the current value in memory, not the saved one.
- Changing only the threshold does not set the stock "Running configuration has been changed" flag. So the firmware will not warn about an unsaved threshold on reboot.
- A config loaded with `copy tftp startup-config` that contains `fan-speed-threshold` applies the value at once. It is written to `/flash/fanthr` on the next `write memory`.

## Changes to the image

All addresses are in the flat payload loaded at `0x80001000`.

| Address | Before | After |
| --- | --- | --- |
| `0x80419720`-`0x8041a2d8` | Start of three Broadcom SDK clock diagnostic functions. Nothing calls, jumps to, points to or builds a `lui`/`addiu` pair for `0x80419720`-`0x8041dc4f` | New code, command entries, strings and variables (3001 bytes) |
| `0x802db93c` | `jal 0x802caf90` (stock bit check) | `jal fan_check` |
| `0x8012f424` | First two instructions of the config save routine | `j save_hook; nop`. The moved instructions run in `save_stock` before returning to `0x8012f42c` |
| `0x807630c4` | Pointer to the SYSTEM record running-config generator `0x8017dc2c` | Pointer to `gen_system`: the stock generator, then the threshold line |
| `0x80773d90` | Terminator of the configure command table (`0x807733d0`) | `fan-speed-threshold` entry |
| `0x80773dc4` | Name strings `protected-ports`, `arp`, `loop-protect`, `tftp`, `fastboot` | New terminator. The strings are moved to the new block and the entry pointers updated |
| `0x80766bc8` | Terminator of the show command table (`0x80766034`) | `show fan-speed-threshold` entry |
| `0x80766bfc` | Strings `vlans`, `version`, `trunks`, `timep`, `uptime`, `time`, `terminal` | New terminator. The strings are moved |

### Command entry

The CLI table is made of 0x34-byte entries: name, identifier, argument type, flags, help text, subtree, handler, value descriptor and a sort index filled in at startup. The table ends with an entry of argument type `0x23`. The parser sorts the indexes at startup, so a new entry at the end of the table shows up in alphabetical order in the help.

`fan-speed-threshold` is built like the stock `[no] mirror-port [PORT]`:

- Flags `0x8a3`: 0x800 optional subtree, 0x80 configure-level command, 0x20 `no` allowed.
- Identifier `0x271` is not used anywhere else in the image.
- The subtree has one element `rpm` with identifier `0x273`, type `0x1c` (number) and flags `0x00201025`. The range descriptor is `{500, "Min", 15000, "Max"}`, the same format as `mac-age-time` and `max-vlans`.
- The handler `cfg_handler` reads the `no` flag from any node of the parsed command, because the parser sets it on the last node. For `fan-speed-threshold` without a number, the handler prints the stock `Incomplete input` error.

`show fan-speed-threshold` uses identifier `0x272` and flags `0x83`, like `show fastboot`.

Example output:

```
 Fan speed threshold : 3500 RPM (OK again above 3850 RPM)

  Fan 1 :  4800 RPM  OK      Failures: 2
  Fan 2 :     0 RPM  Failed  Failures: 7
```

The state and failure count come from the stock monitor. The speed is measured when the command runs, also in the default mode.

## Building

The mod is part of the default custom build, see [Building](../../README.md#building) in the main README. To build an image with this mod alone:

```powershell
$image = 'path\to\Y_11_52.swi'
py .\build.py $image .\build\Y_11_52_fanthr.swi --mods fan-speed-threshold
```

`patch.py` checks the original bytes at every hook site before changing anything. The source is assembled with [`tools/mipsasm.py`](../../tools/mipsasm.py). The build is deterministic. With this mod alone, the payload SHA-256 is `453c2f34480bb2e596b39862202eb7f5ab93eaa29b95d272ad9fd9e89cfb0c6b`.

## Emulator tests

Needs the Ghidra project from [`docs/reproduce.md`](../../docs/reproduce.md).

```powershell
$ghidra = 'path\to\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat'
$project = Join-Path $env:TEMP 'procurve-y1152\Y1152'
py .\mods\fan-speed-threshold\run_tests.py $image $ghidra $project
```

Expected last line: `RESULT: 90 passed, 0 failed`. The real firmware code with the patch applied is emulated. Only OS functions are stubbed: `malloc`, semaphores, `printf`/`sprintf` and file operations on a model of `/flash`. The EPLD register and CP0 Count are modelled as a tachometer signal at a given speed.

What is tested:

- **Tables.** Both tables contain the new command and all the old ones, and lookup by identifier works.
- **CLI parser** (the firmware's own parser and session setup):
  - `fan-speed-threshold 500` and `15000` are accepted; `499`, `15001` and `abc` are rejected.
  - `no fan-speed-threshold` and `no fan-speed-threshold 3500` clear the threshold.
  - `fan-speed-threshold` without a number gives `Incomplete input`.
  - The abbreviation `fan-speed 4000` works.
  - `fastboot`, `no fastboot` and `show version` call their stock handlers after the strings were moved.
  - `show fan-speed-threshold` calls the new handler.
- **Help.** `fan-speed-threshold ?` prints `<500-15000>  Minimum fan speed in RPM.`, and `no fan-speed-threshold ?` also prints `<cr>`. `fan` + Tab and `show fan` + Tab complete to the new commands. The help for `mac-age-time ?` is unchanged.
- **running-config.** The line is printed by the firmware's own functions in the same format as the stock `mac-age-time 300` and `snmp-server contact`, after the SYSTEM record lines. There is no line for the default value.
- **Measurement.** 600-9000 RPM within 2 %, fans are told apart by their bits, glitches are filtered. A stopped fan (line held at 0 or at 1) and 150 RPM read as 0.
- **Failure decision.** The default mode calls the stock check. Three measurements to change state, the 3500 to 3850 RPM hysteresis and no flapping near the threshold are tested. A stopped fan fails at threshold 500, a disconnected one at 15000.
- **The whole monitor** (`0x802db928` with the patched call): stopping a fan gives one `chassis … Fan failure: Fan: 1  Failures: 1` event, restarting it gives one `Fan OK`.
- **Storage.** Loading from the file, missing file, invalid value, retry while `/flash` is not ready. Saving through the hook at `0x8012f424`: the stock save result is kept, an unchanged value is not rewritten, the default value deletes the file.

What the emulator does not test:

- How the EPLD bit behaves with a Noctua fan on the real board.
- Whether boot loader N.10.02 boots the image.
- Interactive terminal input (the line editor handling `?`).
- The SYSTEM generator with a real configuration database.

## Flashing and testing on the switch

The image goes into the secondary slot. Primary stays stock.

1. Copy the built image (here `Y_11_52_custom.swi`) to a TFTP server and download it:

   ```
   copy tftp flash <IP> Y_11_52_custom.swi secondary
   ```

   The firmware checks the header and the image CRC. Expected message: `Validating and Writing System Software to FLASH...`, then the write to secondary.
2. Boot from secondary:

   ```
   boot system flash secondary
   ```

3. Check that the EPLD bit assumption holds. No threshold is set yet, so the stock check is running:

   ```
   show fan-speed-threshold
   ```

   If the assumption holds, running Noctua fans show a plausible speed, around 5000 RPM at full speed. If spinning fans show `0 RPM`, the CPU does not see a tachometer signal. Do not set a threshold in that case: it would give a permanent `Fan failure`. Stay in the default mode or go back to primary.
4. Set and save the threshold:

   ```
   configure
   fan-speed-threshold 3500
   write memory
   show fan-speed-threshold
   show running-config
   ```

5. Check the log with `show logging -r`. There should be no new `Fan failure` entries.
6. Stop one fan, for example by holding the blades. After about 3 seconds the log shows `chassis: Fan failure: Fan: N`, and `show fan-speed-threshold` shows `0 RPM  Failed`. About 3 seconds after you let go, `Fan OK` appears.
7. Reboot (`boot system flash secondary`) and check that `show fan-speed-threshold` still shows 3500.
8. To return to the stock check: `no fan-speed-threshold` and `write memory`. The file `/flash/fanthr` is deleted.

To roll back to the stock firmware: `boot system flash primary`. The switch configuration is not changed. The stock firmware does not read a leftover `/flash/fanthr`.

Risks:

- Boot loader N.10.02 may check more than the CRC. Then secondary will not boot. Choose primary in the boot loader menu or with `boot system flash primary`.
- With a threshold set, the check uses about 5 % of CPU time in the chassis task.
