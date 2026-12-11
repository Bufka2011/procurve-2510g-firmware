/* Addresses of the stock routines and variables declared in firmware.h. */

/* Output */
fw_printf = 0x805f2918;
fw_sprintf = 0x805f2cf0;

/* Files */
fw_open = 0x805f5214;
fw_read = 0x805f546c;
fw_write = 0x805f5488;
fw_close = 0x805f53c4;
fw_remove = 0x805f51c0;

/* Time */
fw_delay_ms = 0x800ee3fc;
fw_count_per_tick = 0x80921900;
fw_sys_clk_rate = 0x806c041c;

/* Memory */
fw_sys_mem_top = 0x80003438;

/* Fans */
fw_fan_count = 0x802ca83c;
fw_set_max_fan = 0x802caf24;
fw_stock_fan_check = 0x802caf90;
fw_fan_logged_state = 0x8093ee00;
fw_fan_failures = 0x8093ee18;

/* CLI */
fw_cli_arg = 0x801726c4;
fw_cli_error = 0x8016ebf0;

/* Running configuration */
fw_cfg_emit = 0x80177268;
fw_cfg_emit_arg = 0x8017723c;
fw_cfg_emit_end = 0x80176658;
fw_gen_system = 0x8017dc2c;
