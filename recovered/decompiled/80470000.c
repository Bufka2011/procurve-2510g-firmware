/* Ghidra pseudocode, grouped by entry address. */

/* 0x8047001c */

undefined4 FUN_8047001c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x530))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_bpdu_get_808735d4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804700d8 */

undefined4 FUN_804700d8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x534))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_bpdu_set_808735e4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80470194 */

undefined4 FUN_80470194(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x538))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_delete_808735f4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80470250 */

undefined4 FUN_80470250(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x53c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_delete_all_80873608,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804702fc */

undefined4 FUN_804702fc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x540))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_get_80873620,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804703b8 */

undefined4 FUN_804703b8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x544))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_init_80873634,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470464 */

undefined4 FUN_80470464(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x548))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_set_80873648,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80470520 */

undefined4 FUN_80470520(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x54c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_cache_size_get_8087365c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804705cc */

undefined4 FUN_804705cc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x550))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_clear_80873674,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470678 */

undefined4 FUN_80470678(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x554))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_conflict_get_80873684,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047072c */

undefined4 FUN_8047072c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x558))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_detach_80873698,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804707d8 */

undefined4 FUN_804707d8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x55c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_init_808736a8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470884 */

undefined4 FUN_80470884(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x560))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_key_dump_808736b4,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470930 */

undefined4 FUN_80470930(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x564))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_learn_limit_get_808736c4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804709dc */

undefined4 FUN_804709dc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x568))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_learn_limit_set_808736dc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470a88 */

undefined4 FUN_80470a88(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x56c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_port_native_808736f4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80470b50 */

undefined4 FUN_80470b50(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x570))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_tunnel_add_80873708,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470c00 */

undefined4 FUN_80470c00(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x574))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_tunnel_delete_8087371c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470cb0 */

undefined4 FUN_80470cb0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x578))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_tunnel_delete_all_80873734,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470d5c */

undefined4 FUN_80470d5c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x57c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_age_80873750,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80470e18 */

undefined4 FUN_80470e18(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x580))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_cleanup_8087375c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470ec4 */

undefined4 FUN_80470ec4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x584))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_conflict_get_8087376c,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80470f78 */

undefined4 FUN_80470f78(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x588))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_add_80873780,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80471024 */

undefined4 FUN_80471024(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x58c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_age_80873794,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804710d0 */

undefined4 FUN_804710d0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x590))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_delete_808737a8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047117c */

undefined4 FUN_8047117c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x594))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_delete_all_808737bc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80471228 */

undefined4 FUN_80471228(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x598))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_delete_by_interface_808737d4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804712e4 */

undefined4 FUN_804712e4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x59c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_find_index_808737f8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804713a0 */

undefined4 FUN_804713a0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5a0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_get_80873810,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047144c */

undefined4 FUN_8047144c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5a4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_max_ecmp_get_80873824,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804714f8 */

undefined4 FUN_804714f8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5a8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_defip_max_ecmp_set_80873840,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804715b4 */

undefined4 FUN_804715b4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5ac))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_create_8087385c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80471670 */

undefined4 FUN_80471670(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_destroy_80873874,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047172c */

undefined4 FUN_8047172c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5b4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_find_8087388c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804717d8 */

undefined4 FUN_804717d8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5b8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_get_808738a0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80471894 */

undefined4 FUN_80471894(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5bc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_add_808738b4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047195c */

undefined4
FUN_8047195c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5c0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_create_808738d0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80471a2c */

undefined4 FUN_80471a2c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5c4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_delete_808738f0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80471af4 */

undefined4 FUN_80471af4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5c8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_destroy_80873910,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80471bb0 */

undefined4 FUN_80471bb0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5cc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_find_80873930,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80471c6c */

undefined4
FUN_80471c6c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5d0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_get_80873950,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80471d3c */

undefined4 FUN_80471d3c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5d4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_multipath_traverse_8087396c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80471de8 */

undefined4 FUN_80471de8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5d8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_egress_traverse_80873990,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80471e94 */

undefined4 FUN_80471e94(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5dc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_enable_set_808739a8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80471f50 */

undefined4 FUN_80471f50(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5e0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_add_808739bc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80471ffc */

undefined4 FUN_80471ffc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5e4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_age_808739cc,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804720b8 */

undefined4 FUN_804720b8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5e8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_conflict_get_808739dc,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047216c */

undefined4 FUN_8047216c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5ec))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_delete_808739f8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472218 */

undefined4 FUN_80472218(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5f0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_delete_all_80873a0c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804722c4 */

undefined4 FUN_804722c4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5f4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_delete_by_interface_80873a24,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472370 */

undefined4 FUN_80472370(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5f8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_delete_by_network_80873a44,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047241c */

undefined4 FUN_8047241c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5fc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_find_80873a64,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804724c8 */

undefined4 FUN_804724c8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x600))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_invalidate_entry_80873a78,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80472584 */

undefined4
FUN_80472584(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x604))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_traverse_80873a98,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047265c */

undefined4 FUN_8047265c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x608))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_host_validate_entry_80873ab0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80472718 */

undefined4 FUN_80472718(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x60c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_info_80873acc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804727c4 */

undefined4 FUN_804727c4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x610))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_init_80873ad8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472870 */

undefined4 FUN_80472870(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x614))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_create_80873ae4,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472920 */

undefined4 FUN_80472920(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x618))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_destroy_80873afc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804729dc */

undefined4 FUN_804729dc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x61c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_find_80873b18,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80472a98 */

undefined4 FUN_80472a98(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x620))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_find_by_vlan_80873b30,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80472b58 */

undefined4
FUN_80472b58(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x624))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_id_create_80873b50,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472c10 */

undefined4
FUN_80472c10(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x628))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_id_update_80873b6c,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472cc8 */

undefined4 FUN_80472cc8(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x62c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_interface_lookup_80873b88,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472d78 */

undefined4 FUN_80472d78(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x630))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_create_80873ba0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472e24 */

undefined4 FUN_80472e24(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x634))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_delete_80873bb4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472ed0 */

undefined4 FUN_80472ed0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x638))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_delete_all_80873bc8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80472f7c */

undefined4 FUN_80472f7c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x63c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_find_80873be0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473028 */

undefined4 FUN_80473028(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x640))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_find_vlan_80873bf4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804730d4 */

undefined4 FUN_804730d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x644))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_intf_get_80873c0c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473180 */

undefined4 FUN_80473180(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x648))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_invalidate_entry_80873c1c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047323c */

undefined4 FUN_8047323c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x64c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip6_prefix_map_add_80873c34,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804732e8 */

undefined4 FUN_804732e8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x650))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip6_prefix_map_delete_80873c50,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473394 */

undefined4 FUN_80473394(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x654))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip6_prefix_map_delete_all_80873c70,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473440 */

undefined4 FUN_80473440(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x658))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip6_prefix_map_get_80873c94,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804734fc */

undefined4 FUN_804734fc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x65c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_add_80873cb0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804735a8 */

undefined4 FUN_804735a8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x660))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_delete_80873cc0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80473664 */

undefined4 FUN_80473664(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x664))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_delete_all_80873cd4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473710 */

undefined4 FUN_80473710(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x668))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_delete_by_interface_80873cec,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804737cc */

undefined4 FUN_804737cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x66c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_delete_by_prefix_80873d0c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80473894 */

undefined4 FUN_80473894(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x670))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_find_80873d28,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473940 */

undefined4 FUN_80473940(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x674))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_find_index_80873d38,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804739fc */

undefined4 FUN_804739fc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x678))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_ip_update_entry_by_key_80873d50,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473aa8 */

undefined4 FUN_80473aa8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x67c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_add_80873d70,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473b54 */

undefined4 FUN_80473b54(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x680))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_age_80873d84,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80473c10 */

undefined4 FUN_80473c10(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x684))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_delete_80873d98,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473cbc */

undefined4 FUN_80473cbc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x688))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_delete_all_80873dac,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473d68 */

undefined4 FUN_80473d68(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x68c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_delete_by_interface_80873dc4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473e14 */

undefined4 FUN_80473e14(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x690))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_get_80873de8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473ec0 */

undefined4 FUN_80473ec0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x694))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_max_ecmp_get_80873dfc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80473f6c */

undefined4 FUN_80473f6c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x698))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_max_ecmp_set_80873e18,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80474028 */

undefined4 FUN_80474028(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x69c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_multipath_get_80873e34,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804740dc */

undefined4
FUN_804740dc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6a0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_route_traverse_80873e50,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804741b4 */

undefined4 FUN_804741b4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6a4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_status_80873e68,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474268 */

undefined4 FUN_80474268(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6a8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_config_get_80873e78,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474314 */

undefined4 FUN_80474314(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6ac))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_config_set_80873e94,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804743c0 */

undefined4 FUN_804743c0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_dscp_map_create_80873eb0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047447c */

undefined4 FUN_8047447c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6b4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_dscp_map_destroy_80873ed0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80474538 */

undefined4 FUN_80474538(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6b8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_dscp_map_get_80873ef0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804745f4 */

undefined4 FUN_804745f4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6bc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_dscp_map_set_80873f0c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804746b0 */

undefined4 FUN_804746b0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6c0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_initiator_clear_80873f28,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047475c */

undefined4 FUN_8047475c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6c4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_initiator_get_80873f48,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474808 */

undefined4 FUN_80474808(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6c8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_initiator_set_80873f64,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804748b4 */

undefined4 FUN_804748b4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6cc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_terminator_add_80873f80,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474960 */

undefined4 FUN_80474960(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6d0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_terminator_delete_80873fa0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474a0c */

undefined4 FUN_80474a0c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6d4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_terminator_get_80873fc0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474ab8 */

undefined4 FUN_80474ab8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6d8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_tunnel_terminator_update_80873fe0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474b64 */

undefined4 FUN_80474b64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6dc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_untagged_update_80874000,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474c10 */

undefined4 FUN_80474c10(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6e0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l3_validate_entry_80874018,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80474ccc */

undefined4 FUN_80474ccc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6e4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_link_change_80874030,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474d80 */

undefined4 FUN_80474d80(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6e8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_link_wait_80874040,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474e2c */

undefined4 FUN_80474e2c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6ec))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_detach_80874050,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474ed8 */

undefined4 FUN_80474ed8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6f0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_dump_80874064,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80474f84 */

undefined4 FUN_80474f84(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6f4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_enable_get_80874078,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475030 */

undefined4 FUN_80475030(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6f8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_enable_port_get_80874090,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804750ec */

undefined4 FUN_804750ec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6fc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_enable_set_808740b0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804751a8 */

undefined4 FUN_804751a8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x700))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_init_808740c8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475254 */

undefined4 FUN_80475254(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x704))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_mode_get_808740dc,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80475310 */

undefined4 FUN_80475310(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x708))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_mode_set_808740f4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804753d8 */

undefined4 FUN_804753d8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x70c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_mode_set_pbm_8087410c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047548c */

undefined4 FUN_8047548c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x710))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_port_register_80874128,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80475548 */

undefined4 FUN_80475548(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x714))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_port_unregister_80874144,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80475604 */

undefined4 FUN_80475604(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x718))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_register_80874164,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804756b0 */

undefined4 FUN_804756b0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x71c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_unregister_8087417c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047575c */

undefined4 FUN_8047575c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x720))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_linkscan_update_80874194,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475810 */

undefined4 FUN_80475810(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x724))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_addr_add_808741a8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804758bc */

undefined4 FUN_804758bc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x728))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_addr_add_w_l2mcindex_808741bc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475968 */

undefined4 FUN_80475968(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x72c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_addr_remove_808741dc,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475a18 */

undefined4 FUN_80475a18(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x730))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_addr_remove_w_l2mcinde_808741f4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475ac4 */

undefined4
FUN_80475ac4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x734))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_bitmap_del_80874218,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80475b9c */

undefined4 FUN_80475b9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x738))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_bitmap_get_80874230,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80475c64 */

undefined4 FUN_80475c64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x73c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_bitmap_max_get_80874248,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475d10 */

undefined4
FUN_80475d10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x740))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_bitmap_set_80874264,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80475de8 */

undefined4 FUN_80475de8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x744))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_init_8087427c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475e94 */

undefined4
FUN_80475e94(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x748))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_join_8087428c,6,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80475f54 */

undefined4 FUN_80475f54(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x74c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_leave_8087429c,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80476004 */

undefined4 FUN_80476004(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x750))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_port_add_808742ac,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804760b0 */

undefined4 FUN_804760b0(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x754))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_port_get_808742c0,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80476160 */

undefined4 FUN_80476160(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x758))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mcast_port_remove_808742d4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047620c */

undefined4 FUN_8047620c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x75c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_create_808742ec,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804762c8 */

undefined4 FUN_804762c8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x760))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_delete_80874300,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80476390 */

undefined4 FUN_80476390(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x764))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_delete_all_80874314,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047643c */

undefined4
FUN_8047643c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x768))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_get_8087432c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047650c */

undefined4 FUN_8047650c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x76c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_init_8087433c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804765b8 */

undefined4
FUN_804765b8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x770))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_meter_set_8087434c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80476688 */

undefined4 FUN_80476688(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x774))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_egress_get_8087435c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476744 */

undefined4 FUN_80476744(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x778))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_egress_path_get_80874374,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476800 */

undefined4 FUN_80476800(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x77c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_egress_path_set_80874390,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804768c8 */

undefined4 FUN_804768c8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x780))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_egress_set_808743ac,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80476990 */

undefined4 FUN_80476990(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x784))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_ingress_get_808743c4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476a4c */

undefined4 FUN_80476a4c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x788))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_ingress_set_808743dc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80476b14 */

undefined4 FUN_80476b14(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x78c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_init_808743f4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80476bc0 */

undefined4 FUN_80476bc0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x790))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_mode_get_80874404,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80476c6c */

undefined4 FUN_80476c6c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x794))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_mode_set_80874418,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476d28 */

undefined4 FUN_80476d28(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x798))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_pfmt_get_8087442c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80476dd4 */

undefined4 FUN_80476dd4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x79c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_pfmt_set_80874440,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476e90 */

undefined4
FUN_80476e90(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7a0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_port_get_80874454,5,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80476f54 */

undefined4
FUN_80476f54(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7a4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_port_set_80874468,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80477024 */

undefined4 FUN_80477024(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7a8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_to_get_8087447c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804770d0 */

undefined4 FUN_804770d0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7ac))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_to_pbmp_get_80874490,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047718c */

undefined4 FUN_8047718c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_to_pbmp_set_808744a8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80477250 */

undefined4 FUN_80477250(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7b4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_to_set_808744c0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047730c */

undefined4 FUN_8047730c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7b8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_vlan_get_808744d4,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804773c8 */

undefined4 FUN_804773c8(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7bc))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mirror_vlan_set_808744e8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80477498 */

undefined4 FUN_80477498(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7c0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_cleanup_808744fc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477544 */

undefined4 FUN_80477544(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7c4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_exp_map_create_80874510,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80477600 */

undefined4 FUN_80477600(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7c8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_exp_map_destroy_80874528,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804776bc */

undefined4 FUN_804776bc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7cc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_exp_map_get_80874544,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80477778 */

undefined4 FUN_80477778(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 2000))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_exp_map_set_8087455c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80477834 */

undefined4 FUN_80477834(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7d4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_info_80874574,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804778e0 */

undefined4 FUN_804778e0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7d8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_init_80874584,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047798c */

undefined4 FUN_8047798c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7dc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_l3_initiator_clear_80874594,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477a38 */

undefined4 FUN_80477a38(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7e0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_l3_initiator_clear_all_808745b0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477ae4 */

undefined4 FUN_80477ae4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7e4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_l3_initiator_get_808745d0,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477b90 */

undefined4 FUN_80477b90(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7e8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_l3_initiator_set_808745ec,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477c3c */

undefined4 FUN_80477c3c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7ec))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_port_block_get_80874608,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80477d04 */

undefined4 FUN_80477d04(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7f0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_port_block_set_80874620,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80477dcc */

undefined4 FUN_80477dcc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7f4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_switch_add_80874638,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477e78 */

undefined4 FUN_80477e78(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7f8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_switch_delete_8087464c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80477f24 */

undefined4 FUN_80477f24(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7fc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_switch_delete_all_80874664,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80477fe0 */

undefined4 FUN_80477fe0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x800))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_switch_get_80874680,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047808c */

undefined4
FUN_8047808c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x804))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_switch_traverse_80874694,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80478164 */

undefined4 FUN_80478164(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x808))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_add_808746b0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478220 */

undefined4 FUN_80478220(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x80c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_circuit_add_808746c4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804782dc */

undefined4 FUN_804782dc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x810))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_circuit_delete_808746e0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478398 */

undefined4 FUN_80478398(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x814))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_circuit_delete_all_808746fc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478454 */

undefined4
FUN_80478454(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x818))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_circuit_get_8087471c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80478524 */

undefined4 FUN_80478524(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x81c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_create_80874738,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804785ec */

undefined4 FUN_804785ec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x820))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_delete_8087474c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804786a8 */

undefined4 FUN_804786a8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x824))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_delete_all_80874760,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478764 */

undefined4 FUN_80478764(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x828))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_destroy_80874778,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478820 */

undefined4
FUN_80478820(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x82c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_mpls_vpn_get_80874790,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804788f0 */

undefined4 FUN_804788f0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x830))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_alloc_808747a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804789b8 */

undefined4
FUN_804789b8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x834))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_blk_alloc_808747b4,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80478a88 */

undefined4 FUN_80478a88(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x838))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_blk_free_808747c8,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478b34 */

undefined4 FUN_80478b34(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x83c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_clear_808747dc,6,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478bf0 */

undefined4 FUN_80478bf0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x840))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_flags_init_808747ec,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478c9c */

undefined4 FUN_80478c9c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x844))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_flags_len_setup_80874800,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478d50 */

undefined4 FUN_80478d50(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x848))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_free_80874818,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478dfc */

undefined4 FUN_80478dfc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x84c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_rx_alloc_80874828,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80478eb8 */

undefined4 FUN_80478eb8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x850))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_pkt_rx_free_8087483c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80478f64 */

undefined4 FUN_80478f64(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x854))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ability_get_8087484c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80479020 */

undefined4 FUN_80479020(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x858))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_advert_get_80874864,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804790dc */

undefined4 FUN_804790dc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x85c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_advert_remote_get_80874878,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80479198 */

undefined4 FUN_80479198(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x860))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_advert_set_80874894,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479260 */

undefined4 FUN_80479260(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x864))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_autoneg_get_808748a8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047931c */

undefined4 FUN_8047931c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x868))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_autoneg_set_808748c0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804793e4 */

undefined4 FUN_804793e4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x86c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_bpdu_enable_get_808748d8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804794a0 */

undefined4 FUN_804794a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x870))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_bpdu_enable_set_808748f4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479568 */

undefined4 FUN_80479568(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x874))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_cable_diag_80874910,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80479624 */

undefined4 FUN_80479624(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x878))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_cfi_color_get_80874924,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804796ec */

undefined4 FUN_804796ec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x87c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_cfi_color_set_8087493c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804797b4 */

undefined4 FUN_804797b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x880))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_class_get_80874954,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047987c */

undefined4 FUN_8047987c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x884))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_class_set_80874968,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479944 */

undefined4 FUN_80479944(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x888))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_clear_8087497c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804799f0 */

undefined4 FUN_804799f0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x88c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_config_get_8087498c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80479a9c */

undefined4 FUN_80479a9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x890))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_control_get_808749a0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479b64 */

undefined4 FUN_80479b64(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x894))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_control_set_808749b8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479c2c */

undefined4 FUN_80479c2c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x898))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_detach_808749d0,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80479ce0 */

undefined4 FUN_80479ce0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x89c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_discard_get_808749e0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80479d9c */

undefined4 FUN_80479d9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8a0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_discard_set_808749f8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479e64 */

undefined4
FUN_80479e64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8a4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dscp_map_get_80874a10,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80479f34 */

undefined4 FUN_80479f34(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8a8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dscp_map_mode_get_80874a28,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80479ff0 */

undefined4 FUN_80479ff0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8ac))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dscp_map_mode_set_80874a44,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a0b8 */

undefined4
FUN_8047a0b8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8b0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dscp_map_set_80874a60,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a188 */

undefined4 FUN_8047a188(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8b4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dtag_mode_get_80874a78,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047a244 */

undefined4 FUN_8047a244(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8b8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_dtag_mode_set_80874a90,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a30c */

undefined4 FUN_8047a30c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8bc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_duplex_get_80874aa8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047a3c8 */

undefined4 FUN_8047a3c8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8c0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_duplex_set_80874abc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a490 */

undefined4 FUN_8047a490(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8c4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_egress_get_80874ad0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a558 */

undefined4
FUN_8047a558(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8c8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_egress_set_80874ae4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a630 */

undefined4 FUN_8047a630(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8cc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_enable_get_80874af8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047a6ec */

undefined4 FUN_8047a6ec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8d0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_enable_set_80874b0c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a7b4 */

undefined4 FUN_8047a7b4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8d4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_encap_get_80874b20,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047a870 */

undefined4 FUN_8047a870(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8d8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_encap_set_80874b34,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047a938 */

undefined4 FUN_8047a938(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8dc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_fault_get_80874b48,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047a9f4 */

undefined4 FUN_8047a9f4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8e0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_flood_block_get_80874b5c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047aabc */

undefined4 FUN_8047aabc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8e4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_flood_block_set_80874b78,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ab84 */

undefined4 FUN_8047ab84(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8e8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_force_forward_get_80874b94,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ac40 */

undefined4 FUN_8047ac40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8ec))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_force_forward_set_80874bb0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ad08 */

undefined4 FUN_8047ad08(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8f0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_frame_max_get_80874bcc,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047adc4 */

undefined4 FUN_8047adc4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8f4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_frame_max_set_80874be4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ae8c */

undefined4
FUN_8047ae8c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8f8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ifg_get_80874bfc,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047af5c */

undefined4
FUN_8047af5c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8fc))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ifg_set_80874c10,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047b02c */

undefined4 FUN_8047b02c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x900))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ifilter_get_80874c24,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b0e8 */

undefined4 FUN_8047b0e8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x904))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ifilter_set_80874c3c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047b1b0 */

undefined4 FUN_8047b1b0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x908))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_info_get_80874c54,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b26c */

undefined4 FUN_8047b26c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x90c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_info_restore_80874c68,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b328 */

undefined4 FUN_8047b328(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x910))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_info_save_80874c80,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b3e4 */

undefined4 FUN_8047b3e4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x914))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_info_set_80874c94,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b4a0 */

undefined4 FUN_8047b4a0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x918))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_init_80874ca8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b54c */

undefined4 FUN_8047b54c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x91c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_inner_tpid_get_80874cb8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b608 */

undefined4 FUN_8047b608(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x920))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_inner_tpid_set_80874cd0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047b6d4 */

undefined4 FUN_8047b6d4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x924))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_interface_get_80874ce8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b790 */

undefined4 FUN_8047b790(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x928))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_interface_set_80874d00,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047b858 */

undefined4 FUN_8047b858(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x92c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ipmc_modify_get_80874d18,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047b914 */

undefined4 FUN_8047b914(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x930))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_ipmc_modify_set_80874d34,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047b9dc */

undefined4 FUN_8047b9dc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x934))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_jam_get_80874d50,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ba98 */

undefined4 FUN_8047ba98(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x938))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_jam_set_80874d64,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047bb60 */

undefined4 FUN_8047bb60(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x93c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_enable_get_80874d78,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047bc1c */

undefined4 FUN_8047bc1c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x940))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_enable_set_80874d90,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047bce4 */

undefined4 FUN_8047bce4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x944))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_modify_get_80874da8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047bda0 */

undefined4 FUN_8047bda0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x948))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_modify_set_80874dc0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047be68 */

undefined4 FUN_8047be68(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x94c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_mtu_get_80874dd8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047bf24 */

undefined4 FUN_8047bf24(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x950))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_l3_mtu_set_80874dec,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047bfec */

undefined4 FUN_8047bfec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x954))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_learn_get_80874e00,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c0a8 */

undefined4 FUN_8047c0a8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x958))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_learn_modify_80874e14,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c170 */

undefined4 FUN_8047c170(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x95c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_learn_set_80874e2c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c238 */

undefined4 FUN_8047c238(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x960))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_link_status_get_80874e40,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c2f4 */

undefined4 FUN_8047c2f4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x964))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_linkscan_get_80874e5c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c3b0 */

undefined4 FUN_8047c3b0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x968))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_linkscan_set_80874e74,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c478 */

undefined4 FUN_8047c478(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x96c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_loopback_get_80874e8c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c534 */

undefined4 FUN_8047c534(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x970))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_loopback_set_80874ea4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c5fc */

undefined4 FUN_8047c5fc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x974))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_master_get_80874ebc,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c6b8 */

undefined4 FUN_8047c6b8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x978))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_master_set_80874ed0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c780 */

undefined4 FUN_8047c780(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x97c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_mdix_get_80874ee4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c83c */

undefined4 FUN_8047c83c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x980))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_mdix_set_80874ef8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047c904 */

undefined4 FUN_8047c904(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x984))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_mdix_status_get_80874f0c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047c9c0 */

undefined4 FUN_8047c9c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x988))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_medium_config_get_80874f28,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ca88 */

undefined4 FUN_8047ca88(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x98c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_medium_config_set_80874f44,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047cb50 */

undefined4 FUN_8047cb50(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x990))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_medium_get_80874f60,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047cc0c */

undefined4 FUN_8047cc0c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x994))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_medium_status_register_80874f74,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ccc8 */

undefined4 FUN_8047ccc8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x998))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_medium_status_unregiste_80874f94,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047cd84 */

undefined4 FUN_8047cd84(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x99c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_modid_egress_get_80874fb8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ce4c */

undefined4
FUN_8047ce4c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9a0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_modid_egress_set_80874fd4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047cf24 */

undefined4 FUN_8047cf24(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9a4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_modid_enable_get_80874ff0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047cfec */

undefined4 FUN_8047cfec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9a8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_modid_enable_set_8087500c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d0b4 */

undefined4 FUN_8047d0b4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9ac))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_addr_get_80875028,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d170 */

undefined4 FUN_8047d170(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_addr_set_80875040,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d22c */

undefined4 FUN_8047d22c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9b4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_get_80875058,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d2e8 */

undefined4 FUN_8047d2e8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9b8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_set_8087506c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d3b0 */

undefined4 FUN_8047d3b0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9bc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_sym_get_80875080,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d46c */

undefined4 FUN_8047d46c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9c0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pause_sym_set_80875098,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d534 */

undefined4 FUN_8047d534(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9c4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pfm_get_808750b0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d5f0 */

undefined4 FUN_8047d5f0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9c8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_pfm_set_808750c4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d6b8 */

undefined4 FUN_8047d6b8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9cc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_control_get_808750d8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d780 */

undefined4 FUN_8047d780(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9d0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_control_set_808750f4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d848 */

undefined4 FUN_8047d848(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9d4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_drv_name_get_80875110,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047d904 */

undefined4
FUN_8047d904(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9d8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_get_8087512c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047d9d4 */

undefined4 FUN_8047d9d4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9dc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_reset_80875140,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047da90 */

undefined4 FUN_8047da90(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9e0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_reset_register_80875154,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047db4c */

undefined4 FUN_8047db4c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9e4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_reset_unregister_80875170,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047dc08 */

undefined4
FUN_8047dc08(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9e8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_phy_set_80875190,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047dcd8 */

undefined4 FUN_8047dcd8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9ec))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_priority_color_get_808751a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047dda0 */

undefined4 FUN_8047dda0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9f0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_priority_color_set_808751c0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047de68 */

undefined4 FUN_8047de68(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9f4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_probe_808751dc,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8047df1c */

undefined4
FUN_8047df1c(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined2 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9f8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_protocol_vlan_add_808751ec,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047dff0 */

undefined4 FUN_8047dff0(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9fc))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_protocol_vlan_delete_80875208,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047e0bc */

undefined4 FUN_8047e0bc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa00))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_protocol_vlan_delete_al_80875228,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e178 */

undefined4 FUN_8047e178(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa04))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_queued_count_get_8087524c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e234 */

undefined4 FUN_8047e234(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa08))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_egress_get_80875268,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e2f0 */

undefined4 FUN_8047e2f0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa0c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_egress_set_80875284,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047e3b8 */

undefined4 FUN_8047e3b8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa10))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_ingress_get_808752a0,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e474 */

undefined4 FUN_8047e474(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa14))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_ingress_set_808752bc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047e53c */

undefined4 FUN_8047e53c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa18))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_pause_get_808752d8,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e5f8 */

undefined4 FUN_8047e5f8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa1c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_rate_pause_set_808752f0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047e6c0 */

undefined4 FUN_8047e6c0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa20))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_sample_rate_get_80875308,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e77c */

undefined4 FUN_8047e77c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa24))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_sample_rate_set_80875324,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047e844 */

undefined4 FUN_8047e844(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa28))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_selective_get_80875340,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e900 */

undefined4 FUN_8047e900(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa2c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_selective_set_80875358,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047e9bc */

undefined4 FUN_8047e9bc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa30))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_speed_get_80875370,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ea78 */

undefined4 FUN_8047ea78(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa34))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_speed_max_80875384,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047eb34 */

undefined4 FUN_8047eb34(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa38))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_speed_set_80875398,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ebfc */

undefined4 FUN_8047ebfc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa3c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_stp_get_808753ac,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ecb8 */

undefined4 FUN_8047ecb8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa40))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_stp_set_808753c0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ed80 */

undefined4 FUN_8047ed80(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa44))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tgid_get_808753d4,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047ee3c */

undefined4 FUN_8047ee3c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa48))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tgid_set_808753e8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ef04 */

undefined4 FUN_8047ef04(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa4c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tpid_add_808753fc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047efd0 */

undefined4 FUN_8047efd0(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa50))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tpid_delete_80875410,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f09c */

undefined4 FUN_8047f09c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa54))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tpid_delete_all_80875428,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f158 */

undefined4 FUN_8047f158(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa58))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tpid_get_80875444,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f214 */

undefined4 FUN_8047f214(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa5c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_tpid_set_80875458,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f2e0 */

undefined4 FUN_8047f2e0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa60))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_trunk_index_get_8087546c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f39c */

undefined4 FUN_8047f39c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa64))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_trunk_index_set_80875488,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f464 */

undefined4 FUN_8047f464(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa68))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_untagged_priority_get_808754a4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f520 */

undefined4 FUN_8047f520(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa6c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_untagged_priority_set_808754c4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f5e8 */

undefined4 FUN_8047f5e8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa70))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_untagged_vlan_get_808754e4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f6a4 */

undefined4 FUN_8047f6a4(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa74))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_untagged_vlan_set_80875500,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f770 */

undefined4 FUN_8047f770(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa78))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_update_8087551c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f838 */

undefined4 FUN_8047f838(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa7c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_inner_tag_get_8087552c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047f8f4 */

undefined4 FUN_8047f8f4(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa80))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_inner_tag_set_80875548,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047f9c0 */

undefined4 FUN_8047f9c0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa84))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_member_get_80875564,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8047fa7c */

undefined4 FUN_8047fa7c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa88))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_member_set_80875580,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047fb44 */

undefined4
FUN_8047fb44(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa8c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_priority_map_get_8087559c,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047fc1c */

undefined4
FUN_8047fc1c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa90))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_priority_map_set_808755bc,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047fcf4 */

undefined4
FUN_8047fcf4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa94))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_priority_unmap_get_808755dc,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047fdcc */

undefined4
FUN_8047fdcc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa98))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_port_vlan_priority_unmap_set_80875600,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047fea4 */

undefined4
FUN_8047fea4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa9c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_proxy_client_set_80875624,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8047ff7c */

undefined4 FUN_8047ff7c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaa0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_proxy_server_get_8087563c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}

