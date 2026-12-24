/* fan-speed-threshold: report a fan as failed by its measured speed.
 *
 * The stock firmware reads one EPLD bit per fan once a second and logs
 * "Fan failure" when it is set. Quiet aftermarket fans make that bit toggle,
 * so the log fills with "Fan failure" / "Fan OK". With a threshold set, this
 * code measures the fan speed from the same bit instead and reports a failure
 * only below the threshold. With no threshold set, the stock check runs.
 *
 *   configure
 *     fan-speed-threshold <500-15000>
 *     no fan-speed-threshold
 *   show fan-speed-threshold
 *
 * The value is stored in /flash/fanthr, not in the config database, so the
 * stock firmware on the other flash slot still accepts the configuration.
 * See docs/fan-speed-threshold.md.
 */
#include "custom.h"
#include "firmware.h"

#define THRESHOLD_MIN 500
#define THRESHOLD_MAX 15000
#define MAX_FANS 7
#define DEBOUNCE_READINGS 3      /* consecutive readings to change the state */
#define LOAD_TRIES 60            /* fan checks to wait for /flash at boot */
#define REAL_FANS 2              /* slots that always hold a fan on the J9279A */
#define EMPTY_PROBES 5           /* measurements before a slot counts as empty */
#define NO_TACH (-2)

static const char path[] = "/flash/fanthr";
static const char mounted_probe[] = "/flash/config.txt";

/* 0 = factory fan check. */
static uint32_t g_threshold;
/* Value in /flash/fanthr, 0 = no file. */
static uint32_t g_saved;
/* /flash/fanthr was read (or the factory default applies). */
static uint32_t g_loaded;
static uint32_t g_tries;
/* Per fan number: debounced state (1 = failed) and readings against it. */
static uint32_t g_state[MAX_FANS + 1];
static uint32_t g_count[MAX_FANS + 1];
/* Per fan number: has given a tach signal since boot; measurements without one. */
static uint32_t g_seen[MAX_FANS + 1];
static uint32_t g_probes[MAX_FANS + 1];

static uint32_t hysteresis(uint32_t threshold)
{
    uint32_t value = threshold / 10;
    return value < 100 ? 100 : value;
}

static unsigned fan_level(unsigned bit)
{
    return (FW_EPLD_FAN_STATUS >> bit) & 1;
}

/* Speed of `fan` in RPM: 0 when no full tach period is seen within 250 ms
 * (stopped, unplugged or below about 240 RPM), -1 when the CP0 Count rate is
 * unknown. A level change counts only when three more reads agree. The speed
 * comes from the shortest of up to three periods between rising edges, with
 * two tach pulses per revolution.
 */
static __attribute__((noinline)) int32_t measure_rpm(int fan)
{
    uint32_t counts_per_second = fw_count_per_tick * fw_sys_clk_rate;
    if (counts_per_second == 0)
        return -1;
    unsigned bit = (unsigned)fan - 1;
    uint32_t window = counts_per_second / 4;
    uint32_t start = fw_cp0_count();
    unsigned level = fan_level(bit);
    unsigned rising_edges = 0;
    uint32_t last_edge = 0, shortest = UINT32_MAX;

    for (;;) {
        uint32_t now = fw_cp0_count();
        if (now - start >= window)
            break;
        unsigned sample = fan_level(bit);
        if (sample == level)
            continue;
        if (fan_level(bit) != sample || fan_level(bit) != sample || fan_level(bit) != sample)
            continue;
        level = sample;
        if (!sample)
            continue;
        if (rising_edges && now - last_edge < shortest)
            shortest = now - last_edge;
        last_edge = now;
        if (++rising_edges == 4)
            break;
    }
    if (shortest == UINT32_MAX || shortest == 0)
        return 0;
    /* 30 * counts_per_second / shortest without overflowing 32 bits. */
    uint32_t quotient = counts_per_second / shortest;
    uint32_t remainder = counts_per_second % shortest;
    return (int32_t)(quotient * 30 + remainder * 30 / shortest);
}

/* measure_rpm, or NO_TACH for an empty slot. The firmware always reports four
   fan slots. The ones after REAL_FANS count as fans once they have given a
   tach signal. */
static __attribute__((noinline)) int32_t fan_rpm(int fan)
{
    int32_t rpm = measure_rpm(fan);
    if (rpm > 0)
        g_seen[fan] = 1;
    if (rpm != 0 || fan <= REAL_FANS || g_seen[fan])
        return rpm;
    g_probes[fan]++;
    return NO_TACH;
}

/* Read /flash/fanthr once. Until /flash is mounted, try again on later calls. */
static __attribute__((noinline)) void load_config(void)
{
    if (g_loaded)
        return;
    int fd = fw_open(path, FW_O_RDONLY, 0);
    if (fd != -1) {
        uint32_t value;
        int size = fw_read(fd, &value, sizeof value);
        fw_close(fd);
        if (size == sizeof value && value >= THRESHOLD_MIN && value <= THRESHOLD_MAX)
            g_threshold = g_saved = value;
        g_loaded = 1;
        return;
    }
    fd = fw_open(mounted_probe, FW_O_RDONLY, 0);
    if (fd != -1) {
        fw_close(fd);
        g_loaded = 1;
        return;
    }
    if (++g_tries >= LOAD_TRIES)
        g_loaded = 1;
}

/* Called by the stock fan monitor 0x802db928 instead of the stock check.
   Returns 1 when the fan is to be reported as failed. */
static int fan_check(int fan)
{
    load_config();
    if (!g_threshold || fan < 1 || fan > MAX_FANS)
        return fw_stock_fan_check(fan);

    fw_set_max_fan(1);   /* same preparation as the stock check */
    fw_delay_ms(50);
    /* Measuring an empty slot takes the full 250 ms, so stop after a few tries. */
    int empty = !g_seen[fan] && g_probes[fan] >= EMPTY_PROBES;
    int32_t rpm = empty ? NO_TACH : fan_rpm(fan);
    uint32_t state = g_state[fan];
    uint32_t below;
    if (rpm == NO_TACH) {
        below = fan_level((unsigned)fan - 1);   /* as the stock check */
    } else if (rpm < 0) {
        return (int)state;   /* no time base: keep the state */
    } else {
        uint32_t limit = state ? g_threshold + hysteresis(g_threshold) : g_threshold;
        below = (uint32_t)rpm < limit;
    }
    if (below == state) {
        g_count[fan] = 0;
        return (int)state;
    }
    if (++g_count[fan] < DEBOUNCE_READINGS)
        return (int)state;
    g_state[fan] = below;
    g_count[fan] = 0;
    return (int)below;
}
HOOK_CALL(0x802db93c, 0x802caf90, fan_check);

/* write memory, and saving from the menu or the web UI: after the stock save,
   store the threshold if it changed, or remove the file for the factory value. */
static int save_config(void);
WRAP_FUNCTION(0x8012f424, save_config, stock_save_config);
static int save_config(void)
{
    int result = stock_save_config();
    if (!g_loaded || g_threshold == g_saved)
        return result;
    if (!g_threshold) {
        fw_remove(path);
        g_saved = 0;
        return result;
    }
    int fd = fw_open(path, FW_O_WRONLY | FW_O_CREAT | FW_O_TRUNC, 0);
    if (fd == -1)
        return result;
    int size = fw_write(fd, &g_threshold, sizeof g_threshold);
    fw_close(fd);
    if (size == sizeof g_threshold)
        g_saved = g_threshold;
    return result;
}

/* ---- CLI --------------------------------------------------------------------- */

static int configure_handler(void *session, struct fw_cli_node *command, int context);
static int show_handler(void *session, struct fw_cli_node *command, int context);

static const struct fw_cli_range threshold_range = {
    THRESHOLD_MIN, FW_STR_MIN, THRESHOLD_MAX, FW_STR_MAX, {0, 0},
};

/* Keep this order: the argument entry directly followed by the show entry is
   the layout that was checked against the firmware's own CLI parser. */
static const struct {
    struct fw_cli_entry configure, argument, show;
} commands = {
    .configure = {
        .name = "fan-speed-threshold",
        .id = 0x271,            /* unused in the stock image */
        .flags = 0x8a3,         /* as the stock "[no] mirror-port [PORT]" */
        .help = "\x03\x01: [no] fan-speed-threshold <500-15000>\n\n"
                "\x03\x02: Set the minimum fan speed in RPM. A slower fan is reported as\n"
                "\t\rfailed and as OK again above the threshold plus 10 percent\n"
                "\t\r(at least 100 RPM). 'no' restores the factory fan check.\n",
        .subtree = &commands.argument,
        .handler = configure_handler,
    },
    .argument = {
        .name = "rpm",
        .id = 0x273,
        .arg_type = 0x1c,       /* number */
        .flags = 0x00201025,
        .help = "Minimum fan speed in RPM.",
        .value = &threshold_range,
    },
    .show = {
        .name = "fan-speed-threshold",
        .id = 0x272,
        .flags = 0x83,          /* as the stock "show fastboot" */
        .help = "\x03\x01: \x03\x0c fan-speed-threshold\n\n"
                "\x03\x02: Show the fan speed threshold and the measured fan speeds.\n",
        .handler = show_handler,
    },
};
CLI_APPEND(FW_CLI_CONFIGURE_TABLE, FW_CLI_CONFIGURE_END, commands.configure);
CLI_APPEND(FW_CLI_SHOW_TABLE, FW_CLI_SHOW_END, commands.show);

/* fan-speed-threshold <rpm> / no fan-speed-threshold [rpm] */
static int configure_handler(void *session, struct fw_cli_node *command, int context)
{
    (void)context;   /* interactive and config file both apply the value */
    uint32_t value = 0;
    int no = 0;
    /* The parser marks "no" on the last word of the command. */
    for (struct fw_cli_node *node = command; node; node = node->next)
        if (node->flags & FW_CLI_NO)
            no = 1;
    if (!no) {
        struct fw_cli_node *argument = fw_cli_arg(command);
        if (!argument) {
            fw_cli_error(session, FW_CLI_INCOMPLETE_INPUT, 0);
            return 2;
        }
        value = argument->value;
        if (value < THRESHOLD_MIN || value > THRESHOLD_MAX)
            return 0;
    }
    g_threshold = value;
    g_loaded = 1;
    /* Start debouncing from the state the chassis log currently reports. */
    for (int fan = 0; fan <= MAX_FANS; fan++) {
        g_state[fan] = fw_fan_logged_state[fan] != 0;
        g_count[fan] = 0;
    }
    return 0;
}

/* show fan-speed-threshold */
static int show_handler(void *session, struct fw_cli_node *command, int context)
{
    (void)session;
    (void)command;
    if (context == 1)
        return 0;
    load_config();
    uint32_t threshold = g_threshold;
    if (threshold)
        fw_printf("\n Fan speed threshold : %d RPM (OK again above %d RPM)\n\n",
                  threshold, threshold + hysteresis(threshold));
    else
        fw_printf("\n Fan speed threshold : factory default (hardware fan status)\n\n");
    for (unsigned fan = 1; fan <= fw_fan_count() && fan <= MAX_FANS; fan++) {
        int32_t rpm = fan_rpm((int)fan);
        const char *status = fw_fan_logged_state[fan] ? "Failed" : "OK";
        if (rpm < 0)
            fw_printf("  Fan %d :   n/a RPM  %-6s  Failures: %d\n", fan, status, fw_fan_failures[fan]);
        else
            fw_printf("  Fan %d : %5d RPM  %-6s  Failures: %d\n", fan, rpm, status, fw_fan_failures[fan]);
    }
    return 0;
}

/* ---- Running configuration ------------------------------------------------- */

static char value_text[16];

/* Stock SYSTEM generator, then "fan-speed-threshold N" when set. The same
   calls as the stock "snmp-server contact" line. */
static uint32_t gen_system(char *buffer, uint32_t a1, uint32_t record, void *context)
{
    uint32_t size = fw_gen_system(buffer, a1, record, context);
    load_config();
    if (!g_threshold)
        return size;
    fw_sprintf(value_text, "%d", g_threshold);
    char *end = buffer + size;
    end += fw_cfg_emit(end, context, &commands.configure, 0);
    end += fw_cfg_emit_arg(end, context, &commands.argument, value_text);
    end = fw_cfg_emit_end(end, context);
    return (uint32_t)(end - buffer);
}
HOOK_POINTER(0x807630c4, 0x8017dc2c, gen_system);
