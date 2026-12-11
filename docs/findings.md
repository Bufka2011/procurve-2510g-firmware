# Findings in the recovered code

Addresses are in the flat payload loaded at `0x80001000`. To find an address in `Y_11_52.bin`, subtract the base. In the analysis ELF, add `0x1000` to that offset.

## Fan control

| Address | Observation | Ghidra export |
| --- | --- | --- |
| `0x802caf24` | Sets or clears bit 7 of the byte register `0xba000006`, depending on its argument. | [`802c0000.c`](../recovered/decompiled/802c0000.c) |
| `0x802caf90` | Calls `0x802caf24` with `1` and `0x800ee3fc` with `0x32`. The `lbu` at `0x802cafc4` reads a byte from `0xba000000`. Then `srav` and `andi` select one bit by fan index minus one. | [`802c0000.c`](../recovered/decompiled/802c0000.c) |
| `0x802db928` | Saves the fan index, passes it to `0x802caf90` and compares the returned flag with the previous state. On a change to failure it increments a counter. Both branches send event `0x46` to the `chassis` log with the strings `failure` and `OK`. The saved `$a0` argument is confirmed from the instructions, although the decompiler drops it from the call. | [`802d0000.c`](../recovered/decompiled/802d0000.c) |
| `0x8081d044` | String `Usage: fanstatus <# of fans>`. The command handler calls the same `0x802caf90`. | [`802e0000.c`](../recovered/decompiled/802e0000.c) |
| `0x80724f08` | Format string `Fan %s: Fan: %d  Failures: %d`. | Image data |

The log handler gets a ready-made binary fan status from the board. There is no RPM variable or threshold comparison on this path.

## Other EPLD registers

| Address | Observation | Ghidra export |
| --- | --- | --- |
| `0x802d32fc` | Combines `0xba000001` and `0xba000002` for UART baud rate autodetection. The table at `0x808199ac` lists rates from 115200 down to 1200 baud. | [`802d0000.c`](../recovered/decompiled/802d0000.c) |
| `0x802e2878` | Prints `Max Fan Speed` as `YES` or `NO` from bit 7 of `0xba000006`, read by `0x802ca6a4`. `YES` means the bit is clear. The call `0x802caf24(1)` in the fan check also clears this bit. | [`802e0000.c`](../recovered/decompiled/802e0000.c) |
| `0x802e2a38` | Prints `EPLD Revision` from the upper four bits of the byte at `0xba000005`. | [`802e0000.c`](../recovered/decompiled/802e0000.c) |

Writing `0xba000006` switches the maximum fan speed mode. The register accesses and diagnostics reviewed show no tachometer counter and no threshold register. Direct accesses were searched by `lui` with base `0xba00`, the offset calculation and the load and store instructions. This search does not cover every indirect access.

A hardware threshold would need to know where the EPLD fan status bits come from and whether the CPU can reach a tachometer counter or a programmable threshold. The chip markings near the fan connectors, the board revision and the stock fan model would help identify that interface. The [fan-speed-threshold mod](../mods/fan-speed-threshold/README.md) works around this by timing the status bit in software.

## Log display

`show logging -r` reads the log in reverse order. `0x8018ed8c` calls `0x8018eb98` for each entry. With a search string, it prints only the entries that match. The Y.11.xx manual describes the same word filter. No option to hide only `chassis: Fan failure` was found in the reviewed interface. [HPE manual, section C-25](https://archive.org/details/hp-procurve-2510g-24-48-manuals) · [`80180000.c`](../recovered/decompiled/80180000.c)

## Export limitations

Ghidra treats the flat image as one segment that holds both code and data. The index entry at `0x8067772c` failed to decompile. The bytes there start with the string `crashLogFileShow`, so this is data misread as a function. Other automatically recovered names, function boundaries and signatures also need to be checked against the machine code.

## Memory layout at start

`usrInit` (`0x800024b4`) clears the BSS from `0x8091d370` to `0x80ae9780` (`end`), then calls `kernelInit` (`0x8060f560`) with the root task `0x80002584`, a 20 000-byte root stack, the heap from `end + (sysMemTop - end) / 16` to `sysMemTop`, and a 10 000-byte interrupt stack. `sysMemTop` is `0x80003438`; it rounds the RAM top down to 8 KiB.

The 1/16 gap below the heap is the default pool of the WDB debug agent. The root task starts the agent on serial channel 1 (`0x800015b8`), and nothing on the switch allocates from the pool. The custom code is loaded there, see [custom-code.md](custom-code.md).

The image has no symbol table: none of the VxWorks routine names appear in it. The VxWorks a.out loader is linked in, but it cannot resolve the firmware's routines by name.
