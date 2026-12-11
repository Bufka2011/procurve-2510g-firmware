/* Layout of the custom code.
 *
 * VxWorks keeps the RAM between the end of the stock BSS (0x80ae9780) and the
 * start of its heap as the pool of the WDB debug agent: 1/16 of the free RAM,
 * about 1.5 MB on a 2510G-24. Nothing in the running firmware uses it, so the
 * custom code is loaded there. See docs/custom-code.md.
 *
 * Everything is placed in one section, BSS included as zeros, so that the
 * boot loader loads it ready to run and nothing has to be set up at start.
 */
INCLUDE firmware.ld

ENTRY(custom_start)

SECTIONS
{
    . = 0x80ae9780;
    .custom : {
        custom_start = .;
        *(.text .text.*)
        *(.trampolines)
        *(.rodata .rodata.*)
        *(.data .data.*)
        *(.sdata .sdata.* .sbss .sbss.*)
        *(.bss .bss.* COMMON)
        . = ALIGN(16);
        custom_end = .;
    } =0

    /* Hook records for build.py. Not loaded on the switch. */
    .hooks 0 (INFO) : { KEEP(*(.hooks)) }

    /DISCARD/ : { *(.MIPS.abiflags .MIPS.options .reginfo .pdr .comment .note* .gnu.attributes) }
}
