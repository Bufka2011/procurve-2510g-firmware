/* Routines and data of the stock Y.11.52 firmware that custom code can use.
 *
 * The names are ours: the firmware has no symbol table. Each address is
 * given in firmware.ld. Add a routine here only after reading its code in
 * recovered/decompiled/ and noting what it does.
 */
#ifndef FIRMWARE_H
#define FIRMWARE_H

#include <stddef.h>
#include <stdint.h>

/* printf to the current task's output. In a CLI handler that is the session
   (console, telnet or SSH). Used by the stock show version handler 0x8018f088. */
int fw_printf(const char *format, ...);

/* sprintf. */
int fw_sprintf(char *buffer, const char *format, ...);

/* Top of usable RAM (VxWorks sysMemTop), rounded down to 8 KiB. */
uint32_t fw_sys_mem_top(void);

/* First free RAM address after the stock firmware's BSS (VxWorks `end`). */
#define FW_END_OF_BSS 0x80ae9780u

#endif
