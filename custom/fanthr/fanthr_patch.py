"""Fan speed threshold patch for HP ProCurve 2510G Y.11.52 (build 133).

Adds to the CLI:
  configure:  [no] fan-speed-threshold <500-15000>
  show:       show fan-speed-threshold

All new code and data live in REGION, the body of three Broadcom SDK clock
diagnostic functions (0x80419720-0x8041dc4f) that nothing in the image calls,
branches to, or points at. `patches()` lists every byte range the patch
changes, together with the original bytes it expects there.
"""

import struct

from mipsasm import Assembler

PAYLOAD_BASE = 0x80001000
PAYLOAD_SHA256 = "0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699"
REGION = (0x80419720, 0x8041dc50)

THRESHOLD_MIN = 500
THRESHOLD_MAX = 15000
CMD_ID_CONFIG = 0x271  # Unused command identifiers (the image uses up to 0x274 with gaps).
CMD_ID_SHOW = 0x272
CMD_ID_ARG = 0x273

SYMBOLS = {
    # Hardware and timer globals.
    "EPLD_FAN_STATUS": 0xba000000,  # bit (fan-1): fan sense line as seen by the CPU
    "COUNT_PER_TICK": 0x80921900,   # CP0 Count increments per system clock tick
    "SYS_CLK_RATE": 0x806c041c,     # system clock ticks per second
    "FAN_LOGGED_STATE": 0x8093ee00,  # per fan (index*4): failure state the chassis log last reported
    "FAN_FAILURES": 0x8093ee18,     # per fan (index*4): failure counter
    # Firmware routines.
    "F_SET_MAX_FAN": 0x802caf24,    # (1) = full fan speed, as the stock check does
    "F_DELAY_MS": 0x800ee3fc,       # taskDelay in milliseconds
    "F_STOCK_FAN_CHECK": 0x802caf90,  # stock: returns 1 when the EPLD bit reports a failure
    "F_FAN_COUNT": 0x802ca83c,
    "F_OPEN": 0x805f5214, "F_READ": 0x805f546c, "F_WRITE": 0x805f5488,
    "F_CLOSE": 0x805f53c4, "F_REMOVE": 0x805f51c0,
    "F_PRINTF": 0x805f2918, "F_SPRINTF": 0x805f2cf0,
    "F_CLI_ARG": 0x801726c4,        # first argument node of a parsed command
    "F_CLI_ERROR": 0x8016ebf0,      # (session, message code, node): print a parser error
    "F_CFG_EMIT": 0x80177268,       # running-config: "<command> <value>"
    "F_CFG_EMIT_ARG": 0x8017723c,   # running-config: argument value of a subtree entry
    "F_CFG_EMIT_END": 0x80176658,   # running-config: end the line
    "F_GEN_SYSTEM": 0x8017dc2c,     # stock running-config generator for the SYSTEM record
    "SAVE_CONTINUE": 0x8012f42c,    # config save routine after its first two instructions
    "MIN_STR": 0x8073bd8c, "MAX_STR": 0x8073bd88,  # "Min" / "Max" used by range descriptors
}

SOURCE = r"""
# ---------------------------------------------------------------------------
# fan_check(a0 = fan 1..n) -> v0 = 1 when the fan is to be reported as failed.
# Replaces the stock call at 0x802db93c. With no threshold configured it calls
# the stock check unchanged.
fan_check:
    addiu sp, sp, -32
    sw ra, 28(sp)
    sw s0, 24(sp)
    sw s1, 20(sp)
    move s0, a0
    jal load_config
    nop
    la t0, g_threshold
    lw t1, 0(t0)
    bnez t1, fc_custom
    nop
    jal F_STOCK_FAN_CHECK
    move a0, s0
    b fc_out
    nop
fc_custom:
    jal F_SET_MAX_FAN           # same preparation as the stock check
    li16 a0, 1
    jal F_DELAY_MS
    li16 a0, 50
    sll s1, s0, 2
    la t0, g_probes             # a slot that never pulsed is not polled for 250 ms forever
    addu t0, t0, s1
    lw t1, 0(t0)
    sltiu t1, t1, 5
    beqz t1, fc_measured
    li16 v0, -2
    jal fan_rpm
    move a0, s0
fc_measured:
    la t0, g_rpm
    addu t0, t0, s1
    sw v0, 0(t0)
    la t3, g_state
    addu t3, t3, s1
    lw t4, 0(t3)                # debounced state: 0 = OK, 1 = failed
    li16 t1, -2
    beq v0, t1, fc_no_tach
    nop
    bltz v0, fc_keep            # no time base: keep the state
    nop
    la t0, g_threshold
    lw t5, 0(t0)                # limit while OK: threshold
    beqz t4, fc_compare
    nop
    move a0, t5
    jal hysteresis              # limit while failed: threshold + hysteresis
    move s1, s1
    la t0, g_threshold
    lw t5, 0(t0)
    addu t5, t5, v0
    sll s1, s0, 2
    la t3, g_state
    addu t3, t3, s1
    lw t4, 0(t3)
    la t0, g_rpm
    addu t0, t0, s1
    lw v0, 0(t0)
fc_compare:
    sltu t6, v0, t5             # 1 = below the limit
fc_decide:
    la t7, g_count
    addu t7, t7, s1
    beq t6, t4, fc_same
    nop
    lw t8, 0(t7)
    addiu t8, t8, 1
    sltiu t9, t8, 3             # three consecutive readings change the state
    bnez t9, fc_keep
    sw t8, 0(t7)
    sw t6, 0(t3)
    sw zero, 0(t7)
    b fc_keep
    move t4, t6
fc_same:
    sw zero, 0(t7)
fc_keep:
    move v0, t4
fc_out:
    lw ra, 28(sp)
    lw s0, 24(sp)
    lw s1, 20(sp)
    jr ra
    addiu sp, sp, 32
fc_no_tach:                     # no tach signal: use the level the stock check uses
    lui t0, %hi(EPLD_FAN_STATUS)
    lbu t6, %lo(EPLD_FAN_STATUS)(t0)
    addiu t1, s0, -1
    srlv t6, t6, t1
    b fc_decide
    andi t6, t6, 1

# ---------------------------------------------------------------------------
# fan_rpm(a0 = fan) -> v0 = measure_rpm, or -2 for a slot without a tach signal.
# The firmware always reports four fan slots, but the J9279A has fans only in
# slots 1 and 2. Slots 3 and up count as fans once they have pulsed since boot.
fan_rpm:
    addiu sp, sp, -24
    sw ra, 20(sp)
    sw s0, 16(sp)
    jal measure_rpm
    move s0, a0
    bltz v0, fr_out
    nop
    sll t1, s0, 2
    la t0, g_seen
    addu t0, t0, t1
    la t2, g_probes
    addu t2, t2, t1
    beqz v0, fr_still
    nop
    li16 t3, 1
    sw t3, 0(t0)
    b fr_out
    sw zero, 0(t2)
fr_still:
    sltiu t3, s0, 3
    bnez t3, fr_out
    nop
    lw t3, 0(t0)
    bnez t3, fr_out
    nop
    lw t3, 0(t2)
    addiu t3, t3, 1
    sw t3, 0(t2)
    li16 v0, -2
fr_out:
    lw ra, 20(sp)
    lw s0, 16(sp)
    jr ra
    addiu sp, sp, 24

# hysteresis(a0 = threshold) -> v0 = max(threshold / 10, 100)
hysteresis:
    li16 t0, 10
    divu a0, t0
    mflo v0
    sltiu t1, v0, 100
    beqz t1, hy_out
    nop
    li16 v0, 100
hy_out:
    jr ra
    nop

# ---------------------------------------------------------------------------
# measure_rpm(a0 = fan) -> v0 = RPM, 0 when no full tach period was seen within
# 250 ms (stopped or disconnected fan), -1 when the CP0 Count rate is unknown.
# The fan sense bit is sampled in a busy loop. A level change counts only when
# three further reads agree. RPM comes from the shortest of up to three periods
# between rising edges, with two tach pulses per revolution.
measure_rpm:
    lui t0, %hi(COUNT_PER_TICK)
    lw t0, %lo(COUNT_PER_TICK)(t0)
    lui t1, %hi(SYS_CLK_RATE)
    lw t1, %lo(SYS_CLK_RATE)(t1)
    multu t0, t1
    mflo t2                     # Count increments per second
    beqz t2, mr_unknown
    addiu t3, a0, -1            # bit index
    srl t4, t2, 2               # window: 250 ms
    lui t5, %hi(EPLD_FAN_STATUS)
    mfc0 t6, $9                 # start time
    lbu t7, %lo(EPLD_FAN_STATUS)(t5)
    srlv t7, t7, t3
    andi t7, t7, 1              # current level
    move a1, zero               # rising edges seen
    move a2, zero               # time of the last rising edge
    li16 a3, -1                 # shortest period
mr_loop:
    mfc0 v1, $9
    subu t0, v1, t6
    sltu t0, t0, t4
    beqz t0, mr_done
    nop
    lbu t0, %lo(EPLD_FAN_STATUS)(t5)
    srlv t0, t0, t3
    andi t0, t0, 1
    beq t0, t7, mr_loop
    nop
    lbu t1, %lo(EPLD_FAN_STATUS)(t5)
    srlv t1, t1, t3
    andi t1, t1, 1
    bne t1, t0, mr_loop
    nop
    lbu t1, %lo(EPLD_FAN_STATUS)(t5)
    srlv t1, t1, t3
    andi t1, t1, 1
    bne t1, t0, mr_loop
    nop
    lbu t1, %lo(EPLD_FAN_STATUS)(t5)
    srlv t1, t1, t3
    andi t1, t1, 1
    bne t1, t0, mr_loop
    nop
    move t7, t0                 # accept the new level
    beqz t0, mr_loop            # falling edge
    nop
    beqz a1, mr_first
    subu t1, v1, a2             # period since the previous rising edge
    sltu t8, t1, a3
    beqz t8, mr_first
    nop
    move a3, t1
mr_first:
    move a2, v1
    addiu a1, a1, 1
    sltiu t8, a1, 4             # four rising edges = three periods
    bnez t8, mr_loop
    nop
mr_done:
    li16 t8, -1
    beq a3, t8, mr_zero
    nop
    beqz a3, mr_zero
    nop
    divu t2, a3                 # rpm = 30 * cps / period, without overflow
    mflo t0
    mfhi t1
    sll t8, t0, 5
    sll t9, t0, 1
    subu t0, t8, t9             # quotient * 30
    sll t8, t1, 5
    sll t9, t1, 1
    subu t1, t8, t9             # remainder * 30
    divu t1, a3
    mflo t1
    jr ra
    addu v0, t0, t1
mr_zero:
    jr ra
    move v0, zero
mr_unknown:
    jr ra
    li16 v0, -1

# ---------------------------------------------------------------------------
# load_config(): read /flash/fanthr once. If the file is absent and /flash is
# mounted (config.txt opens), the factory behaviour stays. Retries for up to
# 60 calls while /flash is not readable yet.
load_config:
    la t0, g_loaded
    lw t1, 0(t0)
    bnez t1, lc_return
    nop
    addiu sp, sp, -32
    sw ra, 28(sp)
    sw s0, 24(sp)
    la a0, s_path
    li16 a1, 0
    jal F_OPEN
    li16 a2, 0
    li16 t0, -1
    beq v0, t0, lc_no_file
    move s0, v0
    move a0, s0
    la a1, g_filebuf
    jal F_READ
    li16 a2, 4
    sw v0, 16(sp)
    jal F_CLOSE
    move a0, s0
    lw t1, 16(sp)
    li16 t0, 4
    bne t1, t0, lc_done
    nop
    la t0, g_filebuf
    lw t1, 0(t0)
    sltiu t2, t1, THRESHOLD_MIN
    bnez t2, lc_done
    nop
    sltiu t2, t1, THRESHOLD_MAX_PLUS_1
    beqz t2, lc_done
    nop
    la t0, g_threshold
    sw t1, 0(t0)
    la t0, g_saved
    sw t1, 0(t0)
    b lc_done
    nop
lc_no_file:
    la a0, s_mounted_probe
    li16 a1, 0
    jal F_OPEN
    li16 a2, 0
    li16 t0, -1
    beq v0, t0, lc_retry
    nop
    jal F_CLOSE
    move a0, v0
    b lc_done
    nop
lc_retry:
    la t0, g_tries
    lw t1, 0(t0)
    addiu t1, t1, 1
    sw t1, 0(t0)
    sltiu t2, t1, 60
    bnez t2, lc_exit
    nop
lc_done:
    la t0, g_loaded
    li16 t1, 1
    sw t1, 0(t0)
lc_exit:
    lw ra, 28(sp)
    lw s0, 24(sp)
    jr ra
    addiu sp, sp, 32
lc_return:
    jr ra
    nop

# ---------------------------------------------------------------------------
# save_hook: entry of the config save routine 0x8012f424 (write memory, menu,
# web). Runs the stock routine, then stores the threshold in /flash/fanthr when
# it differs from the saved one, or removes the file for the factory setting.
save_hook:
    addiu sp, sp, -32
    sw ra, 28(sp)
    sw s0, 24(sp)
    jal save_stock
    nop
    move s0, v0
    la t0, g_loaded
    lw t1, 0(t0)
    beqz t1, sh_out
    nop
    la t0, g_threshold
    lw t1, 0(t0)
    la t2, g_saved
    lw t3, 0(t2)
    beq t1, t3, sh_out
    nop
    bnez t1, sh_write
    nop
    la a0, s_path
    jal F_REMOVE
    nop
    la t2, g_saved
    b sh_out
    sw zero, 0(t2)
sh_write:
    la a0, s_path
    li a1, 0x601                # O_WRONLY | O_CREAT | O_TRUNC, as /flash/alarms
    jal F_OPEN
    li16 a2, 0
    li16 t0, -1
    beq v0, t0, sh_out
    nop
    sw v0, 16(sp)
    move a0, v0
    la a1, g_threshold
    jal F_WRITE
    li16 a2, 4
    sw v0, 20(sp)
    jal F_CLOSE
    lw a0, 16(sp)
    lw t1, 20(sp)
    li16 t0, 4
    bne t1, t0, sh_out
    nop
    la t0, g_threshold
    lw t1, 0(t0)
    la t2, g_saved
    sw t1, 0(t2)
sh_out:
    move v0, s0
    lw ra, 28(sp)
    lw s0, 24(sp)
    jr ra
    addiu sp, sp, 32

# The two instructions displaced from 0x8012f424, then the rest of the routine.
save_stock:
    addiu sp, sp, -0x18
    sw ra, 0x14(sp)
    j SAVE_CONTINUE
    nop

# ---------------------------------------------------------------------------
# gen_system(a0 = buffer, a1, a2 = SYSTEM record, a3 = format context) -> bytes
# Stock SYSTEM running-config generator, followed by our line when set.
gen_system:
    addiu sp, sp, -40
    sw ra, 36(sp)
    sw s0, 32(sp)
    sw s1, 28(sp)
    sw s2, 24(sp)
    move s0, a0
    jal F_GEN_SYSTEM
    move s1, a3
    jal load_config
    addu s2, s0, v0
    la t0, g_threshold
    lw a2, 0(t0)
    beqz a2, gs_out
    nop
    la a0, g_valbuf
    la a1, s_fmt_int
    jal F_SPRINTF
    nop
    la a2, cfg_entry            # same calls as the stock "snmp-server contact" line
    move a3, zero
    move a0, s2
    jal F_CFG_EMIT
    move a1, s1
    addu s2, s2, v0
    la a2, cfg_args
    la a3, g_valbuf
    move a0, s2
    jal F_CFG_EMIT_ARG
    move a1, s1
    addu a0, s2, v0
    jal F_CFG_EMIT_END
    move a1, s1
    move s2, v0
gs_out:
    subu v0, s2, s0
    lw ra, 36(sp)
    lw s0, 32(sp)
    lw s1, 28(sp)
    lw s2, 24(sp)
    jr ra
    addiu sp, sp, 40

# ---------------------------------------------------------------------------
# cfg_handler(a0 = session, a1 = parsed command, a2 = context) -> 0
cfg_handler:
    addiu sp, sp, -32
    sw ra, 28(sp)
    sw s0, 24(sp)
    sw s1, 20(sp)
    # Context a2: 0 = interactive, 1 = config file; both apply the value.
    # The parser marks "no" (bit 1 of +0x18) on the last node of the command.
    move t1, a1
ch_no_scan:
    lw t0, 0x18(t1)
    andi t0, t0, 2
    bnez t0, ch_set
    move s0, zero
    lw t1, 0x1c(t1)
    bnez t1, ch_no_scan
    nop
    move s1, a0
    jal F_CLI_ARG
    move a0, a1
    beqz v0, ch_incomplete
    nop
    lw s0, 8(v0)
    sltiu t2, s0, THRESHOLD_MIN
    bnez t2, ch_out
    nop
    sltiu t2, s0, THRESHOLD_MAX_PLUS_1
    beqz t2, ch_out
    nop
ch_set:
    la t0, g_threshold
    sw s0, 0(t0)
    la t0, g_loaded
    li16 t1, 1
    sw t1, 0(t0)
    # Start debouncing from the state the chassis log currently reports.
    li16 t2, 0
    la t3, g_state
    la t4, g_count
    lui t5, %hi(FAN_LOGGED_STATE)
    addiu t5, t5, %lo(FAN_LOGGED_STATE)
ch_copy:
    addu t6, t5, t2
    lw t7, 0(t6)
    sltu t7, zero, t7
    addu t6, t3, t2
    sw t7, 0(t6)
    addu t6, t4, t2
    sw zero, 0(t6)
    addiu t2, t2, 4
    sltiu t6, t2, 32
    bnez t6, ch_copy
    nop
ch_out:
    move v0, zero
ch_return:
    lw ra, 28(sp)
    lw s0, 24(sp)
    lw s1, 20(sp)
    jr ra
    addiu sp, sp, 32
ch_incomplete:                  # "fan-speed-threshold" without a value: stock error message
    move a0, s1
    li16 a1, 0x6b8              # "Incomplete input"
    jal F_CLI_ERROR
    move a2, zero
    b ch_return
    li16 v0, 2

# ---------------------------------------------------------------------------
# show_handler(a0 = session, a1 = parsed command, a2 = context) -> 0
show_handler:
    addiu sp, sp, -40
    sw ra, 36(sp)
    sw s0, 32(sp)
    sw s1, 28(sp)
    sw s2, 24(sp)
    li16 t0, 1
    beq a2, t0, sw_out
    nop
    jal load_config
    nop
    la t0, g_threshold
    lw s1, 0(t0)
    beqz s1, sw_factory
    nop
    jal hysteresis
    move a0, s1
    la a0, s_fmt_threshold
    move a1, s1
    jal F_PRINTF
    addu a2, s1, v0
    b sw_fans
    nop
sw_factory:
    la a0, s_fmt_factory
    jal F_PRINTF
    nop
sw_fans:
    li16 s0, 1
sw_loop:
    jal F_FAN_COUNT
    nop
    sltu t0, v0, s0
    bnez t0, sw_out
    nop
    jal fan_rpm
    move a0, s0
    move s2, v0
    sll t0, s0, 2
    lui t1, %hi(FAN_FAILURES)
    addu t1, t1, t0
    lw t2, %lo(FAN_FAILURES)(t1)
    sw t2, 16(sp)               # fifth printf argument
    lui t1, %hi(FAN_LOGGED_STATE)
    addu t1, t1, t0
    lw t2, %lo(FAN_LOGGED_STATE)(t1)
    la a3, s_ok
    beqz t2, sw_status
    nop
    la a3, s_failed
sw_status:
    bltz s2, sw_unknown
    nop
    la a0, s_fmt_fan
    move a1, s0
    jal F_PRINTF
    move a2, s2
    b sw_next
    nop
sw_unknown:
    la a0, s_fmt_fan_unknown
    move a1, s0
    move a2, a3
    jal F_PRINTF
    lw a3, 16(sp)
sw_next:
    b sw_loop
    addiu s0, s0, 1
sw_out:
    move v0, zero
    lw ra, 36(sp)
    lw s0, 32(sp)
    lw s1, 28(sp)
    lw s2, 24(sp)
    jr ra
    addiu sp, sp, 40

# ---------------------------------------------------------------------------
.align 4
# Entry layout: name, command id, argument type, flags, help, subtree, handler,
# value descriptor, ..., sort index. Flags as in the stock "[no] mirror-port [PORT]":
# 0x800 optional subtree, 0x80 configure-level command, 0x20 "no" allowed.
cfg_entry:                      # the configure-table entry (copied to the table)
    .word s_name, CMD_ID_CONFIG, 0, 0x8a3, s_cfg_help, cfg_args, cfg_handler, 0, 0, 0, 0, 0, 0
cfg_args:                       # its only argument: a number checked against `range`
    .word s_arg_name, CMD_ID_ARG, 0x1c, 0x00201025, s_arg_help, 0, 0, range, 0, 0, 0, 0, 0
show_entry:                     # the show-table entry (copied to the table)
    .word s_name, CMD_ID_SHOW, 0, 0x83, s_show_help, 0, show_handler, 0, 0, 0, 0, 0, 0
range:
    .word THRESHOLD_MIN, MIN_STR, THRESHOLD_MAX, MAX_STR, 0, 0

.align 32
g_threshold:    .word 0         # 0 = factory fan check
g_saved:        .word 0         # value in /flash/fanthr (0 = no file)
g_loaded:       .word 0
g_tries:        .word 0
g_filebuf:      .word 0
.align 32
g_state:        .space 32       # per fan index (1..7) * 4
g_count:        .space 32
g_rpm:          .space 32
g_valbuf:       .space 16
.align 32
g_seen:         .space 32       # 1 = this slot has produced tach pulses since boot
g_probes:       .space 32       # measurements without a pulse on a slot never seen pulsing

.align 4
s_name:          .asciz "fan-speed-threshold"
s_path:          .asciz "/flash/fanthr"
s_mounted_probe: .asciz "/flash/config.txt"
s_fmt_int:       .asciz "%d"
s_ok:            .asciz "OK"
s_failed:        .asciz "Failed"
s_fmt_threshold: .asciz "\n Fan speed threshold : %d RPM (OK again above %d RPM)\n\n"
s_fmt_factory:   .asciz "\n Fan speed threshold : factory default (hardware fan status)\n\n"
s_fmt_fan:       .asciz "  Fan %d : %5d RPM  %-6s  Failures: %d\n"
s_fmt_fan_unknown: .asciz "  Fan %d :   n/a RPM  %-6s  Failures: %d\n"
s_cfg_help:      .asciz "\x03\x01: [no] fan-speed-threshold <500-15000>\n\n\x03\x02: Set the minimum fan speed in RPM. A slower fan is reported as\n\t\rfailed and as OK again above the threshold plus 10 percent\n\t\r(at least 100 RPM). 'no' restores the factory fan check.\n"
s_arg_name:      .asciz "rpm"
s_arg_help:      .asciz "Minimum fan speed in RPM."
s_show_help:     .asciz "\x03\x01: \x03\x0c fan-speed-threshold\n\n\x03\x02: Show the fan speed threshold and the measured fan speeds.\n"
"""

# Strings moved out of the bytes that become the new table terminators.
MOVED_STRINGS = {
    # configure table (0x807733d0); new terminator at 0x80773dc4
    0x80773d5c: (0x80773dc4, "protected-ports"),
    0x80773d28: (0x80773dd4, "arp"),
    0x80773cf4: (0x80773dd8, "loop-protect"),
    0x80773cc0: (0x80773de8, "tftp"),
    0x80773c8c: (0x80773df0, "fastboot"),
    # show table (0x80766034); new terminator at 0x80766bfc
    0x80766b94: (0x80766bfc, "vlans"),
    0x80766b60: (0x80766c04, "version"),
    0x80766b2c: (0x80766c0c, "trunks"),
    0x80766af8: (0x80766c14, "timep"),
    0x80766ac4: (0x80766c1c, "uptime"),
    0x80766a90: (0x80766c24, "time"),
    0x80766a5c: (0x80766c2c, "terminal"),
}
CONFIG_TERMINATOR = 0x80773d90
SHOW_TERMINATOR = 0x80766bc8
ENTRY_SIZE = 0x34


def assemble():
    symbols = dict(SYMBOLS, CMD_ID_CONFIG=CMD_ID_CONFIG, CMD_ID_SHOW=CMD_ID_SHOW, CMD_ID_ARG=CMD_ID_ARG,
                   THRESHOLD_MIN=THRESHOLD_MIN, THRESHOLD_MAX=THRESHOLD_MAX,
                   THRESHOLD_MAX_PLUS_1=THRESHOLD_MAX + 1)
    source = SOURCE
    # Relocated table names go at the end of the blob.
    for index, (_, (_, text)) in enumerate(sorted(MOVED_STRINGS.items())):
        source += f"moved_{index}: .asciz \"{text}\"\n"
    asm = Assembler(REGION[0], symbols)
    code, labels = asm.assemble(source)
    if REGION[0] + len(code) > REGION[1]:
        raise ValueError(f"Patch code is 0x{len(code):x} bytes; the region holds 0x{REGION[1] - REGION[0]:x}.")
    return code, labels


def word(value):
    return struct.pack(">I", value & 0xffffffff)


def jal(target):
    return word((3 << 26) | ((target >> 2) & 0x3ffffff))


def j(target):
    return word((2 << 26) | ((target >> 2) & 0x3ffffff))


def patches(payload: bytes):
    """Return [(address, old_bytes, new_bytes, description)] for the whole patch."""
    code, labels = assemble()
    read = lambda address, size: payload[address - PAYLOAD_BASE:address - PAYLOAD_BASE + size]
    result = []

    region_old = read(REGION[0], len(code))
    result.append((REGION[0], region_old, code, "new code and data in unused SDK clock diagnostics"))

    result.append((0x802db93c, word(0x0c0b2be4), jal(labels["fan_check"]),
                   "fan monitor: call fan_check instead of the stock EPLD bit check"))
    result.append((0x8012f424, bytes.fromhex("27bdffe8afbf0014"), j(labels["save_hook"]) + word(0),
                   "config save routine: run save_hook around the stock routine"))
    result.append((0x807630c4, word(0x8017dc2c), word(labels["gen_system"]),
                   "running-config generator table: SYSTEM record uses gen_system"))

    sorted_moves = sorted(MOVED_STRINGS.items())
    for index, (entry, (old_address, text)) in enumerate(sorted_moves):
        result.append((entry, word(old_address), word(labels[f"moved_{index}"]),
                       f"table entry name '{text}' moved out of the new terminator"))
        if read(old_address, len(text) + 1) != text.encode() + b"\0":
            raise ValueError(f"Unexpected bytes at 0x{old_address:x}")

    for terminator, entry_label in ((CONFIG_TERMINATOR, "cfg_entry"), (SHOW_TERMINATOR, "show_entry")):
        old_terminator = read(terminator, ENTRY_SIZE)
        if old_terminator != bytes(8) + word(0x23) + bytes(ENTRY_SIZE - 12):
            raise ValueError(f"Unexpected table terminator at 0x{terminator:x}")
        offset = labels[entry_label] - REGION[0]
        result.append((terminator, old_terminator, code[offset:offset + ENTRY_SIZE],
                       f"new command entry in place of the terminator ({entry_label})"))
        new_terminator_at = terminator + ENTRY_SIZE
        result.append((new_terminator_at, read(new_terminator_at, ENTRY_SIZE), old_terminator,
                       "table terminator moved down by one entry"))
    return result, labels


def apply(payload: bytes) -> tuple[bytes, list, dict]:
    data = bytearray(payload)
    changes, labels = patches(payload)
    for address, old, new, _ in changes:
        offset = address - PAYLOAD_BASE
        if address != REGION[0] and data[offset:offset + len(old)] != old:
            raise ValueError(f"Original bytes differ at 0x{address:08x}; wrong firmware image?")
        if len(old) != len(new):
            raise ValueError(f"Size mismatch at 0x{address:08x}")
        data[offset:offset + len(new)] = new
    return bytes(data), changes, labels
