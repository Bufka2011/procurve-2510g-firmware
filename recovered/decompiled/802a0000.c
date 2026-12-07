/* Ghidra pseudocode, grouped by entry address. */

/* 0x802a05ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a05ac(int param_1)

{
  if (param_1 != 0) {
    _DAT_809d83ac = 0;
    _DAT_809d8398 = 0;
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(2,s_lldp_too_many_neighbors_timer_ex_807b2c04);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x802a0648 */

void FUN_802a0648(int param_1)

{
  if (param_1 != 0) {
    FUN_802a0824(param_1,5,0x708);
    FUN_802999e4();
  }
  return;
}


/* 0x802a06a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a06a4(int param_1)

{
  undefined1 auStack_f8 [240];

  if (param_1 != 0) {
    if (_DAT_809d83c0 == 0) {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_f8,0xf0);
        FUN_805f2cf0(auStack_f8,s_notification_delay_timer_expired_807b2c64);
        FUN_802923d0(2,auStack_f8);
      }
      FUN_8032734c(0,0);
    }
    else {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_f8,0xf0);
        FUN_805f2cf0(auStack_f8,s_notification_sent___notification_807b2c2c);
        FUN_802923d0(2,auStack_f8);
      }
      FUN_8032734c(0,0);
      _DAT_809d83c0 = 0;
      FUN_8029b66c();
      FUN_80621c94(_DAT_809d8a88,0xffffffff);
      FUN_802a0824(param_1,6,_DAT_809d7b5e);
      FUN_80621a38(_DAT_809d8a88);
    }
  }
  return;
}


/* 0x802a0824 */

/* WARNING: Removing unreachable block (ram,0x802a0930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a0824(int *param_1,undefined1 param_2,ushort param_3)

{
  ushort uVar1;
  char cStack_15;

  if (param_1 == (int *)0x0) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(2,s_invalid_timernode___NULL_807b2ca0);
    }
    FUN_8032734c(0,0);
  }
  else if (param_3 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(2,s_invalid_timer_interval__node_not_807b2cbc);
    }
    FUN_8032734c(0,0);
  }
  else {
    uVar1 = (short)((uint)_DAT_809d8394 + (uint)param_3) +
            (short)((uint)_DAT_809d8394 + (uint)param_3 >> 8) * -0x100;
    cStack_15 = (char)(param_3 >> 8);
    if (((param_3 & 0xff) == 0) && (DAT_807b2ad0 == 0)) {
      cStack_15 = cStack_15 + -1;
    }
    *(undefined1 *)(param_1 + 3) = param_2;
    *(char *)((int)param_1 + 0xd) = cStack_15;
    *(undefined1 *)((int)param_1 + 0xe) = 2;
    *(ushort *)((int)param_1 + 10) = uVar1;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *param_1 = *(int *)((uint)uVar1 * 4 + -0x7f627c08);
    param_1[1] = 0;
    *(int **)((uint)uVar1 * 4 + -0x7f627c08) = param_1;
    if (*param_1 != 0) {
      *(int **)(*param_1 + 4) = param_1;
    }
  }
  return;
}


/* 0x802a0a50 */

void FUN_802a0a50(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0xe) == '\x02')) {
    *(undefined1 *)((int)param_1 + 0xe) = 1;
    *(undefined1 *)((int)param_1 + 0xf) = 1;
    if (param_1[1] == 0) {
      *(int *)((uint)*(ushort *)((int)param_1 + 10) * 4 + -0x7f627c08) = *param_1;
    }
    else {
      *(int *)param_1[1] = *param_1;
    }
    if (*param_1 != 0) {
      *(int *)(*param_1 + 4) = param_1[1];
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


/* 0x802a0b58 */

undefined4 FUN_802a0b58(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (*(char *)(param_1 + 0xe) == '\x02') {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802a0bd0 */

void FUN_802a0bd0(ushort param_1)

{
  int iVar1;

  iVar1 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
  if (iVar1 == 0) {
    iVar1 = FUN_805f7610(1,0x30);
    if (iVar1 == 0) {
      return;
    }
    *(int *)((uint)param_1 * 4 + -0x7f62774c) = iVar1;
    *(ushort *)(iVar1 + 8) = param_1;
    *(ushort *)(iVar1 + 0x18) = param_1;
    *(ushort *)(iVar1 + 0x28) = param_1;
    *(undefined1 *)(iVar1 + 0xe) = 1;
    *(undefined1 *)(iVar1 + 0x1e) = 1;
    *(undefined1 *)(iVar1 + 0x2e) = 1;
  }
  else {
    if (*(char *)(iVar1 + 0x1e) == '\x02') {
      return;
    }
    FUN_802a0a50(iVar1);
  }
  FUN_802a0d40(param_1,1);
  return;
}


/* 0x802a0d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a0d40(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_100 [240];

  iVar1 = FUN_8040378c(0x809d7630,param_1);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_800e936c(_DAT_809d8abc);
    if (puVar3 == (undefined4 *)0x0) {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_lldp_transmit_failed___tx_exceed_807b2d14,param_1);
        FUN_802923d0(2,auStack_100);
      }
      FUN_8032734c(0,0);
      uVar2 = 0;
    }
    else {
      _DAT_809d8a98 = _DAT_809d8a98 + 1;
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 1) = param_1;
      *(undefined1 *)((int)puVar3 + 6) = param_2;
      if (_DAT_809d8a90 == (undefined4 *)0x0) {
        _DAT_809d8a90 = puVar3;
      }
      else {
        *_DAT_809d8a94 = puVar3;
      }
      _DAT_809d8a94 = puVar3;
      FUN_8040370c(0x809d7630,param_1);
      uVar2 = 1;
    }
  }
  else {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_port___d_already_queued_up_for_t_807b2cf0,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802a0f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a0f70(void)

{
  undefined2 *puVar1;
  int *piVar2;
  int local_c;

  local_c = 0;
  while ((piVar2 = _DAT_809d8a90, _DAT_809d8a90 != (int *)0x0 &&
         (local_c = local_c + 1, local_c < 0x15))) {
    _DAT_809d8a98 = _DAT_809d8a98 + -1;
    if (*(char *)((int)_DAT_809d8a90 + 6) == '\0') {
      puVar1 = (undefined2 *)(_DAT_809d8a90 + 1);
      _DAT_809d8a90 = (int *)*_DAT_809d8a90;
      FUN_802a190c(*puVar1);
    }
    else {
      puVar1 = (undefined2 *)(_DAT_809d8a90 + 1);
      _DAT_809d8a90 = (int *)*_DAT_809d8a90;
      FUN_802a10b4(*puVar1);
    }
    FUN_8040372c(0x809d7630,*(undefined2 *)(piVar2 + 1));
    FUN_800e9628(piVar2,_DAT_809d8abc);
  }
  if (_DAT_809d8a90 == (int *)0x0) {
    _DAT_809d8a94 = 0;
  }
  return;
}


/* 0x802a10b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a10b4(ushort param_1)

{
  int iVar1;
  undefined2 local_11c [2];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [240];

  local_114 = 0;
  iVar1 = FUN_8029951c(param_1);
  if (iVar1 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_port___d_enqueued_for_refresh_tx_807b2d44,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
    FUN_802a190c(param_1);
  }
  else {
    iVar1 = FUN_800d7f7c(param_1);
    if ((iVar1 == 0) || (iVar1 = FUN_800d7fd8(param_1), iVar1 != 0)) {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_port___d_enqueued_for_tx_but_dow_807b2d80,param_1);
        FUN_802923d0(2,auStack_100);
      }
      FUN_8032734c(0,0);
    }
    else {
      iVar1 = FUN_800e8f04();
      if (iVar1 == 0) {
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_port___d_enqueued_for_tx_but_all_807b2db4,param_1);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
        FUN_802a2508(param_1);
      }
      else {
        *(undefined4 *)(iVar1 + 0xe4) = 0x1c;
        FUN_805e4eb0(iVar1 + 0x134,0x809d897e,6);
        FUN_800d8490(param_1,iVar1 + 0x13a);
        local_11c[0] = _DAT_809d8984;
        FUN_805e4eb0(iVar1 + 0x140,local_11c,2);
        local_118 = iVar1 + 0x142;
        local_114 = 0xe;
        for (local_10c = 1; local_10c < 0x1c; local_10c = local_10c + 1) {
          if (*(int *)(local_10c * 0x2c + -0x7f6289a0) != 0) {
            local_110 = (**(code **)(local_10c * 0x2c + -0x7f6289a0))(local_118,param_1,&local_114);
            if (local_110 == -1) {
              FUN_80621c94(_DAT_809d8a8c,0xffffffff);
              *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) =
                   *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) + 1;
              FUN_80621a38(_DAT_809d8a8c);
              if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_100,0xf0);
                FUN_805f2cf0(auStack_100,s_tlv_id____d_could_not_be_added_t_807b2de8,local_10c,
                             param_1);
                FUN_802923d0(2,auStack_100);
              }
              FUN_8032734c(0,0);
              if (local_10c < 4) {
                if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(2,s_Creating_mandatory_tlvs_for_the_f_807b2e18);
                }
                FUN_8032734c(0,0);
                FUN_800e8ac4(iVar1);
                FUN_802a2508(param_1);
                return;
              }
            }
            else {
              local_118 = local_118 + local_110;
            }
          }
        }
        local_10c = FUN_80299448(0,0,0);
        local_110 = (**(code **)(local_10c * 0x2c + -0x7f6289a0))(local_118,param_1,&local_114);
        if (local_110 == -1) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) =
               *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) + 1;
          FUN_80621a38(_DAT_809d8a8c);
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_100,0xf0);
            FUN_805f2cf0(auStack_100,s_tlv_id____d_could_not_be_added_t_807b2e54,local_10c,param_1);
            FUN_802923d0(2,auStack_100);
          }
          FUN_8032734c(0,0);
          FUN_800e8ac4(iVar1);
          FUN_802a2508(param_1);
        }
        else {
          local_118 = local_118 + local_110;
          *(undefined4 *)(iVar1 + 0xbc) = 0x134;
          *(int *)(iVar1 + 0x34) = local_114 + 0x134;
          local_108 = FUN_80105db0(param_1);
          FUN_800ab90c(iVar1,1,local_108,0);
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          *(int *)((param_1 - 1) * 0x20 + -0x7f628260) =
               *(int *)((param_1 - 1) * 0x20 + -0x7f628260) + 1;
          *(int *)((param_1 - 1) * 0x20 + -0x7f628250) = local_114 + -0xe;
          FUN_80621a38(_DAT_809d8a8c);
          FUN_802a2508(param_1);
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_100,0xf0);
            FUN_805f2cf0(auStack_100,s_lldp_refresh_pkt_sent_out_port___807b2e84,param_1);
            FUN_802923d0(2,auStack_100);
          }
          FUN_8032734c(0,0);
        }
      }
    }
  }
  return;
}


/* 0x802a190c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a190c(ushort param_1)

{
  int iVar1;
  undefined2 local_11c [2];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined2 local_104 [2];
  undefined1 auStack_100 [240];

  local_114 = 0;
  local_104[0] = 0;
  iVar1 = FUN_800d7f7c(param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_800d7fd8(param_1), iVar1 != 0)) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_port___d_enqueued_for_tx_but_dow_807b2eac,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  else {
    iVar1 = FUN_800e8f04();
    if (iVar1 == 0) {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_port___d_enqueued_for_tx_but_all_807b2ee0,param_1);
        FUN_802923d0(2,auStack_100);
      }
      FUN_8032734c(0,0);
    }
    else {
      *(undefined4 *)(iVar1 + 0xe4) = 0x1c;
      FUN_805e4eb0(iVar1 + 0x134,0x809d897e,6);
      FUN_800d8490(param_1,iVar1 + 0x13a);
      local_11c[0] = _DAT_809d8984;
      FUN_805e4eb0(iVar1 + 0x140,local_11c,2);
      local_118 = iVar1 + 0x142;
      local_114 = 0xe;
      for (local_10c = 1; local_10c < 4; local_10c = local_10c + 1) {
        local_110 = (**(code **)(local_10c * 0x2c + -0x7f6289a0))(local_118,param_1,&local_114);
        if (local_110 == -1) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) =
               *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) + 1;
          *(int *)((param_1 - 1) * 0x20 + -0x7f62826c) =
               *(int *)((param_1 - 1) * 0x20 + -0x7f62826c) + 1;
          FUN_80621a38(_DAT_809d8a8c);
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_100,0xf0);
            FUN_805f2cf0(auStack_100,s_tlv_id____d_could_not_be_sent_ou_807b2f14,local_10c,param_1);
            FUN_802923d0(2,auStack_100);
          }
          FUN_8032734c(0,0);
          FUN_800e8ac4(iVar1);
          return;
        }
        local_118 = local_118 + local_110;
      }
      local_104[0] = 0;
      FUN_805e4eb0((local_118 - local_110) + 2,local_104,2);
      local_10c = FUN_80299448(0,0,0);
      local_110 = (**(code **)(local_10c * 0x2c + -0x7f6289a0))(local_118,param_1,&local_114);
      if (local_110 == -1) {
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) =
             *(int *)((param_1 - 1) * 0x20 + -0x7f62825c) + 1;
        *(int *)((param_1 - 1) * 0x20 + -0x7f62826c) =
             *(int *)((param_1 - 1) * 0x20 + -0x7f62826c) + 1;
        FUN_80621a38(_DAT_809d8a8c);
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_tlv_id____d_could_not_be_sent_ou_807b2f40,local_10c,param_1);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
        FUN_800e8ac4(iVar1);
      }
      else {
        local_118 = local_118 + local_110;
        *(undefined4 *)(iVar1 + 0xbc) = 0x134;
        *(int *)(iVar1 + 0x34) = local_114 + 0x134;
        local_108 = FUN_80105db0(param_1);
        FUN_800ab90c(iVar1,1,local_108,0);
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        *(int *)((param_1 - 1) * 0x20 + -0x7f628260) =
             *(int *)((param_1 - 1) * 0x20 + -0x7f628260) + 1;
        *(int *)((param_1 - 1) * 0x20 + -0x7f628250) = local_114 + -0xe;
        FUN_80621a38(_DAT_809d8a8c);
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_lldp_shutdown_pkt_sent_out_port___807b2f6c,param_1);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  return;
}


/* 0x802a20b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a20b0(undefined1 param_1)

{
  int iVar1;
  uint local_104;
  undefined1 auStack_100 [240];

  for (local_104 = 1; (int)local_104 < 0x31; local_104 = local_104 + 1) {
    iVar1 = FUN_8029951c(local_104 & 0xffff);
    if ((((iVar1 != 0) && (*(int *)(local_104 * 4 + -0x7f62774c) != 0)) &&
        (iVar1 = FUN_8029f770(local_104 & 0xffff), iVar1 == 0)) &&
       (iVar1 = FUN_8029b3ec(param_1,local_104 & 0xffff), iVar1 != 0)) {
      iVar1 = FUN_8029f834(local_104 & 0xffff);
      if (iVar1 == 0) {
        FUN_802a0bd0(local_104 & 0xffff);
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_refresh_frame_enqueued_for_tx_ou_807b2f94,local_104);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
      }
      else {
        FUN_8040370c(0x809d83d4,local_104);
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_enqueue_for_tx_delayed_on_port___807b2fc0,local_104);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  return;
}


/* 0x802a22d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a22d0(void)

{
  int iVar1;
  uint local_100;
  undefined1 auStack_f8 [240];

  for (local_100 = 1; (int)local_100 < 0x31; local_100 = local_100 + 1) {
    iVar1 = FUN_8029951c(local_100 & 0xffff);
    if (((iVar1 != 0) && (iVar1 = FUN_800d7f7c(local_100 & 0xffff), iVar1 != 0)) &&
       (iVar1 = FUN_800d7fd8(local_100 & 0xffff), iVar1 == 0)) {
      FUN_802a0bd0(local_100 & 0xffff);
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_f8,0xf0);
        FUN_805f2cf0(auStack_f8,s_refresh_frame_enqueued_for_tx_ou_807b2ff8,local_100);
        FUN_802923d0(2,auStack_f8);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x802a2408 */

void FUN_802a2408(byte *param_1,char param_2,undefined2 param_3)

{
  byte bStack_d;

  *param_1 = param_2 << 1 | (byte)((ushort)param_3 >> 8) & 1;
  bStack_d = (byte)param_3;
  param_1[1] = bStack_d;
  return;
}


/* 0x802a249c */

void FUN_802a249c(undefined4 param_1,int param_2,byte param_3)

{
  uint local_res4 [3];

  local_res4[0] = param_2 << 8 | (uint)param_3;
  FUN_805e4eb0(param_1,local_res4,4);
  return;
}


/* 0x802a2508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a2508(ushort param_1)

{
  int iVar1;

  iVar1 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
  if (iVar1 != 0) {
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_802a0824(iVar1 + 0x10,1,_DAT_809d7b58 & 0xffff);
    FUN_802a0824(iVar1,0,_DAT_809d7b4e);
    FUN_80621a38(_DAT_809d8a88);
  }
  return;
}


/* 0x802a2600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a2600(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0x4b0005) {
      FUN_8029a944(param_1);
      FUN_800e8ac4(param_1);
    }
    else {
      if (iVar1 < 0x4b0006) {
        if (iVar1 == 0x4b0003) {
          _DAT_809d8ac8 = 1;
          FUN_8029c530(param_1);
          FUN_800e8ac4(param_1);
          return 0;
        }
        if (0x4b0003 < iVar1) {
          _DAT_809d8acc = 1;
          FUN_8029ac10(param_1);
          FUN_800e8ac4(param_1);
          _DAT_809d8acc = 0;
          return 0;
        }
        if (iVar1 == 0x4b0002) {
          FUN_8029f8f8();
          FUN_800f24ec(_DAT_809d7b48,1,_DAT_809d7b40,0x4b0002);
          return 0;
        }
      }
      else {
        if (iVar1 == 0x4b0007) {
          FUN_8029aa94(param_1);
          FUN_800e8ac4(param_1);
          return 0;
        }
        if (iVar1 < 0x4b0007) {
          FUN_8029eba4(param_1);
          FUN_800e8ac4(param_1);
          return 0;
        }
        if (iVar1 == 0x2200012) {
          uVar2 = FUN_800ece90(param_1,1);
          FUN_802995f4(uVar2);
          FUN_800e8ac4(param_1);
          return 0;
        }
        if (iVar1 == 0x2200013) {
          uVar2 = FUN_800ece90(param_1,1);
          FUN_802997dc(uVar2);
          FUN_800e8ac4(param_1);
          return 0;
        }
      }
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(2,s_invalid_msg___not_handled_807b3030);
      }
      FUN_8032734c(0,0);
      FUN_800e8ac4(param_1);
    }
  }
  return 0;
}


/* 0x802a28c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a28c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_18;

  piVar2 = (int *)param_1[1];
  local_18 = piVar2;
  if (*param_1 == param_1[1]) {
    *(undefined4 *)param_1[1] = 0;
  }
  else {
    *(undefined4 *)*param_1 = 0;
  }
  while( true ) {
    iVar1 = *local_18;
    if (iVar1 == 0) break;
    *(undefined4 *)(iVar1 + 0x38) = 0x4b0003;
    if (DAT_807b22e4 == 0) {
      FUN_800e8ac4(iVar1);
      local_18 = local_18 + 1;
    }
    else {
      FUN_800f0700(_DAT_809d7b40,iVar1);
      local_18 = local_18 + 1;
    }
  }
  *param_1 = (int)piVar2;
  return;
}


/* 0x802a29c0 */

void FUN_802a29c0(void)

{
  return;
}


/* 0x802a29f0 */

void FUN_802a29f0(void)

{
  return;
}


/* 0x802a2a1c */

void FUN_802a2a1c(void)

{
  return;
}


/* 0x802a2a44 */

void FUN_802a2a44(void)

{
  return;
}


/* 0x802a2a6c */

void FUN_802a2a6c(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  char local_36 [2];
  int local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14 [2];

  local_36[0] = param_5;
  local_30[0] = 3;
  local_24 = 6;
  if ((DAT_807b22e4 != 0) &&
     ((local_res4 = param_2, local_res8 = param_3, local_resc = param_4,
      local_14[0] = FUN_800ade2c(param_1), local_14[0] != 0 || (local_36[0] == '\x02')))) {
    local_34 = FUN_800e8c6c(10,1);
    FUN_800ecd04(local_34,local_24);
    *(undefined4 *)(local_34 + 0x38) = 0x4b0004;
    local_2c = FUN_800ecd24(local_34,1,1);
    FUN_805e4eb0(local_2c,local_30,1);
    local_28 = FUN_800ecd24(local_34,2,1);
    FUN_805e4eb0(local_28,local_36,1);
    local_18 = FUN_800ecd24(local_34,3,2);
    FUN_805e4eb0(local_18,local_14,2);
    local_20 = (undefined1 *)FUN_800ecd24(local_34,4,1);
    *local_20 = (undefined1)local_resc;
    local_1c = FUN_800ecd24(local_34,5,4);
    FUN_805e4eb0(local_1c,&local_res4,4);
    local_1c = FUN_800ecd24(local_34,6,4);
    FUN_805e4eb0(local_1c,&local_res8,4);
    FUN_802a2ef8(local_34);
  }
  return;
}


/* 0x802a2c78 */

void FUN_802a2c78(void)

{
  return;
}


/* 0x802a2c98 */

void FUN_802a2c98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;

  local_14 = 1;
  local_13 = 1;
  if (DAT_807b22e4 != 0) {
    iVar1 = FUN_800e8c6c(10,1,param_3,param_4,0);
    FUN_800ecd04(iVar1,local_13);
    *(undefined4 *)(iVar1 + 0x38) = 0x4b0004;
    local_10 = FUN_800ecd24(iVar1,1,1);
    FUN_805e4eb0(local_10,&local_14,1);
    FUN_802a2ef8(iVar1);
  }
  return;
}


/* 0x802a2d60 */

void FUN_802a2d60(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 *local_10;
  undefined4 local_c;

  local_14 = 2;
  local_13 = 2;
  if (DAT_807b22e4 != 0) {
    iVar1 = FUN_800e8c6c(10,1,param_3,param_4,0);
    FUN_800ecd04(iVar1,local_13);
    *(undefined4 *)(iVar1 + 0x38) = 0x4b0004;
    local_c = FUN_800ecd24(iVar1,1,1);
    FUN_805e4eb0(local_c,&local_14,1);
    local_10 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
    *local_10 = param_1;
    FUN_802a2ef8(iVar1);
  }
  return;
}


/* 0x802a2e50 */

void FUN_802a2e50(void)

{
  return;
}


/* 0x802a2e78 */

void FUN_802a2e78(void)

{
  return;
}


/* 0x802a2ea8 */

void FUN_802a2ea8(void)

{
  return;
}


/* 0x802a2ed0 */

void FUN_802a2ed0(void)

{
  return;
}


/* 0x802a2ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a2ef8(undefined4 param_1)

{
  FUN_800f06d4(_DAT_809d7b40,param_1);
  return;
}


/* 0x802a2f38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a2f38(undefined4 *param_1)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    _DAT_809d7b4c = *param_1;
  }
  if ((*(byte *)(param_1 + 5) & 2) != 0) {
    _DAT_809d7b50 = param_1[1];
  }
  if ((*(byte *)(param_1 + 5) & 4) != 0) {
    _DAT_809d7b54 = param_1[2];
  }
  if ((*(byte *)(param_1 + 5) & 8) != 0) {
    _DAT_809d7b58 = param_1[3];
  }
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    _DAT_809d7b5c = param_1[4];
  }
  FUN_80621a38(_DAT_809d8a88);
  return;
}


/* 0x802a3058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a3058(undefined4 *param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bStackX_7;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_20;
  ushort local_1c;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17 [7];

  local_24 = 3;
  local_1c = (ushort)*param_1;
  if ((local_1c != 0) && (local_1c < 0x31)) {
    local_28[0] = param_3;
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    if ((*(byte *)(param_1 + 8) & 4) != 0) {
      *(char *)((local_1c - 1) * 7 + -0x7f628496) = (char)param_1[2];
    }
    if ((*(byte *)(param_1 + 8) & 8) != 0) {
      local_1a = **(byte **)param_1[3];
      local_19 = *(byte *)((local_1c - 1) * 7 + -0x7f62849b);
      local_18 = 0;
      local_17[0] = 8;
      iVar2 = FUN_804030a4(local_28,8,8);
      bVar1 = local_1a;
      if (iVar2 == 0) {
        bVar1 = local_19;
      }
      local_18 = local_18 | bVar1 & 0x80;
      local_17[0] = 6;
      iVar2 = FUN_804030a4(local_28,6,8);
      bVar1 = local_1a;
      if (iVar2 == 0) {
        bVar1 = local_19;
      }
      local_18 = local_18 | bVar1 & 0x40;
      local_17[0] = 7;
      iVar2 = FUN_804030a4(local_28,7,8);
      bVar1 = local_1a;
      if (iVar2 == 0) {
        bVar1 = local_19;
      }
      local_18 = local_18 | bVar1 & 0x20;
      local_17[0] = 5;
      iVar2 = FUN_804030a4(local_28,5,8);
      bVar1 = local_1a;
      if (iVar2 == 0) {
        bVar1 = local_19;
      }
      local_18 = local_18 | bVar1 & 0x10;
      *(byte *)((local_1c - 1) * 7 + -0x7f62849b) = local_18;
    }
    if ((*(byte *)(param_1 + 8) & 2) != 0) {
      if ((param_2 == -1) || (4 < param_2)) {
        local_17[0] = *(byte *)((local_1c - 1) * 7 + -0x7f62849c);
      }
      else {
        bStackX_7 = (byte)param_2;
        local_17[0] = bStackX_7;
      }
      if ((uint)local_17[0] == (param_1[1] & 0xff)) {
        FUN_80621a38(_DAT_809d8a88);
        return;
      }
      local_20 = FUN_800e8c6c(10,1);
      FUN_800ecd04(local_20,local_24);
      *(undefined4 *)(local_20 + 0x38) = 0x4b0005;
      uVar3 = FUN_800ecd24(local_20,1,1);
      FUN_805e4eb0(uVar3,local_17,1);
      local_17[0] = (byte)param_1[1];
      uVar3 = FUN_800ecd24(local_20,2,1);
      FUN_805e4eb0(uVar3,local_17,1);
      uVar3 = FUN_800ecd24(local_20,3,2);
      FUN_805e4eb0(uVar3,&local_1c,2);
      FUN_802a2ef8(local_20);
    }
    FUN_80621a38(_DAT_809d8a88);
  }
  return;
}


/* 0x802a348c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a348c(undefined4 *param_1)

{
  if (((ushort)*param_1 != 0) && ((ushort)*param_1 < 0x31)) {
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_80621a38(_DAT_809d8a88);
  }
  return;
}


/* 0x802a3524 */

void FUN_802a3524(int param_1,undefined4 param_2)

{
  int iVar1;
  uint local_20;
  undefined1 auStack_18 [16];

  FUN_804038c8(param_1 + 0x14,auStack_18);
  for (local_20 = 1; (int)local_20 < 0x31; local_20 = local_20 + 1) {
    iVar1 = FUN_8040378c(param_2,local_20);
    if (iVar1 == 0) {
      iVar1 = FUN_8040378c(auStack_18,local_20);
      if (iVar1 != 0) {
        *(char *)((local_20 + -1) * 4 + -0x7f62834b) =
             *(char *)((local_20 + -1) * 4 + -0x7f62834b) + -1;
      }
    }
    else {
      iVar1 = FUN_8040378c(auStack_18,local_20);
      if (iVar1 == 0) {
        *(char *)((local_20 + -1) * 4 + -0x7f62834b) =
             *(char *)((local_20 + -1) * 4 + -0x7f62834b) + '\x01';
      }
    }
  }
  FUN_804038c8(param_2,param_1 + 0x14);
  FUN_804038c8(param_2,param_1 + 0x20);
  for (local_20 = 1; (int)local_20 < 0x31; local_20 = local_20 + 1) {
    iVar1 = FUN_800de008(local_20 & 0xffff);
    if (iVar1 == 0) {
      FUN_8040372c(param_1 + 0x20,local_20);
    }
  }
  return;
}


/* 0x802a3740 */

void FUN_802a3740(void)

{
  return;
}


/* 0x802a376c */

void FUN_802a376c(void)

{
  return;
}


/* 0x802a3798 */

void FUN_802a3798(void)

{
  return;
}


/* 0x802a37c4 */

void FUN_802a37c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uStack_d;

  uVar3 = *param_1;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar1 = FUN_800e8c6c(10,1,param_3,param_4,0);
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x4b0007;
    puVar2 = (undefined1 *)FUN_800ecd24(iVar1,1,1);
    uStack_d = (undefined1)uVar3;
    *puVar2 = uStack_d;
    FUN_802a2ef8(iVar1);
  }
  return;
}


/* 0x802a3890 */

undefined4 FUN_802a3890(void)

{
  int iVar1;

  FUN_805e5050(0x8093ea10,0,0x18);
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_MSGTX_INTERVAL__s_80747290,&DAT_807b3050,0x8093ea10);
  if (iVar1 != 0) {
    DAT_8093ea24 = DAT_8093ea24 | 1;
  }
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_TXHOLD_MUL__s_807472a8,&DAT_807b3054,0x8093ea14);
  if (iVar1 != 0) {
    DAT_8093ea24 = DAT_8093ea24 | 2;
  }
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_REINIT_DELAY__s_807472bc,&DAT_807b3058,0x8093ea18);
  if (iVar1 != 0) {
    DAT_8093ea24 = DAT_8093ea24 | 4;
  }
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_MSG_TXDELAY__s_807472d4,&DAT_807b305c,0x8093ea1c);
  if (iVar1 != 0) {
    DAT_8093ea24 = DAT_8093ea24 | 8;
  }
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_NOTIFICATION_INTERVAL__s_807472e8,&DAT_807b3060,
                       0x8093ea20);
  if (iVar1 != 0) {
    DAT_8093ea24 = DAT_8093ea24 | 0x10;
  }
  return 0x8093ea10;
}


/* 0x802a3a40 */

undefined4 FUN_802a3a40(void)

{
  return 0;
}


/* 0x802a3a7c */

undefined4 FUN_802a3a7c(void)

{
  bool bVar1;
  int *piVar2;
  int in_a3;
  int local_10;
  int local_c;

  bVar1 = true;
  piVar2 = *(int **)(in_a3 + 0x1c);
  local_10 = -1;
  local_c = -1;
  if ((*(byte *)(piVar2 + 5) & 1) == 0) {
    if ((*(byte *)(piVar2 + 5) & 8) != 0) {
      if ((*(byte *)(piVar2 + 5) & 1) != 0) {
        local_c = *piVar2;
      }
      if (local_c == -1) {
        FUN_80135840(&DAT_80747288,s_LLDP_MSGTX_INTERVAL__s_80747290,&DAT_807b3068,&local_c);
      }
      if (local_c >> 2 < piVar2[3]) {
        bVar1 = false;
      }
    }
  }
  else {
    if ((*(byte *)(piVar2 + 5) & 8) != 0) {
      local_10 = piVar2[3];
    }
    if (local_10 == -1) {
      FUN_80135840(&DAT_80747288,s_LLDP_MSG_TXDELAY__s_807472d4,&DAT_807b3064,&local_10);
    }
    bVar1 = local_10 << 2 <= *piVar2;
  }
  if (bVar1) {
    *(undefined2 *)(in_a3 + 0x14) = 3;
  }
  else {
    *(undefined2 *)(in_a3 + 0x14) = 1;
  }
  return 0;
}


/* 0x802a3c44 */

undefined4 FUN_802a3c44(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined1 auStack_c [4];

  local_28 = 0;
  FUN_805e4eb0(auStack_c,param_1 + 5,1);
  if (((*(byte *)(param_1 + 5) & 1) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_MSGTX_INTERVAL__s_80747290,&DAT_807b306c,*param_1),
     iVar1 == 0)) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    local_28 = 0xe;
  }
  if (((*(byte *)(param_1 + 5) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_TXHOLD_MUL__s_807472a8,&DAT_807b3070,param_1[1]),
     iVar1 == 0)) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    local_28 = 0xe;
  }
  if (((*(byte *)(param_1 + 5) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_REINIT_DELAY__s_807472bc,&DAT_807b3074,param_1[2]),
     iVar1 == 0)) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfb;
    local_28 = 0xe;
  }
  if (((*(byte *)(param_1 + 5) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_MSG_TXDELAY__s_807472d4,&DAT_807b3078,param_1[3]),
     iVar1 == 0)) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    local_28 = 0xe;
  }
  if (((*(byte *)(param_1 + 5) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_NOTIFICATION_INTERVAL__s_807472e8,&DAT_807b307c,
                           param_1[4]), iVar1 == 0)) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xef;
    local_28 = 0xe;
  }
  FUN_802a2f38(param_1);
  FUN_805e4eb0(param_1 + 5,auStack_c,1);
  return local_28;
}


/* 0x802a3ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a3ed0(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int in_stack_00000010;
  int local_38 [2];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 local_10;

  local_38[0] = in_stack_00000010;
  local_10 = 0;
  FUN_805e5050(&DAT_8093ea28,0,0x24);
  FUN_805e5050(0x8093ea61,0,1);
  _DAT_8093ea58 = 0x8093ea61;
  _DAT_8093ea5c = 1;
  if ((0 < local_38[0]) && (in_a3 == 0xa1)) {
    local_38[0] = local_38[0] + -1;
  }
  iVar1 = FUN_80299a0c(in_a3,local_38);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_805f2cf0(auStack_30,&DAT_807b3080,local_38[0]);
    _DAT_8093ea28 = local_38[0];
    DAT_8093ea48 = DAT_8093ea48 | 1;
    iVar1 = FUN_80135840(&DAT_80746778,s_LLDP_ADMIN_STATUS__s_80747308,auStack_30,0x8093ea2c);
    if (iVar1 != 0) {
      DAT_8093ea48 = DAT_8093ea48 | 2;
    }
    iVar1 = FUN_80135cfc(&DAT_80747288,s_LLDP_NOTIFICATION_STATE__s_807473c0,&DAT_807b3084,
                         auStack_20);
    if (iVar1 != 0) {
      iVar1 = FUN_8040378c(auStack_20,local_38[0]);
      if (iVar1 == 0) {
        _DAT_8093ea30 = 2;
      }
      else {
        _DAT_8093ea30 = 1;
      }
      DAT_8093ea48 = DAT_8093ea48 | 4;
    }
    DAT_8093ea60 = 0;
    iVar1 = FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320,&DAT_807b3088,
                         auStack_20);
    if ((iVar1 != 0) && (iVar1 = FUN_8040378c(auStack_20,local_38[0]), iVar1 != 0)) {
      local_10 = 8;
      FUN_80402c00(&DAT_8093ea60,8,8);
    }
    iVar1 = FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340,&DAT_807b308c,
                         auStack_20);
    if ((iVar1 != 0) && (iVar1 = FUN_8040378c(auStack_20,local_38[0]), iVar1 != 0)) {
      local_10 = 6;
      FUN_80402c00(&DAT_8093ea60,6,8);
    }
    iVar1 = FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380,&DAT_807b3090,
                         auStack_20);
    if ((iVar1 != 0) && (iVar1 = FUN_8040378c(auStack_20,local_38[0]), iVar1 != 0)) {
      local_10 = 5;
      FUN_80402c00(&DAT_8093ea60,5,8);
    }
    iVar1 = FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360,&DAT_807b3094,
                         auStack_20);
    if ((iVar1 != 0) && (iVar1 = FUN_8040378c(auStack_20,local_38[0]), iVar1 != 0)) {
      local_10 = 7;
      FUN_80402c00(&DAT_8093ea60,7,8);
    }
    _DAT_8093ea54 = 1;
    _DAT_8093ea50 = &DAT_8093ea60;
    _DAT_8093ea34 = &DAT_8093ea50;
    DAT_8093ea48 = DAT_8093ea48 | 8;
    puVar2 = &DAT_8093ea28;
  }
  return puVar2;
}


/* 0x802a42c8 */

undefined4 FUN_802a42c8(void)

{
  return 0;
}


/* 0x802a4310 */

undefined4 FUN_802a4310(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x802a4358 */

undefined4 FUN_802a4358(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 4) = 3;
  *(undefined4 *)(iVar2 + 8) = 2;
  uVar1 = FUN_800c42fc(&DAT_807b3098);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = 0xd;
  }
  else {
    FUN_805e5050(iVar2 + 0x20,0xff,2);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802a4400 */

undefined4 FUN_802a4400(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_18 [8];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;

  uVar2 = *param_1;
  local_40 = 0xffffffff;
  local_3c = 0;
  local_10 = 0xf0;
  iVar1 = FUN_800de008(uVar2 & 0xffff);
  if (iVar1 == 0) {
    local_3c = 3;
  }
  else {
    FUN_805e4eb0(auStack_18,param_1 + 8,2);
    FUN_805f2cf0(auStack_50,&DAT_807b309c,uVar2);
    if (((param_1[8] & 0x4000000) != 0) &&
       (iVar1 = FUN_802a8454(uVar2 & 0xffff,s_LLDP_NOTIFICATION_STATE__s_807473c0,param_1[2]),
       iVar1 == 0)) {
      *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
      local_3c = 0xe;
    }
    if ((param_1[8] & 0x8000000) != 0) {
      local_f = **(undefined1 **)param_1[3];
      iVar1 = FUN_802a872c(uVar2 & 0xffff,4,local_f);
      if (iVar1 == 0) {
        local_e = 8;
        FUN_80402ccc(&local_10,8,8);
        local_3c = 0xe;
      }
      iVar1 = FUN_802a872c(uVar2 & 0xffff,6,local_f);
      if (iVar1 == 0) {
        local_e = 6;
        FUN_80402ccc(&local_10,6,8);
        local_3c = 0xe;
      }
      iVar1 = FUN_802a872c(uVar2 & 0xffff,5,local_f);
      if (iVar1 == 0) {
        local_e = 7;
        FUN_80402ccc(&local_10,7,8);
        local_3c = 0xe;
      }
      iVar1 = FUN_802a872c(uVar2 & 0xffff,7,local_f);
      if (iVar1 == 0) {
        local_e = 5;
        FUN_80402ccc(&local_10,5,8);
        local_3c = 0xe;
      }
    }
    if ((param_1[8] & 0x2000000) != 0) {
      iVar1 = FUN_80135840(&DAT_80746778,s_LLDP_ADMIN_STATUS__s_80747308,auStack_50,&local_40);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
        local_3c = 0xe;
      }
      iVar1 = FUN_801362e8(&DAT_80746778,s_LLDP_ADMIN_STATUS__s_80747308,auStack_50,param_1[1]);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
        local_3c = 0xe;
      }
    }
    FUN_802a3058(param_1,local_40,local_10);
    FUN_805e4eb0(param_1 + 8,auStack_18,2);
  }
  return local_3c;
}


/* 0x802a4778 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a4778(void)

{
  FUN_805e5050(&DAT_8093ea68,0,0x18);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  _DAT_8093ea68 = _DAT_809d7d80;
  _DAT_8093ea6c = _DAT_809d7d84;
  _DAT_8093ea70 = _DAT_809d7d88;
  _DAT_8093ea74 = _DAT_809d7d8c;
  _DAT_8093ea78 = _DAT_809d7d90;
  DAT_8093ea7c = DAT_8093ea7c | 0x1f;
  FUN_80621a38(_DAT_809d8a8c);
  return &DAT_8093ea68;
}


/* 0x802a48ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a48ac(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int in_stack_00000010;
  int local_10 [2];

  local_10[0] = in_stack_00000010;
  FUN_805e5050(&DAT_8093ea80,0,0xc);
  if ((0 < local_10[0]) && (in_a3 == 0xa1)) {
    local_10[0] = local_10[0] + -1;
  }
  iVar1 = FUN_80299a0c(in_a3,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_80621c94(_DAT_809d8a8c,0xffffffff);
    _DAT_8093ea80 = local_10[0];
    _DAT_8093ea84 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f628260);
    DAT_8093ea88 = DAT_8093ea88 | 3;
    FUN_80621a38(_DAT_809d8a8c);
    puVar2 = &DAT_8093ea80;
  }
  return puVar2;
}


/* 0x802a49e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a49e0(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int in_stack_00000010;
  int local_10 [2];

  local_10[0] = in_stack_00000010;
  FUN_805e5050(&DAT_8093ea90,0,0x20);
  if ((0 < local_10[0]) && (in_a3 == 0xa1)) {
    local_10[0] = local_10[0] + -1;
  }
  iVar1 = FUN_80299a0c(in_a3,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_80621c94(_DAT_809d8a8c,0xffffffff);
    _DAT_8093ea90 = local_10[0];
    _DAT_8093ea94 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f62826c);
    _DAT_8093ea98 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f628268);
    _DAT_8093ea9c = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f628264);
    _DAT_8093eaa0 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f62825c);
    _DAT_8093eaa4 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f628258);
    _DAT_8093eaa8 = *(undefined4 *)((local_10[0] + -1) * 0x20 + -0x7f628254);
    DAT_8093eaac = DAT_8093eaac | 0x7f;
    FUN_80621a38(_DAT_809d8a8c);
    puVar2 = &DAT_8093ea90;
  }
  return puVar2;
}


/* 0x802a4c2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a4c2c(void)

{
  FUN_805e5050(&DAT_8093eab0,0,0x1c);
  _DAT_8093eab0 = 4;
  DAT_8093eac8 = DAT_8093eac8 | 1;
  _DAT_8093ead0 = FUN_80299350();
  _DAT_8093ead4 = 6;
  _DAT_8093eab4 = &DAT_8093ead0;
  DAT_8093eac8 = DAT_8093eac8 | 2;
  _DAT_8093ead8 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807b30a0);
  _DAT_8093eadc = FUN_805e5490(_DAT_8093ead8);
  _DAT_8093eab8 = &DAT_8093ead8;
  DAT_8093eac8 = DAT_8093eac8 | 4;
  _DAT_8093eae0 = FUN_80299380();
  _DAT_8093eae4 = FUN_805e5490(_DAT_8093eae0);
  _DAT_8093eabc = &DAT_8093eae0;
  DAT_8093eac8 = DAT_8093eac8 | 8;
  _DAT_8093eae8 = FUN_802993b0();
  _DAT_8093eaec = 1;
  _DAT_8093eac0 = &DAT_8093eae8;
  DAT_8093eac8 = DAT_8093eac8 | 0x10;
  _DAT_8093eaf0 = FUN_802993e0();
  _DAT_8093eaf4 = 1;
  _DAT_8093eac4 = &DAT_8093eaf0;
  DAT_8093eac8 = DAT_8093eac8 | 0x20;
  return &DAT_8093eab0;
}


/* 0x802a4e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a4e18(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  uint in_stack_00000010;
  uint local_10 [2];

  local_10[0] = in_stack_00000010;
  FUN_805e5050(&DAT_8093eaf8,0,0x14);
  if ((0 < (int)local_10[0]) && (in_a3 != 0xa0)) {
    local_10[0] = local_10[0] - 1;
  }
  iVar1 = FUN_80299a0c(in_a3,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_8093eaf8 = local_10[0];
    _DAT_8093eafc = 7;
    DAT_8093eb08 = DAT_8093eb08 | 3;
    FUN_805f2cf0(0x8093eb10,&DAT_807b30a4,local_10[0]);
    _DAT_8093eb38 = 0x8093eb10;
    _DAT_8093eb3c = FUN_805e5490(0x8093eb10);
    _DAT_8093eb00 = &DAT_8093eb38;
    DAT_8093eb08 = DAT_8093eb08 | 4;
    FUN_800d7698(local_10[0] & 0xffff,0x8093eb20);
    _DAT_8093eb40 = 0x8093eb20;
    _DAT_8093eb44 = FUN_805e5490(0x8093eb20);
    _DAT_8093eb04 = &DAT_8093eb40;
    DAT_8093eb08 = DAT_8093eb08 | 8;
    puVar2 = &DAT_8093eaf8;
  }
  return puVar2;
}


/* 0x802a4fdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a4fdc(void)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_a3;
  int in_stack_00000010;
  int in_stack_00000014;
  uint uVar5;
  undefined4 *local_24;
  undefined1 auStack_18 [16];

  bVar1 = false;
  FUN_805e5050(&DAT_8093eb48,0,0x20,in_a3,0);
  if (in_stack_00000010 < 2) {
    if (*(int *)(in_stack_00000014 + 4) < 4) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_800b63c4(in_stack_00000014);
    }
    if (in_stack_00000010 == 0) {
      if (in_a3 == 0xa0) {
        return (undefined1 *)0x0;
      }
      in_stack_00000010 = 1;
      uVar5 = 0;
    }
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    for (local_24 = _DAT_809d7d7c; local_24 != (undefined4 *)0x0; local_24 = (undefined4 *)*local_24
        ) {
      if (in_a3 == 0xa0) {
        if (local_24[1] == uVar5) {
          bVar1 = true;
          break;
        }
        if (uVar5 < (uint)local_24[1]) break;
      }
      else if (uVar5 <= (uint)local_24[1]) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      uVar3 = local_24[1];
      uVar4 = local_24[3];
      FUN_804038c8(local_24 + 5,auStack_18);
      FUN_80621a38(_DAT_809d8a88);
      _DAT_8093eb48 = in_stack_00000010;
      DAT_8093eb78 = (undefined1)((uint)uVar3 >> 0x18);
      DAT_8093eb79 = (undefined1)((uint)uVar3 >> 0x10);
      DAT_8093eb7a = (undefined1)((uint)uVar3 >> 8);
      DAT_8093eb7b = (undefined1)uVar3;
      _DAT_8093eb68 = &DAT_8093eb78;
      _DAT_8093eb6c = 4;
      _DAT_8093eb4c = &DAT_8093eb68;
      _DAT_8093eb50 = 4;
      _DAT_8093eb54 = 2;
      _DAT_8093eb5c = &DAT_80675594;
      DAT_8093eb64 = DAT_8093eb64 | 0x3f;
      _DAT_8093eb74 = 0xc;
      _DAT_8093eb70 = 0x8093eb80;
      _DAT_8093eb58 = uVar4;
      FUN_803bada0(auStack_18,&DAT_8093eb70);
      _DAT_8093eb60 = &DAT_8093eb70;
      DAT_8093eb64 = DAT_8093eb64 | 0x40;
      puVar2 = &DAT_8093eb48;
    }
    else {
      FUN_80621a38(_DAT_809d8a88);
      puVar2 = (undefined1 *)0x0;
    }
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x802a537c */

undefined4 FUN_802a537c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (**(int **)(param_3 + 0x1c) == 1) {
    if (*(int *)((*(int **)(param_3 + 0x1c))[1] + 4) == 4) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


/* 0x802a5418 */

undefined4 FUN_802a5418(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x802a5460 */

undefined4 FUN_802a5460(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c9adc(&DAT_807b30a8);
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  if (*(int *)(iVar2 + 0x14) == 0) {
    uVar1 = 0xd;
  }
  else {
    FUN_805e5050(iVar2 + 0x1c,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802a54f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a54f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [16];
  int local_48;
  int local_44;
  undefined2 local_40;
  int local_3c;
  undefined1 auStack_38 [40];
  char local_10;

  uVar2 = *(undefined4 *)(param_1 + 0x18);
  local_3c = 0;
  local_48 = FUN_800b63c4(*(undefined4 *)(param_1 + 4));
  FUN_803bab10(uVar2,auStack_58);
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  local_3c = FUN_802a5b50(local_48);
  if (local_3c == 0) {
    FUN_80621a38(_DAT_809d8a88);
    return 3;
  }
  local_40 = *(undefined2 *)(local_3c + 0x10);
  local_10 = *(char *)(local_3c + 0x2c);
  FUN_80621a38(_DAT_809d8a88);
  if (local_10 == '\0') {
    FUN_805f2cf0(auStack_38,&DAT_807b30ac,local_40);
    FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,auStack_38,&local_44);
    if (local_44 != local_48) {
      return 3;
    }
    iVar1 = FUN_80136658(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,auStack_38,
                         auStack_58);
    if (iVar1 == 0) {
      return 3;
    }
  }
  else {
    FUN_805f2cf0(auStack_38,s__d__ld_807b30b0,local_40,local_48);
    iVar1 = FUN_80136658(s_IP_IFADDR_8074693c,s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc,auStack_38,
                         auStack_58);
    if (iVar1 == 0) {
      return 3;
    }
  }
  local_3c = 0;
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  local_3c = FUN_802a5b50(local_48);
  if (local_3c == 0) {
    FUN_80621a38(_DAT_809d8a88);
    uVar2 = 3;
  }
  else {
    FUN_802a3524(local_3c,auStack_58);
    FUN_80621a38(_DAT_809d8a88);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802a576c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a576c(void)

{
  char cVar3;
  undefined1 *puVar1;
  int iVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;

  cVar3 = FUN_8029b92c();
  if (cVar3 == '\0') {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5050(&DAT_8093eb90,0,0x34);
    iVar2 = FUN_802a5c00(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_a3,&DAT_8093eb90,0
                         ,0);
    if (iVar2 == 0) {
      puVar1 = (undefined1 *)0x0;
    }
    else {
      _DAT_8093eb90 = in_stack_00000010;
      FUN_805e5050(0x8093ebc0,0xff,2);
      puVar1 = &DAT_8093eb90;
    }
  }
  return puVar1;
}


/* 0x802a585c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a585c(void)

{
  char cVar3;
  undefined4 uVar1;
  int iVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;

  cVar3 = FUN_8029b92c();
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    FUN_805e5050(0x8093ebc8,0,0x24);
    iVar2 = FUN_802a6390(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                         in_stack_00000020,0x8093ebc8,in_a3);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      _DAT_8093ebdc = in_stack_00000010;
      FUN_805e5050(0x8093ebe8,0xff,2);
      uVar1 = 0x8093ebc8;
    }
  }
  return uVar1;
}


/* 0x802a5954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a5954(void)

{
  char cVar2;
  int iVar1;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uVar3;

  uVar3 = 0;
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_805e5050(0x8093ebf0,0,0x18);
    iVar1 = FUN_802a6c88(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                         in_a3,0x8093ebf0,uVar3);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      _DAT_8093ebf8 = in_stack_00000010;
      FUN_805e5050(0x8093ec04,0xff,1);
      uVar3 = 0x8093ebf0;
    }
  }
  return uVar3;
}


/* 0x802a5a44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a5a44(void)

{
  char cVar2;
  int iVar1;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uVar3;

  uVar3 = 0;
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_805e5050(0x8093ec08,0,0x20);
    iVar1 = FUN_802a7468(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                         in_stack_00000020,in_stack_00000024,in_a3,0x8093ec08,uVar3);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      _DAT_8093ec10 = 1;
      _DAT_8093ec18 = in_stack_00000010;
      FUN_805e5050(0x8093ec24,0xff,1);
      uVar3 = 0x8093ec08;
    }
  }
  return uVar3;
}


/* 0x802a5b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_802a5b50(uint param_1)

{
  undefined4 *local_10;

  local_10 = _DAT_809d7d7c;
  while( true ) {
    if (local_10 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (local_10[1] == param_1) break;
    if (param_1 < (uint)local_10[1]) {
      return (undefined4 *)0x0;
    }
    local_10 = (undefined4 *)*local_10;
  }
  return local_10;
}


/* 0x802a5c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802a5c00(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_res4;
  int local_res8;

  if (param_2 < 0x31) {
    if (param_5 == 0) {
      uVar2 = 0;
    }
    else if (param_4 == 0xa0) {
      if ((param_2 == 0) || (param_3 == 0)) {
        uVar2 = 0;
      }
      else {
        FUN_80621c94(_DAT_809d8a88,0xffffffff);
        cVar1 = *(char *)((param_2 + -1) * 7 + -0x7f62849c);
        FUN_80621a38(_DAT_809d8a88);
        if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          iVar3 = FUN_802a5f54(param_2,param_3,0xa0,param_1);
          if (iVar3 == 0) {
            FUN_80621a38(_DAT_809d8a8c);
            uVar2 = 0;
          }
          else {
            FUN_802a60e8(param_5,iVar3,param_6,param_7);
            FUN_80621a38(_DAT_809d8a8c);
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      if (param_2 == 0) {
        local_res4 = 1;
        local_res8 = 0;
      }
      else {
        local_res4 = param_2;
        local_res8 = param_3;
        if (0 < param_3) {
          local_res8 = param_3 + -1;
        }
      }
      while (local_res4 < 0x31) {
        FUN_80621c94(_DAT_809d8a88,0xffffffff);
        cVar1 = *(char *)((local_res4 + -1) * 7 + -0x7f62849c);
        FUN_80621a38(_DAT_809d8a88);
        if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          iVar3 = FUN_802a5f54(local_res4,local_res8,param_4,param_1);
          if (iVar3 != 0) {
            FUN_802a60e8(param_5,iVar3,param_6,param_7);
            FUN_80621a38(_DAT_809d8a8c);
            return 1;
          }
          local_res4 = local_res4 + 1;
          local_res8 = 0;
          FUN_80621a38(_DAT_809d8a8c);
        }
        else {
          local_res4 = local_res4 + 1;
          local_res8 = 0;
        }
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802a5f54 */

int FUN_802a5f54(int param_1,uint param_2,int param_3,uint param_4)

{
  int local_10;

  if ((param_1 != 0) && (param_1 < 0x31)) {
    for (local_10 = *(int *)(param_1 * 4 + -0x7f62780c); local_10 != 0;
        local_10 = *(int *)(local_10 + 0x20)) {
      if (param_3 == 0xa0) {
        if (*(ushort *)(local_10 + 0x28) == param_2) {
          if (*(uint *)(local_10 + 0x24) < param_4) {
            return 0;
          }
          return local_10;
        }
        if ((int)param_2 < (int)(uint)*(ushort *)(local_10 + 0x28)) {
          return 0;
        }
      }
      else if (((int)param_2 < (int)(uint)*(ushort *)(local_10 + 0x28)) &&
              (param_4 <= *(uint *)(local_10 + 0x24))) {
        return local_10;
      }
    }
  }
  return 0;
}


/* 0x802a60e8 */

void FUN_802a60e8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (((param_1 != 0) && (param_2 != 0)) && (param_3 == 0)) {
    *(uint *)(param_1 + 4) = (uint)*(ushort *)(param_2 + 8);
    *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_2 + 0x28);
    iVar1 = FUN_80299448(1,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
    iVar1 = FUN_80299448(2,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
    iVar1 = FUN_80299448(4,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
    iVar1 = FUN_80299448(5,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
    iVar1 = FUN_80299448(6,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
    iVar1 = FUN_80299448(7,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
  }
  return;
}


/* 0x802a6390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802a6390(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_res4;
  int local_res8;
  undefined4 local_resc;

  iVar2 = FUN_80299448(8,0,0);
  if (param_2 < 0x31) {
    if ((param_5 == 0) || (param_6 == 0)) {
      uVar3 = 0;
    }
    else {
      if (0x1f < *(int *)(param_5 + 4)) {
        *(undefined4 *)(param_5 + 4) = 0x1f;
      }
      if (param_7 == 0xa0) {
        if ((param_2 == 0) || (param_3 == 0)) {
          uVar3 = 0;
        }
        else {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((param_2 - 1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a67bc(param_2,param_3,param_1,param_5,param_4,0xa0,param_6);
            if (iVar4 == 0) {
              FUN_80621a38(_DAT_809d8a8c);
              uVar3 = 0;
            }
            else {
              (**(code **)(iVar2 * 0x2c + -0x7f62899c))(iVar4,param_6,0);
              FUN_80621a38(_DAT_809d8a8c);
              *(uint *)(param_6 + 0x18) = param_2;
              *(int *)(param_6 + 0x1c) = param_3;
              uVar3 = 1;
            }
          }
          else {
            uVar3 = 0;
          }
        }
      }
      else {
        if (*(int *)(param_5 + 4) == 0) {
          param_5 = 0;
        }
        local_res4 = param_2;
        local_res8 = param_3;
        local_resc = param_4;
        if (param_2 == 0) {
          local_res4 = 1;
          local_res8 = 0;
          local_resc = 0;
          param_5 = 0;
        }
        while (local_res4 < 0x31) {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((local_res4 - 1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a67bc(local_res4,local_res8,param_1,param_5,local_resc,param_7,param_6);
            if (iVar4 != 0) {
              (**(code **)(iVar2 * 0x2c + -0x7f62899c))(iVar4,param_6,0);
              FUN_80621a38(_DAT_809d8a8c);
              *(uint *)(param_6 + 0x18) = local_res4;
              return 1;
            }
            FUN_80621a38(_DAT_809d8a8c);
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_resc = 0;
            param_5 = 0;
          }
          else {
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_resc = 0;
            param_5 = 0;
          }
        }
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x802a67bc */

int FUN_802a67bc(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_resc;
  int iVar3;

  iVar3 = 0;
  if (((param_1 != 0) && (param_1 < 0x31)) && (param_7 != 0)) {
    local_resc = param_4;
    for (iVar2 = *(int *)(param_1 * 4 + -0x7f62780c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
      if (param_6 == 0xa0) {
        if (*(ushort *)(iVar2 + 0x28) == param_2) {
          if (*(uint *)(iVar2 + 0x24) < param_3) {
            return 0;
          }
          iVar3 = FUN_802a6a50(iVar2,local_resc,param_5,0xa0,iVar2,iVar3);
          return iVar3;
        }
        if ((int)param_2 < (int)(uint)*(ushort *)(iVar2 + 0x28)) {
          return 0;
        }
      }
      else if (*(ushort *)(iVar2 + 0x28) == param_2) {
        if (param_3 <= *(uint *)(iVar2 + 0x24)) {
          iVar1 = FUN_802a6a50(iVar2,local_resc,param_5,param_6,iVar2,iVar3);
          iVar3 = 0;
          if (iVar1 != 0) {
            *(uint *)(param_7 + 0x1c) = (uint)*(ushort *)(iVar2 + 0x28);
            return iVar1;
          }
        }
      }
      else if ((int)param_2 < (int)(uint)*(ushort *)(iVar2 + 0x28)) {
        local_resc = 0;
        param_5 = 0;
        if ((param_3 <= *(uint *)(iVar2 + 0x24)) &&
           (iVar3 = FUN_802a6a50(iVar2,0,0,param_6,iVar2,iVar3), iVar3 != 0)) {
          *(uint *)(param_7 + 0x1c) = (uint)*(ushort *)(iVar2 + 0x28);
          return iVar3;
        }
      }
    }
  }
  return 0;
}


/* 0x802a6a50 */

undefined4 * FUN_802a6a50(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *local_c8;
  byte local_c0;
  byte local_bf;
  undefined1 auStack_be [174];
  int local_10;

  local_10 = FUN_80299448(8,0,0);
  if (param_1 != 0) {
    for (local_c8 = *(undefined4 **)(param_1 + 0x10); local_c8 != (undefined4 *)0x0;
        local_c8 = (undefined4 *)*local_c8) {
      if (*(char *)((int)local_c8 + 0xe) == '\b') {
        (**(code **)(local_10 * 0x2c + -0x7f6289a8))(local_c8,&local_c0);
        if (param_4 == 0xa0) {
          if (((local_bf == param_3) && (local_c0 - 1 == param_2[1])) &&
             (iVar1 = FUN_805e4e60(auStack_be,*param_2,param_2[1]), iVar1 == 0)) {
            return local_c8;
          }
          if ((int)param_3 < (int)(uint)local_bf) {
            return (undefined4 *)0x0;
          }
        }
        else if (local_bf == param_3) {
          if (param_2 == (undefined4 *)0x0) {
            return local_c8;
          }
          iVar1 = FUN_805e4e60(*param_2,auStack_be,param_2[1]);
          if (iVar1 < 0) {
            return local_c8;
          }
        }
        else if ((int)param_3 < (int)(uint)local_bf) {
          return local_c8;
        }
      }
    }
  }
  return (undefined4 *)0x0;
}


/* 0x802a6c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802a6c88(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_res4;
  int local_res8;
  int local_resc;

  if (param_2 < 0x31) {
    if (param_6 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = FUN_80299448(9,0,0);
      if (param_5 == 0xa0) {
        if ((param_2 == 0) || (param_3 == 0)) {
          uVar2 = 0;
        }
        else if ((param_4 < 9) || (param_4 == 0x7f)) {
          uVar2 = 0;
        }
        else {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((param_2 + -1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a70d4(param_1,param_2,param_3,param_4,0xa0,param_6);
            if (iVar4 == 0) {
              FUN_80621a38(_DAT_809d8a8c);
              uVar2 = 0;
            }
            else {
              (**(code **)(iVar3 * 0x2c + -0x7f62899c))(iVar4,param_6,0);
              FUN_80621a38(_DAT_809d8a8c);
              *(int *)(param_6 + 0xc) = param_2;
              *(int *)(param_6 + 0x10) = param_3;
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 0;
          }
        }
      }
      else {
        if (param_2 == 0) {
          local_res4 = 1;
          local_res8 = 0;
          local_resc = 8;
        }
        else {
          local_res4 = param_2;
          local_res8 = param_3;
          if (param_4 < 9) {
            local_resc = param_4;
            if (param_4 < 8) {
              local_resc = 8;
            }
          }
          else {
            local_resc = param_4 + -1;
          }
        }
        while (local_res4 < 0x31) {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((local_res4 + -1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a70d4(param_1,local_res4,local_res8,local_resc,param_5,param_6);
            if (iVar4 != 0) {
              (**(code **)(iVar3 * 0x2c + -0x7f62899c))(iVar4,param_6,0);
              *(int *)(param_6 + 0xc) = local_res4;
              FUN_80621a38(_DAT_809d8a8c);
              return 1;
            }
            FUN_80621a38(_DAT_809d8a8c);
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_resc = 8;
          }
          else {
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_resc = 8;
          }
        }
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802a70d4 */

int FUN_802a70d4(uint param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 local_resc;
  int local_10;

  if (((param_2 != 0) && (param_2 < 0x31)) && (param_6 != 0)) {
    local_resc = param_4;
    for (local_10 = *(int *)(param_2 * 4 + -0x7f62780c); local_10 != 0;
        local_10 = *(int *)(local_10 + 0x20)) {
      if (param_5 == 0xa0) {
        if (*(ushort *)(local_10 + 0x28) == param_3) {
          if (*(uint *)(local_10 + 0x24) < param_1) {
            return 0;
          }
          iVar1 = FUN_802a7320(local_10,local_resc,0xa0);
          return iVar1;
        }
      }
      else if (*(ushort *)(local_10 + 0x28) == param_3) {
        if ((param_1 <= *(uint *)(local_10 + 0x24)) &&
           (iVar1 = FUN_802a7320(local_10,local_resc,param_5), iVar1 != 0)) {
          *(uint *)(param_6 + 0x10) = param_3;
          return iVar1;
        }
      }
      else if ((((int)param_3 < (int)(uint)*(ushort *)(local_10 + 0x28)) &&
               (local_resc = 8, param_1 <= *(uint *)(local_10 + 0x24))) &&
              (iVar1 = FUN_802a7320(local_10,8,param_5), iVar1 != 0)) {
        *(uint *)(param_6 + 0x10) = (uint)*(ushort *)(local_10 + 0x28);
        return iVar1;
      }
    }
  }
  return 0;
}


/* 0x802a7320 */

undefined4 * FUN_802a7320(int param_1,uint param_2,int param_3)

{
  undefined4 *local_10;

  if (param_1 != 0) {
    for (local_10 = *(undefined4 **)(param_1 + 0x14); local_10 != (undefined4 *)0x0;
        local_10 = (undefined4 *)*local_10) {
      if (param_3 == 0xa0) {
        if (*(byte *)((int)local_10 + 0xe) == param_2) {
          return local_10;
        }
        if ((int)param_2 < (int)(uint)*(byte *)((int)local_10 + 0xe)) {
          return (undefined4 *)0x0;
        }
      }
      else if ((int)param_2 < (int)(uint)*(byte *)((int)local_10 + 0xe)) {
        if (*(char *)((int)local_10 + 0xe) == '\x7f') {
          return (undefined4 *)0x0;
        }
        return local_10;
      }
    }
  }
  return (undefined4 *)0x0;
}


/* 0x802a7468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802a7468(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_res4;
  int local_res8;
  uint local_18;

  if (param_2 < 0x31) {
    if ((param_8 == 0) || (param_4 == (int *)0x0)) {
      uVar2 = 0;
    }
    else if (param_4[1] == 3) {
      local_18 = (uint)*(byte *)*param_4 << 0x10 | (uint)*(byte *)(*param_4 + 1) << 8 |
                 (uint)*(byte *)(*param_4 + 2);
      iVar3 = FUN_80299448(0x7f,0xffffff,0);
      if (param_7 == 0xa0) {
        if (((param_2 == 0) || (param_3 == 0)) || (param_6 != 1)) {
          uVar2 = 0;
        }
        else {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((param_2 + -1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a7928(param_1,param_2,param_3,local_18,param_5,1,0xa0,param_8);
            if (iVar4 == 0) {
              FUN_80621a38(_DAT_809d8a8c);
              uVar2 = 0;
            }
            else {
              (**(code **)(iVar3 * 0x2c + -0x7f62899c))(iVar4,param_8,0);
              FUN_80621a38(_DAT_809d8a8c);
              *(int *)(param_8 + 0x14) = param_2;
              *(int *)(param_8 + 0x18) = param_3;
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 0;
          }
        }
      }
      else {
        local_res4 = param_2;
        local_res8 = param_3;
        if (param_2 == 0) {
          local_res4 = 1;
          local_res8 = 0;
          local_18 = 0;
          param_5 = 0;
          param_6 = 0;
        }
        if (0 < param_6) {
          param_6 = param_6 + -1;
        }
        while (local_res4 < 0x31) {
          FUN_80621c94(_DAT_809d8a88,0xffffffff);
          cVar1 = *(char *)((local_res4 + -1) * 7 + -0x7f62849c);
          FUN_80621a38(_DAT_809d8a88);
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar4 = FUN_802a7928(param_1,local_res4,local_res8,local_18,param_5,param_6,param_7,
                                 param_8);
            if (iVar4 != 0) {
              (**(code **)(iVar3 * 0x2c + -0x7f62899c))(iVar4,param_8,0);
              *(int *)(param_8 + 0x14) = local_res4;
              FUN_80621a38(_DAT_809d8a8c);
              return 1;
            }
            FUN_80621a38(_DAT_809d8a8c);
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_18 = 0;
            param_5 = 0;
            param_6 = 0;
          }
          else {
            local_res4 = local_res4 + 1;
            local_res8 = 0;
            local_18 = 0;
            param_5 = 0;
            param_6 = 0;
          }
        }
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802a7928 */

int FUN_802a7928(uint param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 local_resc;
  int local_10;

  if (((param_2 != 0) && (param_2 < 0x31)) && (param_8 != 0)) {
    local_resc = param_4;
    for (local_10 = *(int *)(param_2 * 4 + -0x7f62780c); local_10 != 0;
        local_10 = *(int *)(local_10 + 0x20)) {
      if (param_7 == 0xa0) {
        if (*(ushort *)(local_10 + 0x28) == param_3) {
          if (*(uint *)(local_10 + 0x24) < param_1) {
            return 0;
          }
          iVar1 = FUN_802a7ba8(local_10,local_resc,param_5,param_6,0xa0);
          return iVar1;
        }
      }
      else if (*(ushort *)(local_10 + 0x28) == param_3) {
        if ((param_1 <= *(uint *)(local_10 + 0x24)) &&
           (iVar1 = FUN_802a7ba8(local_10,local_resc,param_5,param_6,param_7), iVar1 != 0)) {
          *(uint *)(param_8 + 0x18) = param_3;
          return iVar1;
        }
      }
      else if ((int)param_3 < (int)(uint)*(ushort *)(local_10 + 0x28)) {
        local_resc = 0;
        param_5 = 0;
        param_6 = 0;
        if ((param_1 <= *(uint *)(local_10 + 0x24)) &&
           (iVar1 = FUN_802a7ba8(local_10,0,0,0,param_7), iVar1 != 0)) {
          *(uint *)(param_8 + 0x18) = (uint)*(ushort *)(local_10 + 0x28);
          return iVar1;
        }
      }
    }
  }
  return 0;
}


/* 0x802a7ba8 */

undefined4 * FUN_802a7ba8(int param_1,uint param_2,byte param_3,int param_4,int param_5)

{
  byte local_10;
  undefined4 *local_c;

  if (param_1 != 0) {
    local_c = *(undefined4 **)(param_1 + 0x14);
    local_10 = param_3;
    if ((param_5 != 0xa0) && (0 < param_4)) {
      local_10 = param_3 + 1;
    }
    for (; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      if (param_5 == 0xa0) {
        if (*(char *)((int)local_c + 0xe) == '\x7f') {
          if ((local_c[1] == param_2) && (*(byte *)((int)local_c + 0xf) == local_10)) {
            return local_c;
          }
          if (param_2 < (uint)local_c[1]) {
            return (undefined4 *)0x0;
          }
        }
      }
      else if (*(char *)((int)local_c + 0xe) == '\x7f') {
        if (local_c[1] == param_2) {
          if (local_10 <= *(byte *)((int)local_c + 0xf)) {
            return local_c;
          }
        }
        else if (param_2 < (uint)local_c[1]) {
          return local_c;
        }
      }
    }
  }
  return (undefined4 *)0x0;
}


/* 0x802a7d84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802a7d84(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_res0;
  int local_res4;
  undefined1 auStack_28 [16];
  int local_18;
  undefined2 local_14;
  int local_10 [2];

  FUN_805e5050(0x8093ec30,0,0x34);
  if ((int)param_1 < 0x31) {
    iVar2 = FUN_80135840(s_SYSTEM_80746760,s_CDP_ENABLE__s_80747d94,&DAT_807b30c0,local_10);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (local_10[0] == 1) {
      if (param_3 == 0xa0) {
        if ((param_1 == 0) || (param_2 == 0)) {
          uVar1 = 0;
        }
        else {
          local_14 = FUN_800d832c(param_1 & 0xffff);
          FUN_805f2cf0(auStack_28,&DAT_807b30c4,local_14);
          iVar2 = FUN_80135840(&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,auStack_28,&local_18);
          if (iVar2 == 0) {
            uVar1 = 0;
          }
          else if (local_18 == 1) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar2 = FUN_802a5f54(param_1,param_2,0xa0,0);
            if (iVar2 == 0) {
              FUN_80621a38(_DAT_809d8a8c);
              uVar1 = 0;
            }
            else {
              FUN_802a8160(iVar2,0x8093ec30);
              FUN_80621a38(_DAT_809d8a8c);
              uVar1 = 0x8093ec30;
            }
          }
          else {
            uVar1 = 0;
          }
        }
      }
      else {
        local_res0 = param_1;
        local_res4 = param_2;
        if (param_1 == 0) {
          local_res0 = 1;
          local_res4 = 0;
        }
        if (0 < local_res4) {
          local_res4 = local_res4 + -1;
        }
        while ((int)local_res0 < 0x31) {
          local_14 = FUN_800d832c(local_res0 & 0xffff);
          FUN_805f2cf0(auStack_28,&DAT_807b30c8,local_14);
          iVar2 = FUN_80135840(&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,auStack_28,&local_18);
          if (iVar2 == 0) {
            local_res0 = local_res0 + 1;
            local_res4 = 0;
          }
          else if (local_18 == 1) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            iVar2 = FUN_802a5f54(local_res0,local_res4,param_3,0);
            if (iVar2 != 0) {
              FUN_802a8160(iVar2,0x8093ec30);
              FUN_80621a38(_DAT_809d8a8c);
              return 0x8093ec30;
            }
            FUN_80621a38(_DAT_809d8a8c);
            local_res0 = local_res0 + 1;
            local_res4 = 0;
          }
          else {
            local_res0 = local_res0 + 1;
            local_res4 = 0;
          }
        }
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802a8160 */

void FUN_802a8160(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *local_c;

  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    *param_2 = (uint)*(ushort *)(param_1 + 8);
    param_2[1] = (uint)*(ushort *)(param_1 + 0x28);
    iVar1 = FUN_80299448(6,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_2,param_1,1);
    local_c = *(undefined4 **)(param_1 + 0x10);
    *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) & 0xfb;
    for (; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      if (*(char *)((int)local_c + 0xe) == '\b') {
        iVar1 = FUN_80299448(8,0,0);
        (**(code **)(iVar1 * 0x2c + -0x7f62899c))(local_c,param_2,1);
        if ((param_2[0xc] & 0x4000000) != 0) break;
      }
    }
    if (local_c == (undefined4 *)0x0) {
      param_2[3] = 0x8093ec68;
      param_2[2] = 0xffff;
      *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 4;
      *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 8;
    }
    iVar1 = FUN_80299448(1,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_2,param_1,1);
    iVar1 = FUN_80299448(2,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_2,param_1,1);
    iVar1 = FUN_80299448(7,0,0);
    (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_2,param_1,1);
  }
  return;
}


/* 0x802a8454 */

undefined4 FUN_802a8454(ushort param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  int local_18;

  local_18 = 0;
  if ((param_1 == 0) || (0x30 < param_1)) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_80135cfc(&DAT_80747288,param_2,&DAT_807b30cc,auStack_28);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_8040378c(auStack_28,param_1);
      if (iVar2 == 0) {
        if (param_3 == 1) {
          FUN_8040370c(auStack_28,param_1);
          local_18 = 1;
        }
      }
      else if (param_3 == 2) {
        FUN_8040372c(auStack_28,param_1);
        local_18 = 1;
      }
      if ((local_18 == 0) ||
         (iVar2 = FUN_80136658(&DAT_80747288,param_2,&DAT_807b30d0,auStack_28), iVar2 != 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x802a85f0 */

undefined4 FUN_802a85f0(undefined2 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_14;

  local_14 = 1;
  if (param_3 == (undefined4 *)0x0) {
    local_14 = 0;
  }
  else {
    uVar1 = *(undefined1 *)*param_3;
    if (param_2 == 0) {
      local_14 = FUN_802a872c(param_1,4,uVar1);
      iVar2 = FUN_802a872c(param_1,6,uVar1);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      iVar2 = FUN_802a872c(param_1,5,uVar1);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      iVar2 = FUN_802a872c(param_1,7,uVar1);
      if (iVar2 == 0) {
        local_14 = 0;
      }
    }
  }
  return local_14;
}


/* 0x802a872c */

undefined4 FUN_802a872c(ushort param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cStackX_7;
  undefined1 local_2e [2];
  char *local_2c;
  undefined1 auStack_28 [16];
  char local_18;
  char local_17;

  local_18 = '\0';
  if ((param_1 == 0) || (0x30 < param_1)) {
    return 0;
  }
  if (param_2 == 5) {
    local_2c = s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360;
  }
  else if (param_2 < 6) {
    if (param_2 != 4) {
      return 0;
    }
    local_2c = s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320;
  }
  else if (param_2 == 6) {
    local_2c = s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340;
  }
  else {
    if (param_2 != 7) {
      return 0;
    }
    local_2c = s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380;
  }
  cStackX_7 = (char)param_2;
  local_17 = '\f' - cStackX_7;
  local_2e[0] = param_3;
  iVar1 = FUN_80135cfc(&DAT_80747288,local_2c,&DAT_807b30d4,auStack_28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_804030a4(local_2e,local_17,8);
    if (iVar1 == 0) {
      iVar1 = FUN_8040378c(auStack_28,param_1);
      if (iVar1 != 0) {
        FUN_8040372c(auStack_28,param_1);
        local_18 = '\x01';
      }
    }
    else {
      iVar1 = FUN_8040378c(auStack_28,param_1);
      if (iVar1 == 0) {
        FUN_8040370c(auStack_28,param_1);
        local_18 = '\x01';
      }
    }
    if ((local_18 == '\0') ||
       (iVar1 = FUN_80136658(&DAT_80747288,local_2c,&DAT_807b30d8,auStack_28), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x802a89a4 */

undefined4 FUN_802a89a4(void)

{
  return 0;
}


/* 0x802a8b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802a8b90(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_res4;
  int local_res8;

  if (param_2 < 0x31) {
    if (param_4 == 0xa0) {
      if ((param_2 == 0) || (param_3 == 0)) {
        uVar2 = 0;
      }
      else {
        FUN_80621c94(_DAT_809d8a88,0xffffffff);
        cVar1 = *(char *)((param_2 + -1) * 7 + -0x7f62849c);
        FUN_80621a38(_DAT_809d8a88);
        if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          iVar3 = FUN_802a8ee4(param_2,param_3,0xa0,param_1,param_6,param_7);
          if (iVar3 == 0) {
            FUN_80621a38(_DAT_809d8a8c);
            uVar2 = 0;
          }
          else {
            FUN_802a91ac(param_5,iVar3,param_6,param_7);
            FUN_80621a38(_DAT_809d8a8c);
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      local_res4 = param_2;
      local_res8 = param_3;
      if (param_2 == 0) {
        local_res4 = 1;
        local_res8 = 0;
      }
      if (0 < local_res8) {
        local_res8 = local_res8 + -1;
      }
      while (local_res4 < 0x31) {
        FUN_80621c94(_DAT_809d8a88,0xffffffff);
        cVar1 = *(char *)((local_res4 + -1) * 7 + -0x7f62849c);
        FUN_80621a38(_DAT_809d8a88);
        if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
          FUN_80621c94(_DAT_809d8a8c,0xffffffff);
          iVar3 = FUN_802a8ee4(local_res4,local_res8,param_4,param_1,param_6,param_7);
          if (iVar3 != 0) {
            FUN_802a91ac(param_5,iVar3,param_6,param_7);
            FUN_80621a38(_DAT_809d8a8c);
            return 1;
          }
          FUN_80621a38(_DAT_809d8a8c);
          local_res4 = local_res4 + 1;
          local_res8 = 0;
        }
        else {
          local_res4 = local_res4 + 1;
          local_res8 = 0;
        }
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802a8ee4 */

int FUN_802a8ee4(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,
                undefined1 param_6)

{
  int iVar1;
  int local_14;

  if (param_1 < 0x31) {
    for (local_14 = *(int *)(param_1 * 4 + -0x7f62780c); local_14 != 0;
        local_14 = *(int *)(local_14 + 0x20)) {
      if (param_3 == 0xa0) {
        if (*(ushort *)(local_14 + 0x28) == param_2) {
          if (*(uint *)(local_14 + 0x24) < param_4) {
            return 0;
          }
          iVar1 = FUN_802a90c0(local_14,param_5,param_6);
          if (iVar1 == 0) {
            return 0;
          }
          return local_14;
        }
        if ((int)param_2 < (int)(uint)*(ushort *)(local_14 + 0x28)) {
          return 0;
        }
      }
      else if ((((int)param_2 < (int)(uint)*(ushort *)(local_14 + 0x28)) &&
               (param_4 <= *(uint *)(local_14 + 0x24))) &&
              (iVar1 = FUN_802a90c0(local_14,param_5,param_6), iVar1 != 0)) {
        return local_14;
      }
    }
  }
  return 0;
}


/* 0x802a90c0 */

undefined4 FUN_802a90c0(int param_1,int param_2,char param_3)

{
  undefined4 *local_c;

  if (param_2 == 0x120f) {
    local_c = *(undefined4 **)(param_1 + 0x1c);
  }
  else {
    if (param_2 != 0x80c2) {
      return 0;
    }
    local_c = *(undefined4 **)(param_1 + 0x18);
  }
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      return 0;
    }
    if (*(char *)((int)local_c + 0xf) == param_3) break;
    local_c = (undefined4 *)*local_c;
  }
  return 1;
}


/* 0x802a91ac */

void FUN_802a91ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;

  iVar1 = FUN_80299448(0x7f,param_3,param_4);
  (**(code **)(iVar1 * 0x2c + -0x7f62899c))(param_1,param_2,0);
  return;
}


/* 0x802a9250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a9250(void)

{
  int iVar1;
  uint local_20;
  int local_1c;
  int local_14;
  int local_10;

  FUN_805f2918(s_lldp_data_information_807b30f0);
  FUN_805f2918(s_________________________807b3108);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  FUN_805f2918(s_lldp_last_update_time___ld_807b3124,_DAT_809d7d80);
  FUN_805f2918(s_lldp_current_neighbors___d_807b3140,_DAT_809d839a);
  FUN_805f2918(s_lldp_neighbors_lost___ld_807b315c,_DAT_809d7d8c);
  FUN_805f2918(s_lldp_port_specific_information_807b3178);
  FUN_805f2918(s_port_neighbors_last_rx_ldpdu_len_807b319c);
  FUN_805f2918(s__________________________________807b31d8);
  for (local_20 = 1; (int)local_20 < 0x31; local_20 = local_20 + 1) {
    iVar1 = FUN_800de008(local_20 & 0xffff);
    if (iVar1 != 0) {
      local_10 = *(int *)(local_20 * 4 + -0x7f62780c);
      local_1c = 0;
      local_14 = 0;
      for (; local_10 != 0; local_10 = *(int *)(local_10 + 0x20)) {
        local_1c = local_1c + (uint)*(ushort *)(local_10 + 0x2a);
        local_14 = local_14 + 1;
      }
      FUN_805f2918(s__3d__6d__4d__4d_807b3214,local_20,local_14,local_1c,
                   *(undefined4 *)((local_20 - 1) * 0x20 + -0x7f628250));
    }
  }
  FUN_80621a38(_DAT_809d8a8c);
  return;
}


/* 0x802a9450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a9450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_10;

  uVar3 = 0;
  uVar4 = 0;
  FUN_805f2918(s_erasing_lldp_neighbor_informatio_807b3240);
  FUN_805f2918(s_________807b3268);
  FUN_805f2918(s_________807b3274);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff,param_3,param_4,uVar3,uVar4);
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    iVar1 = *(int *)(local_10 * 4 + -0x7f62780c);
    while (iVar1 != 0) {
      FUN_802a0a50(iVar1);
      puVar2 = *(undefined4 **)(iVar1 + 0x10);
      while (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar1 + 0x10) = *puVar2;
        FUN_805f84f8(puVar2[2]);
        FUN_800e9628(puVar2,_DAT_809d8ab8);
        puVar2 = *(undefined4 **)(iVar1 + 0x10);
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x18);
      while (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar1 + 0x18) = *puVar2;
        FUN_805f84f8(puVar2[2]);
        FUN_800e9628(puVar2,_DAT_809d8ab8);
        puVar2 = *(undefined4 **)(iVar1 + 0x18);
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x1c);
      while (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
        FUN_805f84f8(puVar2[2]);
        FUN_800e9628(puVar2,_DAT_809d8ab8);
        puVar2 = *(undefined4 **)(iVar1 + 0x1c);
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x14);
      while (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar1 + 0x14) = *puVar2;
        FUN_805f84f8(puVar2[2]);
        FUN_800e9628(puVar2,_DAT_809d8ab8);
        puVar2 = *(undefined4 **)(iVar1 + 0x14);
      }
      *(undefined1 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(local_10 * 4 + -0x7f62780c) = *(undefined4 *)(iVar1 + 0x20);
      FUN_800e9628(iVar1,_DAT_809d8ab4);
      _DAT_809d7d88 = _DAT_809d7d88 + 1;
      iVar1 = *(int *)(local_10 * 4 + -0x7f62780c);
    }
  }
  _DAT_809d839a = 0;
  FUN_8032734c(0x19,0);
  _DAT_809d7d80 = FUN_803c93e0();
  FUN_80621a38(_DAT_809d8a8c);
  FUN_805f2918(s_all_lldp_neighbor_information_de_807b3280);
  return;
}


/* 0x802a97b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a97b0(void)

{
  int local_10;

  FUN_805f2918(s_clearing_lldp_global_and_port_le_807b32a8);
  FUN_805f2918(&DAT_807b32e8);
  FUN_805f2918(&DAT_807b32f0);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  _DAT_809d7d84 = 0;
  _DAT_809d7d88 = 0;
  _DAT_809d7d8c = 0;
  _DAT_809d7d90 = 0;
  FUN_8032734c(0x1a,0);
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f62826c) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f628268) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f628264) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f628260) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f62825c) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f628258) = 0;
    *(undefined4 *)((local_10 + -1) * 0x20 + -0x7f628254) = 0;
  }
  _DAT_809d7d80 = FUN_803c93e0();
  FUN_80621a38(_DAT_809d8a8c);
  FUN_805f2918(s_lldp_global_and_port_statistics_c_807b32f8);
  return;
}


/* 0x802a9978 */

void FUN_802a9978(void)

{
  FUN_800f4d4c(s_lldpShow_806a8840,s_Show_lldp_information_806a884c);
  FUN_80162440(s_lldpShow_806a8840,s_Show_lldp_information_806a884c,s_lldpShow_806a8864,FUN_802a9250
              );
  FUN_800f4d4c(s_lldpRecordsClear_806a8870,s_clear_lldp_neighbor_information_806a8884);
  FUN_80162440(s_lldpRecordsClear_806a8870,s_clear_lldp_neighbor_information_806a8884,
               s_lldpRecordsClear_806a88a4,FUN_802a9450);
  FUN_800f4d4c(s_lldpClearCounters_806a88b8,s_clear_lldp_rx_and_tx_counters_806a88cc);
  FUN_80162440(s_lldpClearCounters_806a88b8,s_clear_lldp_rx_and_tx_counters_806a88cc,
               s_lldpClearCounters_806a88ec,FUN_802a97b0);
  return;
}


/* 0x802a9a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802a9a60(void)

{
  int iVar1;
  int local_10 [2];

  FUN_805e5050(&DAT_8093ec70,0,8);
  iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,&DAT_807b3330,local_10);
  if (iVar1 != 0) {
    if ((local_10[0] != 1) && (local_10[0] != 2)) {
      local_10[0] = 1;
    }
    _DAT_8093ec70 = local_10[0];
    DAT_8093ec74 = DAT_8093ec74 | 1;
  }
  return &DAT_8093ec70;
}


/* 0x802a9b30 */

undefined4 FUN_802a9b30(void)

{
  return 0;
}


/* 0x802a9b6c */

undefined4 FUN_802a9b6c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x802a9bb4 */

undefined4 FUN_802a9bb4(int *param_1)

{
  int iVar1;
  int local_10 [2];

  local_10[0] = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar1 = FUN_80135840(&DAT_80747288,s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,&DAT_807b3334,local_10
                        );
    if (iVar1 == 0) {
      return 0xe;
    }
    if (local_10[0] == *param_1) {
      return 0;
    }
    local_10[0] = *param_1;
    iVar1 = FUN_801362e8(&DAT_80747288,s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,&DAT_807b3338,
                         local_10[0]);
    if (iVar1 == 0) {
      return 0xe;
    }
    FUN_802a37c4(param_1);
  }
  return 0;
}


/* 0x802a9cc0 */

void FUN_802a9cc0(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  *param_4 = 0x7fffffff;
  uVar2 = 0;
  puVar4 = (uint *)&DAT_809dd908;
  iVar3 = 0;
  do {
    uVar1 = *(uint *)(&DAT_809dd904 + iVar3);
    if ((uVar1 <= param_1) && (param_1 - uVar1 < *param_4)) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      *param_4 = param_1 - *(int *)(&DAT_809dd904 + iVar3);
    }
    uVar1 = *puVar4;
    if ((uVar1 <= param_1) && (param_1 - uVar1 < *param_4)) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      *param_4 = param_1 - *puVar4;
    }
    puVar4 = puVar4 + 3;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0xc;
  } while (uVar2 < 0x60);
  return;
}


/* 0x802a9d78 */

int FUN_802a9d78(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  FUN_802a9cc0();
  return *(int *)(&DAT_809dd908 + *param_3 * 0xc) + *param_4;
}


/* 0x802a9dd0 */

int FUN_802a9dd0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  FUN_802a9cc0();
  return *(int *)(&DAT_809dd904 + *param_3 * 0xc) + *param_4;
}


/* 0x802a9e28 */

undefined *
FUN_802a9e28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 auStack_18 [4];
  int local_14;
  undefined4 local_10 [2];

  FUN_802a9cc0(param_1,auStack_18,&local_14,local_10);
  *param_4 = local_10[0];
  return (&PTR_s_MAC_HASH_TABLE_807b336c)[local_14];
}


/* 0x802a9e7c */

uint FUN_802a9e7c(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [13];
  undefined1 local_2b;
  undefined1 auStack_28 [4];
  uint local_24;
  int local_20;
  uint local_1c;

  local_1c = 0;
  if ((DAT_807b3364 & 0x40000000) == 0) {
    if ((DAT_807b3364 & 5) == 0) {
      DAT_807b35a8 = DAT_807b35a8 + 1;
      DAT_807b35b0 = DAT_807b35b0 + 1;
      iVar1 = 0;
      if (DAT_807b3340 != 0) {
        iVar1 = FUN_805e5710(&DAT_807b33a8,param_2);
      }
      if (DAT_807b3348 != 0 || iVar1 != 0) {
        FUN_802a9cc0(param_1,auStack_28,&local_24,&local_20);
        if (local_24 < 0x46) {
          FUN_805f2cf0(auStack_40,&DAT_807b35bc);
        }
        else {
          FUN_805f2cf0(auStack_40,s__02ld_807b35b4,local_24 - 0x45);
        }
        FUN_802aa494(1,param_1,local_24);
      }
      if (DAT_807b334c != 0) {
        if (DAT_807b3348 == 0) {
          local_1c = *param_1;
        }
        else {
          local_1c = *(uint *)(*(int *)(&DAT_809dd908 + local_24 * 0xc) + local_20);
        }
      }
      FUN_8040d610(param_1,&local_1c);
      if (iVar1 != 0) {
        FUN_802aa494(3,local_1c,local_24);
        if (DAT_807b335c != 0) {
          FUN_805e5570(auStack_38,param_2 + 1,0xe);
          local_2b = 0;
          FUN_805f2918(s__ld__3ld____14s__04d___7s_s_0x_0_807b35c0,DAT_807b35b0,DAT_807b35a8 % 1000,
                       auStack_38,param_3,param_4,auStack_40,local_20,
                       -((uint *)(*(int *)(&DAT_809dd904 + local_24 * 0xc) + local_20) != param_1) &
                       0x68U | 0x48,(uint *)(*(int *)(&DAT_809dd904 + local_24 * 0xc) + local_20),
                       -((uint *)(*(int *)(&DAT_809dd908 + local_24 * 0xc) + local_20) != param_1) &
                       0x73U | 0x53,(uint *)(*(int *)(&DAT_809dd908 + local_24 * 0xc) + local_20),
                       local_1c);
        }
      }
    }
    else {
      local_1c = *param_1;
    }
  }
  else {
    local_1c = DAT_807b3364 & 0xfffffff;
  }
  return local_1c;
}


/* 0x802aa14c */

void FUN_802aa14c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [13];
  undefined1 local_33;
  int local_30;
  uint local_2c;
  int local_28 [2];

  if ((DAT_807b3364 & 0x20000000) == 0) {
    if ((DAT_807b3364 & 3) == 0) {
      DAT_807b35ac = DAT_807b35ac + 1;
      DAT_807b35b0 = DAT_807b35b0 + 1;
      iVar1 = 0;
      local_res4 = param_2;
      if (DAT_807b3340 != 0) {
        iVar1 = FUN_805e5710(&DAT_807b33a8,param_3);
      }
      FUN_8040d618(param_1,(uint)auStackX_0 | 4);
      if ((DAT_807b3344 != 0) || (DAT_807b3348 != 0 || iVar1 != 0)) {
        FUN_802a9cc0(param_1,&local_30,&local_2c,local_28);
      }
      if (iVar1 != 0) {
        if (DAT_807b3360 != 0) {
          if (local_2c < 0x46) {
            FUN_805f2cf0(auStack_48,&DAT_807b360c);
          }
          else {
            FUN_805f2cf0(auStack_48,s__02ld_807b3604,local_2c - 0x45);
          }
          FUN_805e5570(auStack_40,param_3 + 1,0xe);
          local_33 = 0;
          FUN_805f2918(s__ld__3ld____14s__04d___7s_s_0x_0_807b3610,DAT_807b35b0,DAT_807b35ac % 1000,
                       auStack_40,param_4,param_5,auStack_48,local_28[0],
                       -((undefined4 *)(*(int *)(&DAT_809dd904 + local_2c * 0xc) + local_28[0]) !=
                        param_1) & 0x68U | 0x48,
                       (undefined4 *)(*(int *)(&DAT_809dd904 + local_2c * 0xc) + local_28[0]),
                       -((undefined4 *)(*(int *)(&DAT_809dd908 + local_2c * 0xc) + local_28[0]) !=
                        param_1) & 0x73U | 0x53,
                       (undefined4 *)(*(int *)(&DAT_809dd908 + local_2c * 0xc) + local_28[0]),
                       local_res4);
        }
        FUN_802aa494(2,param_1,local_2c);
      }
      if ((DAT_807b3344 != 0) && (local_30 == *(int *)(&DAT_809dd904 + local_2c * 0xc))) {
        *(undefined4 *)(*(int *)(&DAT_809dd908 + local_2c * 0xc) + local_28[0]) = local_res4;
      }
      if (DAT_807b3350 != 0) {
        if (DAT_807b3348 == 0) {
          *param_1 = local_res4;
        }
        else {
          *(undefined4 *)(*(int *)(&DAT_809dd908 + local_2c * 0xc) + local_28[0]) = local_res4;
        }
      }
      if (iVar1 != 0) {
        FUN_802aa494(4,local_res4,local_2c);
      }
      FUN_8040d620(param_1,local_res4);
    }
    else {
      *param_1 = param_2;
    }
  }
  return;
}


/* 0x802aa494 */

void FUN_802aa494(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;

  if (DAT_807b3368 == 0) {
    if (((param_1 != 1 && param_1 != 3) ||
        ((DAT_807b3354 != 0 && ((*(uint *)(&DAT_809dd900 + param_3 * 0xc) >> 0x1d & 1) == 0)))) &&
       ((param_1 != 2 && param_1 != 4 ||
        ((DAT_807b3358 != 0 && ((*(uint *)(&DAT_809dd900 + param_3 * 0xc) >> 0x1c & 1) == 0)))))) {
      *(short *)(DAT_807b359c * 8 + -0x7f625bee) = (short)param_1;
      uVar2 = FUN_800eee08(1);
      iVar3 = DAT_807b359c * 8;
      DAT_807b359c = DAT_807b359c + 1;
      bVar1 = 999 < DAT_807b359c;
      *(undefined2 *)(iVar3 + -0x7f625bf0) = uVar2;
      *(undefined4 *)(iVar3 + -0x7f625bec) = param_2;
      if (bVar1) {
        DAT_807b35a0 = DAT_807b35a0 + 1;
        DAT_807b359c = DAT_807b35a4;
      }
    }
  }
  else {
    DAT_807b3368 = DAT_807b3368 + -1;
  }
  return;
}


/* 0x802aa5f4 */

void FUN_802aa5f4(undefined4 param_1)

{
  FUN_802aa494(9,param_1,0xffffffff);
  return;
}


/* 0x802aa61c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802aa61c(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;

  FUN_805f2918(s__29s_Hardware_807b3658,&DAT_807b366c);
  if (_DAT_809dd908 != 0 || _DAT_809dd914 != 0) {
    FUN_805f2918(s_Software_807b3670);
  }
  FUN_805f2918(s_Disabled_807b367c);
  FUN_805f2918(s__29s____________807b3688,&DAT_807b369c);
  if (_DAT_809dd908 != 0 || _DAT_809dd914 != 0) {
    FUN_805f2918(s__________807b36a0);
  }
  iVar3 = 0;
  FUN_805f2918(s________807b36ac);
  puVar2 = (uint *)&DAT_809dd900;
  puVar4 = (uint *)&DAT_809dd904;
  iVar5 = 0;
  do {
    FUN_805f2918(s__2d____25_25s__02lx__02lx__04lx_807b36b8,iVar3,
                 (&PTR_s_MAC_HASH_TABLE_807b336c)[iVar3],*puVar4 >> 0x18,*puVar4 >> 0x10 & 0xff,
                 (short)*puVar4);
    if (*(int *)(&DAT_809dd908 + iVar5) != 0) {
      FUN_805f2918(s__08lx_807b36dc);
    }
    FUN_805f2918(&DAT_807b36e4);
    if ((int)*puVar2 < 0) {
      FUN_805f2918(&DAT_807b36e8);
    }
    if ((*puVar2 >> 0x1e & 1) == 1) {
      FUN_805f2918(&DAT_807b36ec);
    }
    if ((*puVar2 >> 0x1d & 1) == 1) {
      FUN_805f2918(&DAT_807b36f0);
    }
    if ((*puVar2 >> 0x1c & 1) == 1) {
      FUN_805f2918(&DAT_807b36f4);
    }
    if ((*puVar2 >> 0x1b & 1) == 1) {
      FUN_805f2918(&DAT_807b36f8);
    }
    uVar1 = *puVar2;
    puVar2 = puVar2 + 3;
    if ((uVar1 >> 0x1a & 1) == 1) {
      FUN_805f2918(&DAT_807b36fc);
    }
    puVar4 = puVar4 + 3;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 0xc;
  } while (iVar3 < 0x60);
  FUN_805f2918(&DAT_807b3700);
  return;
}


/* 0x802aa874 */

void FUN_802aa874(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 local_40 [3];
  int local_34;
  uint local_2c;

  uVar5 = 0;
  iVar6 = 4;
  if (param_3 != 0) {
    iVar6 = param_3;
  }
  FUN_805f2918(s_Index____ld__ld_807b3708,DAT_807b35a0,DAT_807b359c);
  FUN_805f2918(s_Restart____ld__d_807b3724,DAT_807b35a4,1000);
  FUN_805f2918(s_AsicDirectIO____lx_807b3740,DAT_807b3364);
  if (param_1 < 1000) {
    if (param_2 < 1000) {
      if ((int)param_2 < (int)param_1) {
        FUN_805f2918(s_show_AsicTraceLog___to____d__<___807b37b0,param_1,param_2);
      }
      else {
        local_2c = param_1;
        if (param_1 != 0 || param_2 != 0) {
          do {
            local_2c = local_2c + iVar6;
            FUN_805f2918(&DAT_807b37dc,param_1);
            if ((int)param_1 <= (int)(local_2c - 1)) {
              iVar1 = param_1 * 8;
              puVar3 = (undefined4 *)(iVar1 + -0x7f625bec);
              uVar4 = param_1;
              local_34 = local_2c - 1;
              do {
                if (*(short *)(iVar1 + -0x7f625bee) != 0) {
                  switch(*(short *)(iVar1 + -0x7f625bee)) {
                  case 1:
                    puVar2 = (undefined *)0x807b37e4;
                    uVar5 = *puVar3;
                    break;
                  case 2:
                    puVar2 = (undefined *)0x807b37e8;
                    uVar5 = *puVar3;
                    break;
                  case 3:
                    puVar2 = (undefined *)0x807b37ec;
                    break;
                  case 4:
                    puVar2 = (undefined *)0x807b37f0;
                    break;
                  default:
                    puVar2 = (undefined *)0x807b37f8;
                    break;
                  case 9:
                    puVar2 = &DAT_807b37f4;
                  }
                  FUN_805f2918(&DAT_807b37fc);
                  if ((uVar4 & 1) == 0) {
                    FUN_805f2918(&DAT_807b3800,*(undefined2 *)(iVar1 + -0x7f625bf0));
                  }
                  FUN_805f2918(s__s___08lx_807b3808,puVar2,*puVar3);
                  puVar2 = (&PTR_s_MAC_HASH_TABLE_807b336c)[local_44];
                  if ((iVar6 == 2) && ((uVar4 & 1) == 1)) {
                    FUN_802a9cc0(uVar5,auStack_48,&local_44,local_40);
                    FUN_805f2918(s___25_25s__8lx_807b3814,puVar2,local_40[0]);
                  }
                }
                puVar3 = puVar3 + 2;
                uVar4 = uVar4 + 1;
                iVar1 = iVar1 + 8;
              } while ((int)uVar4 <= local_34);
            }
            param_1 = param_1 + iVar6;
            FUN_805f2918(&DAT_807b3828);
          } while ((int)param_1 <= (int)param_2);
        }
      }
    }
    else {
      FUN_805f2918(s_show_AsicTraceLog___to__out_of_r_807b3784,param_2);
    }
  }
  else {
    FUN_805f2918(s_show_AsicTraceLog___from__out_of_807b3758,param_1);
  }
  return;
}


/* 0x802aab6c */

undefined4 FUN_802aab6c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = param_2;
  return uVar1;
}


/* 0x802aab7c */

void FUN_802aab7c(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b3364,param_1);
  return;
}


/* 0x802aaba8 */

void FUN_802aaba8(int param_1)

{
  FUN_802aab6c(&DAT_807b3368,param_1 << 1);
  return;
}


/* 0x802aabd4 */

void FUN_802aabd4(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b334c,param_1);
  return;
}


/* 0x802aac00 */

void FUN_802aac00(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b3350,param_1);
  return;
}


/* 0x802aac2c */

void FUN_802aac2c(undefined4 param_1)

{
  FUN_802aabd4();
  FUN_802aac00(param_1);
  return;
}


/* 0x802aac5c */

void FUN_802aac5c(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b3354,param_1);
  return;
}


/* 0x802aac88 */

void FUN_802aac88(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b3358,param_1);
  return;
}


/* 0x802aacb4 */

void FUN_802aacb4(undefined4 param_1)

{
  FUN_802aac5c();
  FUN_802aac88(param_1);
  return;
}


/* 0x802aace4 */

void FUN_802aace4(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b335c,param_1);
  return;
}


/* 0x802aad10 */

void FUN_802aad10(undefined4 param_1)

{
  FUN_802aab6c(&DAT_807b3360,param_1);
  return;
}


/* 0x802aad3c */

void FUN_802aad3c(undefined4 param_1)

{
  FUN_802aace4();
  FUN_802aad10(param_1);
  return;
}


/* 0x802aad6c */

void FUN_802aad6c(undefined4 param_1)

{
  FUN_802aac2c();
  FUN_802aacb4(param_1);
  FUN_802aad3c(param_1);
  return;
}


/* 0x802aada4 */

undefined4 FUN_802aada4(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x3df) {
    uVar1 = FUN_802aab6c(&DAT_807b35a4);
  }
  else {
    FUN_805f2918(s___ld__AsicTraceRestart_must_be_b_807b382c,param_1,0x3de);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802aae44 */

void FUN_802aae44(void)

{
  FUN_805f2918(s_ASIC_Logging_Controls__807b3860);
  FUN_805f2918(s_AsicEnableRead___ld_807b3878,DAT_807b334c);
  FUN_805f2918(s_AsicEnableWrite___ld_807b3890,DAT_807b3350);
  FUN_805f2918(s_AsicLogRead___ld_807b38a8,DAT_807b3354);
  FUN_805f2918(s_AsicLogWrite___ld_807b38bc,DAT_807b3358);
  FUN_805f2918(s_AsicPrintRead___ld_807b38d0,DAT_807b335c);
  FUN_805f2918(s_AsicPrintWrite___ld_807b38e8,DAT_807b3360);
  FUN_805f2918(&DAT_807b3900);
  FUN_805f2918(s_AsicReadCount___ld_807b3904,DAT_807b35a8);
  FUN_805f2918(s_AsicWriteCount___ld_807b391c,DAT_807b35ac);
  FUN_805f2918(s_AsicReadWriteCount___ld_807b3934,DAT_807b35b0);
  FUN_805f2918(s_NumAsicTraceWraps___ld_807b3950,DAT_807b35a0);
  FUN_805f2918(s_AsicTraceIndex___ld_807b396c,DAT_807b359c);
  FUN_805f2918(s_AsicTraceRestart___ld_807b3984,DAT_807b35a4);
  FUN_805f2918(&DAT_807b399c);
  FUN_805f2918(s_logEnable___d_807b39a0,DAT_807b3340);
  FUN_805f2918(s_AsicSwCopy___ld_807b39b0,DAT_807b3344);
  FUN_805f2918(s_AsicSwOnly___ld_807b39c4,DAT_807b3348);
  FUN_805f2918(s_NUM_REG_BLOCKS___d_807b39d8,0x60);
  FUN_805f2918(s_MAX_LOGLIST_CHARS___d_807b39f0,500);
  return;
}


/* 0x802ab014 */

uint FUN_802ab014(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0x7fffffff | param_2 << 0x1f;
    uVar1 = uVar1 >> 0x1f;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3a08,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab094 */

uint FUN_802ab094(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0xbfffffff | (param_2 & 1) << 0x1e;
    uVar1 = uVar1 >> 0x1e & 1;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3a34,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab11c */

void FUN_802ab11c(undefined4 param_1,undefined4 param_2)

{
  FUN_802ab014();
  FUN_802ab094(param_1,param_2);
  return;
}


/* 0x802ab15c */

uint FUN_802ab15c(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0xdfffffff | (param_2 & 1) << 0x1d;
    uVar1 = uVar1 >> 0x1d & 1;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3a60,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab1e4 */

uint FUN_802ab1e4(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0xefffffff | (param_2 & 1) << 0x1c;
    uVar1 = uVar1 >> 0x1c & 1;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3a8c,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab26c */

void FUN_802ab26c(undefined4 param_1,undefined4 param_2)

{
  FUN_802ab15c();
  FUN_802ab1e4(param_1,param_2);
  return;
}


/* 0x802ab2ac */

uint FUN_802ab2ac(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0xf7ffffff | (param_2 & 1) << 0x1b;
    uVar1 = uVar1 >> 0x1b & 1;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3ab8,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab334 */

uint FUN_802ab334(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 < 0x60) {
    uVar1 = *(uint *)(&DAT_809dd900 + param_1 * 0xc);
    *(uint *)(&DAT_809dd900 + param_1 * 0xc) = uVar1 & 0xfbffffff | (param_2 & 1) << 0x1a;
    uVar1 = uVar1 >> 0x1a & 1;
  }
  else {
    FUN_805f2918(s_Block_number___ld__out_of_range___807b3ae4,param_1,0x5f);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ab3bc */

void FUN_802ab3bc(undefined4 param_1,undefined4 param_2)

{
  FUN_802ab2ac();
  FUN_802ab334(param_1,param_2);
  return;
}


/* 0x802ab3fc */

void FUN_802ab3fc(undefined4 param_1,undefined4 param_2)

{
  FUN_802ab11c();
  FUN_802ab26c(param_1,param_2);
  FUN_802ab3bc(param_1,param_2);
  return;
}


/* 0x802ab448 */

void FUN_802ab448(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab014(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab494 */

void FUN_802ab494(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab094(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab4e0 */

void FUN_802ab4e0(undefined4 param_1)

{
  FUN_802ab448();
  FUN_802ab494(param_1);
  return;
}


/* 0x802ab510 */

void FUN_802ab510(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab15c(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab55c */

void FUN_802ab55c(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab1e4(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab5a8 */

void FUN_802ab5a8(undefined4 param_1)

{
  FUN_802ab510();
  FUN_802ab55c(param_1);
  return;
}


/* 0x802ab5d8 */

void FUN_802ab5d8(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab2ac(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab624 */

void FUN_802ab624(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    FUN_802ab334(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x60);
  return;
}


/* 0x802ab670 */

void FUN_802ab670(undefined4 param_1)

{
  FUN_802ab5d8();
  FUN_802ab624(param_1);
  return;
}


/* 0x802ab6a0 */

void FUN_802ab6a0(undefined4 param_1)

{
  FUN_802ab448();
  FUN_802ab510(param_1);
  FUN_802ab5d8(param_1);
  return;
}


/* 0x802ab6d8 */

void FUN_802ab6d8(undefined4 param_1)

{
  FUN_802ab494();
  FUN_802ab55c(param_1);
  FUN_802ab624(param_1);
  return;
}


/* 0x802ab710 */

void FUN_802ab710(undefined4 param_1)

{
  FUN_802ab4e0();
  FUN_802ab5a8(param_1);
  FUN_802ab670(param_1);
  return;
}


/* 0x802ab758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802ab758(void)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar6 = 0;
  _DAT_8091d8b0 = 0;
  _DAT_8091d948 = _DAT_8091d948 + 1;
  _DAT_8091d940 = _DAT_8091d948 * 0xcd + -0x7f623cb0;
  while (iVar1 = FUN_805e5490(_DAT_8091d940), iVar5 < iVar1) {
    iVar1 = _DAT_8091d948 * 0xcd + -0x7f623cb0;
    pbVar4 = (byte *)(iVar1 + iVar5);
    if (*pbVar4 == 0x5f) {
      iVar5 = iVar5 + 1;
    }
    else {
      pbVar3 = (byte *)(iVar1 + iVar6);
      iVar6 = iVar6 + 1;
      if (*pbVar4 - 0x41 < 0x1a) {
        bVar2 = *pbVar4 + 0x20;
      }
      else {
        bVar2 = *pbVar4;
      }
      *pbVar3 = bVar2;
      iVar5 = iVar5 + 1;
    }
  }
  *(undefined1 *)(_DAT_8091d948 * 0xcd + -0x7f623cb0 + iVar6) = 0;
  return _DAT_8091d948;
}


/* 0x802ab8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_802ab8a0(void)

{
  int iVar1;

  iVar1 = _DAT_8091d940;
  _DAT_8091d8b0 = _DAT_8091d8b0 + 1;
  _DAT_8091d940 = _DAT_8091d940 + 1;
  return *(undefined1 *)(iVar1 + 1);
}


/* 0x802ab8d4 */

undefined4 FUN_802ab8d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_802af3fc(param_1,param_2,&DAT_8083ede0,&DAT_8083edcc,0x3c);
  if (((&DAT_8083ede0)[iVar1 * 0x3c] == '\0') &&
     (iVar1 = FUN_802af3fc(param_1,&DAT_807b481c,&DAT_8083ede0,&DAT_8083edcc,0x3c),
     (&DAT_8083ede0)[iVar1 * 0x3c] == '\0')) {
    return 0;
  }
  FUN_805e52d0(param_1,&DAT_8083edf4 + iVar1 * 0x3c);
  return 1;
}


/* 0x802ab9b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802ab9b8(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;

  bVar1 = false;
  cVar4 = false;
  uVar5 = 0xffffffff;
  _DAT_8091d8a0 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_802abbc8(param_1,param_2 + param_5,param_6,param_7,1);
    cVar4 = -1 < (int)uVar2;
    if ((bool)cVar4) {
      _DAT_8091d8a0 = 1;
      uVar5 = uVar2;
      DAT_807b4818 = param_2;
    }
    bVar1 = uVar2 == 0xfffffffe;
  }
  if (param_3 != 0) {
    uVar2 = FUN_802abbc8(param_1,param_3 + param_5,param_6,param_7,1);
    if ((!bVar1) && (-1 < (int)uVar2)) {
      cVar4 = cVar4 + '\x01';
      _DAT_8091d8a0 = 2;
      uVar5 = uVar2;
      DAT_807b4818 = param_3;
    }
    bVar1 = (bool)(bVar1 | uVar2 == 0xfffffffe);
  }
  if (param_4 != 0) {
    uVar2 = FUN_802abbc8(param_1,param_4 + param_5,param_6,param_7,1);
    if ((!bVar1) && (-1 < (int)uVar2)) {
      cVar4 = cVar4 + '\x01';
      _DAT_8091d8a0 = 3;
      uVar5 = uVar2;
      DAT_807b4818 = param_4;
    }
    bVar1 = (bool)(bVar1 | uVar2 == 0xfffffffe);
  }
  if (cVar4 != '\x01') {
    uVar5 = 3;
    if (param_2 != 0) {
      uVar5 = FUN_802abbc8(param_1,param_2 + param_5,param_6,param_7,3);
      uVar5 = (int)~uVar5 >> 0x1f & 3U | 2;
    }
    if (param_3 != 0) {
      iVar3 = FUN_802abbc8(param_1,param_3 + param_5,param_6,param_7,uVar5);
      if (iVar3 < 0) {
        uVar5 = 2;
      }
    }
    if (param_4 != 0) {
      FUN_802abbc8(param_1,param_4 + param_5,param_6,param_7,uVar5);
    }
    uVar5 = -(uint)!bVar1 | 0xfffffffe;
  }
  return uVar5;
}


/* 0x802abbc8 */

int FUN_802abbc8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_40 [40];

  FUN_805e52d0(auStack_40,param_1);
  iVar1 = FUN_802af384(auStack_40,param_2,param_3);
  if (*(char *)(param_2 + iVar1 * param_3) == '\0') {
    iVar1 = FUN_802af4a4(auStack_40,param_2,param_3,param_5);
    if (iVar1 == 0) {
      iVar1 = -2;
    }
    else {
      FUN_802ab8d4(iVar1,param_4);
      iVar1 = FUN_802af384(iVar1,param_2,param_3);
      if (*(char *)(param_2 + iVar1 * param_3) == '\0') {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


/* 0x802abcc4 */

void FUN_802abcc4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  FUN_8040d650();
  FUN_805f2918(s___Called___s_807b4820,param_1);
  iVar1 = FUN_805e5490(param_1);
  param_1 = iVar1 + param_1;
  if ((((*(char *)(param_1 + -1) != '=') && (*(char *)(param_1 + -1) != ':')) &&
      ((iVar1 < 2 || ((*(char *)(param_1 + -1) != '=' && (*(char *)(param_1 + -1) != '=')))))) &&
     (param_2 == 0)) {
    return;
  }
  if (param_2 < 10000) {
    if (0xf < param_2) {
      FUN_805f2918(s__ld___0x_lx_807b4844,param_2,param_2);
      goto LAB_802abd9c;
    }
    pcVar3 = s__ld_807b483c;
  }
  else {
    pcVar3 = s_0x_08lx_807b4830;
  }
  FUN_805f2918(pcVar3,param_2);
LAB_802abd9c:
  if (param_3 != 0) {
    uVar2 = FUN_802afa50(param_2,param_3);
    FUN_805f2918(s___s__807b4854,uVar2);
  }
  return;
}


/* 0x802abdd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802abdd8(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2918(s___Error___s___s__807b485c,param_1,param_2);
  FUN_805f2918(s_param_char____d__d___>___s_____s_807b4870,_DAT_8091d948,_DAT_8091d8b0,
               _DAT_8091d948 * 0xcd + -0x7f623cb0,_DAT_8091d940);
  _DAT_8091d90c = _DAT_8091d90c + 1;
  return;
}


/* 0x802abe68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802abe68(undefined4 param_1,int param_2)

{
  FUN_805f2918(s___Error___s_807b489c,param_1);
  if (param_2 != 0) {
    FUN_805f2918(&DAT_807b48ac);
    FUN_802af9c0(param_2,0);
    FUN_805f2918(&DAT_807b48b0);
  }
  FUN_805f2918(s_param_char____d__d___>___s_____s_807b48b4,_DAT_8091d948,_DAT_8091d8b0,
               _DAT_8091d948 * 0xcd + -0x7f623cb0,_DAT_8091d940);
  _DAT_8091d90c = _DAT_8091d90c + 1;
  return;
}


/* 0x802abf34 */

int FUN_802abf34(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    FUN_802abe68(param_2,param_3);
  }
  return param_1;
}


/* 0x802abf70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802abf70(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  _DAT_8091d8cc = param_2 + -1;
  if (0x19 < _DAT_8091d8cc) {
    _DAT_8091d8cc = 0x19;
  }
  if (0 < param_2) {
    iVar4 = 1;
    do {
      bVar1 = iVar4 < param_2;
      iVar4 = iVar4 + 1;
    } while (bVar1);
  }
  iVar4 = 1;
  if (0 < _DAT_8091d8cc) {
    iVar6 = 0xcd;
    do {
      param_3 = param_3 + 1;
      iVar7 = iVar4 * 4;
      if (*(char *)*param_3 == '/') break;
      iVar3 = iVar6 + -0x7f623cb0;
      iVar6 = iVar6 + 0xcd;
      iVar4 = iVar4 + 1;
      FUN_805e52d0(iVar3,*param_3);
      uVar2 = FUN_802af2b8(iVar3);
      iVar3 = _DAT_8091d8cc;
      *(undefined4 *)(iVar7 + -0x7f627520) = uVar2;
    } while (iVar4 <= iVar3);
  }
  _DAT_8091d8cc = iVar4 + -1;
  if (iVar4 < 0x1a) {
    puVar5 = (undefined4 *)(iVar4 * 4 + -0x7f627520);
    iVar6 = iVar4 * 0xcd + -0x7f623cb0;
    do {
      FUN_805e52d0(iVar6,&DAT_807b48dc);
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0xcd;
    } while (iVar4 < 0x1a);
  }
  FUN_802ac0e0();
  return 0;
}


/* 0x802ac0e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ac0e0(void)

{
  _DAT_8091d948 = 0;
  FUN_802ab758();
  _DAT_8091d90c = 0;
  FUN_802ac2cc();
  _DAT_8091d918 = 1;
  FUN_802ac134(&DAT_80815284);
  return;
}


/* 0x802ac134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac134(undefined *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;

  _DAT_8091d918 = _DAT_8091d918 + 1;
  puVar2 = (undefined *)0x0;
  if (_DAT_8091d918 == 2) {
    puVar2 = &DAT_807b435c;
  }
  if (*_DAT_8091d940 == '\0') {
    FUN_805e52d0(_DAT_8091d940,param_1);
  }
  _DAT_8091d910 = FUN_802ab9b8(_DAT_8091d940,param_1,puVar2,0,0x28,0x20,param_1 + 0x14);
  if (_DAT_8091d910 < 0) {
    uVar1 = 0;
  }
  else {
    if (_DAT_8091d8a0 == 1) {
      puVar2 = param_1;
    }
    if (puVar2[_DAT_8091d910 * 0x20 + 0x28] != '\0') {
      FUN_802ab758();
    }
    if (*(int *)(puVar2 + _DAT_8091d910 * 0x20 + 0x40) != 0) {
      (**(code **)(puVar2 + _DAT_8091d910 * 0x20 + 0x40))
                (*(undefined4 *)(puVar2 + _DAT_8091d910 * 0x20 + 0x44),
                 *(undefined4 *)(puVar2 + _DAT_8091d910 * 0x20 + 0x44));
    }
    uVar1 = 1;
    if (*(int *)(puVar2 + _DAT_8091d910 * 0x20 + 0x3c) != 0) {
      FUN_802ac134(*(undefined4 *)(puVar2 + _DAT_8091d910 * 0x20 + 0x3c));
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x802ac278 */

undefined4 FUN_802ac278(void)

{
  int iVar1;
  undefined4 uVar2;

  FUN_802ac2cc();
  iVar1 = FUN_802ac41c();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_802acce8();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_802ace48();
      uVar2 = 1;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x802ac2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ac2cc(void)

{
  undefined4 *puVar1;
  int iVar2;

  _DAT_8091d8b4 = 0;
  _DAT_8091d8a4 = 0xffffffff;
  _DAT_8091d8ec = 0;
  _DAT_8091d8c4 = 0;
  _DAT_8091d8d8 = 0;
  _DAT_8091d954 = 0;
  _DAT_8091d920 = 0;
  _DAT_8091d8f0 = 0;
  _DAT_8091d92c = 0;
  _DAT_8091d908 = 0;
  _DAT_8091d8e8 = 0;
  FUN_802ac390(0x809dd830);
  FUN_802ac390(&DAT_809dd8d0);
  iVar2 = 1;
  puVar1 = (undefined4 *)&DAT_809d9aa4;
  _DAT_8091d8f8 = 0;
  _DAT_8091d8d4 = 0;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x191);
  return;
}


/* 0x802ac390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ac390(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  uVar10 = _DAT_8091d954;
  uVar9 = _DAT_8091d92c;
  uVar8 = _DAT_8091d920;
  uVar7 = _DAT_8091d908;
  uVar6 = _DAT_8091d8f0;
  uVar5 = _DAT_8091d8ec;
  uVar4 = _DAT_8091d8e8;
  uVar3 = _DAT_8091d8d8;
  uVar2 = _DAT_8091d8c4;
  uVar1 = _DAT_8091d8a4;
  *(undefined4 *)(param_1 + 0xc) = _DAT_8091d8b4;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x18) = uVar10;
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = uVar8;
  *(undefined4 *)(param_1 + 0x24) = uVar9;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return;
}


/* 0x802ac41c */

bool FUN_802ac41c(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_802ac46c();
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_802ac4b0();
    bVar2 = false;
    if (iVar1 != 0) {
      iVar1 = FUN_802acabc();
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}


/* 0x802ac46c */

bool FUN_802ac46c(void)

{
  int iVar1;

  iVar1 = FUN_802ac5b4();
  if (iVar1 != 0) {
    FUN_802ac390(0x809dd830);
  }
  return iVar1 != 0;
}


/* 0x802ac4b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac4b0(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (_DAT_8091d8cc < _DAT_8091d948) {
LAB_802ac588:
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_805e5520(_DAT_8091d940,&DAT_807b48e0,2);
    if (iVar1 != 0) {
      return 1;
    }
    FUN_802ab8a0();
    FUN_802ab8a0();
    if ((*_DAT_8091d940 == '\0') && (iVar1 = FUN_802ab758(), _DAT_8091d8cc < iVar1)) {
      pcVar3 = s_Missing_end_address_807b48e4;
    }
    else {
      iVar1 = FUN_802ac5b4();
      if (iVar1 == 0) {
        return 0;
      }
      if (_DAT_809dd834 <= _DAT_8091d8c4) {
        _DAT_8091d930 = 1;
        _DAT_8091d91c = _DAT_8091d8c4 - _DAT_809dd834;
        FUN_802ab758();
        goto LAB_802ac588;
      }
      pcVar3 = s_End_address_<_start_address_807b48f8;
    }
    FUN_802abe68(pcVar3,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ac5b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac5b4(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = FUN_802ac618();
  if (((iVar1 != 0) && (iVar1 = FUN_802ac764(), iVar1 != 0)) &&
     (iVar1 = FUN_802ac834(1), iVar1 != 0)) {
    uVar2 = 1;
    FUN_802ac9f4();
  }
  _DAT_8091d900 = uVar2;
  return uVar2;
}


/* 0x802ac618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac618(void)

{
  undefined4 uVar1;
  char *pcVar2;

  if (_DAT_8091d8cc < _DAT_8091d948) {
    pcVar2 = s_no_base_807b4914;
LAB_802ac708:
    FUN_802abe68(pcVar2,0);
    uVar1 = 0;
  }
  else {
    _DAT_8091d8a4 = FUN_802ab9b8(_DAT_8091d940,&DAT_8083ec60,0,0,0,0x38,s_block_807b491c);
    if (_DAT_8091d8a4 < 0) {
      _DAT_8091d8d8 = FUN_802af05c(_DAT_8091d948 * 0xcd + -0x7f623cb0);
      if (_DAT_8091d8d8 == 0) {
        pcVar2 = s_address___zero_807b4924;
        goto LAB_802ac708;
      }
      _DAT_8091d8a4 = 0;
    }
    else {
      _DAT_8091d8d8 = *(int *)(&DAT_8083ec80 + _DAT_8091d8a4 * 0x38);
      _DAT_8091d8b4 = 1;
    }
    FUN_802ab758();
    _DAT_8091d8ec = *(undefined4 *)(&DAT_8083ec8c + _DAT_8091d8a4 * 0x38);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802ac764 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac764(void)

{
  _DAT_8091d954 = 0;
  if ((_DAT_8091d948 <= _DAT_8091d8cc) && (*_DAT_8091d940 == '+')) {
    if (*(char *)(_DAT_8091d948 * 0xcd + -0x7f623caf) == '\0') {
      FUN_802ab758();
    }
    else {
      FUN_802ab8a0();
    }
    FUN_802ab8d4(_DAT_8091d940,s_offset_807b4934);
    _DAT_8091d954 = FUN_802af2b8(_DAT_8091d940);
    FUN_802ab758();
  }
  return 1;
}


/* 0x802ac834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac834(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char *pcVar4;

  _DAT_8091d8f0 = 0;
  _DAT_8091d8e8 = 0;
  _DAT_8091d920 = 0;
  _DAT_8091d92c = 0;
  _DAT_8091d908 = 0;
  if (_DAT_8091d8cc < _DAT_8091d948) {
    _DAT_8091d8e8 = 0;
    _DAT_8091d8f0 = 0;
    _DAT_8091d908 = 0;
    _DAT_8091d920 = 0;
    _DAT_8091d92c = 0;
    return 1;
  }
  if ((*_DAT_8091d940 == '(') || (*_DAT_8091d940 == '[')) {
    FUN_802ab8a0();
    if (*_DAT_8091d940 == '\0') {
      iVar1 = FUN_802ab758();
      if (iVar1 <= _DAT_8091d8cc) {
        return 0;
      }
      pcVar4 = s_no_index_value_after_____807b493c;
    }
    else {
      puVar2 = (undefined1 *)FUN_805e50d0(_DAT_8091d940,0x29);
      if ((puVar2 != (undefined1 *)0x0) ||
         (puVar2 = (undefined1 *)FUN_805e50d0(_DAT_8091d940,0x5d), puVar2 != (undefined1 *)0x0)) {
        *puVar2 = 0;
        goto LAB_802ac944;
      }
      pcVar4 = s_missing_right_paren_807b4958;
    }
    FUN_802abe68(pcVar4,0);
    uVar3 = 0;
  }
  else {
    if (param_1 != 0) {
      _DAT_8091d8e8 = 0;
      _DAT_8091d8f0 = 0;
      _DAT_8091d908 = 0;
      _DAT_8091d920 = 0;
      _DAT_8091d92c = 0;
      return 1;
    }
LAB_802ac944:
    if (*_DAT_8091d940 == '-') {
      _DAT_8091d92c = 1;
      FUN_802ab8a0();
    }
    FUN_802ab8d4(_DAT_8091d940,s_index_807b496c);
    _DAT_8091d8f0 = FUN_802af2b8(_DAT_8091d940);
    iVar1 = FUN_805e50d0(_DAT_8091d940,0x2e);
    if (iVar1 != 0) {
      _DAT_8091d8e8 = FUN_802af2b8(iVar1 + 1);
      _DAT_8091d908 = 1;
    }
    FUN_802ab758();
    uVar3 = 1;
    _DAT_8091d920 = 1;
  }
  return uVar3;
}


/* 0x802ac9f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ac9f4(void)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) == 1) {
    iVar1 = (_DAT_8091d8f0 - _DAT_8091d8ec) * 4;
  }
  else {
    if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) != 2) {
      uVar2 = FUN_8040d640();
      return uVar2;
    }
    iVar1 = _DAT_8091d8f0 - _DAT_8091d8ec;
  }
  _DAT_8091d8c4 = _DAT_8091d8d8 + _DAT_8091d954 + iVar1;
  return 1;
}


/* 0x802acabc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802acabc(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  _DAT_8091d944 = 0;
  if (((_DAT_8091d948 <= _DAT_8091d8cc) && (*_DAT_8091d940 != 0x2a)) && (*_DAT_8091d940 != 0x3d)) {
    if ((PTR_PTR_80916aa0[*_DAT_8091d940] & 4) == 0) {
      _DAT_8091d8fc =
           FUN_802ab9b8(_DAT_8091d940,&DAT_8083ec98,&DAT_807b4608,0,0,0x44,s_field_807b4974);
      if (_DAT_8091d8fc < 0) {
        FUN_802abe68(s_Invalid_field_name_807b497c,0);
        return 0;
      }
      _DAT_8091d93c = (&DAT_8083ecd4)[_DAT_8091d8fc * 0x11];
      _DAT_8091d8b8 = (&DAT_8083ecd8)[_DAT_8091d8fc * 0x11];
    }
    else {
      puVar1 = (undefined1 *)FUN_805e50d0(_DAT_8091d948 * 0xcd + -0x7f623cb0,0x3a);
      if (puVar1 == (undefined1 *)0x0) {
        _DAT_8091d8b8 = FUN_805e34d0(_DAT_8091d948 * 0xcd + -0x7f623cb0);
        _DAT_8091d93c = _DAT_8091d8b8;
      }
      else {
        *puVar1 = 0;
        iVar2 = FUN_805e34d0(_DAT_8091d948 * 0xcd + -0x7f623cb0);
        iVar3 = FUN_802af2b8(puVar1 + 1);
        if (iVar2 < iVar3) {
          _DAT_8091d93c = iVar3;
        }
        else {
          _DAT_8091d93c = iVar2;
        }
        _DAT_8091d8b8 = iVar2;
        if (iVar3 < iVar2) {
          _DAT_8091d8b8 = iVar3;
        }
      }
    }
    _DAT_8091d944 = 1;
    FUN_802ab758();
  }
  return 1;
}


/* 0x802acce8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802acce8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (_DAT_809dd8d0 == 0) {
    _DAT_8091d91c = 1;
    _DAT_8091d930 = 0;
    if (_DAT_8091d8cc < _DAT_8091d948) {
      _DAT_8091d91c = 1;
      _DAT_8091d930 = 0;
      return 1;
    }
    if (*_DAT_8091d940 != '*') {
      _DAT_8091d91c = 1;
      _DAT_8091d930 = 0;
      return 1;
    }
    if (*(char *)(_DAT_8091d948 * 0xcd + -0x7f623caf) == '\0') {
      iVar1 = FUN_802ab758();
      if (_DAT_8091d8cc < iVar1) {
        pcVar3 = s_no_size_value_after_____807b49bc;
        goto LAB_802acdbc;
      }
    }
    else {
      *_DAT_8091d940 = ' ';
    }
    FUN_802ab8d4(_DAT_8091d940,&DAT_807b49d4);
    _DAT_8091d91c = FUN_802af2b8(_DAT_8091d948 * 0xcd + -0x7f623cb0);
    _DAT_8091d930 = 1;
    FUN_802ab758();
    uVar2 = 1;
  }
  else {
    if (*_DAT_8091d940 != '*') {
      return 1;
    }
    pcVar3 = s_can_t_have_address_range_and_siz_807b4990;
LAB_802acdbc:
    FUN_802abe68(pcVar3,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ace48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ace48(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar11 = 0;
  _DAT_8091d8f8 = 0;
  _DAT_8091d8d4 = 0;
  iVar10 = 0;
  if (_DAT_8091d8cc < _DAT_8091d948) {
    _DAT_8091d8d4 = 0;
    _DAT_8091d8f8 = 0;
    return 1;
  }
  if (*_DAT_8091d940 == '=') {
    if (*(char *)(_DAT_8091d948 * 0xcd + -0x7f623caf) == '\0') {
      iVar3 = FUN_802ab758();
      iVar9 = 0;
      if (_DAT_8091d8cc < iVar3) {
        pcVar8 = s_no_data_value_after_____807b49dc;
        goto LAB_802ad104;
      }
    }
    else {
      *_DAT_8091d940 = ' ';
    }
  }
  iVar3 = 1;
  puVar6 = (undefined4 *)&DAT_809d9aa4;
  do {
    *puVar6 = 0;
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar3 < 0x191);
  iVar9 = 1;
  if (_DAT_8091d948 <= _DAT_8091d8cc) {
    do {
      if ((*_DAT_8091d940 == '+') || (*_DAT_8091d940 == '-')) {
        cVar1 = *_DAT_8091d940;
        FUN_802ab8a0();
        _DAT_8091d8d4 = FUN_802af2b8(_DAT_8091d940);
        if (cVar1 == '-') {
          _DAT_8091d8d4 = -_DAT_8091d8d4;
        }
        break;
      }
      iVar3 = FUN_805e5520(_DAT_8091d940,&DAT_807b49f4,2);
      if (iVar3 == 0) {
        uVar4 = FUN_805e5490(_DAT_8091d940);
        if (uVar4 < 0xb) goto LAB_802ad038;
        iVar10 = FUN_802af144(_DAT_8091d940 + 2,iVar9 * 4 + -0x7f626560,0x191 - iVar9);
        iVar11 = (iVar10 + 1) / 2;
        iVar3 = iVar10 + 7;
        if (iVar3 < 0) {
          iVar3 = iVar10 + 0xe;
        }
        iVar9 = iVar9 + (iVar3 >> 3);
      }
      else {
LAB_802ad038:
        uVar5 = FUN_802af2b8(_DAT_8091d940);
        iVar3 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        *(undefined4 *)(iVar3 + -0x7f626560) = uVar5;
      }
      FUN_802ab758();
    } while (_DAT_8091d948 <= _DAT_8091d8cc && iVar9 < 0x191);
  }
  iVar9 = iVar9 + -1;
  iVar3 = 1;
  _DAT_8091d8c8 = _DAT_809d9aa4;
  do {
    iVar7 = iVar9;
    if (400 < iVar9) {
      iVar7 = 400;
    }
    bVar2 = iVar3 <= iVar7;
    iVar3 = iVar3 + 1;
  } while (bVar2);
  if (iVar9 < 0x191) {
    _DAT_8091d8ac = iVar10;
    _DAT_8091d8c0 = iVar11;
    _DAT_8091d8f8 = 1;
    _DAT_8091d934 = iVar9;
    return 1;
  }
  pcVar8 = s_Too_many_data_values_807b49f8;
  _DAT_8091d8ac = iVar10;
  _DAT_8091d8c0 = iVar11;
  _DAT_8091d934 = iVar9;
LAB_802ad104:
  FUN_802abe68(pcVar8,iVar9);
  return 0;
}


/* 0x802ad134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ad134(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [104];

  _DAT_8091d938 = 0;
  _DAT_8091d8d0 = 0;
  iVar1 = FUN_802af678(_DAT_8091d940,&DAT_807b4a10);
  if (iVar1 == 0) {
    _DAT_8091d8d0 = 1;
    _DAT_8091d914 = param_2;
    _DAT_8091d924 = param_1;
LAB_802ad2e8:
    FUN_802ab758();
    uVar2 = 1;
  }
  else {
    if ((_DAT_8091d8cc < _DAT_8091d948) || ((PTR_PTR_80916aa0[*_DAT_8091d940] & 4) == 0)) {
      _DAT_8091d8d0 = 1;
      _DAT_8091d914 = param_2;
      _DAT_8091d924 = param_1;
      _DAT_8091d938 = 1;
      return 1;
    }
    _DAT_8091d914 = FUN_802af2b8();
    _DAT_8091d924 = _DAT_8091d914;
    iVar1 = FUN_805e50d0(_DAT_8091d948 * 0xcd + -0x7f623cb0,0x2d);
    if (iVar1 != 0) {
      _DAT_8091d914 = FUN_802af2b8(iVar1 + 1);
    }
    if (_DAT_8091d914 < _DAT_8091d924) {
      FUN_805f2918(auStack_78,s__s_numbers_out_of_order___d_>__d_807b4a14,param_3,_DAT_8091d924,
                   _DAT_8091d914);
    }
    else if (_DAT_8091d924 < param_1) {
      FUN_805f2cf0(auStack_78,s__s_numbers_must_be_in_range__d___807b4a38,param_3,param_1,param_2,
                   _DAT_8091d924,param_1);
    }
    else {
      if (_DAT_8091d914 <= param_2) goto LAB_802ad2e8;
      FUN_805f2918(auStack_78,s__s_numbers_must_be_in_range__d___807b4a64,param_3,param_1,param_2,
                   _DAT_8091d914,param_2);
    }
    FUN_802abe68(auStack_78,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ad344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ad344(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  DAT_807b4808 = DAT_807b480c;
  if (DAT_807b4810 != 0) {
    DAT_807b4808 = DAT_807b4810;
    DAT_807b4810 = 0;
  }
  if (((*_DAT_8091d940 == 99) || (*_DAT_8091d940 == 0x73)) || (*_DAT_8091d940 == 0x70)) {
    DAT_807b4808 = (uint)*_DAT_8091d940;
    _DAT_8091d940 = _DAT_8091d940 + 1;
  }
  uVar3 = 0x30;
  if (DAT_807b4808 != 0x70) {
    uVar3 = FUN_802ce638();
  }
  bVar1 = DAT_807b4814 == 0;
  DAT_807b4814 = 0;
  _DAT_8091d8a8 = uVar3;
  iVar2 = FUN_802ad134(bVar1 || DAT_807b4808 == 0x70,uVar3,&DAT_807b4a90);
  uVar3 = 0;
  if (iVar2 != 0) {
    _DAT_8091d950 = _DAT_8091d924;
    _DAT_8091d8a8 = _DAT_8091d914;
    uVar3 = 1;
    if ((param_1 != 0) && (uVar3 = 1, _DAT_8091d938 != 0)) {
      FUN_802abe68(s_Port_number_must_be_specified_807b4a98,0);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x802ad4ac */

ushort FUN_802ad4ac(ushort param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_802abf34((param_2 != 99 && param_2 != 0x73) && param_2 != 0x70,
                       s_Invalid_port_type_from_807b4ab8,0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_802abf34((param_3 != 99 && param_3 != 0x73) && param_3 != 0x70,
                       s_Invalid_port_type_to_807b4ad0,0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_802abf34(param_1 == 0 || 0x30 < param_1,s_Port___out_of_range_807b4ae8,param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 == 0x70) goto LAB_802ad66c;
  if (param_2 < 0x71) {
    if (param_2 != 99) {
      return 0;
    }
    if (param_3 == 0x70) {
      param_1 = FUN_802ceac8(param_1);
      goto LAB_802ad658;
    }
    if (param_3 < 0x71) {
      if (param_3 == 99) goto LAB_802ad6dc;
    }
    else if (param_3 == 0x73) {
      uVar2 = FUN_802ceac8(param_1);
      return uVar2;
    }
  }
  else if (param_2 != 0x73) {
    return 0;
  }
  if (param_3 == 0x70) {
LAB_802ad658:
    uVar2 = FUN_802ce79c((undefined1)DAT_8072cbf0,param_1);
    return uVar2;
  }
  if (param_3 < 0x71) {
    if (param_3 != 99) goto LAB_802ad66c;
  }
  else {
    if (param_3 == 0x73) {
      return param_1;
    }
LAB_802ad66c:
    FUN_802ce6fc(param_1);
    if (param_3 == 0x70) goto LAB_802ad6dc;
    if (0x70 < param_3) {
      if (param_3 == 0x73) {
        uVar2 = FUN_802ce764(param_1);
        return uVar2;
      }
      return 0;
    }
    if (param_3 != 99) {
      return 0;
    }
    param_1 = FUN_802ce764(param_1);
  }
  param_1 = FUN_802ceb1c(param_1);
LAB_802ad6dc:
  return param_1;
}


/* 0x802ad708 */

undefined2 FUN_802ad708(undefined2 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_802ad4ac(param_1);
  return uVar1;
}


/* 0x802ad728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ad728(void)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;

  FUN_805f2918(s_sw_command_summary_807b4afc);
  FUN_805f2918(s_Legal__807b4b14);
  iVar1 = FUN_802ad99c();
  puVar2 = &DAT_807b4b2c;
  if (iVar1 != 0) {
    puVar2 = &DAT_807b4b24;
  }
  iVar1 = 1;
  FUN_805f2918(puVar2);
  FUN_805f2918(s____________________807b4b30);
  FUN_805f2918(s_blockIndex___2d___s__807b4b48,_DAT_8091d8a4,&DAT_8083ec60 + _DAT_8091d8a4 * 0x38);
  FUN_805f2918(s_lowIndex___d_807b4b64,_DAT_8091d8ec);
  FUN_805f2918(s_haveBlock___d_807b4b74,_DAT_8091d8b4);
  FUN_805f2918(s_address___lx_807b4b88,_DAT_8091d8c4);
  FUN_805f2918(s__>_Base___lx_807b4b9c,_DAT_8091d8d8);
  FUN_805f2918(s_Offset___ld__0x_lx__807b4bb0,_DAT_8091d954,_DAT_8091d954);
  FUN_805f2918(s_Index___d__0x_x__807b4bc8,_DAT_8091d8f0,_DAT_8091d8f0);
  FUN_805f2918(s_size___d__0x_x__807b4be0,_DAT_8091d91c,_DAT_8091d91c);
  FUN_805f2918(s_fieldIndex___d___s__807b4bf4,_DAT_8091d8fc,&DAT_8083ec98 + _DAT_8091d8fc * 0x44);
  FUN_805f2918(s_fieldHigh___2d_807b4c0c,_DAT_8091d93c);
  FUN_805f2918(s_fieldLow___2d_807b4c20,_DAT_8091d8b8);
  FUN_805f2918(s_haveField___2d_807b4c34,_DAT_8091d944);
  FUN_805f2918(s_data__807b4c48);
  if (0 < _DAT_8091d934) {
    piVar3 = (int *)&DAT_809d9aa4;
    do {
      FUN_805f2918(&DAT_807b4c54);
      if (*piVar3 != 0) {
        FUN_805f2918(s__lx__ld_807b4c58,*piVar3,*piVar3);
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 <= _DAT_8091d934);
  }
  FUN_805f2918(&DAT_807b4c60);
  FUN_805f2918(s_haveData___d_807b4c64,_DAT_8091d8f8);
  FUN_805f2918(&DAT_807b4c74);
  return 1;
}


/* 0x802ad99c */

undefined4 FUN_802ad99c(void)

{
  return 1;
}


/* 0x802ad9a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ad9a4(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;

  iVar6 = 1;
  puVar5 = (undefined4 *)&DAT_809dd864;
  iVar4 = 0xf;
  _DAT_8091d94c = 0x1a;
  do {
    *(undefined1 *)(iVar4 + -0x7f6266f0) = 0;
    iVar6 = iVar6 + 1;
    *puVar5 = DAT_807b4604;
    *(undefined1 *)(iVar4 + -0x7f625d80) = 0;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 0xf;
  } while (iVar6 <= _DAT_8091d94c);
  do {
    if (*_DAT_8091d940 == '\0') {
      return 1;
    }
    bVar2 = false;
    iVar4 = 0;
    if (*param_1 != '\0') {
      iVar6 = 0;
      pcVar7 = param_1;
      do {
        iVar3 = FUN_802ab9b8(_DAT_8091d940,pcVar7,0,0,0x44,0x18,s_param_807b4c78);
        if (-1 < iVar3) {
          bVar2 = true;
          *(undefined4 *)(&DAT_809dd864 + iVar4 * 4) = *(undefined4 *)(pcVar7 + iVar3 * 0x18 + 0x58)
          ;
          FUN_805e52d0(&DAT_809d991f + (iVar6 - iVar4),pcVar7 + iVar3 * 0x18 + 0x44);
          FUN_805e52d0(&DAT_809da28f + (iVar6 - iVar4),pcVar7);
          break;
        }
        pcVar1 = pcVar7 + 0x224;
        iVar6 = iVar6 + 0x10;
        iVar4 = iVar4 + 1;
        pcVar7 = pcVar7 + 0x224;
      } while (*pcVar1 != '\0');
    }
    if (!bVar2) {
      FUN_802abdd8(s_sw_parse_text_params__unrecogniz_807b4c80,_DAT_8091d940);
      return 0;
    }
    FUN_802ab758();
  } while( true );
}


/* 0x802adb78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802adb78(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 1;
  if (0 < _DAT_8091d94c) {
    puVar3 = (undefined4 *)&DAT_809dd864;
    puVar2 = &DAT_809da28f;
    do {
      iVar1 = FUN_802af678(param_1,puVar2);
      if (iVar1 == 0) {
        return *puVar3;
      }
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xf;
    } while (iVar4 <= _DAT_8091d94c);
  }
  return DAT_807b4604;
}


/* 0x802adc14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802adc14(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = FUN_802ab9b8(_DAT_8091d940,&DAT_8083eda8,s_automated_807b3fb8,0,0,0x24,s_control_807b4cb0)
  ;
  if (iVar1 < 0) {
    pcVar5 = s_unknown_control_variable_807b4cb8;
  }
  else {
    iVar2 = FUN_802ab758();
    if (_DAT_8091d8cc < iVar2) {
      FUN_802abe68(s_Missing_control_variable_value_807b4cd4,0);
      return 0;
    }
    iVar1 = DAT_807b4818 + iVar1 * 0x24;
    iVar2 = *(int *)(iVar1 + 0x18);
    if (iVar2 == 0) {
      uVar3 = FUN_802af2b8(_DAT_8091d940);
      if ((*(int *)(iVar1 + 0x1c) != 0) && (uVar3 < *(uint *)(iVar1 + 0x1c))) {
        return 0;
      }
      if ((*(int *)(iVar1 + 0x20) == 0) || (*(uint *)(iVar1 + 0x20) <= uVar3)) {
        **(uint **)(iVar1 + 0x14) = uVar3;
        return 1;
      }
      return 0;
    }
    iVar4 = FUN_802abbc8(_DAT_8091d940,iVar2,0x18,&DAT_807b4cf4,3);
    if (-1 < iVar4) {
      **(undefined4 **)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + iVar4 * 0x18 + 0x14);
      return 1;
    }
    pcVar5 = s_unknown_control_value_807b4cf8;
  }
  FUN_802abdd8(pcVar5,_DAT_8091d940);
  return 0;
}


/* 0x802addb0 */

undefined4 FUN_802addb0(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  FUN_805f2918(s___15s_807b4d10,s_Command_807b4d1c);
  iVar4 = 0;
  FUN_805f2918(s___15s_807b4d24,s_________807b4d30);
  if (DAT_808152ac != '\0') {
    pcVar2 = s_control_807b4384;
    iVar3 = 0;
    do {
      FUN_805f2918(s__3d____15s_807b4d38,iVar4,pcVar2);
      pcVar1 = &DAT_808152cc + iVar3;
      pcVar2 = pcVar2 + 0x20;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x20;
    } while (*pcVar1 != '\0');
  }
  return 1;
}


/* 0x802ade5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ade5c(void)

{
  bool bVar1;
  bool bVar2;
  char cVar4;
  int iVar3;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;

  FUN_802ab758();
  bVar2 = false;
  if (*_DAT_8091d940 == '=') {
    bVar2 = true;
    cVar4 = FUN_802ab8a0();
    if (cVar4 == '\0') {
      FUN_802ab758();
    }
  }
  iVar8 = 0;
  bVar1 = *_DAT_8091d940 == '\0';
  if (DAT_8083ec60 != '\0') {
    pcVar6 = &DAT_8083ec60;
    iVar5 = 0;
    puVar7 = &DAT_8083ec60;
    do {
      if ((bVar1 && !bVar2) || (iVar3 = FUN_805e5710(puVar7,_DAT_8091d940), iVar3 != 0)) {
        bVar1 = true;
        if (*pcVar6 == '*') {
          FUN_805f2918(&DAT_807b4d44);
          FUN_805f2918(s___15_15s___41s_807b4d48,iVar5 + -0x7f7c139f,s_Address_Ty_Low_807b4d60);
          FUN_805f2918(s___15_15s___41s_807b4d74,s__________________807b4d8c,
                       s_________________807b4da0);
        }
        else {
          FUN_805f2918(s__3d____15s__08lx__1d__2d_807b4db4,iVar8,&DAT_8083ec60 + iVar5,
                       *(undefined4 *)(&DAT_8083ec80 + iVar5),*(undefined4 *)(&DAT_8083ec88 + iVar5)
                       ,*(undefined4 *)(&DAT_8083ec8c + iVar5));
        }
      }
      pcVar6 = pcVar6 + 0x38;
      iVar5 = iVar5 + 0x38;
      puVar7 = puVar7 + 0x38;
      iVar8 = iVar8 + 1;
    } while (*pcVar6 != '\0');
  }
  return 1;
}


/* 0x802ae004 */

undefined4 FUN_802ae004(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int iVar5;

  FUN_805f2918(s___30s___30s__s_807b4dd4,s_Field_807b4dec,s_Block_807b4df4,s_High_Low_807b4dfc);
  iVar5 = 0;
  FUN_805f2918(s___30s___30s__s_807b4e08,s_______807b4e20,s_______807b4e28,s__________807b4e30);
  if (DAT_8083ec98 != '\0') {
    puVar3 = &DAT_8083ec98;
    iVar2 = 0;
    puVar4 = &DAT_8083ecb6;
    do {
      FUN_805f2918(s__3d____30s___30s__2d__2d_807b4e3c,iVar5,puVar3,puVar4,
                   *(undefined4 *)((int)&DAT_8083ecd4 + iVar2),
                   *(undefined4 *)((int)&DAT_8083ecd8 + iVar2));
      pcVar1 = s_upper_8083ecdc + iVar2;
      puVar3 = puVar3 + 0x44;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x44;
      puVar4 = puVar4 + 0x44;
    } while (*pcVar1 != '\0');
  }
  return 1;
}


/* 0x802ae108 */

undefined4 FUN_802ae108(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;

  FUN_805f2918(s___20_20s__8_8s__10_10s_807b4e5c,s_Control_807b4e74,s_Value_807b4e7c,
               s_Range_807b4e84);
  iVar6 = 1;
  FUN_805f2918(s___20_20s__8_8s__10_10s_807b4e8c,s__________807b4ea4,s_______807b4eb0,
               s_________807b4eb8);
  pcVar3 = &DAT_8083eda8;
  do {
    if (*pcVar3 != '\0') {
      do {
        FUN_805f2918(s___20_20s_807b4ec0,pcVar3);
        pcVar4 = *(char **)(pcVar3 + 0x18);
        uVar5 = **(undefined4 **)(pcVar3 + 0x14);
        iVar2 = FUN_802afa50(uVar5,pcVar4);
        if (iVar2 == 0) {
          FUN_805f2918(s__3ld_7s_807b4ecc,uVar5,&DAT_807b4ed4);
        }
        else {
          FUN_805f2918(s___10_10s_807b4ed8,iVar2);
        }
        if ((*(int *)(pcVar3 + 0x1c) == 0) && (*(int *)(pcVar3 + 0x20) == 0)) {
          if (pcVar4 != (char *)0x0) {
            cVar1 = *pcVar4;
            while (cVar1 != '\0') {
              FUN_805f2918(&DAT_807b4eec,pcVar4);
              pcVar4 = pcVar4 + 0x18;
              cVar1 = *pcVar4;
            }
          }
        }
        else {
          FUN_805f2918(s__ld__ld_807b4ee4,*(undefined4 *)(pcVar3 + 0x1c),
                       *(undefined4 *)(pcVar3 + 0x20));
        }
        pcVar3 = pcVar3 + 0x24;
        FUN_805f2918(&DAT_807b4ef4);
      } while (*pcVar3 != '\0');
    }
    pcVar3 = s_automated_807b3fb8;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  return 1;
}


/* 0x802ae2a4 */

undefined4 FUN_802ae2a4(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;

  FUN_805f2918(s___20s___20s___20s_807b4ef8,s_Context_807b4f14,&DAT_807b4f1c,&DAT_807b4f24);
  iVar6 = 0;
  FUN_805f2918(s___20s___20s___20s_807b4f28,s_________807b4f44,&DAT_807b4f4c,&DAT_807b4f54);
  if (DAT_8083ede0 != '\0') {
    puVar4 = &DAT_8083edf4;
    puVar3 = &DAT_8083ede0;
    puVar2 = &DAT_8083edcc;
    iVar5 = 0;
    do {
      FUN_805f2918(s__3d____20s___20s___20s_807b4f58,iVar6,puVar2,puVar3,puVar4);
      puVar4 = puVar4 + 0x3c;
      puVar3 = puVar3 + 0x3c;
      iVar1 = iVar5 + 0x14;
      puVar2 = puVar2 + 0x3c;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x3c;
    } while (s_Help_for_Netchip__TBD__8083ee08[iVar1] != '\0');
  }
  return 1;
}


/* 0x802ae39c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ae39c(undefined4 param_1)

{
  int iVar1;

  FUN_805e52d0(_DAT_8091d948 * 0xcd + -0x7f623cb0,param_1);
  iVar1 = FUN_802ae400();
  if (iVar1 != 0) {
    FUN_802ae4d0(0,0);
  }
  return 1;
}


/* 0x802ae400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802ae400(void)

{
  bool bVar1;

  FUN_802ab8d4(_DAT_8091d948 * 0xcd + -0x7f623cb0,&DAT_807b4f74);
  if (*_DAT_8091d940 == '\0') {
    FUN_805e52d0(_DAT_8091d940,s_command_807b4f7c);
  }
  _DAT_8091d904 = FUN_802ab9b8(_DAT_8091d940,&DAT_8083ee20,&DAT_807b3eac,0,0,0x18,&DAT_807b4f84);
  bVar1 = -1 < _DAT_8091d904;
  if (!bVar1) {
    FUN_802abe68(s_Unknown_help_type_807b4f8c,0);
  }
  return bVar1;
}


/* 0x802ae4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ae4d0(void)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined *puVar5;

  iVar1 = thunk_FUN_805e5124(_DAT_8091d940,&DAT_807b4fa0);
  if (iVar1 == 0) {
    FUN_805f2918(s_available_commands__807b4fa4);
    if (PTR_s_Output_an_unformatted_display_of_807b3ec0 != (undefined *)0x0) {
      ppuVar4 = &PTR_s_Output_an_unformatted_display_of_807b3ec0;
      puVar5 = &DAT_807b3eac;
      do {
        puVar3 = *ppuVar4;
        ppuVar4 = ppuVar4 + 6;
        FUN_805f2918(s__s__s_807b4fbc,puVar5,puVar3);
        puVar5 = puVar5 + 0x18;
      } while (*ppuVar4 != (undefined *)0x0);
    }
  }
  else {
    iVar1 = FUN_802af384(_DAT_8091d940,&DAT_807b3eac,0x18);
    if ((&PTR_s_Output_an_unformatted_display_of_807b3ec0)[iVar1 * 6] == (undefined *)0x0) {
      pcVar2 = s_Invalid_option___s_usage__<fc___n_807b4fc8;
      puVar5 = _DAT_8091d940;
    }
    else {
      pcVar2 = &DAT_807b4fc4;
      puVar5 = (&PTR_s_Output_an_unformatted_display_of_807b3ec0)[iVar1 * 6];
    }
    FUN_805f2918(pcVar2,puVar5);
  }
  return 1;
}


/* 0x802ae5d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ae5d4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802ac278();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) == 1) {
      FUN_802ae694();
    }
    else if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) == 2) {
      FUN_802ae8b4();
    }
    else {
      FUN_8040d630(*(undefined4 *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38));
    }
    uVar2 = 1;
    _DAT_8091d934 = _DAT_8091d91c;
  }
  return uVar2;
}


/* 0x802ae694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ae694(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar6 = 0;
  iVar10 = 0;
  bVar2 = false;
  iVar8 = 1;
  if (0 < _DAT_8091d91c) {
    do {
      iVar9 = iVar8;
      if (400 < iVar8) {
        iVar9 = 400;
      }
      iVar3 = FUN_802ae8dc(_DAT_8091d8c4);
      bVar1 = false;
      piVar4 = (int *)(iVar9 * 4 + -0x7f626560);
      *piVar4 = iVar3;
      if ((((iVar8 != 1) && (iVar8 != _DAT_8091d91c)) && (DAT_807b3f9c == 0)) &&
         ((DAT_807b3fac == 0 && (*piVar4 == iVar10)))) {
        bVar1 = _DAT_8091d8c4 == iVar6 + 4;
      }
      if (bVar1) {
        if (!bVar2) {
          bVar2 = true;
          FUN_805f2918(s___807b4ffc);
        }
      }
      else {
        puVar7 = (uint *)(iVar9 * 4 + -0x7f626560);
        FUN_805f2918(s_0x_08lx_807b5004,*puVar7);
        if (DAT_807b3f9c == 0) {
          if (*puVar7 < 1000000) {
            FUN_805f2918(s___6ld__807b5010,*puVar7);
          }
          else {
            FUN_805f2918(s_____807b5018);
          }
          bVar2 = false;
          FUN_805f2918(s___08lx_807b5024,_DAT_8091d8c4);
          puVar5 = &DAT_807b5030;
        }
        else {
          puVar5 = &DAT_807b500c;
        }
        FUN_805f2918(puVar5);
      }
      iVar10 = *(int *)(iVar9 * 4 + -0x7f626560);
      iVar8 = iVar8 + 1;
      iVar9 = _DAT_8091d8c4 + 4;
      iVar6 = _DAT_8091d8c4;
      _DAT_8091d8c4 = iVar9;
    } while (iVar8 <= _DAT_8091d91c);
  }
  return 1;
}


/* 0x802ae8b4 */

undefined4 FUN_802ae8b4(void)

{
  FUN_802abe68(s_sw_read_bytes_807b5034,0);
  return 1;
}


/* 0x802ae8dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802ae8dc(void)

{
  uint uVar1;

  uVar1 = FUN_8040d628();
  if (_DAT_8091d944 != 0) {
    uVar1 = uVar1 >> (_DAT_8091d8b8 & 0x1f) &
            (1 << ((_DAT_8091d93c - _DAT_8091d8b8) + 1 & 0x1f)) - 1U;
  }
  return uVar1;
}


/* 0x802ae938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ae938(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_802ac5b4();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (_DAT_8091d8b4 == 0) {
      iVar1 = FUN_802acce8();
      uVar2 = 1;
      if (iVar1 != 0) {
        iVar1 = 1;
        if (0 < _DAT_8091d91c) {
          do {
            uVar2 = FUN_8040d628(_DAT_8091d8c4);
            iVar3 = iVar1;
            if (iVar1 < 0) {
              iVar3 = iVar1 + 3;
            }
            if (iVar1 + (iVar3 >> 2) * -4 == 1) {
              FUN_805f2918(s__08lx__807b5044,_DAT_8091d8c4);
            }
            FUN_805f2918(s__08lx_807b5050,uVar2);
            iVar1 = iVar1 + 1;
            _DAT_8091d8c4 = _DAT_8091d8c4 + 4;
          } while (iVar1 <= _DAT_8091d91c);
        }
        FUN_805f2918(&DAT_807b5058);
        uVar2 = 1;
      }
    }
    else {
      (**(code **)(&DAT_8083ec90 + _DAT_8091d8a4 * 0x38))
                (*(undefined4 *)(&DAT_8083ec94 + _DAT_8091d8a4 * 0x38));
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x802aea80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802aea80(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = FUN_802ac278();
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) == 1) {
    if (_DAT_8091d930 == 0) {
      _DAT_8091d91c = _DAT_8091d934;
    }
    iVar2 = 1;
    if (_DAT_8091d8f8 == 0) {
      FUN_802abe68(s_write_command_requires_data_valu_807b505c,0);
      return 0;
    }
    iVar4 = 0;
    if (0 < _DAT_8091d91c) {
      piVar3 = (int *)&DAT_809d9aa4;
      do {
        iVar2 = iVar2 + 1;
        FUN_802aec20(_DAT_8091d8c4,*piVar3);
        iVar1 = _DAT_8091d934;
        *piVar3 = *piVar3 + _DAT_8091d8d4;
        piVar3 = piVar3 + 1;
        if (iVar1 < iVar2) {
          piVar3 = (int *)&DAT_809d9aa4;
          iVar2 = 1;
        }
        iVar4 = iVar4 + 1;
        _DAT_8091d8c4 = _DAT_8091d8c4 + 4;
      } while (iVar4 < _DAT_8091d91c);
      return 1;
    }
  }
  else {
    if (*(int *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38) == 2) {
      FUN_802abe68(s_sw_write__case_BT_BYTE_807b5080,0);
      return 1;
    }
    FUN_8040d648(*(undefined4 *)(&DAT_8083ec88 + _DAT_8091d8a4 * 0x38));
  }
  return 1;
}


/* 0x802aec20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802aec20(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (_DAT_8091d944 != 0) {
    uVar1 = FUN_8040d628();
    param_2 = uVar1 & ~((1 << ((_DAT_8091d93c - _DAT_8091d8b8) + 1 & 0x1f)) + -1 <<
                       (_DAT_8091d8b8 & 0x1f)) | param_2 << (_DAT_8091d8b8 & 0x1f);
  }
  iVar2 = FUN_8040d638(param_1,param_2);
  return iVar2 != 0;
}


/* 0x802aecb8 */

void FUN_802aecb8(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    iVar1 = 1;
    if (iVar2 != 1) {
      FUN_805f2918(&DAT_807b50b8);
    }
    do {
      FUN_805f2918(&DAT_807b50bc,-((param_1 & 0x80000000) != 0) & 0x31U | 0x30);
      iVar1 = iVar1 + 1;
      param_1 = param_1 << 1;
    } while (iVar1 < 9);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  if ((0 < param_2) && (iVar2 = 1, 0 < param_2)) {
    do {
      iVar2 = iVar2 + 1;
      FUN_805f2918(&DAT_807b50c0);
    } while (iVar2 <= param_2);
  }
  return;
}


/* 0x802aed98 */

void FUN_802aed98(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  iVar3 = 1;
  iVar1 = 1;
  while( true ) {
    do {
      uVar2 = uVar2 | param_1 & 0x80000000;
      if (uVar2 != 0) {
        FUN_805f2918(&DAT_807b50c4,-((param_1 & 0x80000000) != 0) & 0x31U | 0x30);
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 << 1;
    } while (iVar1 < 9);
    iVar3 = iVar3 + 1;
    if (uVar2 != 0) {
      FUN_805f2918(&DAT_807b50c8);
    }
    if (4 < iVar3) break;
    iVar1 = 1;
  }
  if ((0 < param_2) && (iVar1 = 1, 0 < param_2)) {
    do {
      iVar1 = iVar1 + 1;
      FUN_805f2918(&DAT_807b50cc);
    } while (iVar1 <= param_2);
  }
  return;
}


/* 0x802aee84 */

void FUN_802aee84(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490();
  FUN_802aeec8(param_1,param_2,uVar1);
  return;
}


/* 0x802aeec8 */

undefined4 FUN_802aeec8(undefined1 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  if (2999 < param_3) {
    param_3 = 2999;
  }
  puVar3 = (undefined1 *)0x809d8d50;
  while (bVar1 = 0 < param_3, param_3 = param_3 + -1, bVar1) {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + 1;
      FUN_805f2cf0(puVar3,&DAT_807b50d0);
    }
    uVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar4 + 2;
    FUN_805f2cf0(puVar4,&DAT_807b50d4,uVar2);
  }
  *puVar3 = 0;
  return 0x809d8d50;
}


/* 0x802aefa8 */

bool FUN_802aefa8(byte *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_802af678(param_1,&DAT_807b50dc);
  if (iVar1 == 0) {
    param_1 = param_1 + 2;
  }
  bVar2 = false;
  if (*param_1 != 0) {
    while( true ) {
      while( true ) {
        for (; (0x2f < *param_1 && (*param_1 < 0x3a)); param_1 = param_1 + 1) {
        }
        if ((*param_1 < 0x61) || (0x66 < *param_1)) break;
        param_1 = param_1 + 1;
      }
      if ((*param_1 < 0x41) || (0x46 < *param_1)) break;
      param_1 = param_1 + 1;
    }
    bVar2 = *param_1 == 0;
  }
  return bVar2;
}


/* 0x802af05c */

uint FUN_802af05c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  uVar4 = 0;
  bVar1 = PTR_PTR_80916aa0[*param_1];
  while ((bVar1 & 0x28) != 0) {
    param_1 = param_1 + 1;
    bVar1 = PTR_PTR_80916aa0[*param_1];
  }
  if (*param_1 == 0x30) {
    if (param_1[1] == 0x78) {
      param_1 = param_1 + 2;
    }
    else if (param_1[1] == 0x58) {
      param_1 = param_1 + 2;
    }
  }
  bVar1 = *param_1;
  while( true ) {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
      return uVar4;
    }
    param_1 = param_1 + 1;
    uVar3 = uVar2 - 0x57;
    if (((5 < uVar2 - 0x61) && (uVar3 = uVar2 - 0x37, 5 < uVar2 - 0x41)) &&
       (uVar3 = uVar2 - 0x30, 9 < uVar3)) break;
    iVar5 = iVar5 + 1;
    if (8 < iVar5) {
      return 0;
    }
    bVar1 = *param_1;
    uVar4 = uVar4 << 4 | uVar3;
  }
  return uVar4;
}


/* 0x802af144 */

undefined4 FUN_802af144(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_50 [4];
  char local_4c [4];
  char local_48;
  undefined1 auStack_40 [8];
  undefined1 local_38;

  iVar5 = 0;
  local_50 = (char  [4])s_00000000_807b50e0._0_4_;
  local_4c = (char  [4])s_00000000_807b50e0._4_4_;
  local_48 = s_00000000_807b50e0[8];
  iVar1 = FUN_805e5520(param_1,&DAT_807b50ec,2);
  iVar4 = param_1;
  if (iVar1 == 0) {
    iVar4 = param_1 + 2;
  }
  iVar1 = FUN_805e5490(param_1);
  if (iVar1 < 9) {
    uVar2 = FUN_802af05c(iVar4);
    *param_2 = uVar2;
    uVar2 = 1;
  }
  else {
    if (0 < param_3 && 0 < iVar1) {
      do {
        iVar3 = iVar1;
        if (8 < iVar1) {
          iVar3 = 8;
        }
        FUN_805e5570(auStack_40,iVar4,iVar3);
        if (iVar3 < 8) {
          FUN_805e5570(auStack_40 + iVar3,local_50,8 - iVar3);
        }
        local_38 = 0;
        uVar2 = FUN_802af05c(auStack_40);
        *param_2 = uVar2;
        param_2 = param_2 + 1;
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -8;
        iVar4 = iVar4 + 8;
      } while (iVar5 < param_3 && 0 < iVar1);
    }
    uVar2 = FUN_805e5490(param_1);
  }
  return uVar2;
}


/* 0x802af2b8 */

void FUN_802af2b8(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  if ((*param_1 == 0x30) && (param_1[1] == 0x78)) {
    FUN_802af05c(param_1 + 2);
  }
  else {
    FUN_805e34d0();
  }
  return;
}


/* 0x802af384 */

int FUN_802af384(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *param_2;
  iVar3 = 0;
  while ((cVar1 != '\0' && (iVar2 = FUN_802af678(param_1,param_2), iVar2 != 0))) {
    param_2 = param_2 + param_3;
    cVar1 = *param_2;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


/* 0x802af3fc */

int FUN_802af3fc(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *param_3;
  iVar3 = 0;
  while ((cVar1 != '\0' &&
         ((iVar2 = FUN_802af678(param_1,param_3), iVar2 != 0 ||
          (iVar2 = FUN_802af678(param_2,param_4), iVar2 != 0))))) {
    param_3 = param_3 + param_5;
    cVar1 = *param_3;
    param_4 = param_4 + param_5;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


/* 0x802af4a4 */

char * FUN_802af4a4(char *param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;

  iVar6 = 0;
  pcVar7 = (char *)0x0;
  if (*param_1 != '\0') {
    cVar1 = *param_2;
    pcVar5 = param_2;
    while (cVar1 != '\0') {
      uVar2 = FUN_805e5490(param_1);
      iVar3 = FUN_805e5520(param_1,pcVar5,uVar2);
      if (iVar3 == 0) {
        iVar6 = iVar6 + 1;
        pcVar7 = pcVar5;
      }
      pcVar5 = pcVar5 + param_3;
      cVar1 = *pcVar5;
    }
    if (iVar6 == 1) {
      return pcVar7;
    }
    if (iVar6 == 0) {
      return param_1;
    }
    if (param_4 != 2) {
      if (param_4 < 3) {
        return (char *)0x0;
      }
      if (param_4 != 3) {
        return (char *)0x0;
      }
      FUN_805f2918(s___s__is_ambiguous__Possible_mean_807b5118,param_1);
    }
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      uVar2 = FUN_805e5490(param_1);
      iVar6 = FUN_805e5520(param_1,param_2,uVar2);
      if (iVar6 == 0) {
        FUN_805f2918(&DAT_807b5140,param_2);
      }
      param_2 = param_2 + param_3;
      cVar1 = *param_2;
    }
    puVar4 = &DAT_807b5148;
    goto LAB_802af640;
  }
  if (param_4 == 2) {
LAB_802af51c:
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      FUN_805f2918(&DAT_807b510c,param_2);
      param_2 = param_2 + param_3;
      cVar1 = *param_2;
    }
  }
  else if ((2 < param_4) && (param_4 == 3)) {
    FUN_805f2918(s__s_Possible_completions__807b50f0,s_Incomplete_command__807b50a4);
    goto LAB_802af51c;
  }
  puVar4 = &DAT_807b5114;
LAB_802af640:
  FUN_805f2918(puVar4);
  return (char *)0x0;
}


/* 0x802af678 */

void FUN_802af678(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte local_f0 [104];
  byte local_88 [120];

  iVar1 = FUN_805e5490();
  iVar2 = FUN_805e5490(param_2);
  iVar5 = 0;
  if (0 < iVar1 + 1) {
    pbVar6 = param_1 + iVar1 + 1;
    do {
      if (((PTR_PTR_80916aa0[*param_1] & 3) != 0) || ((PTR_PTR_80916aa0[*param_1] & 4) != 0)) {
        pbVar4 = local_f0 + iVar5;
        iVar5 = iVar5 + 1;
        if ((*param_1 < 0x41) || (0x5a < *param_1)) {
          bVar3 = *param_1;
        }
        else {
          bVar3 = *param_1 + 0x20;
        }
        *pbVar4 = bVar3;
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < (int)pbVar6);
  }
  local_f0[iVar5] = 0;
  iVar1 = 0;
  if (0 < iVar2 + 1) {
    pbVar6 = param_2 + iVar2 + 1;
    do {
      if (((PTR_PTR_80916aa0[*param_2] & 3) != 0) || ((PTR_PTR_80916aa0[*param_2] & 4) != 0)) {
        pbVar4 = local_88 + iVar1;
        iVar1 = iVar1 + 1;
        if ((*param_2 < 0x41) || (0x5a < *param_2)) {
          bVar3 = *param_2;
        }
        else {
          bVar3 = *param_2 + 0x20;
        }
        *pbVar4 = bVar3;
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < (int)pbVar6);
  }
  local_88[iVar1] = 0;
  thunk_FUN_805e5124(local_f0);
  return;
}


/* 0x802af814 */

void FUN_802af814(byte *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte local_f8 [104];
  byte local_90 [120];

  iVar1 = FUN_805e5490();
  iVar2 = FUN_805e5490(param_2);
  iVar5 = 0;
  if (0 < iVar1 + 1) {
    pbVar6 = param_1 + iVar1 + 1;
    do {
      if (((PTR_PTR_80916aa0[*param_1] & 3) != 0) || ((PTR_PTR_80916aa0[*param_1] & 4) != 0)) {
        pbVar4 = local_f8 + iVar5;
        iVar5 = iVar5 + 1;
        if ((*param_1 < 0x41) || (0x5a < *param_1)) {
          bVar3 = *param_1;
        }
        else {
          bVar3 = *param_1 + 0x20;
        }
        *pbVar4 = bVar3;
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < (int)pbVar6);
  }
  local_f8[iVar5] = 0;
  iVar1 = 0;
  if (0 < iVar2 + 1) {
    pbVar6 = param_2 + iVar2 + 1;
    do {
      if (((PTR_PTR_80916aa0[*param_2] & 3) != 0) || ((PTR_PTR_80916aa0[*param_2] & 4) != 0)) {
        pbVar4 = local_90 + iVar1;
        iVar1 = iVar1 + 1;
        if ((*param_2 < 0x41) || (0x5a < *param_2)) {
          bVar3 = *param_2;
        }
        else {
          bVar3 = *param_2 + 0x20;
        }
        *pbVar4 = bVar3;
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < (int)pbVar6);
  }
  local_90[iVar1] = 0;
  FUN_805e5520(local_f8,local_90,param_3);
  return;
}


/* 0x802af9c0 */

void FUN_802af9c0(uint param_1,int param_2)

{
  char *pcVar1;

  if (param_1 != 0) {
    if (param_1 < 10000) {
      if (0xf < param_1) {
        FUN_805f2918(s__ld___0x_lx_807b5158,param_1,param_1);
        goto LAB_802afa24;
      }
      pcVar1 = &DAT_807b5154;
    }
    else {
      pcVar1 = s_0x_08lx_807b514c;
    }
    FUN_805f2918(pcVar1,param_1);
  }
LAB_802afa24:
  if (param_2 != 0) {
    FUN_805f2918(&DAT_807b5164);
  }
  return;
}


/* 0x802afa50 */

char * FUN_802afa50(int param_1,char *param_2)

{
  char cVar1;

  cVar1 = *param_2;
  while ((cVar1 != '\0' && (param_1 != *(int *)(param_2 + 0x14)))) {
    param_2 = param_2 + 0x18;
    cVar1 = *param_2;
  }
  return param_2;
}


/* 0x802afa80 */

void FUN_802afa80(void)

{
  FUN_805e5050(0x809ddd90,0,0x1260);
  return;
}


/* 0x802afaac */

void FUN_802afaac(void)

{
  ushort uVar3;
  int iVar1;
  int iVar2;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int local_78 [3];
  int local_6c;
  int local_68;
  int local_64;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;

  uVar3 = FUN_802ce5b4();
  uVar5 = 1;
  if (uVar3 != 0) {
    uVar4 = 1;
    do {
      iVar1 = FUN_802e7a48(uVar4);
      iVar2 = FUN_802e7aa0(uVar4);
      FUN_802f6b44(uVar4,local_78);
      iVar6 = local_48 + local_4c + local_44 + local_40;
      if ((iVar1 == 3) && (iVar1 = uVar4 * 0x60, iVar2 == *(int *)(iVar1 + -0x7f622270))) {
        iVar2 = *(int *)(iVar1 + -0x7f622254);
        *(int *)(iVar1 + -0x7f622254) = iVar6;
        *(int *)(iVar1 + -0x7f622250) = local_68 - *(int *)(iVar1 + -0x7f62226c);
        *(int *)(iVar1 + -0x7f62226c) = local_68;
        *(int *)(iVar1 + -0x7f62224c) = local_50 - *(int *)(iVar1 + -0x7f622268);
        *(int *)(iVar1 + -0x7f622268) = local_50;
        *(int *)(iVar1 + -0x7f622248) = local_78[0] - *(int *)(iVar1 + -0x7f622264);
        *(int *)(iVar1 + -0x7f622264) = local_78[0];
        *(int *)(iVar1 + -0x7f622244) = local_64 - *(int *)(iVar1 + -0x7f622260);
        *(int *)(iVar1 + -0x7f622260) = local_64;
        *(int *)(iVar1 + -0x7f622240) = local_6c - *(int *)(iVar1 + -0x7f62225c);
        *(int *)(iVar1 + -0x7f62225c) = local_6c;
        *(int *)(iVar1 + -0x7f62223c) = local_58 - *(int *)(iVar1 + -0x7f622258);
        *(int *)(iVar1 + -0x7f622258) = local_58;
        *(int *)(iVar1 + -0x7f622238) = iVar6 - iVar2;
      }
      else {
        iVar1 = (uint)uVar5 * 0x60;
        *(int *)(iVar1 + -0x7f622270) = iVar2;
        *(undefined4 *)(iVar1 + -0x7f622250) = 0;
        *(undefined4 *)(iVar1 + -0x7f62224c) = 0;
        *(undefined4 *)(iVar1 + -0x7f622248) = 0;
        *(undefined4 *)(iVar1 + -0x7f622244) = 0;
        *(undefined4 *)(iVar1 + -0x7f622240) = 0;
        *(undefined4 *)(iVar1 + -0x7f62223c) = 0;
        *(undefined4 *)(iVar1 + -0x7f622238) = 0;
        *(int *)(iVar1 + -0x7f622254) = iVar6;
        *(int *)(iVar1 + -0x7f62226c) = local_68;
        *(int *)(iVar1 + -0x7f622268) = local_50;
        *(int *)(iVar1 + -0x7f622264) = local_78[0];
        *(int *)(iVar1 + -0x7f622260) = local_64;
        *(int *)(iVar1 + -0x7f62225c) = local_6c;
        *(int *)(iVar1 + -0x7f622258) = local_58;
      }
      uVar5 = uVar5 + 1;
      uVar4 = (uint)uVar5;
    } while (uVar5 <= uVar3);
  }
  return;
}


/* 0x802afdc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802afdc0(void)

{
  ushort uVar3;
  int iVar1;
  int iVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort local_8a;
  uint local_7c;
  uint local_74;
  uint local_6c;
  uint local_64;
  uint local_5c;
  uint local_54;
  int local_40;
  int local_34;
  int local_30;

  uVar3 = FUN_802ce5b4();
  local_8a = 1;
  if (uVar3 != 0) {
    do {
      iVar11 = 0;
      iVar9 = 0;
      uVar7 = (uint)local_8a;
      iVar8 = 0;
      local_7c = 0;
      local_74 = 0;
      local_6c = 0;
      local_64 = 0;
      local_5c = 0;
      local_54 = 0;
      local_34 = 0;
      local_30 = 0;
      local_40 = 0;
      iVar1 = FUN_802e7a48(uVar7);
      iVar2 = FUN_802e7bb0(uVar7);
      iVar5 = uVar7 * 0x60;
      uVar10 = iVar2 * 1000;
      uVar7 = (uint)(1000000 < uVar10);
      iVar6 = *(uint *)(iVar5 + -0x7f622248) + *(uint *)(iVar5 + -0x7f622240) +
              *(int *)(iVar5 + -0x7f622238);
      iVar4 = *(int *)(iVar5 + -0x7f622244) + *(int *)(iVar5 + -0x7f62223c);
      if (iVar1 == 3) {
        if (0 < iVar6) {
          local_7c = *(uint *)(iVar5 + -0x7f622248) / 5;
          local_6c = *(uint *)(iVar5 + -0x7f622240) / 5;
          if (uVar7 == 0) {
            local_5c = (iVar6 * 0x14 + *(int *)(iVar5 + -0x7f622250) +
                       ((uint)(iVar2 * 1000000) / 0x640) * 5) / 5;
          }
          else {
            local_5c = ((uint)(iVar6 * 0x14 + *(int *)(iVar5 + -0x7f622250)) / 1000 +
                       (uVar10 / 0x640) * 5) / 5;
          }
        }
        if (0 < iVar4) {
          iVar1 = (uint)local_8a * 0x60;
          local_74 = *(uint *)(iVar1 + -0x7f622244) / 5;
          local_64 = *(uint *)(iVar1 + -0x7f62223c) / 5;
          if (uVar7 == 0) {
            local_54 = (iVar4 * 0x14 + *(int *)(iVar1 + -0x7f62224c) +
                       ((uint)(iVar2 * 1000000) / 0x640) * 5) / 5;
          }
          else {
            local_54 = ((uint)(iVar4 * 0x14 + *(int *)(iVar1 + -0x7f62224c)) / 1000 +
                       (uVar10 / 0x640) * 5) / 5;
          }
        }
        iVar6 = (uint)local_8a * 0x60;
        iVar1 = *(int *)(iVar6 + -0x7f622230) - local_5c;
        iVar4 = *(int *)(iVar6 + -0x7f62222c) - local_54;
        iVar2 = *(int *)(iVar6 + -0x7f622228) - local_7c;
        iVar5 = *(int *)(iVar6 + -0x7f622224) - local_74;
        local_40 = (iVar1 / 1000) * 0x3d7 + ((iVar1 % 1000) * 0x3d7) / 1000 + local_5c;
        iVar1 = *(int *)(iVar6 + -0x7f622220) - local_6c;
        iVar11 = (iVar4 / 1000) * 0x3d7 + ((iVar4 % 1000) * 0x3d7) / 1000 + local_54;
        iVar4 = *(int *)(iVar6 + -0x7f62221c) - local_64;
        iVar9 = (iVar2 / 1000) * 0x3d7 + ((iVar2 % 1000) * 0x3d7) / 1000 + local_7c;
        iVar8 = (iVar5 / 1000) * 0x3d7 + ((iVar5 % 1000) * 0x3d7) / 1000 + local_74;
        local_34 = (iVar1 / 1000) * 0x3d7 + ((iVar1 % 1000) * 0x3d7) / 1000 + local_6c;
        local_30 = (iVar4 / 1000) * 0x3d7 + ((iVar4 % 1000) * 0x3d7) / 1000 + local_64;
      }
      iVar2 = (uint)local_8a * 0x60;
      *(int *)(iVar2 + -0x7f622230) = local_40;
      *(int *)(iVar2 + -0x7f62222c) = iVar11;
      *(int *)(iVar2 + -0x7f622228) = iVar9;
      *(int *)(iVar2 + -0x7f622224) = iVar8;
      *(int *)(iVar2 + -0x7f622220) = local_34;
      *(int *)(iVar2 + -0x7f62221c) = local_30;
      *(uint *)(iVar2 + -0x7f622218) = uVar7;
      *(uint *)(iVar2 + -0x7f622234) = uVar10;
      *(uint *)(iVar2 + -0x7f622214) = (uint)local_8a;
      FUN_80621c94(_DAT_809cf1a8,0xffffffff);
      iVar1 = (uint)local_8a * 0x2c;
      *(undefined2 *)(iVar1 + -0x7f638510) = *(undefined2 *)(iVar2 + -0x7f622212);
      *(undefined4 *)(iVar1 + -0x7f638500) = *(undefined4 *)(iVar2 + -0x7f622230);
      *(undefined4 *)(iVar1 + -0x7f6384fc) = *(undefined4 *)(iVar2 + -0x7f62222c);
      *(undefined4 *)(iVar1 + -0x7f6384f8) = *(undefined4 *)(iVar2 + -0x7f622228);
      *(undefined4 *)(iVar1 + -0x7f6384f4) = *(undefined4 *)(iVar2 + -0x7f622224);
      *(undefined4 *)(iVar1 + -0x7f6384f0) = *(undefined4 *)(iVar2 + -0x7f622220);
      *(undefined4 *)(iVar1 + -0x7f6384ec) = *(undefined4 *)(iVar2 + -0x7f62221c);
      *(undefined4 *)(iVar1 + -0x7f638504) = *(undefined4 *)(iVar2 + -0x7f622234);
      *(undefined4 *)(iVar1 + -0x7f6384e8) = *(undefined4 *)(iVar2 + -0x7f622218);
      local_8a = local_8a + 1;
      FUN_80621a38(_DAT_809cf1a8);
    } while (local_8a <= uVar3);
  }
  return;
}

