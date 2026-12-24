# fan-speed-threshold

The one feature of this custom firmware, for the HP ProCurve 2510G-24 (J9279A), Y.11.52 build 133. It measures the real fan speed, so quiet aftermarket fans no longer cause false `Fan failure` warnings. It adds these CLI commands:

```
configure
  fan-speed-threshold <500-15000>
  no fan-speed-threshold
show fan-speed-threshold
```

With no threshold set, the firmware behaves like the original: the fan check calls the stock routine unchanged.

The code is [`src/fan_speed_threshold.c`](../src/fan_speed_threshold.c). How it is built into the stock firmware: [custom-code.md](custom-code.md).

## How it works

### Measuring the speed

Once a second, the stock check turns on full fan speed, waits 50 ms and reads the fan bit in EPLD register `0xba000000` once (bit `N-1` for fan N). The CPU has no other information about the fan: no tachometer counter or threshold register was found in the firmware.

The feature assumes that this bit follows the fan sense line. The stock Nidec fan seems to drive a static "running / stopped" level on it. A Noctua NF-A4x20 FLX drives a tachometer signal there, 2 pulses per revolution. A single read at a random moment sees either the high or the low level, hence the alternating `Fan failure` and `Fan OK`. This was confirmed on a J9279A with the earlier assembly version: its two fans read 4650 and 4611 RPM.

With a threshold set, the fan check does this:

1. Turns on full speed and waits 50 ms, like the stock check.
2. Polls the bit for up to 250 ms. Time comes from the CP0 Count register. The firmware already knows its rate: `*(0x80921900)` counts per system tick × `sysClkRate`.
3. A level change counts only when three more reads confirm it. This filters out single glitches.
4. RPM = 30 × Count rate / period. The shortest of three periods between rising edges is used. If no full period is seen in 250 ms, the speed is 0: the fan is stopped, disconnected or turning slower than about 240 RPM.

A measurement takes 20-25 ms per fan at 5000 RPM and 250 ms for a stopped fan. It runs in the chassis task once a second.

### Empty fan slots

The firmware always reports four fan slots (`0x802ca83c`), but the J9279A has two fans. The bits of the empty slots stay at the "OK" level. Without special handling they would read 0 RPM and turn on the fault LED.

- Fans 1 and 2 must always give a tachometer signal. Without it they have failed.
- Slots 3 and up count as fans once they have given a tachometer signal since boot. Until then the level of the bit decides, as in the stock check, and `show` prints `n/a RPM`.
- An empty slot is measured five times, then only its bit is read. Otherwise each one would take 250 ms of polling every second.

On a model with four fans, a fan 3 or 4 that is already stopped at boot with its line low is not reported.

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

## Changes to the stock code

The code and data, about 3 KB, are loaded at `0x80ae9780` (see [custom-code.md](custom-code.md)). In the stock code:

| Address | Before | After |
| --- | --- | --- |
| `0x802db93c` | In the fan monitor `0x802db928`: `jal 0x802caf90` (stock bit check) | Calls `fan_check` (`HOOK_CALL`) |
| `0x8012f424` | Start of the config save routine | Jumps to `save_config`, which runs the stock routine and then stores the threshold (`WRAP_FUNCTION`) |
| `0x807630c4` | Pointer to the SYSTEM record running-config generator `0x8017dc2c` | Pointer to `gen_system`: the stock generator, then the threshold line (`HOOK_POINTER`) |
| `0x80773d90` | Terminator of the configure command table (`0x807733d0`) | `fan-speed-threshold` entry (`CLI_APPEND`) |
| `0x80773dc4` | Name strings `protected-ports`, `arp`, `loop-protect`, `tftp`, `fastboot` | The moved terminator. The strings move to the custom code and the table entries are repointed |
| `0x80766bc8` | Terminator of the show command table (`0x80766034`) | `show fan-speed-threshold` entry (`CLI_APPEND`) |
| `0x80766bfc` | Strings `vlans`, `version`, `trunks`, `timep`, `uptime`, `time`, `terminal` | The moved terminator. The strings move |

### Command entry

The CLI table is made of 0x34-byte entries: name, identifier, argument type, flags, help text, subtree, handler, value descriptor and a sort index filled in at startup. The table ends with an entry of argument type `0x23`. The parser sorts the indexes at startup, so a new entry at the end of the table shows up in alphabetical order in the help.

`fan-speed-threshold` is built like the stock `[no] mirror-port [PORT]`:

- Flags `0x8a3`: 0x800 optional subtree, 0x80 configure-level command, 0x20 `no` allowed.
- Identifier `0x271` is not used anywhere else in the image.
- The subtree has one element `rpm` with identifier `0x273`, type `0x1c` (number) and flags `0x00201025`. The range descriptor is `{500, "Min", 15000, "Max"}`, the same format as `mac-age-time` and `max-vlans`.
- The handler `configure_handler` reads the `no` flag from any node of the parsed command, because the parser sets it on the last node. For `fan-speed-threshold` without a number, the handler prints the stock `Incomplete input` error.

`show fan-speed-threshold` uses identifier `0x272` and flags `0x83`, like `show fastboot`.

Example output:

```
 Fan speed threshold : 3500 RPM (OK again above 3850 RPM)

  Fan 1 :  4800 RPM  OK      Failures: 2
  Fan 2 :     0 RPM  Failed  Failures: 7
  Fan 3 :   n/a RPM  OK      Failures: 0
  Fan 4 :   n/a RPM  OK      Failures: 0
```

The state and failure count come from the stock monitor. The speed is measured when the command runs, also in the default mode.

## Building

See [Building](../README.md#building) in the main README:

```powershell
py .\build.py path\to\Y_11_52.swi .\build\Y_11_52_custom.swi
```

## How it was checked

Before the switch, the feature was run in an emulator on the real stock code: the firmware's own CLI parser, help, running-config output, fan monitor and save routine, with a simulated tachometer signal. Command parsing, range checks, `no`, abbreviations, help text, the measurement from 600 to 9000 RPM, glitch filtering, the three-reading debounce, the hysteresis, a stopped or unplugged fan, the log events through the stock monitor, loading and saving `/flash/fanthr`, and the `show` output all behave as described above. The C code gives the same results as the earlier assembly version of the feature in all 83 checks. The empty slot handling was added later and checked the same way.

Not covered by the emulator:

- Whether boot loader N.10.02 boots this image. It booted the assembly version, which had no HP signature either but a smaller payload.
- Interactive terminal input (the line editor handling `?`).
- The SYSTEM generator with a real configuration database.

## Flashing and testing on the switch

The image goes into the secondary slot. Primary stays stock.

1. Copy `Y_11_52_custom.swi` to a TFTP server and download it:

   ```
   copy tftp flash <IP> Y_11_52_custom.swi secondary
   ```

   The firmware checks the header and the image CRC. Expected message: `Validating and Writing System Software to FLASH...`, then the write to secondary.
2. Boot from secondary:

   ```
   boot system flash secondary
   ```

   If it comes up, the custom code is loaded: `show flash` lists build `133c2` for secondary, and the `fan-speed-threshold` commands exist.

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

- Boot loader N.10.02 may not accept the larger payload (see [custom-code.md](custom-code.md#building)). Then secondary will not boot. Choose primary in the boot loader menu or with `boot system flash primary`.
- With a threshold set, the check uses about 5 % of CPU time in the chassis task.
