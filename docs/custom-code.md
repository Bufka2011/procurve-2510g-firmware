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
| [`src/fan_speed_threshold.c`](../src/fan_speed_threshold.c) | The feature |
| [`src/firmware.h`](../src/firmware.h), [`src/firmware.ld`](../src/firmware.ld) | Stock routines, variables and structures, and their addresses. The firmware has no symbol table, so the names are ours |
| [`src/custom.h`](../src/custom.h) | The hook macros |
| [`src/link.ld`](../src/link.ld) | Places all code and data at `0x80ae9780` |
| [`src/runtime.c`](../src/runtime.c) | `memcpy` and `memset`, which the compiler may call on its own |

A feature is a `.c` file in `src/`. It calls stock routines declared in `firmware.h` and hooks into the stock code with the macros from `custom.h`:

| Macro | Effect | Used for |
| --- | --- | --- |
| `HOOK_CALL(site, original, function)` | The `jal original` at `site` calls `function` instead. Other callers of `original` are unchanged | The fan monitor calls our check instead of the stock bit check |
| `HOOK_POINTER(site, original, function)` | A pointer to `original` in a stock table points to `function` instead | The running-config generator of the SYSTEM record |
| `WRAP_FUNCTION(site, wrapper, original)` | Every call of the stock function goes to `wrapper`, which can call the stock function through `original` | `write memory`: save as usual, then store the threshold |
| `CLI_APPEND(table, terminator, entry)` | Adds a command to a stock CLI table | `fan-speed-threshold` and `show fan-speed-threshold` |

Example from the feature:

```c
static int save_config(void);
WRAP_FUNCTION(0x8012f424, save_config, stock_save_config);

static int save_config(void)
{
    int result = stock_save_config();      /* the stock save routine */
    /* ... store the threshold in /flash/fanthr ... */
    return result;
}
```

Every hook checks what it replaces, and the build stops instead of producing a broken image:

- `HOOK_CALL` and `HOOK_POINTER` check that the stock call or pointer is the expected one.
- `WRAP_FUNCTION` moves the first two instructions of the stock function to a trampoline. It refuses if they are jumps or branches, or if any code branches into them.
- `CLI_APPEND` moves the table terminator down one entry. The bytes it then covers hold strings; the build moves those strings into the custom code and repoints the table entries that use them. It refuses if anything else refers to those bytes or if they hold anything but strings.
- Two hooks may not change the same bytes, and the code may not exceed the size limit.

To add a stock routine, read it in [`recovered/decompiled/`](../recovered/decompiled), declare it in `firmware.h` and give its address in `firmware.ld`.

Rules that follow from running inside the stock firmware:

- No C library: only the routines in `firmware.h` and `runtime.c`. No floating point.
- Global variables start as written in the source, zeros included. There are no constructors.
- Code runs in the stock tasks that call it: keep hooks short and do not block.

## Building

Requires LLVM 15 or newer (`clang`, `ld.lld`, `llvm-objcopy`, `llvm-nm` on `PATH`; on Windows `winget install LLVM.LLVM`).

```powershell
py .\build.py path\to\Y_11_52.swi .\build\Y_11_52_custom.swi
```

The output lists the address and size of the custom code and every changed range of the stock code.

Not yet tested on a switch: whether boot loader N.10.02 accepts a payload of 11.4 MB instead of 9.5 MB. If the boot loader itself uses RAM above `0x8091d370`, the image will not boot. Flash it to the secondary slot so primary stays stock (see [fan-speed-threshold.md](fan-speed-threshold.md#flashing-and-testing-on-the-switch)). If the boot loader refuses it, the fallback is a small loader in dead stock code that reads the custom code from a file on `/flash` at start.

## Inspiration

The same approach is used by [Nexmon](https://github.com/seemoo-lab/nexmon) (C patches for Broadcom Wi-Fi firmware, placed by linker scripts) and [Magic Lantern](https://www.magiclantern.fm/) (C code running next to Canon camera firmware in memory taken from its heap).
