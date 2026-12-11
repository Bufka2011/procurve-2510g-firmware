/* Routines, data and structures of the stock Y.11.52 firmware used by the
 * custom code.
 *
 * The names are ours: the firmware has no symbol table. The address of each
 * routine and variable is in firmware.ld. Add one only after reading its code
 * in recovered/decompiled/ and noting what it does.
 */
#ifndef FIRMWARE_H
#define FIRMWARE_H

#include <stddef.h>
#include <stdint.h>

/* ---- Output -------------------------------------------------------------- */

/* printf to the current task's output: the CLI session in a CLI handler. */
int fw_printf(const char *format, ...);
int fw_sprintf(char *buffer, const char *format, ...);

/* ---- Files (VxWorks I/O) --------------------------------------------------- */

#define FW_O_RDONLY 0x000
#define FW_O_WRONLY 0x001
#define FW_O_CREAT 0x200
#define FW_O_TRUNC 0x400

/* open returns -1 on failure. */
int fw_open(const char *path, int flags, int mode);
int fw_read(int fd, void *buffer, int size);
int fw_write(int fd, const void *buffer, int size);
int fw_close(int fd);
int fw_remove(const char *path);

/* ---- Time ------------------------------------------------------------------ */

void fw_delay_ms(int milliseconds);
extern volatile uint32_t fw_count_per_tick;  /* CP0 Count increments per system tick */
extern volatile uint32_t fw_sys_clk_rate;    /* system ticks per second */

static inline uint32_t fw_cp0_count(void)
{
    uint32_t count;
    __asm__ volatile("mfc0 %0, $9" : "=r"(count));
    return count;
}

/* ---- Memory ---------------------------------------------------------------- */

/* Top of usable RAM (VxWorks sysMemTop), rounded down to 8 KiB. */
uint32_t fw_sys_mem_top(void);

/* ---- Fans (see docs/findings.md) -------------------------------------------- */

/* Bit (fan - 1): the fan sense line as the CPU sees it. */
#define FW_EPLD_FAN_STATUS (*(volatile uint8_t *)0xba000000)

/* Number of fans. */
unsigned fw_fan_count(void);
/* (1): run the fans at full speed, as the stock check does before reading. */
void fw_set_max_fan(int on);
/* Stock check: 1 when the EPLD bit reports a failure of `fan` (1..n). */
int fw_stock_fan_check(int fan);
/* Per fan, indexed by fan number: state last reported to the log, failures. */
extern volatile uint32_t fw_fan_logged_state[8];
extern volatile uint32_t fw_fan_failures[8];

/* ---- CLI ------------------------------------------------------------------- */

struct fw_cli_node;

/* A command or argument in a CLI table (0x34 bytes). A table ends with an
   entry of arg_type FW_CLI_END. */
struct fw_cli_entry {
    const char *name;
    uint32_t id;               /* command identifier */
    uint32_t arg_type;         /* 0 keyword, 0x1c number, FW_CLI_END */
    uint32_t flags;            /* 0x800 optional subtree, 0x80 configure level, 0x20 "no" allowed */
    const char *help;
    const struct fw_cli_entry *subtree;
    int (*handler)(void *session, struct fw_cli_node *command, int context);
    const void *value;         /* e.g. a struct fw_cli_range */
    uint32_t reserved[4];
    uint32_t sort_index;       /* filled in when the parser starts */
};

#define FW_CLI_END 0x23

/* Range of a number argument. */
struct fw_cli_range {
    uint32_t min;
    const char *min_name;
    uint32_t max;
    const char *max_name;
    uint32_t reserved[2];
};

/* A word of a parsed command, as passed to handlers. */
struct fw_cli_node {
    uint32_t type;
    const struct fw_cli_entry **entry;
    uint32_t value;            /* number arguments */
    uint32_t reserved[2];
    const char *token;
    uint32_t flags;            /* FW_CLI_NO: the command was given with "no" */
    struct fw_cli_node *next;
};

#define FW_CLI_NO 0x2

/* Handler contexts: 0 interactive, 1 config file / check only. */

/* Command tables: start and terminator. */
#define FW_CLI_CONFIGURE_TABLE 0x807733d0u
#define FW_CLI_CONFIGURE_END   0x80773d90u
#define FW_CLI_SHOW_TABLE      0x80766034u
#define FW_CLI_SHOW_END        0x80766bc8u

/* First argument node of a parsed command, or NULL. */
struct fw_cli_node *fw_cli_arg(struct fw_cli_node *command);
/* Print a parser error message to the session. */
void fw_cli_error(void *session, uint32_t message, struct fw_cli_node *node);
#define FW_CLI_INCOMPLETE_INPUT 0x6b8

/* "Min" and "Max", as used by the stock range descriptors. */
#define FW_STR_MIN ((const char *)0x8073bd8cu)
#define FW_STR_MAX ((const char *)0x8073bd88u)

/* ---- Running configuration ------------------------------------------------------ */

/* Write "<entry name> [value]" for a running-config line; returns its length. */
uint32_t fw_cfg_emit(char *buffer, void *context, const struct fw_cli_entry *entry, const char *value);
/* Write the value of a subtree argument; returns its length. */
uint32_t fw_cfg_emit_arg(char *buffer, void *context, const struct fw_cli_entry *argument, const char *value);
/* End the line; returns the new end of the buffer. */
char *fw_cfg_emit_end(char *buffer, void *context);
/* Stock running-config generator of the SYSTEM record; returns bytes written. */
uint32_t fw_gen_system(char *buffer, uint32_t a1, uint32_t record, void *context);

#endif
