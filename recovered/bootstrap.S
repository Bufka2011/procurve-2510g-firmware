/* Y.11.52 payload offset 0x000000, mapped at 0x80001000.
   Raw words retain the encoded call target and both delay slots. */
    .text
    .balign 4
    .globl firmware_entry
firmware_entry:
    .word 0x3c1c8092  /* lui   $gp, 0x8092 */
    .word 0x279c5360  /* addiu $gp, $gp, 0x5360 */
    .word 0x3c081000  /* lui   $t0, 0x1000 */
    .word 0x2409fffe  /* addiu $t1, $zero, -2 */
    .word 0x01094024  /* and   $t0, $t0, $t1 */
    .word 0x3c010001  /* lui   $at, 1 */
    .word 0x01014025  /* or    $t0, $t0, $at */
    .word 0x40886000  /* mtc0  $t0, $12 (Status) */
    .word 0x00000000  /* nop */
    .word 0x00000000  /* nop */
    .word 0x3c1d8000  /* lui   $sp, 0x8000 */
    .word 0x27bd0fe0  /* addiu $sp, $sp, 0x0fe0 */
    .word 0x24020001  /* addiu $v0, $zero, 1 */
    .word 0x40824800  /* mtc0  $v0, $9 (Count) */
    .word 0x00000000  /* nop */
    .word 0x00000000  /* nop */
    .word 0x40805800  /* mtc0  $zero, $11 (Compare) */
    .word 0x00000000  /* nop */
    .word 0x00000000  /* nop */
    .word 0x24040000  /* addiu $a0, $zero, 0 */
    .word 0x0c00092d  /* jal   0x800024b4 */
    .word 0x00000000  /* nop, call delay slot */
    .word 0x3c1fbfc0  /* lui   $ra, 0xbfc0 */
    .word 0x03e00008  /* jr    $ra (0xbfc00000) */
    .word 0x00000000  /* nop, jump delay slot */
