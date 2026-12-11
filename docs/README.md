# Documentation

| Document | Contents |
| --- | --- |
| [fan-speed-threshold.md](fan-speed-threshold.md) | The feature: how it works, flashing and testing on the switch |
| [custom-code.md](custom-code.md) | How custom code is built and hooked into the stock firmware |
| [findings.md](findings.md) | What was found in the stock code |
| [swi-format.md](swi-format.md) | Layout and checksums of the `.swi` image |
| [reproduce.md](reproduce.md) | How to repeat the decompilation |

## Tools

| Tool | Purpose |
| --- | --- |
| `tools/custom_code.py` | Compiles `src/` and applies its hooks (used by `build.py`) |
| `tools/build_swi.py` | `unpack` / `build` / `verify` `.swi` images, recomputing every checksum |
| `tools/inspect_swi.py` | Print the header fields of a `.swi` image |
| `tools/extract_payload.py` | Extract the flat payload (or an ELF for Ghidra) from the stock image |
| `tools/map_code.py` | Follow direct branches and calls from entry points with Capstone |
| `tools/view_switch_log.py` | Collapse repeated `Fan failure` lines in a copied `show logging -r` output |

## Branches

- `master`: the custom firmware.
- `original`: the decompilation of the stock firmware alone, before any changes, in the old layout.
