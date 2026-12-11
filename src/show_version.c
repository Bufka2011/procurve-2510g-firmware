/* Adds information about the custom build to `show version`.
 *
 * The stock handler 0x8018f088 ends with printf("Boot Image: ...") at
 * 0x8018f118. That call now goes to show_version_tail, which prints the same
 * line and then the custom lines.
 */
#include "custom.h"
#include "firmware.h"

static void show_version_tail(const char *boot_image_line)
{
    fw_printf("%s", boot_image_line);

    uint32_t top = fw_sys_mem_top();
    uint32_t region = (top - FW_END_OF_BSS) / 16;
    uint32_t used = (uint32_t)(custom_end - custom_start);
    fw_printf("Custom build:   %s\n", CUSTOM_VERSION);
    fw_printf("Custom code:    0x%08x, %u of %u bytes used\n",
              (unsigned)FW_END_OF_BSS, (unsigned)used, (unsigned)region);
    fw_printf("Memory top:     0x%08x\n", (unsigned)top);
}

HOOK_CALL(0x8018f118, 0x805f2918, show_version_tail);
