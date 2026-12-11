# The `.swi` image format

All values are big-endian. Offsets are file offsets in the `.swi`.

## Original Y.11.52 image

| Offset | Contents |
| --- | --- |
| `0x000000` | Text banner for J9279A and J9280A, Y.11.52, build 133 |
| `0x000100` | `_OSw` magic |
| `0x000124` | Start of the load fields; load address and entry point are both `0x80001000` |
| `0x00012c` | Expanded payload size `0x0091c370` |
| `0x000130` | DEFLATE stream size `0x0033bb91` |
| `0x000134` | Inverted CRC-32 of the expanded payload `0x31b4df4b` |
| `0x000140`-`0x33bcd0` | Raw DEFLATE stream |
| `0x33bcf1` onwards | Model metadata and SNMP OIDs |
| `0x33be0a` | `HP Signed File Fingerprint` trailer with key `label_ProCurve-PROD-1` |

- SHA-256 of the original image: `ea701f0be3f63db0131f634a38acad1b6a00721417b899c1d41d6d1f07a27fa5`.
- SHA-256 of the 9 552 752 expanded bytes: `0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699`.
- The trailer was found in the image bytes. Whether the signature is cryptographically valid, and whether the boot loader checks it, is not confirmed.

## Checksums

[`tools/build_swi.py`](../tools/build_swi.py) recomputes every field the firmware checks:

| Offset | Field |
| --- | --- |
| `0x104` | Image length `L`. The firmware accepts up to `0x760000` bytes and writes only `[0, L)` to flash |
| `0x110` | Inverted CRC-32 of bytes `0x100`-`0x10f` |
| `0x120` | End of the code section |
| `0x12c`, `0x130` | Payload size and DEFLATE stream size |
| `0x134` | Inverted CRC-32 of the payload |
| `0x13c` | Inverted CRC-32 of bytes `0x124`-`0x13b` |
| after the stream | Inverted CRC-32 of the code section from `0x124` to the end of the stream |
| `L-4` | Inverted CRC-32 of bytes `[0, L-4)` |

The model metadata section (`0x0badadd1`, with its own CRC) is copied unchanged.

The HP signature trailer is dropped, since a modified image cannot be signed. The firmware download handler `0x801bb1a0` checks the magic, the length, the header CRC and the whole-image CRC, and does not read the trailer. Whether boot loader N.10.02 checks the signature has not been investigated.

## Building a custom image

The original `.swi` is used as a template and is never modified. Existing output files are never overwritten.

```powershell
$image = 'path\to\Y_11_52.swi'
py .\tools\build_swi.py unpack $image .\build\Y_11_52.bin            # payload to edit
py .\tools\build_swi.py build $image .\build\Y_11_52.bin .\build\Y_11_52_custom.swi --build-tag 133c
py .\tools\build_swi.py verify .\build\Y_11_52_custom.swi
```

`--build-tag` replaces the build number in the text banner, so the image can be told apart in `show flash`. Without it the banner is unchanged.

Checked on the original image: a rebuild from the unmodified payload passes `verify` and expands back to the original 9 552 752 bytes. A single flipped bit in the header, the stream or the banner is detected.
