/* Ghidra pseudocode, grouped by entry address. */

/* 0x80480044 */

undefined4 FUN_80480044(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaa4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_proxy_server_set_80875654,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048010c */

undefined4
FUN_8048010c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaa8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_bandwidth_get_8087566c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804801dc */

undefined4
FUN_804801dc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaac))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_bandwidth_set_80875684,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804802ac */

undefined4 FUN_804802ac(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xab0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_bcast_get_8087569c,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480358 */

undefined4 FUN_80480358(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xab4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_bcast_set_808756b0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80480420 */

undefined4 FUN_80480420(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xab8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_dlfbc_get_808756c4,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804804cc */

undefined4 FUN_804804cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xabc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_dlfbc_set_808756d8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80480594 */

undefined4 FUN_80480594(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xac0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_get_808756ec,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480640 */

undefined4 FUN_80480640(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xac4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_mcast_get_808756fc,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804806ec */

undefined4 FUN_804806ec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xac8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_mcast_set_80875710,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804807b4 */

undefined4 FUN_804807b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xacc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_set_80875724,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048087c */

undefined4 FUN_8048087c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xad0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_type_get_80875734,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480928 */

undefined4 FUN_80480928(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xad4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rate_type_set_80875748,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804809d4 */

undefined4 FUN_804809d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xad8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_active_8087575c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480a80 */

undefined4 FUN_80480a80(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xadc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_alloc_8087576c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80480b48 */

undefined4 FUN_80480b48(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xae0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_burst_get_8087577c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480bf4 */

undefined4 FUN_80480bf4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xae4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_burst_set_80875790,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80480cb0 */

undefined4 FUN_80480cb0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xae8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cfg_get_808757a4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480d5c */

undefined4 FUN_80480d5c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaec))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cfg_init_808757b4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480e08 */

undefined4 FUN_80480e08(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaf0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_channels_running_808757c4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480eb4 */

undefined4 FUN_80480eb4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaf4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_clear_808757dc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80480f60 */

undefined4 FUN_80480f60(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xaf8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_burst_get_808757ec,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8048101c */

undefined4 FUN_8048101c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xafc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_burst_set_80875804,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804810e4 */

undefined4 FUN_804810e4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb00))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_max_len_get_8087581c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804811a0 */

undefined4 FUN_804811a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb04))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_max_len_set_80875834,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80481268 */

undefined4 FUN_80481268(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb08))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_rate_get_8087584c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80481324 */

undefined4 FUN_80481324(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb0c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_cos_rate_set_80875860,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804813ec */

undefined4 FUN_804813ec(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb10))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_free_80875874,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481498 */

undefined4 FUN_80481498(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb14))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_free_enqueue_80875880,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481544 */

undefined4 FUN_80481544(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb18))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_init_80875894,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804815f0 */

undefined4 FUN_804815f0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb1c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_rate_get_808758a0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048169c */

undefined4 FUN_8048169c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb20))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_rate_set_808758b0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80481758 */

undefined4
FUN_80481758(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb24))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_register_808758c0,6,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481818 */

undefined4 FUN_80481818(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb28))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_remote_pkt_enqueue_808758d0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804818c4 */

undefined4 FUN_804818c4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb2c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_show_808758ec,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481970 */

undefined4 FUN_80481970(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb30))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_start_808758f8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481a1c */

undefined4 FUN_80481a1c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb34))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_stop_80875908,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481ac8 */

undefined4 FUN_80481ac8(uint param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb38))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_rx_unregister_80875914,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80481b78 */

undefined4 FUN_80481b78(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb3c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_clear_80875928,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80481c34 */

undefined4 FUN_80481c34(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb40))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_add_80875938,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80481cfc */

undefined4
FUN_80481cfc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb44))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_check_8087594c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80481dcc */

undefined4 FUN_80481dcc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb48))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_delete_80875964,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80481e94 */

undefined4 FUN_80481e94(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb4c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_delete_all_8087597c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80481f5c */

undefined4 FUN_80481f5c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb50))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_get_80875998,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80482024 */

undefined4 FUN_80482024(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb54))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_custom_set_808759ac,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804820ec */

undefined4 FUN_804820ec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb58))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_get_808759c0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804821b4 */

undefined4 FUN_804821b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb5c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_get32_808759d0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048227c */

undefined4 FUN_8048227c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb60))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_init_808759e0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482328 */

undefined4 FUN_80482328(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb64))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stat_sync_808759f0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804823d4 */

undefined4 FUN_804823d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb68))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_clear_80875a00,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482480 */

undefined4 FUN_80482480(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb6c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_count_get_80875a10,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048252c */

undefined4 FUN_8048252c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb70))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_create_80875a24,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804825d8 */

undefined4 FUN_804825d8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb74))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_create_id_80875a34,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80482694 */

undefined4 FUN_80482694(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb78))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_default_get_80875a48,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482740 */

undefined4 FUN_80482740(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb7c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_default_set_80875a5c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804827fc */

undefined4 FUN_804827fc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb80))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_destroy_80875a70,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804828b8 */

undefined4 FUN_804828b8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb84))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_init_80875a80,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482964 */

undefined4 FUN_80482964(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb88))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_list_80875a90,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482a10 */

undefined4 FUN_80482a10(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb8c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_list_destroy_80875aa0,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482abc */

undefined4 FUN_80482abc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb90))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_stp_get_80875ab8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80482b84 */

undefined4 FUN_80482b84(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb94))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_stp_set_80875ac8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80482c4c */

undefined4 FUN_80482c4c(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb98))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_vlan_add_80875ad8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80482d18 */

undefined4 FUN_80482d18(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb9c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_vlan_list_80875aec,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80482dd4 */

undefined4 FUN_80482dd4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xba0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_vlan_list_destroy_80875b00,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80482e80 */

undefined4 FUN_80482e80(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xba4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_vlan_remove_80875b1c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80482f4c */

undefined4 FUN_80482f4c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xba8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stg_vlan_remove_all_80875b30,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483008 */

undefined4 FUN_80483008(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbac))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_fmod_lmod_mapping_get_80875b48,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804830c4 */

undefined4 FUN_804830c4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbb0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_fmod_lmod_mapping_set_80875b68,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048318c */

undefined4
FUN_8048318c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbb4))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_fmod_smod_mapping_get_80875b88,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80483264 */

undefined4
FUN_80483264(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 3000))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_fmod_smod_mapping_set_80875ba8,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048333c */

undefined4 FUN_8048333c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbbc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_init_80875bc8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804833e8 */

undefined4 FUN_804833e8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbc0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_mode_get_80875bd8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80483494 */

undefined4 FUN_80483494(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbc4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_mode_set_80875bec,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483550 */

undefined4 FUN_80483550(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbc8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modid_count_80875c00,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804835fc */

undefined4 FUN_804835fc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbcc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modid_get_80875c14,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804836a8 */

undefined4 FUN_804836a8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbd0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modid_set_80875c28,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483764 */

undefined4 FUN_80483764(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbd4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modmap_enable_get_80875c3c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483820 */

undefined4 FUN_80483820(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbd8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modmap_enable_set_80875c58,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804838e8 */

undefined4
FUN_804838e8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbdc))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modmap_map_80875c74,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804839c0 */

undefined4 FUN_804839c0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbe0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modmap_register_80875c88,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80483a6c */

undefined4 FUN_80483a6c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbe4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modmap_unregister_80875ca0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80483b18 */

undefined4 FUN_80483b18(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbe8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_add_80875cbc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80483be0 */

undefined4 FUN_80483be0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbec))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_clear_80875cd0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483c9c */

undefined4 FUN_80483c9c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbf0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_clear_all_80875ce8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80483d48 */

undefined4 FUN_80483d48(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbf4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_delete_80875d04,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80483e10 */

undefined4 FUN_80483e10(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbf8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_get_80875d1c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80483ecc */

undefined4 FUN_80483ecc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbfc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_modport_set_80875d30,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80483f94 */

undefined4 FUN_80483f94(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc00))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_my_modid_get_80875d44,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80484040 */

undefined4 FUN_80484040(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc04))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_my_modid_set_80875d5c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804840fc */

undefined4 FUN_804840fc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc08))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_pbmp_get_80875d74,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804841a8 */

undefined4 FUN_804841a8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc0c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_port_get_80875d88,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80484264 */

undefined4 FUN_80484264(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc10))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_port_modmap_group_get_80875d9c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80484320 */

undefined4 FUN_80484320(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc14))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_port_modmap_group_max_ge_80875dbc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804843cc */

undefined4 FUN_804843cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc18))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_port_modmap_group_set_80875de0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80484494 */

undefined4 FUN_80484494(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc1c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_port_set_80875e00,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048455c */

undefined4 FUN_8048455c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc20))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_sl_simplex_count_get_80875e14,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80484608 */

undefined4 FUN_80484608(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc24))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_sl_simplex_count_set_80875e34,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804846c4 */

undefined4
FUN_804846c4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc28))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_ucbitmap_del_80875e54,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048479c */

undefined4 FUN_8048479c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc2c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_ucbitmap_get_80875e6c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80484864 */

undefined4
FUN_80484864(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc30))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_ucbitmap_set_80875e84,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048493c */

undefined4 FUN_8048493c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc34))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_update_callback_register_80875e9c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804849e8 */

undefined4 FUN_804849e8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc38))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_stk_update_callback_unregist_80875ec0,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80484a94 */

undefined4 FUN_80484a94(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc3c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_switch_control_get_80875ee4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80484b50 */

undefined4 FUN_80484b50(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc40))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_switch_control_port_get_80875efc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80484c18 */

undefined4 FUN_80484c18(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc44))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_switch_control_port_set_80875f18,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80484ce0 */

undefined4 FUN_80484ce0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc48))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_switch_control_set_80875f34,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80484da8 */

undefined4 FUN_80484da8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc4c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_topo_port_get_80875f4c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80484e64 */

undefined4 FUN_80484e64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc50))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_bitmap_expand_80875f60,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80484f10 */

undefined4 FUN_80484f10(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc54))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_chip_info_get_80875f78,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80484fbc */

undefined4 FUN_80484fbc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc58))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_create_80875f90,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80485068 */

undefined4 FUN_80485068(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc5c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_create_id_80875fa4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80485124 */

undefined4 FUN_80485124(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc60))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_destroy_80875fb8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804851e0 */

undefined4 FUN_804851e0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc64))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_detach_80875fcc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048528c */

undefined4 FUN_8048528c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc68))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_egress_get_80875fe0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80485348 */

undefined4 FUN_80485348(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc6c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_egress_set_80875ff8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8048540c */

undefined4 FUN_8048540c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc70))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_find_80876010,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804854d4 */

undefined4 FUN_804854d4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc74))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_get_80876020,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80485590 */

undefined4 FUN_80485590(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc78))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_init_80876030,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048563c */

undefined4 FUN_8048563c(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc7c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_mcast_join_80876040,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485708 */

undefined4
FUN_80485708(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc80))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_ipmc_get_80876058,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804857d8 */

undefined4
FUN_804857d8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc84))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_ipmc_set_80876074,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804858a8 */

undefined4
FUN_804858a8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc88))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_mcast_get_80876090,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485978 */

undefined4
FUN_80485978(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc8c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_mcast_set_808760b0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485a48 */

undefined4
FUN_80485a48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc90))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_ucast_get_808760d0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485b18 */

undefined4
FUN_80485b18(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc94))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_ucast_set_808760f0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485be8 */

undefined4
FUN_80485be8(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc98))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_vlan_get_80876110,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485cbc */

undefined4
FUN_80485cbc(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc9c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_override_vlan_set_8087612c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485d90 */

undefined4
FUN_80485d90(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xca0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_pool_get_80876148,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485e60 */

undefined4
FUN_80485e60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xca4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_pool_set_8087615c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80485f30 */

undefined4 FUN_80485f30(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xca8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_psc_get_80876170,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80485fec */

undefined4 FUN_80485fec(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcac))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_psc_set_80876184,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804860b4 */

undefined4 FUN_804860b4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcb0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_trunk_set_80876198,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486170 */

undefined4 FUN_80486170(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcb4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_808761a8,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048621c */

undefined4 FUN_8048621c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcb8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_array_808761b0,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804862d0 */

undefined4 FUN_804862d0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcbc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_dv_dump_808761c0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048637c */

undefined4 FUN_8048637c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcc0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_init_808761d0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80486428 */

undefined4 FUN_80486428(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcc4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_list_808761dc,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804864d4 */

undefined4 FUN_804864d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcc8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_pkt_l2_map_808761e8,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80486580 */

undefined4 FUN_80486580(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xccc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_pkt_setup_808761fc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048662c */

undefined4 FUN_8048662c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcd0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_tx_show_80876210,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804866d8 */

undefined4 FUN_804866d8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcd4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_get_8087621c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486794 */

undefined4 FUN_80486794(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcd8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_port_get_80876234,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048685c */

undefined4 FUN_8048685c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcdc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_port_set_80876250,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80486924 */

undefined4 FUN_80486924(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xce0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_set_8087626c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804869ec */

undefined4 FUN_804869ec(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xce4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_vlan_get_80876284,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486aac */

undefined4
FUN_80486aac(uint param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xce8))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_control_vlan_set_808762a0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486b9c */

undefined4 FUN_80486b9c(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcec))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_create_808762bc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486c5c */

undefined4 FUN_80486c5c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcf0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_default_get_808762cc,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80486d08 */

undefined4 FUN_80486d08(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcf4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_default_set_808762e4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486dc8 */

undefined4 FUN_80486dc8(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcf8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_destroy_808762fc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80486e88 */

undefined4 FUN_80486e88(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcfc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_destroy_all_80876310,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80486f34 */

undefined4
FUN_80486f34(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd00))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_add_80876328,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048700c */

undefined4 FUN_8048700c(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd04))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_delete_8087633c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804870d8 */

undefined4 FUN_804870d8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd08))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_delete_all_80876354,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487184 */

undefined4
FUN_80487184(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd0c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_range_add_80876370,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80487264 */

undefined4 FUN_80487264(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd10))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_range_delete_80876388,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80487334 */

undefined4 FUN_80487334(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd14))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_dtag_range_delete_all_808763a4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804873e0 */

undefined4 FUN_804873e0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd18))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_init_808763c4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048748c */

undefined4
FUN_8048748c(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd1c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip4_add_808763d4,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80487560 */

undefined4 FUN_80487560(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd20))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip4_delete_808763e8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80487628 */

undefined4 FUN_80487628(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd24))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip4_delete_all_808763fc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804876d4 */

undefined4 FUN_804876d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd28))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip_add_80876414,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487780 */

undefined4 FUN_80487780(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd2c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip_delete_80876424,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8048782c */

undefined4 FUN_8048782c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd30))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_ip_delete_all_80876438,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804878d8 */

undefined4 FUN_804878d8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd34))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_list_80876450,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487984 */

undefined4
FUN_80487984(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd38))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_list_by_pbmp_80876460,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487a48 */

undefined4 FUN_80487a48(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd3c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_list_destroy_80876478,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487af4 */

undefined4 FUN_80487af4(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd40))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_mac_add_80876490,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487ba4 */

undefined4 FUN_80487ba4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd44))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_mac_delete_808764a4,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487c50 */

undefined4 FUN_80487c50(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd48))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_mac_delete_all_808764b8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80487cfc */

undefined4 FUN_80487cfc(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd4c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_mcast_flood_get_808764d0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80487dbc */

undefined4 FUN_80487dbc(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd50))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_mcast_flood_set_808764ec,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80487e88 */

undefined4
FUN_80487e88(uint param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd54))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_port_add_80876508,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80487f68 */

undefined4 FUN_80487f68(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd58))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_port_get_8087651c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80488028 */

undefined4 FUN_80488028(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd5c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_port_remove_80876530,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804880f0 */

undefined4 FUN_804880f0(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd60))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_stg_get_80876548,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804881b0 */

undefined4 FUN_804881b0(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd64))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_stg_set_8087655c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048827c */

undefined4 FUN_8048827c(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd68))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_stp_get_80876570,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488348 */

undefined4 FUN_80488348(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd6c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_stp_set_80876584,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488414 */

undefined4
FUN_80488414(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd70))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_add_80876598,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804884ec */

undefined4 FUN_804884ec(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd74))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_delete_808765b0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804885b8 */

undefined4 FUN_804885b8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd78))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_delete_all_808765cc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80488664 */

undefined4
FUN_80488664(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd7c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_egress_add_808765ec,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8048873c */

undefined4 FUN_8048873c(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd80))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_egress_delete_8087660c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488808 */

undefined4 FUN_80488808(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd84))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_egress_delete_80876630,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804888b4 */

undefined4
FUN_804888b4(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd88))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_range_add_80876658,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488994 */

undefined4 FUN_80488994(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd8c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_range_delete_80876678,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488a64 */

undefined4 FUN_80488a64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd90))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vlan_translate_range_delete__80876698,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80488b10 */

undefined4
FUN_80488b10(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd94))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_add_808766bc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80488bec */

undefined4 FUN_80488bec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd98))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_delete_808766d0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80488ca8 */

undefined4 FUN_80488ca8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd9c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_delete_all_808766e8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80488d54 */

undefined4 FUN_80488d54(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xda0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_detach_80876704,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80488e00 */

undefined4 FUN_80488e00(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xda4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_get_8087671c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80488ebc */

undefined4 FUN_80488ebc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xda8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_vpls_bitmap_init_80876730,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80488f70 */

void FUN_80488f70(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x180);
  return;
}


/* 0x80488f94 */

void FUN_80488f94(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,3);
  }
  return;
}


/* 0x80488fbc */

void FUN_80488fbc(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,8);
  }
  return;
}


/* 0x80488fe4 */

void FUN_80488fe4(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x2c);
  }
  return;
}


/* 0x8048900c */

void FUN_8048900c(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0xc);
  }
  return;
}


/* 0x80489034 */

void FUN_80489034(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x20);
  }
  return;
}


/* 0x80489094 */

void FUN_80489094(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x10);
  }
  return;
}


/* 0x804890c0 */

void FUN_804890c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_805e5050(param_1,0,0x6c);
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 10) = param_4;
  return;
}


/* 0x80489120 */

void FUN_80489120(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x30);
  }
  return;
}


/* 0x80489150 */

void FUN_80489150(undefined4 *param_1)

{
  FUN_8055d8c4(s_MAC_ADDR__02x__02x__02x__02x__02_808785e0,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 5),*(undefined1 *)((int)param_1 + 6),
               *(undefined1 *)((int)param_1 + 7),*(undefined1 *)(param_1 + 2),
               *(undefined1 *)((int)param_1 + 9));
  FUN_8055d8c4(s_VLAN_TAG_0x_x__PORT__d__TGID__d__8087860c,*(undefined2 *)((int)param_1 + 10),
               param_1[3],param_1[5],param_1[6]);
  FUN_8055d8c4(s_MODID__d__L2MC_IDX__d__80878638,param_1[4],param_1[9]);
  FUN_8055d8c4(s_COS_DST__d__COS_SRC__d__FLAGS_0x_80878654,param_1[7],param_1[8],*param_1);
  return;
}


/* 0x804891fc */

void FUN_804891fc(int param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_805e5050(param_1,0,0x3c);
  FUN_805e4eb0(param_1 + 4,param_2,6);
  *(undefined2 *)(param_1 + 10) = param_3;
  return;
}


/* 0x80489258 */

void FUN_80489258(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x34);
  return;
}


/* 0x8048927c */

void FUN_8048927c(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x14);
  return;
}


/* 0x804892a0 */

undefined4 FUN_804892a0(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  FUN_805e5050(param_1,0,0x10);
  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    if (0x80 < param_2) {
      param_2 = 0x80;
    }
    iVar2 = param_2;
    if (param_2 < 0) {
      iVar2 = param_2 + 7;
    }
    iVar2 = iVar2 >> 3;
    param_2 = param_2 + iVar2 * -8;
    iVar3 = 0;
    if (0 < iVar2) {
      puVar4 = param_1;
      do {
        *puVar4 = 0xff;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < iVar2);
    }
    if (param_2 != 0) {
      param_1[iVar3] = (char)(0xff << (8U - param_2 & 0x1f));
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80489354 */

int FUN_80489354(byte *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;

  iVar3 = 0;
  pbVar4 = param_1 + 0x10;
  do {
    bVar2 = *param_1;
    iVar1 = 0;
    do {
      if ((bVar2 & 0x80) == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 1;
      bVar2 = bVar2 << 1;
    } while (iVar1 < 8);
    param_1 = param_1 + 1;
  } while ((int)param_1 < (int)pbVar4);
  return iVar3;
}


/* 0x8048939c */

int FUN_8048939c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = -1 << (0x20U - param_1 & 0x1f);
  }
  return iVar1;
}


/* 0x804893c0 */

int FUN_804893c0(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    if ((param_1 & 0x80000000) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 1;
    param_1 = param_1 << 1;
  } while (iVar1 < 0x20);
  return iVar2;
}


/* 0x804893f4 */

void FUN_804893f4(int param_1)

{
  FUN_805e5050(param_1,0,0x24);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


/* 0x80489428 */

void FUN_80489428(int param_1)

{
  FUN_805e5050(param_1,0,0x3c);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


/* 0x8048945c */

void FUN_8048945c(int param_1)

{
  FUN_805e5050(param_1,0,0x5c);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


/* 0x80489490 */

void FUN_80489490(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x20);
  return;
}


/* 0x804894b4 */

void FUN_804894b4(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x30);
  }
  return;
}


/* 0x804894dc */

void FUN_804894dc(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x30);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


/* 0x80489514 */

void FUN_80489514(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x14);
  }
  return;
}


/* 0x8048953c */

void FUN_8048953c(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x34);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


/* 0x80489574 */

void FUN_80489574(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0xc);
  }
  return;
}


/* 0x8048959c */

void FUN_8048959c(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x40);
  }
  return;
}


/* 0x804895d0 */

void FUN_804895d0(int param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_805e5050(param_1,0,0x20);
  FUN_805e4eb0(param_1,param_2,6);
  *(undefined2 *)(param_1 + 6) = param_3;
  return;
}


/* 0x80489630 */

void FUN_80489630(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x1c);
  return;
}


/* 0x80489654 */

void FUN_80489654(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x24);
  return;
}


/* 0x80489678 */

void FUN_80489678(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x5c);
  return;
}


/* 0x8048969c */

void FUN_8048969c(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x28);
  }
  return;
}


/* 0x804896c4 */

void FUN_804896c4(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x18);
  }
  return;
}


/* 0x804896ec */

void FUN_804896ec(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0xc);
  }
  return;
}


/* 0x80489720 */

void FUN_80489720(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x98);
  return;
}


/* 0x80489744 */

void FUN_80489744(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x50);
  }
  return;
}


/* 0x80489770 */

void FUN_80489770(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x14);
  return;
}


/* 0x804897a0 */

void FUN_804897a0(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x5c);
  }
  return;
}


/* 0x804897d0 */

void FUN_804897d0(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x58);
  return;
}


/* 0x804897f4 */

void FUN_804897f4(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x1c);
  }
  return;
}


/* 0x80489820 */

void FUN_80489820(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x28);
  return;
}


/* 0x80489844 */

void FUN_80489844(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x14);
  }
  return;
}


/* 0x8048986c */

void FUN_8048986c(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x18);
    *(undefined2 *)(param_1 + 4) = 0x8100;
  }
  return;
}


/* 0x804898b0 */

void FUN_804898b0(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x40);
  }
  return;
}


/* 0x804898d8 */

void FUN_804898d8(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x18);
  }
  return;
}


/* 0x80489900 */

void FUN_80489900(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x10);
  }
  return;
}


/* 0x80489928 */

void FUN_80489928(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x18);
  }
  return;
}


/* 0x80489950 */

void FUN_80489950(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x24);
  }
  return;
}


/* 0x80489978 */

void FUN_80489978(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0x10);
  }
  return;
}


/* 0x804899a0 */

uint FUN_804899a0(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  if (*(char *)(param_1 + 1) != '\0') {
    do {
      piVar1 = (int *)(iVar3 * 8 + *param_1);
      if (param_2 < iVar2 + piVar1[1]) {
        iVar4 = *piVar1 + (param_2 - iVar2);
        if (param_3 != (int *)0x0) {
          *param_3 = piVar1[1] - (param_2 - iVar2);
        }
        if (param_4 != (int *)0x0) {
          *param_4 = iVar3;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + piVar1[1];
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 1));
  }
  *param_5 = iVar4;
  return -(uint)(iVar4 == 0) & 0xfffffff9;
}


/* 0x80489a3c */

int FUN_80489a3c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_20 [2];

  local_20[0] = 0;
  iVar1 = FUN_804899a0(param_1,param_2,&local_28,&local_24,local_20);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = 0;
    if (local_20[0] != 0) {
      while( true ) {
        iVar2 = iVar1;
        if (0 < local_28) {
          if (param_4 - iVar2 <= local_28) {
            FUN_805e4eb0(local_20[0],param_3 + iVar2,param_4 - iVar2);
            return param_4;
          }
          FUN_805e4eb0(local_20[0],param_3 + iVar2);
          iVar2 = iVar2 + local_28;
        }
        local_24 = local_24 + 1;
        if ((int)(uint)*(byte *)(param_1 + 1) <= local_24) break;
        local_20[0] = *(int *)(local_24 * 8 + *param_1);
        local_28 = *(int *)(local_24 * 8 + *param_1 + 4);
        iVar1 = iVar2;
      }
    }
  }
  return iVar2;
}


/* 0x80489b38 */

void FUN_80489b38(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,0xa0);
  }
  return;
}


/* 0x80489b60 */

void FUN_80489b60(int param_1)

{
  if (param_1 != 0) {
    FUN_805e5050(param_1,0,8);
  }
  return;
}


/* 0x80489bb4 */

int FUN_80489bb4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint local_28 [4];

  iVar1 = FUN_80483f94(param_1,local_28 + 2);
  if ((iVar1 == 0) && (iVar1 = FUN_80483550(param_1,local_28 + 3), iVar1 == 0)) {
    if ((param_2 < (int)local_28[2]) || ((int)(local_28[2] + local_28[3]) <= param_2)) {
      iVar1 = FUN_80483e10(param_1,param_2,param_3);
      if (iVar1 == -0x10) {
        iVar1 = FUN_8048479c(param_1,0xffffffff,param_2,local_28);
        if (iVar1 == -0x10) {
          piVar4 = (int *)(&DAT_80ae85f0 + param_1 * 4);
          FUN_805e4eb0(local_28,*piVar4 + 0x947c,8);
          local_28[0] = local_28[0] & ~*(uint *)(*piVar4 + 0x9484);
          local_28[1] = local_28[1] & ~*(uint *)(*piVar4 + 0x9488);
          if ((local_28[0] != 0) || (iVar1 = -0x10, local_28[1] != 0)) {
            uVar3 = 0;
            do {
              uVar2 = uVar3;
              if ((int)uVar3 < 0) {
                uVar2 = uVar3 + 0x1f;
              }
              if ((local_28[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
                *param_3 = uVar3;
                return 0;
              }
              uVar3 = uVar3 + 1;
              iVar1 = 0;
            } while ((int)uVar3 < 0x40);
          }
        }
        else {
          uVar3 = 0;
          if (-1 < iVar1) {
            do {
              uVar2 = uVar3;
              if ((int)uVar3 < 0) {
                uVar2 = uVar3 + 0x1f;
              }
              if ((local_28[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
                *param_3 = uVar3;
                return iVar1;
              }
              uVar3 = uVar3 + 1;
            } while ((int)uVar3 < 0x40);
          }
        }
      }
    }
    else {
      *param_3 = 0xffffffff;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80489dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80489dc0(void)

{
  if (_DAT_80953110 == (code *)0x0) {
    FUN_80489bb4();
  }
  else {
    (*_DAT_80953110)();
  }
  return;
}


/* 0x80489e00 */

void FUN_80489e00(void)

{
  FUN_805b5a1c();
  return;
}


/* 0x80489e20 */

undefined4
FUN_80489e20(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805b5908();
  if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    iVar1 = FUN_805b5908(param_1,param_2);
    uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x10))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


/* 0x80489eb8 */

undefined4
FUN_80489eb8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805b5908();
  if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    iVar1 = FUN_805b5908(param_1,param_2);
    uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0xc))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


/* 0x80489f50 */

undefined4
FUN_80489f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805b5908();
  if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    iVar1 = FUN_805b5908(param_1,param_2);
    uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x14))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


/* 0x80489ff0 */

void FUN_80489ff0(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xa8))();
  return;
}


/* 0x8048a028 */

void FUN_8048a028(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xac))();
  return;
}


/* 0x8048a060 */

undefined4 FUN_8048a060(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 + -1 < 0) ||
     (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_2 + -1)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xb0))();
  }
  return uVar1;
}


/* 0x8048a0d4 */

void FUN_8048a0d4(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xb4))();
  return;
}


/* 0x8048a10c */

undefined4 FUN_8048a10c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((param_3 < 0) ||
     (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_3)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xb8))(param_1,0xffffffff,param_2);
  }
  return uVar1;
}


/* 0x8048a188 */

undefined4 FUN_8048a188(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_4 < 0) ||
     (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_4)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xb8))();
  }
  return uVar1;
}


/* 0x8048a1f8 */

void FUN_8048a1f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xbc))(param_1,0xffffffff,param_2,param_3);
  return;
}


/* 0x8048a23c */

void FUN_8048a23c(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xbc))();
  return;
}


/* 0x8048a274 */

void FUN_8048a274(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xc0))
            (param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
             *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec),param_2,param_3,param_4)
  ;
  return;
}


/* 0x8048a2d0 */

undefined4
FUN_8048a2d0(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  uint local_20;
  uint local_1c;

  FUN_805e4eb0(&local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  local_20 = local_20 & param_2;
  local_1c = local_1c & param_3;
  if ((local_20 == param_2) && (local_1c == param_3)) {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xc0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8048a3b0 */

void FUN_8048a3b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xc4))
            (param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
             *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec),param_2,param_3,param_4)
  ;
  return;
}


/* 0x8048a40c */

undefined4
FUN_8048a40c(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  uint local_20;
  uint local_1c;

  FUN_805e4eb0(&local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  local_20 = local_20 & param_2;
  local_1c = local_1c & param_3;
  if ((local_20 == param_2) && (local_1c == param_3)) {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xc4))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8048a4ec */

void FUN_8048a4ec(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 200))();
  return;
}


/* 0x8048a524 */

int FUN_8048a524(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_30 [2];

  iVar4 = 0;
  if ((int)param_2 < 0) {
    FUN_805e4eb0(local_30,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  }
  else {
    if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return -0x12;
    }
    local_30[1] = 0;
    local_30[0] = 0;
    local_30[(int)param_2 >> 5] = local_30[(int)param_2 >> 5] | 1 << (param_2 & 0x1f);
  }
  if (param_3 < 0) {
    param_3 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) + -1;
    iVar5 = 0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_3) {
      return -4;
    }
    iVar5 = param_3;
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3;
    if ((int)uVar3 < 0) {
      uVar2 = uVar3 + 0x1f;
    }
    iVar1 = iVar5;
    if ((local_30[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
      for (; iVar1 <= param_3; iVar1 = iVar1 + 1) {
        iVar4 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xcc))
                          (param_1,uVar3,iVar1,param_4,param_5,param_6);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x40);
  return iVar4;
}


/* 0x8048a768 */

undefined4
FUN_8048a768(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;

  if ((int)param_2 < 0) {
    param_2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e0);
  }
  else {
    if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return 0xffffffee;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return 0xffffffee;
    }
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_3) {
    return 0xfffffffc;
  }
  uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xd0))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}


/* 0x8048a868 */

void FUN_8048a868(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xd4))();
  return;
}


/* 0x8048a8a0 */

void FUN_8048a8a0(int param_1)

{
  (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xd8))();
  return;
}


/* 0x8048a8d8 */

int FUN_8048a8d8(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_30 [2];

  iVar4 = 0;
  if ((int)param_2 < 0) {
    FUN_805e4eb0(local_30,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  }
  else {
    if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return -0x12;
    }
    local_30[1] = 0;
    local_30[0] = 0;
    local_30[(int)param_2 >> 5] = local_30[(int)param_2 >> 5] | 1 << (param_2 & 0x1f);
  }
  if (param_3 < 0) {
    param_3 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) + -1;
    iVar5 = 0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_3) {
      return -4;
    }
    iVar5 = param_3;
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3;
    if ((int)uVar3 < 0) {
      uVar2 = uVar3 + 0x1f;
    }
    iVar1 = iVar5;
    if ((local_30[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
      for (; iVar1 <= param_3; iVar1 = iVar1 + 1) {
        iVar4 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xdc))
                          (param_1,uVar3,iVar1,param_4,param_5,param_6,param_7);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x40);
  return iVar4;
}


/* 0x8048ab24 */

undefined4
FUN_8048ab24(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((int)param_2 < 0) {
    param_2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e0);
  }
  else {
    if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return 0xffffffee;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return 0xffffffee;
    }
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= param_3) {
    return 0xfffffffc;
  }
  uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xe0))
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}


/* 0x8048acc0 */

undefined4 FUN_8048acc0(uint param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0 && param_2 != (int *)0x0)) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6aced8);
    uVar1 = 0xffffffef;
    if (*piVar2 != 0) {
      uVar1 = 0;
      *param_2 = *piVar2;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8048ad24 */

undefined4 FUN_8048ad24(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6aced8);
      if (*piVar2 == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80878684,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = 0xfffffffc;
        if ((param_3 != (undefined4 *)0x0) && (uVar1 = 0xffffffef, *(int *)(*piVar2 + 0xa4) != 0)) {
          piVar2 = *(int **)(*piVar2 + 0xa4);
          uVar1 = 0xfffffff9;
          if (piVar2 != (int *)0x0) {
            do {
              if (*piVar2 == param_2) break;
              piVar2 = (int *)piVar2[0x14e];
            } while (piVar2 != (int *)0x0);
            uVar1 = 0xfffffff9;
            if (piVar2 != (int *)0x0) {
              *param_3 = piVar2;
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8048ae44 */

int FUN_8048ae44(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0 && param_3 != (int *)0x0)) {
    iVar1 = FUN_8048acc0(param_1,local_18);
    if (-1 < iVar1) {
      for (piVar2 = *(int **)(local_18[0] + 0xa0); iVar1 = -7, piVar2 != (int *)0x0;
          piVar2 = (int *)piVar2[0x5d]) {
        if (*piVar2 == param_2) {
          *param_3 = (int)piVar2;
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x8048aef0 */

int FUN_8048aef0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_18 [2];

  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x124) == 0) {
      return -4;
    }
    if (*(int *)(param_2 + 0x120) != 0) {
      iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(param_2 + 0x124) + 0x150),local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (DAT_80878680 == 0) {
        *(undefined4 *)((uint)*(ushort *)(param_2 + 8) * 4 + *(int *)(param_2 + 0x120) + 0x25c) = 0;
      }
      iVar1 = *(int *)(local_18[0] + 0xc);
      param_3 = (uint)*(ushort *)(param_2 + 8) +
                (uint)**(byte **)(param_2 + 0x120) * *(int *)(local_18[0] + 0xc) + param_3;
      if (iVar1 == 0) {
        trap(0x1c00);
      }
      if ((iVar1 == -1) && (param_3 == -0x80000000)) {
        trap(0x1800);
      }
      iVar2 = *(int *)(local_18[0] + 0xc);
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (param_3 == -0x80000000)) {
        trap(0x1800);
      }
      iVar1 = (param_3 / iVar1) * 0x664;
      *(int *)((param_3 % iVar2) * 4 + iVar1 + *(int *)(local_18[0] + 0x18) + 0x25c) = param_2;
      *(int *)(param_2 + 0x120) = *(int *)(local_18[0] + 0x18) + iVar1;
      *(short *)(param_2 + 8) = (short)(param_3 % iVar2);
      return 0;
    }
  }
  return -4;
}


/* 0x8048b060 */

int FUN_8048b060(uint param_1,uint param_2,ushort param_3,undefined4 *param_4)

{
  int iVar1;
  uint *puVar2;
  int local_18 [2];

  if ((param_1 < 0x80) &&
     (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0 && param_4 != (undefined4 *)0x0)) {
    iVar1 = FUN_8048acc0(param_1,local_18);
    if (-1 < iVar1) {
      puVar2 = *(uint **)((param_2 & 0xff) * 4 + local_18[0] + 0xf4);
      iVar1 = -7;
      if (puVar2 != (uint *)0x0) {
        do {
          if (((*puVar2 == param_2) && ((*(ushort *)((int)puVar2 + 10) & 0xe) == (param_3 & 0xe)))
             && ((*(ushort *)((int)puVar2 + 10) & 0x40) == (param_3 & 0x40))) {
            *param_4 = puVar2;
            return 0;
          }
          puVar2 = (uint *)puVar2[0x4a];
          iVar1 = -7;
        } while (puVar2 != (uint *)0x0);
      }
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x8048b14c */

int FUN_8048b14c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if ((param_2 != (int *)0x0) && (iVar4 = 1, piVar1 = param_2, *param_2 != 0)) {
    do {
      piVar1[1] = 0;
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar4 < 4);
    iVar6 = *(int *)(*param_2 + 0x124);
    iVar4 = 1;
    uVar5 = *(undefined4 *)*param_2;
    if (iVar6 != 0) {
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) &&
         ((*(byte *)(iVar6 + 0x30) & 8) != 0)) {
        iVar2 = FUN_8048b060(param_1,uVar5,0x42,param_2 + 1);
        iVar4 = 2;
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if (((*(byte *)(iVar6 + 0x30) & 2) != 0) ||
         (iVar2 = iVar4, (*(byte *)(iVar6 + 0x30) & 4) != 0)) {
        iVar2 = FUN_8048b060(param_1,uVar5,4,param_2 + iVar4);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = iVar4 + 1;
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) &&
           ((*(byte *)(iVar6 + 0x30) & 8) != 0)) {
          iVar3 = FUN_8048b060(param_1,uVar5,0x44,param_2 + iVar2);
          iVar2 = iVar4 + 2;
          if (iVar3 < 0) {
            return iVar3;
          }
        }
      }
      if (((*(byte *)(iVar6 + 0x30) & 4) == 0) ||
         (iVar4 = FUN_8048b060(param_1,uVar5,8,param_2 + iVar2), -1 < iVar4)) {
        return 0;
      }
      return iVar4;
    }
  }
  return -4;
}


/* 0x8048b2f4 */

uint FUN_8048b2f4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar3 = 0;
    puVar2 = param_3;
    do {
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 4);
    uVar1 = FUN_8048b060(param_1,param_2,2,param_3);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8048b14c(param_1,param_3);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8048b374 */

int FUN_8048b374(uint param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if ((0x7f < param_1) || (*(int *)(&DAT_80ae7c00 + param_1 * 4) == 0 || param_4 == (int *)0x0)) {
    return -4;
  }
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar2 = FUN_8048d908(param_3,param_2);
    (*(code *)PTR_FUN_808714d8)(s_BEGIN__field_entry_qual_get_unit_808786a8,param_1,param_2,uVar2);
  }
  iVar3 = FUN_8048b060(param_1,param_2,2,param_4);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = *(int *)(*param_4 + 0x124);
  if (*(char *)(*(int *)(iVar3 + 0x34) + 1) != '\x01') {
    iVar5 = (param_3 >> 5) * 4 + iVar3;
    uVar4 = 1 << (param_3 & 0x1f);
    if ((*(uint *)(iVar5 + 0xa0) & uVar4) == 0) {
      if ((*(uint *)(iVar5 + 0xcc) & uVar4) == 0) {
        if ((*(uint *)(iVar5 + 0xf8) & uVar4) == 0) {
          if ((*(uint *)(iVar5 + 0x124) & uVar4) == 0) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -7;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -7;
            }
            uVar2 = FUN_8048d908(param_3);
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__field_entry_qual_find__808786e4,uVar2);
            return -7;
          }
          bVar1 = *(byte *)(iVar3 + 0x30) & 8;
          uVar2 = 0x44;
        }
        else {
          uVar2 = 4;
          if ((*(byte *)(iVar3 + 0x30) & 8) != 0) goto LAB_8048b580;
          bVar1 = *(byte *)(iVar3 + 0x30) & 4;
          uVar2 = 8;
        }
        if (bVar1 == 0) {
          return -1;
        }
      }
      else {
        uVar2 = 0x42;
        if ((((*(byte *)(iVar3 + 0x30) & 8) == 0) && (uVar2 = 4, (*(byte *)(iVar3 + 0x30) & 2) == 0)
            ) && (uVar2 = 4, (*(byte *)(iVar3 + 0x30) & 4) == 0)) {
          return -1;
        }
      }
LAB_8048b580:
      iVar3 = FUN_8048b060(param_1,param_2,uVar2,param_4);
      return iVar3;
    }
  }
  return 0;
}


/* 0x8048b5ac */

int FUN_8048b5ac(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if ((param_2 == (undefined4 *)0x0) || (1 < param_3)) {
    iVar2 = -4;
  }
  else {
    FUN_8055a284(*param_2,0xffffffff);
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    bVar1 = param_3 != 0;
    for (uVar5 = *(uint *)(*piVar4 + 0x4d0);
        (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar4 + 0x4d4))); uVar5 = uVar5 + 1) {
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x4d8) >> (uVar5 & 0x1f) & 1) != 0) {
        iVar2 = FUN_80479b64(param_1,uVar5,0xb,bVar1);
        if (iVar2 == -0x10) break;
        if (iVar2 < 0) goto LAB_8048b5f0;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar5 = *(uint *)(*piVar4 + 0x4d0);
        (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar4 + 0x4d4))); uVar5 = uVar5 + 1) {
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uVar5 + 0x1f;
      }
      if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x4d8) >> (uVar5 & 0x1f) & 1) != 0) &&
         (iVar2 = FUN_80479b64(param_1,uVar5,0xc,bVar1), iVar2 < 0)) goto LAB_8048b5f0;
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar5 = *(uint *)(*piVar4 + 0x5e0);
        (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar4 + 0x5e4))); uVar5 = uVar5 + 1) {
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
        iVar2 = FUN_80479b64(param_1,uVar5,0xd,bVar1);
        if (iVar2 == -0x10) break;
        if (iVar2 < 0) {
LAB_8048b5f0:
          FUN_8055a324(*param_2);
          return iVar2;
        }
      }
    }
    FUN_8055a324(*param_2);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8048b81c */

uint FUN_8048b81c(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18 [2];

  if ((param_2 == 0) || (1 < param_3)) {
    uVar2 = 0xfffffffc;
  }
  else {
    bVar1 = param_3 != 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      uVar2 = FUN_805a13ec(param_1,0x2f,0xfffffff6,0x686,bVar1);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
    else {
      uVar3 = FUN_805a09a8(param_1,0x872,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar3,local_18);
      if (-1 < (int)uVar2) {
        iVar4 = FUN_8059fcc4(param_1,0x872,local_18[0],0xcb5);
        uVar2 = FUN_805a13ec(param_1,0x30,0xfffffff6,0x686,bVar1);
        if (-1 < (int)uVar2) {
          FUN_805a0204(param_1,0x872,local_18,0xcb5,iVar4 == 0);
          uVar3 = FUN_805a09a8(param_1,0x872,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar3,local_18[0]);
          if (-1 < (int)uVar2) {
            uVar2 = FUN_805a13ec(param_1,0x30,0xfffffff6,0x686,bVar1);
            if (-1 < (int)uVar2) {
              FUN_805a0204(param_1,0x872,local_18,0xcb5,iVar4 != 0);
              uVar3 = FUN_805a09a8(param_1,0x872,0xfffffff6,0);
              uVar2 = FUN_8059f32c(param_1,uVar3,local_18[0]);
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x8048b9b4 */

undefined4 FUN_8048b9b4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  FUN_805e5050(param_2 + 0x164,0,0x80);
  FUN_805e5050(param_2 + 0x1e4,0,0x80);
  FUN_805e5050(param_2 + 0x264,0,0x80);
  FUN_805e5050(param_2 + 0x2e4,0,0x80);
  FUN_805e5050(param_2 + 0x364,0,0x80);
  FUN_805e5050(param_2 + 0x464,0,0x80);
  FUN_805e5050(param_2 + 0x3e4,0,0x80);
  uVar1 = FUN_80559af0(0x580,s_FPF0_Table_8087871c);
  *(undefined4 *)(param_2 + 0x4e4) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_FPF1_Table_80878728);
  *(undefined4 *)(param_2 + 0x4e8) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_FPF2_Table_80878734);
  *(undefined4 *)(param_2 + 0x4ec) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_FPF3_Table_80878740);
  *(undefined4 *)(param_2 + 0x4f0) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_FPF4_Table_8087874c);
  *(undefined4 *)(param_2 + 0x4f4) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_Doublewide_Table_80878758);
  *(undefined4 *)(param_2 + 0x4fc) = uVar1;
  uVar1 = FUN_80559af0(0x580,s_FPFextn_Table_8087876c);
  *(undefined4 *)(param_2 + 0x4f8) = uVar1;
  if ((((*(int *)(param_2 + 0x4e4) == 0) || (*(int *)(param_2 + 0x4e8) == 0)) ||
      (*(int *)(param_2 + 0x4ec) == 0)) ||
     (((*(int *)(param_2 + 0x4f0) == 0 || (*(int *)(param_2 + 0x4f4) == 0)) ||
      ((*(int *)(param_2 + 0x4fc) == 0 || (*(int *)(param_2 + 0x4f8) == 0)))))) {
    FUN_8048bc1c(param_1,param_2);
    uVar1 = 0xfffffffe;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xfffffffe;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__Allocation_failure_for_8087877c);
        uVar1 = 0xfffffffe;
      }
    }
  }
  else {
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4e4),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4e8),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4ec),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4f0),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4f4),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4fc),0,0x580);
    FUN_805e5050(*(undefined4 *)(param_2 + 0x4f8),0,0x580);
    FUN_805e5050(param_2 + 0x500,0,0x2c);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8048bc1c */

undefined4 FUN_8048bc1c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_2c;

  iVar8 = 0x3e4;
  iVar7 = 0x464;
  iVar6 = 0x364;
  iVar5 = 0x2e4;
  iVar4 = 0x264;
  iVar3 = 0x1e4;
  iVar2 = 0x164;
  local_2c = 0;
  iVar1 = param_2;
  do {
    FUN_8048c360(param_2 + iVar2);
    FUN_8048c360(param_2 + iVar3);
    FUN_8048c360(param_2 + iVar4);
    FUN_8048c360(param_2 + iVar5);
    FUN_8048c360(param_2 + iVar6);
    FUN_8048c360(param_2 + iVar7);
    FUN_8048c360(param_2 + iVar8);
    *(undefined4 *)(iVar1 + 0x164) = 0;
    *(undefined4 *)(iVar1 + 0x1e4) = 0;
    *(undefined4 *)(iVar1 + 0x264) = 0;
    *(undefined4 *)(iVar1 + 0x2e4) = 0;
    *(undefined4 *)(iVar1 + 0x364) = 0;
    *(undefined4 *)(iVar1 + 0x464) = 0;
    *(undefined4 *)(iVar1 + 0x3e4) = 0;
    iVar1 = iVar1 + 4;
    iVar8 = iVar8 + 4;
    iVar7 = iVar7 + 4;
    iVar6 = iVar6 + 4;
    iVar5 = iVar5 + 4;
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + 4;
    local_2c = local_2c + 1;
  } while (local_2c < 0x20);
  if (*(int *)(param_2 + 0x4e4) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4e4));
    *(undefined4 *)(param_2 + 0x4e4) = 0;
  }
  if (*(int *)(param_2 + 0x4e8) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4e8));
    *(undefined4 *)(param_2 + 0x4e8) = 0;
  }
  if (*(int *)(param_2 + 0x4ec) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4ec));
    *(undefined4 *)(param_2 + 0x4ec) = 0;
  }
  if (*(int *)(param_2 + 0x4f0) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4f0));
    *(undefined4 *)(param_2 + 0x4f0) = 0;
  }
  if (*(int *)(param_2 + 0x4f4) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4f4));
    *(undefined4 *)(param_2 + 0x4f4) = 0;
  }
  if (*(int *)(param_2 + 0x4fc) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4fc));
    *(undefined4 *)(param_2 + 0x4fc) = 0;
  }
  if (*(int *)(param_2 + 0x4f8) != 0) {
    FUN_80559be4(*(undefined4 *)(param_2 + 0x4f8));
    *(undefined4 *)(param_2 + 0x4f8) = 0;
  }
  return 0;
}


/* 0x8048bdf4 */

undefined4 FUN_8048bdf4(int *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  uint *puVar2;

  if (param_5 < 0x20 && param_1 != (int *)0x0) {
    puVar2 = (uint *)FUN_80559af0(0x14,s_Qualifier_Info_808787ac);
    if (puVar2 == (uint *)0x0) {
      uVar1 = 0xfffffffe;
      if ((DAT_808713d0 & 0x100002) == 0x100002) {
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          uVar1 = 0xfffffffe;
        }
        else {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__Allocation_failure_for_808787bc);
          uVar1 = 0xfffffffe;
        }
      }
    }
    else {
      *puVar2 = param_2;
      puVar2[1] = param_1[2];
      puVar2[2] = param_3;
      puVar2[3] = param_4;
      puVar2[4] = 0;
      puVar2[4] = *(uint *)(param_5 * 4 + *param_1);
      uVar1 = 0;
      *(uint **)(param_5 * 4 + *param_1) = puVar2;
      puVar2 = (uint *)((param_2 >> 5) * 4 + param_5 * 0x2c + param_1[1]);
      *puVar2 = *puVar2 | 1 << (param_2 & 0x1f);
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8048bf3c */

undefined4 FUN_8048bf3c(int param_1,uint *param_2)

{
  uint uVar1;

  if ((*(ushort *)(param_1 + 10) & 2) == 0) {
    if ((*(ushort *)(param_1 + 10) & 4) == 0) {
      uVar1 = 2;
      if ((*(ushort *)(param_1 + 10) & 8) == 0) {
        return 0xffffffff;
      }
    }
    else if ((*(byte *)(*(int *)(param_1 + 0x124) + 0x30) & 8) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = -(uint)((*(ushort *)(param_1 + 10) & 0x40) != 0) & 3 | 2;
    }
  }
  else {
    uVar1 = (uint)((*(ushort *)(param_1 + 10) & 0x40) != 0);
  }
  *param_2 = uVar1;
  return 0;
}


/* 0x8048bfc4 */

int FUN_8048bfc4(undefined4 param_1,int *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint auStack_48 [12];
  int local_18 [2];

  if (param_2 != (int *)0x0 && param_3 != (undefined4 *)0x0) {
    if (param_3[0x48] == 0) {
      return -4;
    }
    if (param_3[0x49] == 0) {
      return -4;
    }
    FUN_805e4eb0(auStack_48,param_3[0x49] + 4,0x2c);
    if ((auStack_48[param_4 >> 5] & 1 << (param_4 & 0x1f)) != 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        uVar1 = FUN_8048d908(param_4);
        (*(code *)PTR_FUN_808714d8)
                  (s_FP__qual__s_info_get_eid__d_flag_80878818,uVar1,*param_3,
                   *(undefined2 *)((int)param_3 + 10));
      }
      iVar2 = FUN_8048bf3c(param_3,local_18);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((*(uint *)((param_4 >> 5) * 4 + param_3[0x49] + local_18[0] * 0x2c + 0xa0) &
          1 << (param_4 & 0x1f)) == 0) {
        return -1;
      }
      iVar2 = *(int *)(local_18[0] * 4 + param_3[0x49] + 0x90);
      while ((*param_2 = iVar2, *param_2 != 0 && (*(uint *)*param_2 != param_4))) {
        iVar2 = *(int *)(*param_2 + 0x10);
      }
      if (*param_2 == 0) {
        return -7;
      }
      if ((DAT_808713d0 & 0x100008) != 0x100008) {
        return 0;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0;
      }
      uVar1 = FUN_8048d908(*(undefined4 *)*param_2);
      (*(code *)PTR_FUN_808714d8)
                (s_FP__QualInfo__qid__s__field__d__o_80878840,uVar1,*(undefined4 *)(*param_2 + 4),
                 *(undefined4 *)(*param_2 + 8),*(undefined4 *)(*param_2 + 0xc));
      return 0;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    uVar1 = FUN_8048d908(param_4);
    (*(code *)PTR_FUN_808714d8)
              (s_FP_Error__qual__s_not_in_group___808787f0,uVar1,*(undefined4 *)param_3[0x49]);
  }
  return -4;
}


/* 0x8048c22c */

/* WARNING: Removing unreachable block (ram,0x8048c324) */
/* WARNING: Removing unreachable block (ram,0x8048c330) */

undefined4 FUN_8048c22c(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0 || param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    for (; param_2 != (undefined4 *)0x0; param_2 = (undefined4 *)param_2[4]) {
      puVar2 = (undefined4 *)FUN_80559af0(0x14,s_Qualifier_Info_80878878);
      if (puVar2 == (undefined4 *)0x0) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return 0xfffffffe;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return 0xfffffffe;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__Allocation_failure_for_80878888);
        return 0xfffffffe;
      }
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2] + param_3;
      puVar2[3] = param_2[3];
      puVar2[4] = 0;
      puVar2[4] = *param_1;
      *param_1 = (int)puVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8048c360 */

void FUN_8048c360(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    FUN_805e5050(iVar1,0,0x14);
    FUN_80559be4(iVar1);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  return;
}


/* 0x8048c3cc */

undefined4 FUN_8048c3cc(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qi____NULL__fi_808788bc);
  }
  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__f_ent____NULL__808788f4);
  }
  if (param_3 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__p_data____NULL_80878930);
  }
  if (param_4 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__p_mask____NULL_8087896c);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar13 = 0;
  iVar14 = 0;
  uVar12 = *(uint *)(param_1 + 8) & 0x1f;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_FP__qi__offset__d__width__d___da_808789a8,*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),*param_3,*param_4);
  }
  if (*(int *)(param_1 + 4) == 0x587) {
    iVar14 = param_2 + 0xb0;
    iVar13 = param_2 + 0xb4;
  }
  else if (*(int *)(param_1 + 4) == 0x8eb) {
    iVar14 = param_2 + 0x10;
    iVar13 = param_2 + 0x60;
  }
  else {
    if (((DAT_808713d0 & 0x100002) == 0x100002) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Bad_TCAM_field___05x_808789e0,*(undefined4 *)(param_1 + 4));
    }
    FUN_800ee044(s_Assertion_failed__0__file_field__80878a00);
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  if (0 < (int)uVar9) {
    uVar10 = 0x20 - uVar12;
    uVar11 = (1 << uVar12) - 1;
    iVar1 = (iVar1 >> 5) * 4;
    puVar4 = (uint *)(iVar1 + iVar13);
    puVar2 = (uint *)(iVar1 + iVar14);
    puVar7 = param_3;
    puVar8 = param_4;
    do {
      if (uVar12 == 0) {
        if (0x1f < (int)uVar9) {
          *puVar2 = *puVar7;
          uVar6 = *puVar8;
        }
        else {
          uVar6 = -(1 << (uVar9 & 0x1f));
          if (((*puVar7 & uVar6) != 0) || ((*puVar8 & uVar6) != 0)) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return 0xfffffffc;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return 0xfffffffc;
            }
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Error__data___x_or_mask___x_t_80878a64,*param_3,*param_4);
            return 0xfffffffc;
          }
          *puVar2 = *puVar2 & uVar6;
          *puVar2 = *puVar2 | *puVar7;
          *puVar4 = *puVar4 & uVar6;
          uVar6 = *puVar4 | *puVar8;
        }
        *puVar4 = uVar6;
      }
      else {
        if (0x1f < (int)uVar9) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = (1 << (uVar9 & 0x1f)) - 1;
          if (((*puVar7 & ~uVar6) != 0) || ((*puVar8 & ~uVar6) != 0)) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return 0xfffffffc;
            }
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__data___x_80878a30,*param_3);
            }
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return 0xfffffffc;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return 0xfffffffc;
            }
            (*(code *)PTR_FUN_808714d8)(s_or_mask___x_too_big_for_field_80878a44,*param_4);
            return 0xfffffffc;
          }
        }
        *puVar2 = *puVar2 & ~(uVar6 << uVar12);
        *puVar2 = *puVar2 | *puVar7 << uVar12;
        *puVar4 = *puVar4 & ~(uVar6 << uVar12);
        puVar3 = puVar2 + 1;
        *puVar4 = *puVar4 | *puVar8 << uVar12;
        uVar6 = ~(uVar6 >> (uVar10 & 0x1f));
        *puVar3 = *puVar3 & uVar6;
        puVar5 = puVar4 + 1;
        *puVar3 = *puVar3 | *puVar7 >> (uVar10 & 0x1f) & uVar11;
        *puVar5 = *puVar5 & uVar6;
        *puVar5 = *puVar5 | *puVar8 >> (uVar10 & 0x1f) & uVar11;
      }
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      uVar9 = uVar9 - 0x20;
      puVar7 = puVar7 + 1;
    } while (0 < (int)uVar9);
  }
  *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 1;
  return 0;
}


/* 0x8048c804 */

undefined4 FUN_8048c804(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qi____NULL__fi_80878a98);
  }
  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__f_ent____NULL__80878ad0);
  }
  if (param_3 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__p_data____NULL_80878b0c);
  }
  if (param_4 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__p_mask____NULL_80878b48);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  uVar8 = *(uint *)(param_1 + 8) & 0x1f;
  if ((*(int *)(param_1 + 4) != 0x8eb) && (*(int *)(param_1 + 4) != 0xa18)) {
    FUN_800ee044(s_Assertion_failed__qi_>fpf____KEY_80878b84);
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  if (0 < (int)uVar3) {
    uVar6 = 0x20 - uVar8;
    uVar7 = (1 << (uVar6 & 0x1f)) - 1;
    iVar1 = (iVar1 >> 5) * 4;
    puVar4 = (uint *)(iVar1 + param_2 + 0x60);
    puVar5 = (uint *)(iVar1 + param_2 + 0x10);
    do {
      if (uVar8 == 0) {
        *param_3 = *puVar5;
        *param_4 = *puVar4;
      }
      else {
        *param_3 = *puVar5 >> uVar8 & uVar7;
        *param_4 = *puVar4 >> uVar8 & uVar7;
        *param_3 = *param_3 | puVar5[1] << (uVar6 & 0x1f);
        *param_4 = *param_4 | puVar4[1] << (uVar6 & 0x1f);
      }
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
      if ((int)uVar3 < 0x20) {
        uVar2 = (1 << (uVar3 & 0x1f)) - 1;
        *param_3 = *param_3 & uVar2;
        *param_4 = *param_4 & uVar2;
      }
      param_4 = param_4 + 1;
      uVar3 = uVar3 - 0x20;
      param_3 = param_3 + 1;
    } while (0 < (int)uVar3);
  }
  return 0;
}


/* 0x8048c9fc */

void FUN_8048c9fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;

  local_res8 = param_3;
  local_resc = param_4;
  if (0x20 < *(int *)(param_1 + 0xc)) {
    FUN_800ee044(s_Assertion_failed__qi_>width_<__3_80878bd4);
  }
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__setting_qual_values_data___x_80878c10,local_res8,local_resc);
  }
  FUN_8048c3cc(param_1,param_2,&local_res8,&local_resc);
  return;
}


/* 0x8048caa8 */

void FUN_8048caa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (0x20 < *(int *)(param_1 + 0xc)) {
    FUN_800ee044(s_Assertion_failed__qi_>width_<__3_80878c3c);
  }
  FUN_8048c804(param_1,param_2,param_3,param_4);
  return;
}


/* 0x8048cb20 */

undefined4 FUN_8048cb20(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffc;
  if (param_2 != 0 && param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8048cb44 */

int FUN_8048cb44(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_20 [4];

  if (param_2 == 0 || param_3 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 600),local_20);
    if (-1 < iVar1) {
      *param_3 = 0xffffffff;
      uVar4 = 0;
      if (0 < *(int *)(local_20[0] + 0x10)) {
        do {
          uVar2 = uVar4;
          if ((int)uVar4 < 0) {
            uVar2 = uVar4 + 0x1f;
          }
          iVar1 = ((int)uVar2 >> 5) * 4;
          uVar2 = 1 << (uVar4 & 0x1f);
          if ((*(uint *)(iVar1 + *(int *)(param_2 + 4)) & uVar2) == 0) {
            puVar3 = (uint *)(iVar1 + *(int *)(param_2 + 4));
            *puVar3 = *puVar3 | uVar2;
            *param_3 = uVar4;
            return 0;
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < *(int *)(local_20[0] + 0x10));
      }
      iVar1 = -0xe;
    }
  }
  return iVar1;
}


/* 0x8048cc2c */

undefined4 FUN_8048cc2c(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 1) == 0) &&
     ((param_2 & 0x800000) != 0)) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffff0;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffff0;
    }
    pcVar1 = s_FP_Error__Drop_qualifier_not_sup_80878c78;
  }
  else {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
       ((param_3 & 0x8000000) == 0)) {
      return 0;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffff0;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffff0;
    }
    pcVar1 = s_FP_Error__Decap_qualifier_not_su_80878cac;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar1,param_1);
  return 0xfffffff0;
}


/* 0x8048cd44 */

int FUN_8048cd44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                int param_13,int param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  int local_28;
  undefined4 local_24;

  if (param_14 == 0) {
    return -4;
  }
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  iVar1 = FUN_8048acc0(param_1,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_14 + 0x150),&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8048cc2c(param_1,local_res4,local_res8,local_resc,param_5,param_6,param_7,param_8,
                       param_9,param_10,param_11,param_12);
  iVar3 = 0;
  if (iVar1 < 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return iVar1;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return iVar1;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Qset_contains_unsuppor_80878ce0);
    return iVar1;
  }
  iVar2 = 0xa0;
  iVar1 = 0x40;
  do {
    if (param_13 != 0) {
      FUN_805e5050(param_14 + iVar1,0xffffffff,0x14);
    }
    FUN_805e5050(param_14 + iVar2,0,0x2c);
    iVar2 = iVar2 + 0x2c;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar3 < 4);
  if ((*(byte *)(param_14 + 0x30) & 0x10) != 0) {
    FUN_8048d380(param_1,(uint)auStackX_0 | 4,param_14);
  }
  iVar1 = (**(code **)(local_28 + 0xd8))(param_1,local_24,(uint)auStackX_0 | 4,param_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(*(byte *)(param_14 + 0x30) & 0xf) {
  case 1:
    goto switchD_8048cf04_caseD_1;
  case 2:
  case 9:
    goto switchD_8048cf04_caseD_2;
  default:
    return -1;
  case 4:
    goto switchD_8048cf04_caseD_4;
  case 10:
    iVar1 = (**(code **)(local_28 + 0xdc))(local_24,param_14,3,param_14 + 0x124);
    if (iVar1 < 0) {
      return iVar1;
    }
switchD_8048cf04_caseD_4:
    iVar1 = (**(code **)(local_28 + 0xdc))(local_24,param_14,2,param_14 + 0xf8);
    if (-1 < iVar1) {
switchD_8048cf04_caseD_2:
      iVar1 = (**(code **)(local_28 + 0xdc))(local_24,param_14,1,param_14 + 0xcc);
      if (-1 < iVar1) {
switchD_8048cf04_caseD_1:
        iVar1 = (**(code **)(local_28 + 0xdc))(local_24,param_14,0,param_14 + 0xa0);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
    return iVar1;
  }
}


/* 0x8048cfd0 */

int FUN_8048cfd0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  iVar3 = -0x10;
  if (param_3 == 0) {
    return -4;
  }
  bVar1 = *(byte *)(param_3 + 0x30);
  if (param_2 == 3) {
    *(byte *)(param_3 + 0x30) = bVar1 | 1;
    iVar3 = FUN_8048cd44(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                         *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                         *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                         *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
                         *(undefined4 *)(param_3 + 0x2c),1,param_3);
    if (-1 < iVar3) goto LAB_8048d318;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) {
      *(byte *)(param_3 + 0x30) = bVar1 | 9;
      iVar3 = FUN_8048cd44(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                           *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                           *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                           *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                           *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
                           *(undefined4 *)(param_3 + 0x2c),1,param_3);
    }
    if (-1 < iVar3) goto LAB_8048d318;
    *(byte *)(param_3 + 0x30) = bVar1 | 2;
    iVar3 = FUN_8048cd44(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                         *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                         *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                         *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
                         *(undefined4 *)(param_3 + 0x2c),1,param_3);
    if (-1 < iVar3) goto LAB_8048d318;
    bVar2 = bVar1 | 10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) == 0)
    goto LAB_8048d2b0;
  }
  else if (param_2 == 1) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) {
      *(byte *)(param_3 + 0x30) = bVar1 | 9;
      iVar3 = FUN_8048cd44(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                           *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                           *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                           *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                           *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
                           *(undefined4 *)(param_3 + 0x2c),1,param_3);
    }
    bVar2 = bVar1 | 2;
    if (-1 < iVar3) goto LAB_8048d318;
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return -4;
    }
    bVar2 = bVar1 | 1;
  }
  else {
    if (param_2 != 2) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) {
      return -0x10;
    }
LAB_8048d2b0:
    bVar2 = bVar1 | 4;
  }
  *(byte *)(param_3 + 0x30) = bVar2;
  iVar3 = FUN_8048cd44(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                       *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                       *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                       *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                       *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
                       *(undefined4 *)(param_3 + 0x2c),1,param_3);
LAB_8048d318:
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) == 0) &&
     ((*(byte *)(param_3 + 0x30) & 1) == 0)) {
    iVar3 = -0x10;
  }
  return iVar3;
}


/* 0x8048d380 */

undefined4 FUN_8048d380(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xbfffffff;
    *(undefined4 *)(param_3 + 0x40) = 0xfffffffe;
    *(undefined4 *)(param_3 + 0x44) = 0xfffffffe;
    iVar2 = FUN_80595250(param_1,0x58,0x118d);
    if (iVar2 == 0) {
      if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_FP__Trying_delayed_external_sele_80878d3c);
      }
      *(undefined4 *)(param_3 + 0x48) = 0x10;
      uVar1 = 8;
    }
    else {
      if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_FP__Trying_special_external_sele_80878d10);
      }
      uVar1 = 0xffffffff;
      *(undefined4 *)(param_3 + 0x48) = 0xffffffff;
    }
    *(undefined4 *)(param_3 + 0x4c) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8048d494 */

undefined4 FUN_8048d494(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;

  if (param_3 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__qset_union____N_80878d68);
  }
  iVar3 = 0;
  puVar4 = param_1;
  puVar5 = param_2;
  puVar6 = param_3;
  do {
    uVar1 = *puVar4;
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
    *puVar6 = uVar1 | uVar2;
    puVar6 = puVar6 + 1;
  } while (iVar3 < 3);
  iVar3 = 0;
  puVar4 = param_2;
  do {
    if ((8 < param_1[3]) || (8 < puVar4[3])) {
      FUN_800ee044(s_Assertion_failed___qset1_>udf_id_80878da8);
    }
    if (param_1[3] == 0) {
      if (*(int *)((int)param_2 + iVar3 + 0xc) == 0) break;
      uVar1 = *(uint *)((int)param_2 + iVar3 + 0xc);
    }
    else {
      uVar1 = param_1[3];
    }
    param_3[uVar1 + 2] = param_3[uVar1 + 2] + 1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 4;
  } while ((int)puVar4 < (int)(param_2 + 8));
  iVar3 = 0;
  puVar4 = param_3;
  do {
    if (puVar4[3] != 0) {
      puVar4[3] = 0;
      param_3[3] = iVar3 + 1;
      param_3 = param_3 + 1;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 8);
  return 0;
}


/* 0x8048d5f8 */

undefined4 FUN_8048d5f8(uint *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (((*param_1 | *param_2) & ~*param_2) != 0) {
      return 0;
    }
    param_2 = param_2 + 1;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


/* 0x8048d644 */

uint * FUN_8048d644(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined1 auStackX_0 [4];
  uint local_res4 [3];
  uint local_38 [8];
  uint auStack_18 [4];

  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  FUN_805e5050(local_38,0,0x2c);
  iVar7 = 0;
  puVar5 = local_38;
  puVar3 = (undefined1 *)register0x00000074;
  do {
    puVar1 = (uint *)(puVar3 + 0x30);
    puVar8 = (uint *)(puVar3 + 4);
    puVar3 = puVar3 + 4;
    iVar7 = iVar7 + 1;
    *puVar5 = *puVar8 & ~*puVar1;
    puVar5 = puVar5 + 1;
  } while (iVar7 < 3);
  puVar5 = local_38;
  puVar1 = param_1;
  do {
    puVar9 = puVar1;
    puVar8 = puVar5;
    uVar2 = puVar8[1];
    uVar4 = puVar8[2];
    uVar6 = puVar8[3];
    *puVar9 = *puVar8;
    puVar9[1] = uVar2;
    puVar9[2] = uVar4;
    puVar9[3] = uVar6;
    puVar5 = puVar8 + 4;
    puVar1 = puVar9 + 4;
  } while (puVar5 != auStack_18);
  uVar2 = puVar8[5];
  uVar4 = puVar8[6];
  puVar9[4] = *puVar5;
  puVar9[5] = uVar2;
  puVar9[6] = uVar4;
  return param_1;
}


/* 0x8048d70c */

undefined4 FUN_8048d70c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_res0 [4];

  local_res0[0] = param_1;
  iVar1 = 0;
  local_res0[1] = param_2;
  local_res0[2] = param_3;
  local_res0[3] = param_4;
  do {
    if (*(int *)register0x00000074 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    register0x00000074 = (BADSPACEBASE *)((int)register0x00000074 + 4);
  } while (iVar1 < 3);
  return 1;
}


/* 0x8048d750 */

uint FUN_8048d750(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_1f0 [384];
  uint local_70 [4];
  uint local_60 [4];
  uint local_50 [4];
  undefined4 local_40;
  int local_38 [3];
  undefined4 local_2c;

  local_70[0] = DAT_806b3648;
  local_70[1] = DAT_806b364c;
  local_70[2] = DAT_806b3650;
  local_60[0] = DAT_806b3654;
  local_60[1] = DAT_806b3658;
  local_60[2] = DAT_806b365c;
  local_50[0] = DAT_806b3660;
  local_50[1] = DAT_806b3664;
  local_50[2] = DAT_806b3668;
  local_50[3] = DAT_806b366c;
  local_40 = DAT_806b3670;
  local_2c = param_2;
  uVar2 = FUN_8048acc0(param_1,local_38);
  if (-1 < (int)uVar2) {
    FUN_805e5050(auStack_1f0,0,0x180);
    uVar2 = 0;
    puVar8 = auStack_1f0;
    do {
      uVar7 = 0;
      puVar6 = auStack_1f0;
      do {
        uVar5 = 0;
        puVar4 = auStack_1f0;
        do {
          puVar1 = (uint *)(puVar4 + 0x1a0);
          if (*(int *)(puVar6 + 400) == 8) {
            uVar3 = 5;
          }
          else {
            uVar3 = 4;
            if (*(int *)(puVar6 + 400) == 0x10) {
              uVar3 = 6;
            }
          }
          puVar4 = puVar4 + 4;
          uVar5 = uVar5 + 1;
          (**(code **)(local_38[0] + 0xac))
                    (param_1,auStack_1f0,
                     *(uint *)(puVar8 + 0x180) | *(uint *)(puVar6 + 400) | *puVar1,uVar3);
        } while (uVar5 < 5);
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar7 < 3);
      uVar2 = uVar2 + 1;
      puVar8 = puVar8 + 4;
    } while (uVar2 < 3);
    uVar2 = FUN_8049564c(param_1,auStack_1f0,local_2c);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x8048d908 */

undefined * FUN_8048d908(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x54) {
    puVar1 = (&PTR_s_UserDefined0_80878e78)[param_1];
  }
  else {
    puVar1 = &DAT_808793a0;
  }
  return puVar1;
}


/* 0x8048d93c */

undefined * FUN_8048d93c(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 5) {
    puVar1 = (&PTR_s_First_808793a4)[param_1];
  }
  else {
    puVar1 = &DAT_808793ec;
  }
  return puVar1;
}


/* 0x8048d970 */

undefined * FUN_8048d970(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 10) {
    puVar1 = (&PTR_DAT_808793f0)[param_1];
  }
  else {
    puVar1 = &DAT_80879470;
  }
  return puVar1;
}


/* 0x8048d9a4 */

undefined * FUN_8048d9a4(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x46) {
    puVar1 = (&PTR_s_CosQNew_80879474)[param_1];
  }
  else {
    puVar1 = &DAT_80879988;
  }
  return puVar1;
}


/* 0x8048d9d8 */

undefined * FUN_8048d9d8(undefined4 param_1)

{
  undefined *puVar1;
  uint local_10 [2];

  FUN_8049240c(param_1,local_10);
  if (local_10[0] < 4) {
    puVar1 = (&PTR_s_Single_8087998c)[local_10[0]];
  }
  else {
    puVar1 = &DAT_808799bc;
  }
  return puVar1;
}


/* 0x8048da28 */

int FUN_8048da28(int param_1)

{
  int iVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_808799c0,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_detach__d__808799e4,param_1);
        }
        piVar2 = *(int **)(param_1 * 4 + -0x7f6aced8);
        if (*piVar2 != 0) {
          FUN_8055a284(*piVar2,0xffffffff);
          FUN_8056aeec(param_1,0);
        }
        iVar1 = FUN_80497d28(param_1);
        while (-1 < iVar1) {
          if ((undefined4 *)piVar2[0x28] == (undefined4 *)0x0) {
            iVar1 = (*(code *)piVar2[0x2a])(param_1,piVar2);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_8048e9b4(param_1,piVar2);
            if (iVar1 < 0) {
              return iVar1;
            }
            if (*piVar2 != 0) {
              FUN_8055a324(*piVar2);
              FUN_8055a218(*piVar2);
            }
            FUN_80559be4(piVar2);
            *(undefined4 *)(param_1 * 4 + -0x7f6aced8) = 0;
            return 0;
          }
          iVar1 = FUN_8049356c(param_1,*(undefined4 *)piVar2[0x28]);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8048dc10 */

undefined4 FUN_8048dc10(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  for (iVar3 = *(int *)(param_2 + 0xa4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x538)) {
    iVar1 = iVar3 + 0x500;
    iVar4 = 0;
    iVar2 = 0;
    do {
      iVar4 = iVar4 + 1;
      FUN_8048d494(*(int *)(iVar3 + 0x4e4) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4e8) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4ec) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4f0) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4f4) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4fc) + iVar2,iVar1,iVar1);
      FUN_8048d494(*(int *)(iVar3 + 0x4f8) + iVar2,iVar1,iVar1);
      iVar2 = iVar2 + 0x2c;
    } while (iVar4 < 0x20);
  }
  return 0;
}


/* 0x8048dd0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8048dd0c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    iVar1 = -0x10;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -0x10;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__No_Field_Processor_ava_80879a00,param_1);
        iVar1 = -0x10;
      }
    }
  }
  else {
    if (*(int *)(param_1 * 4 + -0x7f6aced8) != 0) {
      FUN_8048da28(param_1);
    }
    piVar2 = (int *)FUN_80559af0(0x4f4,s_field_control_80879a30);
    if (piVar2 == (int *)0x0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -2;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -2;
      }
      pcVar4 = s_FP_Error__Allocation_failure_for_80879a40;
    }
    else {
      FUN_805e5050(piVar2,0,0x4f4);
      iVar1 = FUN_8055a1d8(s_field_control_lock_80879a70);
      *piVar2 = iVar1;
      if (*piVar2 != 0) {
        FUN_8055a284(*piVar2,0xffffffff);
        iVar1 = FUN_8048ee04(param_1,piVar2);
        if (iVar1 < 0) {
          FUN_8055a324(*piVar2);
          FUN_8055a218(*piVar2);
          FUN_80559be4(piVar2);
          return iVar1;
        }
        FUN_8048e278(param_1,piVar2,piVar2 + 1);
        iVar3 = 0;
        *(undefined1 *)(piVar2 + 4) = 0;
        piVar2[5] = 3;
        piVar5 = piVar2;
        do {
          piVar5[10] = iVar3 >> 2;
          *(byte *)(piVar5 + 0xb) = (byte)iVar3 & 3;
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 4;
        } while (iVar3 < 8);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
          iVar1 = FUN_8052b328(param_1,piVar2);
        }
        if (-1 < iVar1) {
          FUN_8048dc10(param_1,piVar2);
          _DAT_80953120 = 0;
          *(int **)(param_1 * 4 + -0x7f6aced8) = piVar2;
          FUN_8056aeec(param_1,FUN_804a4518);
          FUN_8055a324(*piVar2);
          return 0;
        }
        FUN_8055a324(*piVar2);
        FUN_8048e9b4(param_1,piVar2);
        FUN_8055a218(*piVar2);
        FUN_80559be4(piVar2);
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return iVar1;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return iVar1;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__device_init_failure_80879abc);
        return iVar1;
      }
      FUN_80559be4(piVar2);
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -2;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -2;
      }
      pcVar4 = s_FP_Error__Allocation_failure_for_80879a84;
    }
    (*(code *)PTR_FUN_808714d8)(pcVar4);
    iVar1 = -2;
  }
  return iVar1;
}


/* 0x8048e04c */

undefined4 FUN_8048e04c(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = -1;
  if (param_3 == 0 || param_2 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0xfffffff0;
    if (*param_2 == 0) {
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) != 0) {
        iVar2 = 0x60;
      }
      if (iVar2 == -1) {
        uVar1 = 0xfffffff0;
      }
      else {
        param_2[1] = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 * 0x40 + 0xa48) -
                     *(int *)(*(int *)(iVar2 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) +
                             0xc)) + 1;
        uVar1 = 0xfffffffc;
        if (*param_2 == 0) {
          if ((*(uint *)(*piVar3 + 0x1134c) & 0x40000) == 0) {
            if ((*(uint *)(*piVar3 + 0x1134c) & 0x80000) == 0) {
              iVar2 = 0x10;
              if ((*(uint *)(*piVar3 + 0x1134c) & 0x100000) != 0) {
                iVar2 = 8;
              }
              param_2[2] = iVar2;
            }
            else {
              param_2[2] = 4;
            }
          }
          else {
            param_2[2] = 2;
          }
          iVar2 = param_2[2];
          if (iVar2 == 0) {
            trap(0x1c00);
          }
          if ((iVar2 == -1) && (param_2[1] == -0x80000000)) {
            trap(0x1800);
          }
          param_2[3] = param_2[1] / iVar2;
          param_2[4] = param_2[3] / 2;
          param_2[5] = param_2[3] / 2;
          *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
          uVar1 = 0;
          if (*param_2 == 0) {
            uVar1 = 0;
            if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) &&
               (uVar1 = 0, -1 < *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1dc8))) {
              *(int *)(param_3 + 0x1c) = param_2[2];
              param_2[2] = param_2[2] + 1;
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8048e278 */

void FUN_8048e278(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;

  if (param_2 != 0 && param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0xbadd;
    piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar1 + 0x1134c) & 0x8000000) != 0) {
      param_3[2] = param_3[2] | 1;
    }
    if ((*(uint *)(*piVar1 + 0x1134c) & 0x10000000) != 0) {
      param_3[2] = param_3[2] | 2;
    }
    if ((*(uint *)(*piVar1 + 0x1134c) & 0x20000000) != 0) {
      param_3[2] = param_3[2] | 4;
    }
  }
  return;
}


/* 0x8048e330 */

undefined4 FUN_8048e330(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_2 != 0) && (*(int *)(param_2 + 0x18) != 0)) && (iVar2 = 0, 0 < *(int *)(param_2 + 8)))
  {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_2 + 0x18) + iVar3;
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_80559be4(*(undefined4 *)(iVar1 + 8));
      }
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x664;
    } while (iVar2 < *(int *)(param_2 + 8));
  }
  return 0;
}


/* 0x8048e3c8 */

undefined4 FUN_8048e3c8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(int *)(param_2 + 0x18) != 0) {
      iVar3 = *(int *)(param_2 + 0xc) >> 1;
      iVar2 = iVar3 + 0x1f;
      if (iVar2 < 0) {
        iVar2 = iVar3 + 0x3e;
      }
      iVar3 = 0;
      iVar2 = (iVar2 >> 5) << 2;
      if (0 < *(int *)(param_2 + 8)) {
        iVar5 = 0;
        do {
          iVar4 = *(int *)(param_2 + 0x18) + iVar5;
          uVar1 = FUN_80559af0(iVar2,s_fp_meters_map_80879adc);
          *(undefined4 *)(iVar4 + 8) = uVar1;
          if (*(int *)(iVar4 + 8) == 0) {
            FUN_8048e330(param_1,param_2);
            return 0xfffffffe;
          }
          FUN_805e5050(*(undefined4 *)(iVar4 + 8),0,iVar2);
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x664;
        } while (iVar3 < *(int *)(param_2 + 8));
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8048e4c4 */

undefined4 FUN_8048e4c4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar2 = param_3 + 0x1f;
    if (iVar2 < 0) {
      iVar2 = param_3 + 0x3e;
    }
    iVar2 = (iVar2 >> 5) << 2;
    uVar1 = FUN_80559af0(iVar2,s_fp_counter_map_80879aec);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = 0xfffffffe;
    if (*(int *)(param_2 + 4) != 0) {
      FUN_805e5050(*(undefined4 *)(param_2 + 4),0,iVar2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8048e544 */

undefined4 FUN_8048e544(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_2 != 0) && (*(int *)(param_2 + 0x18) != 0)) {
    FUN_8048e5e4(param_1,param_2);
    iVar2 = 0;
    if (0 < *(int *)(param_2 + 8)) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(param_2 + 0x18) + iVar3;
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_80559be4(*(undefined4 *)(iVar1 + 4));
        }
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x664;
      } while (iVar2 < *(int *)(param_2 + 8));
    }
  }
  return 0;
}


/* 0x8048e5e4 */

int FUN_8048e5e4(int param_1,int param_2)

{
  int iVar1;
  int *local_18 [2];

  if (param_2 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048acc0(param_1,local_18);
    if (-1 < iVar1) {
      if (*local_18[0] != 0) {
        FUN_8055a284(*local_18[0],0xffffffff);
      }
      if (*(int *)(param_2 + 0x52c) != 0) {
        FUN_80559be4(*(undefined4 *)(param_2 + 0x52c));
      }
      *(undefined4 *)(param_2 + 0x52c) = 0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) != 0) {
        if (*(int *)(param_2 + 0x530) != 0) {
          FUN_80559be4(*(undefined4 *)(param_2 + 0x530));
        }
        if (*(int *)(param_2 + 0x534) != 0) {
          FUN_80559be4(*(undefined4 *)(param_2 + 0x534));
        }
        *(undefined4 *)(param_2 + 0x530) = 0;
        *(undefined4 *)(param_2 + 0x534) = 0;
      }
      iVar1 = 0;
      if (*local_18[0] != 0) {
        FUN_8055a324(*local_18[0]);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8048e6f0 */

undefined4 FUN_8048e6f0(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_4 == (int *)0x0 || param_3 == 0) || (param_2 == -1)) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar3 = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) -
             *(int *)(*(int *)(param_2 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) + 0xc)) + 1) * 8;
    iVar2 = FUN_80559af0(iVar3,param_3);
    *param_4 = iVar2;
    uVar1 = 0xfffffffe;
    if (*param_4 != 0) {
      FUN_805e5050(*param_4,0,iVar3);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8048e7cc */

int FUN_8048e7cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_18;
  undefined4 local_14;

  if (param_3 == 0) {
    return -4;
  }
  iVar1 = FUN_804a228c(param_1,param_2,param_3,&local_18,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_18 == -1) {
    return 0;
  }
  iVar1 = FUN_8048e6f0(param_1,local_18,s_Internal_64_bit_FP_counters_80879afc,param_3 + 0x52c);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) != 0) {
    if ((iVar1 != 0) ||
       (iVar1 = FUN_8048e6f0(param_1,local_18,s_36_bit_FP_cntrs_80879b18,param_3 + 0x530),
       iVar1 != 0)) goto LAB_8048e8b0;
    iVar1 = FUN_8048e6f0(param_1,local_14,s_36_bit_FP_cntrs_80879b28,param_3 + 0x534);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_8048e8b0:
  FUN_8048e5e4(param_1,param_3);
  return iVar1;
}


/* 0x8048e8d8 */

int FUN_8048e8d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else if (*(int *)(param_3 + 0x18) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_8048e7cc(param_1,param_2,param_3);
    if (-1 < iVar1) {
      uVar4 = *(undefined4 *)(param_3 + 0x10);
      iVar1 = 0;
      if (0 < *(int *)(param_3 + 8)) {
        iVar3 = 0;
        do {
          iVar2 = FUN_8048e4c4(param_1,*(int *)(param_3 + 0x18) + iVar3,uVar4);
          if (iVar2 < 0) {
            FUN_8048e544(param_1,param_3);
            return iVar2;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0x664;
        } while (iVar1 < *(int *)(param_3 + 8));
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8048e9b4 */

undefined4 FUN_8048e9b4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0 || param_2 == (int *)0x0)) {
    uVar1 = 0xfffffffc;
  }
  else {
    if (*param_2 != 0) {
      FUN_8055a284(*param_2,0xffffffff);
    }
    while (param_2[0x29] != 0) {
      iVar2 = param_2[0x29];
      FUN_8048bc1c(param_1,iVar2);
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_8048e544(param_1,iVar2);
        FUN_8048e330(param_1,iVar2);
        FUN_80559be4(*(undefined4 *)(iVar2 + 0x18));
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      while (*(int *)(iVar2 + 0x1c) != 0) {
        FUN_80494c60(param_1,*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 4));
      }
      param_2[0x29] = *(int *)(iVar2 + 0x538);
      FUN_80559be4(iVar2);
    }
    uVar1 = 0;
    if (*param_2 != 0) {
      FUN_8055a324(*param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8048eaf0 */

int FUN_8048eaf0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0 || param_2 == (undefined4 *)0x0)) {
    iVar1 = -4;
  }
  else {
    piVar2 = (int *)FUN_80559af0(0x53c,s_FP_stage_info_80879b38);
    if (piVar2 == (int *)0x0) {
      iVar1 = -2;
      if ((DAT_808713d0 & 0x100002) == 0x100002) {
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          iVar1 = -2;
        }
        else {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__Allocation_failure_for_80879b48);
          iVar1 = -2;
        }
      }
    }
    else {
      FUN_805e5050(piVar2,0,0x53c);
      *piVar2 = param_3;
      iVar1 = FUN_8048e04c(param_1,piVar2,param_2);
      if (-1 < iVar1) {
        iVar1 = piVar2[2];
        puVar3 = (undefined1 *)FUN_80559af0(iVar1 * 0x664,s_stage_slices_info_80879b78);
        if (puVar3 == (undefined1 *)0x0) {
          FUN_80559be4(piVar2);
          return -2;
        }
        FUN_805e5050(puVar3,0,iVar1 * 0x664);
        piVar2[6] = (int)puVar3;
        iVar1 = 0;
        if (0 < piVar2[2]) {
          puVar4 = puVar3;
          do {
            *puVar4 = (char)iVar1;
            *(int *)(puVar4 + 600) = param_3;
            *(undefined4 *)(puVar4 + 0x65c) = 0;
            *(undefined4 *)(puVar4 + 0x660) = 0;
            iVar1 = iVar1 + 1;
            puVar4 = puVar4 + 0x664;
          } while (iVar1 < piVar2[2]);
        }
        iVar1 = FUN_8048e3c8(param_1,piVar2);
        if (-1 < iVar1) {
          iVar1 = FUN_8048e8d8(param_1,param_2,piVar2);
          if (iVar1 < 0) {
            FUN_8048e330(param_1,piVar2);
          }
          else {
            if (*piVar2 == 0) {
              if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) &&
                 (-1 < *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1dc8))) {
                puVar3[param_2[7] * 0x664 + 1] = 1;
              }
              piVar2[8] = 1;
            }
            iVar1 = FUN_8048b9b4(param_1,piVar2);
            iVar6 = 0;
            if (-1 < iVar1) {
              piVar5 = piVar2;
              do {
                piVar5[9] = 0;
                piVar5[10] = iVar6;
                piVar5[0xb] = iVar6;
                piVar5[0xd] = 0;
                iVar6 = iVar6 + 1;
                piVar5 = piVar5 + 5;
              } while (iVar6 < 0x10);
              FUN_8055a284(*param_2,0xffffffff);
              piVar2[0x14e] = param_2[0x29];
              param_2[0x29] = piVar2;
              FUN_8055a324(*param_2);
              return 0;
            }
            FUN_8048e330(param_1,piVar2);
            FUN_8048e544(param_1,piVar2);
          }
        }
        FUN_80559be4(piVar2[6]);
      }
      FUN_80559be4(piVar2);
    }
  }
  return iVar1;
}


/* 0x8048ee04 */

int FUN_8048ee04(int param_1,int param_2)

{
  int iVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0 || param_2 == 0)) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048eaf0(param_1,param_2,0);
    if (iVar1 < 0) {
      FUN_8048e9b4(param_1,param_2);
    }
  }
  return iVar1;
}


/* 0x8048eea8 */

int FUN_8048eea8(int param_1,int param_2)

{
  int iVar1;
  int local_10 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879b8c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_10);
        if (-1 < iVar1) {
          if (param_2 == 0) {
            iVar1 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -4;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error___status_____NULL_80879bb0);
                iVar1 = -4;
              }
            }
          }
          else {
            FUN_805e4eb0(param_2,local_10[0] + 4,0xc);
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8048eff4 */

int FUN_8048eff4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  if (param_3 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = -3;
    if (-1 < param_1) {
      if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
        iVar1 = -0x10;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
          if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
            iVar1 = -0x11;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -0x11;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879bcc,param_1);
                iVar1 = -0x11;
              }
            }
          }
          else {
            iVar1 = FUN_8048acc0(param_1,local_18);
            if (-1 < iVar1) {
              if (param_2 == 0) {
                uVar2 = *(uint *)(local_18[0] + 0x14);
              }
              else {
                if (param_2 != 1) {
                  return -0x10;
                }
                uVar2 = (uint)*(byte *)(local_18[0] + 0x10);
              }
              *param_3 = uVar2;
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = -3;
      }
    }
  }
  return iVar1;
}


/* 0x8048f12c */

int FUN_8048f12c(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int local_20 [2];

  if ((((int)param_1 < 0) || (DAT_80889b40 <= (int)param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    return -3;
  }
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879bf0,param_1);
    return -0x11;
  }
  iVar1 = FUN_8048acc0(param_1,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (param_3 < 5) {
      if ((param_3 != 2) || ((*(uint *)(*piVar3 + 0x1134c) & 0x40000000) != 0)) {
        *(uint *)(local_20[0] + 0x14) = param_3;
        return 0;
      }
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      pcVar2 = s_FP_Error__unit__d_does_not_have_I_80879c68;
    }
    else {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      pcVar2 = s_FP_Error__Unknown_stage__d_80879c4c;
      param_1 = param_3;
    }
  }
  else {
    if (param_2 != 1) {
      return -0x10;
    }
    if (*(int *)(*piVar3 + 0x1134c) < 0) {
      *(bool *)(local_20[0] + 0x10) = param_3 != 0;
      return 0;
    }
    if (param_3 == 0) {
      *(undefined1 *)(local_20[0] + 0x10) = 0;
      return 0;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    pcVar2 = s_FP_Error__Color_Independence_uns_80879c14;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar2,param_1);
  return -4;
}


/* 0x8048f378 */

int FUN_8048f378(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint local_res4 [3];
  uint local_38 [4];
  undefined4 *local_28;
  undefined4 local_24;

  local_38[0] = 0x1a;
  local_38[1] = 0x32;
  local_28 = (undefined4 *)0x0;
  local_38[2] = 0;
  local_38[3] = 1;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  iVar1 = FUN_8048acc0(param_1,&local_28);
  if ((-1 < iVar1) &&
     (((local_res4[1] & 0x40000) == 0 || (iVar1 = 1, (local_res4[0] & 0x4000000) == 0)))) {
    bVar4 = 0;
    uVar3 = 0;
    while( true ) {
      if ((local_res4[local_38[uVar3] >> 5] & 1 << (local_38[uVar3] & 0x1f)) != 0) {
        FUN_8055a284(*local_28,0xffffffff);
        iVar1 = local_28[0x28];
        if (iVar1 != 0) {
          do {
            if ((*(uint *)((local_38[1 - uVar3] >> 5) * 4 + iVar1 + 4) &
                1 << (local_38[1 - uVar3] & 0x1f)) != 0) {
              FUN_8055a324(*local_28);
              return 1;
            }
            iVar1 = *(int *)(iVar1 + 0x174);
          } while (iVar1 != 0);
        }
        FUN_8055a324(*local_28);
        uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,&local_24);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = FUN_8059fcc4(param_1,0x541,local_24,0x9f5);
        if (uVar3 != local_38[bVar4 + 2]) {
          FUN_805a0204(param_1,0x541,&local_24,0x9f5,local_38[bVar4 + 2]);
          uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
          iVar1 = FUN_8059f32c(param_1,uVar2,local_24);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
      }
      bVar4 = bVar4 + 1;
      if (1 < bVar4) break;
      uVar3 = (uint)bVar4;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8048f5bc */

int FUN_8048f5bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 *param_14)

{
  int iVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879c9c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048f9e8(param_1,param_14);
        if (-1 < iVar1) {
          iVar1 = FUN_8048fa98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,0,*param_14);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8048f72c */

undefined4
FUN_8048f72c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879cc0,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8048fa98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,0,param_14);
      }
    }
  }
  return uVar1;
}


/* 0x8048f86c */

int FUN_8048f86c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 *param_15)

{
  int iVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879ce4,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048f9e8(param_1,param_15);
        if (-1 < iVar1) {
          iVar1 = FUN_8048fa98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,*param_15);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8048f9e8 */

undefined4 FUN_8048f9e8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  if (param_2 == (int *)0x0) {
    uVar1 = 0xfffffffc;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xfffffffc;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__group____NULL_80879d08);
        uVar1 = 0xfffffffc;
      }
    }
  }
  else {
    *param_2 = 1;
    while( true ) {
      iVar2 = FUN_8048ae44(param_1,*param_2,auStack_18);
      uVar1 = 0;
      if (iVar2 < 0) break;
      *param_2 = *param_2 + 1;
    }
  }
  return uVar1;
}


/* 0x8048fa98 */

undefined4 FUN_8048fa98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 uStack00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 local_58 [10];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;

  uVar6 = in_stack_00000038;
  uVar4 = in_stack_00000034;
  uVar3 = in_stack_00000030;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar5 == 0)) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0xfffffff0;
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x20000) != 0) {
      local_res8 = param_3;
      local_resc = param_4;
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar2 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar2 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879d24,param_1);
            uVar2 = 0xffffffef;
          }
        }
      }
      else {
        FUN_805e4eb0(&local_20,*piVar5 + 0x5e8,8);
        local_30 = uVar3;
        local_2c = uVar4;
        local_28 = uVar6;
        puVar8 = &local_res8;
        puVar1 = local_58;
        do {
          puVar9 = puVar1;
          puVar7 = puVar8;
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar6 = puVar7[3];
          *puVar9 = *puVar7;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar6;
          puVar8 = puVar7 + 4;
          puVar1 = puVar9 + 4;
        } while (puVar8 != &uStack00000028);
        uVar3 = puVar7[5];
        puVar9[4] = *puVar8;
        puVar9[5] = uVar3;
        uVar2 = FUN_804913b8(param_1,local_20,local_1c,param_2);
      }
    }
  }
  return uVar2;
}


/* 0x8048fc18 */

int FUN_8048fc18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 local_48 [9];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar5 = in_stack_0000003c;
  uVar3 = in_stack_00000038;
  uVar2 = in_stack_00000034;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879d48,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048f9e8(param_1,in_stack_0000003c);
        puVar6 = local_48;
        if (-1 < iVar1) {
          local_24 = uVar2;
          local_20 = uVar3;
          local_1c = *puVar5;
          puVar5 = &param_5;
          do {
            uVar2 = puVar5[1];
            uVar3 = puVar5[2];
            uVar4 = puVar5[3];
            *puVar6 = *puVar5;
            puVar6[1] = uVar2;
            puVar6[2] = uVar3;
            puVar6[3] = uVar4;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 4;
          } while (puVar5 != &uStack00000030);
          *puVar6 = *puVar5;
          iVar1 = FUN_8048fd98(param_1,param_2,param_3,param_4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8048fd98 */

undefined4 FUN_8048fd98(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_resc;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 local_48 [10];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_10 [2];

  local_resc = param_4;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar2 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar2 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879d6c,param_1);
            uVar2 = 0xffffffef;
          }
        }
      }
      else {
        local_10[1] = 0;
        local_10[0] = 0;
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        local_10[(int)uVar3 >> 5] = local_10[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
        local_20 = in_stack_00000034;
        local_1c = in_stack_00000038;
        local_18 = in_stack_0000003c;
        puVar7 = &local_resc;
        puVar1 = local_48;
        do {
          puVar8 = puVar1;
          puVar6 = puVar7;
          uVar2 = puVar6[1];
          uVar4 = puVar6[2];
          uVar5 = puVar6[3];
          *puVar8 = *puVar6;
          puVar8[1] = uVar2;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar7 = puVar6 + 4;
          puVar1 = puVar8 + 4;
        } while (puVar7 != &uStack0000002c);
        uVar2 = puVar6[5];
        puVar8[4] = *puVar7;
        puVar8[5] = uVar2;
        uVar2 = FUN_804913b8(param_1,local_10[0],local_10[1],param_3);
      }
    }
  }
  return uVar2;
}


/* 0x8048ff2c */

int FUN_8048ff2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined4 local_50 [10];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  puVar7 = in_stack_00000040;
  uVar4 = in_stack_0000003c;
  uVar3 = in_stack_00000038;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar2 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879d90,param_1);
            iVar2 = -0x11;
          }
        }
      }
      else {
        iVar2 = FUN_8048f9e8(param_1,in_stack_00000040);
        if (-1 < iVar2) {
          local_28 = uVar3;
          local_24 = uVar4;
          local_20 = *puVar7;
          puVar7 = &param_5;
          puVar1 = local_50;
          do {
            puVar8 = puVar1;
            puVar6 = puVar7;
            uVar3 = puVar6[1];
            uVar4 = puVar6[2];
            uVar5 = puVar6[3];
            *puVar8 = *puVar6;
            puVar8[1] = uVar3;
            puVar8[2] = uVar4;
            puVar8[3] = uVar5;
            puVar7 = puVar6 + 4;
            puVar1 = puVar8 + 4;
          } while (puVar7 != &uStack00000030);
          uVar3 = puVar6[5];
          puVar8[4] = *puVar7;
          puVar8[5] = uVar3;
          iVar2 = FUN_804913b8(param_1,param_2,param_3,param_4);
        }
      }
    }
  }
  return iVar2;
}

