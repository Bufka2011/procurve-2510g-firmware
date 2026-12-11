/* Helpers for custom code: hooks and the layout of the custom region. */
#ifndef CUSTOM_H
#define CUSTOM_H

#include <stdint.h>

/* Replace the `jal` at `site` in the stock code with a call to `function`.
 * `original` is the address that jal calls in the stock firmware. The build
 * refuses the hook if the instruction at `site` is anything else, so a hook
 * written for another firmware version cannot be applied by mistake.
 * `function` receives the same arguments as the original routine and its
 * return value goes back to the stock caller.
 */
struct custom_hook {
    uint32_t site;
    uint32_t original;
    const void *function;
};

#define CUSTOM_CONCAT2(a, b) a##b
#define CUSTOM_CONCAT(a, b) CUSTOM_CONCAT2(a, b)
#define HOOK_CALL(site, original, function)                                  \
    static const struct custom_hook CUSTOM_CONCAT(custom_hook_, __LINE__)    \
        __attribute__((section(".hooks"), used)) = {                         \
            (site), (original), (const void *)(function)}

/* Start and end of the custom code, set by link.ld. */
extern char custom_start[], custom_end[];

/* Version text of this build, from build.py. */
#ifndef CUSTOM_VERSION
#define CUSTOM_VERSION "unknown"
#endif

#endif
