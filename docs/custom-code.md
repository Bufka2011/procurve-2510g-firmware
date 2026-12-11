# Custom code in C

New features are written in C in [`src/`](../src). [`build.py`](../build.py) compiles them with clang, loads the result into free RAM next to the stock firmware and redirects calls in the stock code to it. The stock code itself stays unchanged apart from those calls.

## Where the code lives

The stock `usrInit` (`0x800024b4`) sets up memory like this (VxWorks 5.4):

```
0x80001000  stock code and data          loaded from the .swi
0x8091d370  stock BSS                    cleared by usrInit
0x80ae9780  WDB pool, 1/16 of free RAM   ← custom code
            VxWorks heap (malloc)         up to sysMemTop
```

`usrInit` passes `end + (sysMemTop - end) / 16` to `kernelInit` as the start of the heap. The gap below it is the default pool of the WDB debug agent, which the vendor's host tools used to load code. Nothing in the running firmware allocates from it: the only code that refers to `0x80ae9780` is the heap setup, a target-info structure for the debugger and a check whether a pointer belongs to the heap.

On a 2510G-24, `show system-information` reports a 23 546 528-byte heap, so the free RAM is about 25.1 MB and the pool about **1.5 MB**. The build limits the custom code to 1 MiB (`CUSTOM_LIMIT` in [`tools/custom_code.py`](../tools/custom_code.py)). If that is ever too little, the heap start in `usrInit` can be moved up: the heap has about 15 MB free.

The payload in the `.swi` is extended to `0x80ae9780` with zeros (the stock BSS, cleared at start anyway), and the compiled code follows. The boot loader loads it together with the stock code. The extra zeros add almost nothing to the compressed image.

## Writing code

| File | Purpose |
| --- | --- |
| [`src/firmware.h`](../src/firmware.h), [`src/firmware.ld`](../src/firmware.ld) | Stock routines and their addresses. The firmware has no symbol table, so the names are ours |
| [`src/custom.h`](../src/custom.h) | `HOOK_CALL` and the custom region bounds |
| [`src/link.ld`](../src/link.ld) | Places all code and data at `0x80ae9780` |
| [`src/runtime.c`](../src/runtime.c) | `memcpy` and `memset`, which the compiler may call on its own |
| [`src/show_version.c`](../src/show_version.c) | Example: adds three lines to `show version` |

A feature is a `.c` file in `src/`. It calls stock routines declared in `firmware.h` and hooks into the stock code with `HOOK_CALL`:

```c
#include "custom.h"
#include "firmware.h"

static void show_version_tail(const char *boot_image_line)
{
    fw_printf("%s", boot_image_line);          /* what the stock call did */
    fw_printf("Custom build:   %s\n", CUSTOM_VERSION);
}

/* At 0x8018f118 the stock code calls 0x805f2918 (printf). Call ours instead. */
HOOK_CALL(0x8018f118, 0x805f2918, show_version_tail);
```

`HOOK_CALL(site, original, function)` replaces a `jal original` instruction at `site`. The build checks that the instruction is there, so a hook cannot be applied to the wrong code. The custom function gets the same arguments and returns to the stock caller.

To add a stock routine, read it in [`recovered/decompiled/`](../recovered/decompiled), declare it in `firmware.h` and give its address in `firmware.ld`.

Rules that follow from running inside the stock firmware:

- No C library: only the routines in `firmware.h` and `runtime.c`. No floating point.
- Global variables start as written in the source, zeros included. There are no constructors.
- Code runs in the stock tasks that call it: keep hooks short and do not block.

## Building and testing

Requires LLVM 15 or newer (`clang`, `ld.lld`, `llvm-objcopy` on `PATH`; on Windows `winget install LLVM.LLVM`) and, for the tests, `py -m pip install unicorn`.

```powershell
py .\build.py $image .\build\Y_11_52_custom.swi              # C code and all mods
py .\build.py $image .\build\Y_11_52_c.swi --mods none         # C code only
$env:Y_11_52_SWI = $image; py -m unittest discover tests
```

The tests in [`tests/`](../tests) run the stock `show version` handler with the hook in the [Unicorn](https://www.unicorn-engine.org/) emulator. They check that the stock lines are unchanged, the custom lines are right, the image passes all checksum checks, and that hooks for the wrong instruction, code outside the region or code over the limit are refused.

## First test on the switch

Not yet tested: whether boot loader N.10.02 accepts a payload of 11.4 MB instead of 9.5 MB. If the boot loader itself uses RAM above `0x8091d370`, the extended image will not boot. Primary stays stock, so this is safe to try:

1. Build the C code alone: `py .\build.py $image .\build\Y_11_52_c.swi --mods none`.
2. `copy tftp flash <IP> Y_11_52_c.swi secondary`, then `boot system flash secondary`.
3. Run `show version`. It should end with:

   ```
   Boot Image:     Secondary
   Custom build:   <commit>
   Custom code:    0x80ae9780, 256 of <size> bytes used
   Memory top:     0x<address>
   ```

   `<size>` is the real size of the region on this switch.
4. If the switch does not start, power-cycle it, choose primary in the boot loader menu and boot the stock firmware.

If the boot loader refuses the extended payload, the fallback is a small loader in dead stock code that reads the custom code from a file on `/flash` at start, the way the fan mod reads its setting.

## Inspiration

The same approach is used by [Nexmon](https://github.com/seemoo-lab/nexmon) (C patches for Broadcom Wi-Fi firmware, placed by linker scripts) and [Magic Lantern](https://www.magiclantern.fm/) (C code running next to Canon camera firmware in memory taken from its heap).
