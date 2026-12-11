/* Ways for custom code to hook into the stock firmware.
 *
 * Each macro leaves a record in the .hooks section. build.py reads the
 * records after linking and patches the stock code (tools/custom_code.py).
 * Every patch checks what it replaces and refuses to build otherwise.
 */
#ifndef CUSTOM_H
#define CUSTOM_H

#include <stdint.h>

struct custom_hook {
    uint32_t kind;
    uint32_t site;
    uint32_t expected;
    const void *target;
};

enum {
    CUSTOM_HOOK_CALL = 1,
    CUSTOM_HOOK_POINTER = 2,
    CUSTOM_WRAP_FUNCTION = 3,
    CUSTOM_CLI_APPEND = 4,
};

#define CUSTOM_CONCAT2(a, b) a##b
#define CUSTOM_CONCAT(a, b) CUSTOM_CONCAT2(a, b)
#define CUSTOM_RECORD(kind, site, expected, target)                          \
    static const struct custom_hook CUSTOM_CONCAT(custom_hook_, __LINE__)    \
        __attribute__((section(".hooks"), used)) = {                         \
            (kind), (site), (uint32_t)(expected), (const void *)(target)}

/* The `jal original` at `site` calls `function` instead. Only that one call
   changes; other callers of `original` still reach it. */
#define HOOK_CALL(site, original, function) \
    CUSTOM_RECORD(CUSTOM_HOOK_CALL, site, original, function)

/* The 32-bit word at `site`, a pointer to `original` in a stock table, points
   to `function` instead. */
#define HOOK_POINTER(site, original, function) \
    CUSTOM_RECORD(CUSTOM_HOOK_POINTER, site, original, function)

/* Every call of the stock function at `site` goes to `wrapper`. `original` is
 * declared as a pointer that calls the stock function, so the wrapper can run
 * code before and after it. Declare the wrapper before using the macro:
 *
 *     static int save_config(void);
 *     WRAP_FUNCTION(0x8012f424, save_config, stock_save_config);
 *     static int save_config(void) { int r = stock_save_config(); ...; return r; }
 *
 * The first two instructions of the stock function move to a small
 * trampoline; the build refuses functions where that is not safe.
 */
#define WRAP_FUNCTION(site, wrapper, original)                                \
    static uint32_t CUSTOM_CONCAT(custom_trampoline_, wrapper)[4]             \
        __attribute__((section(".trampolines"), used, aligned(16))) = {0};    \
    static __typeof__(wrapper) *const original =                              \
        (__typeof__(wrapper) *)(uintptr_t)CUSTOM_CONCAT(custom_trampoline_, wrapper); \
    CUSTOM_RECORD(CUSTOM_WRAP_FUNCTION, site,                                 \
                  CUSTOM_CONCAT(custom_trampoline_, wrapper), wrapper)

/* Append the command `entry` (struct fw_cli_entry) to the stock CLI table
   that starts at `table` and ends with the terminator entry at `terminator`.
   The terminator moves down one entry; the build moves the strings it covers. */
#define CLI_APPEND(table, terminator, entry) \
    CUSTOM_RECORD(CUSTOM_CLI_APPEND, terminator, table, &(entry))

/* Start and end of the custom code, set by link.ld. */
extern char custom_start[], custom_end[];

#endif
