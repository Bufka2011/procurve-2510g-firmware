/* Ghidra pseudocode, grouped by entry address. */

/* 0x80080064 */

void FUN_80080064(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8007f2a0();
  if (iVar1 == 0) {
    FUN_80087e28(s_channel_request_start___d__unkno_806d9090,param_1);
  }
  else {
    FUN_80087ee8(s_channel__d__request__s_806d90c0,param_1,param_2);
    FUN_80089dec(0x62);
    FUN_80089ea8(*(undefined4 *)(iVar1 + 8));
    FUN_80089f08(param_2);
    FUN_80089e74(param_3);
  }
  return;
}


/* 0x80080104 */

void FUN_80080104(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8007f2a0();
  if (iVar1 == 0) {
    FUN_80087e28(s_channel_register_cleanup___d__ba_806d90d8,param_1);
  }
  else {
    *(undefined4 *)(iVar1 + 0x19c) = param_2;
  }
  return;
}


/* 0x8008015c */

void FUN_8008015c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8007f2a0();
  if (iVar1 == 0) {
    FUN_80087e28(s_channel_cancel_cleanup___d__bad_i_806d9100,param_1);
  }
  else {
    *(undefined4 *)(iVar1 + 0x19c) = 0;
  }
  return;
}


/* 0x800801a8 */

void FUN_800801a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int *piVar1;

  piVar1 = (int *)FUN_8007f2a0();
  if ((piVar1 == (int *)0x0) || (*piVar1 != 10)) {
    FUN_80083ee0(s_channel_activate_for_non_larval_c_806d9124,param_1);
  }
  FUN_8007f320(piVar1,param_2,param_3,param_4,param_5,param_6);
  *piVar1 = 4;
  piVar1[0x60] = param_7;
  piVar1[0x5f] = piVar1[0x60];
  FUN_80089dec(0x5d);
  FUN_80089ea8(piVar1[2]);
  FUN_80089ea8(piVar1[0x5f]);
  FUN_8008ab30();
  return;
}


/* 0x800802a8 */

void FUN_800802a8(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;

  FUN_80087f28(s_channel__d__waiting_for_connecti_806d9150,*(undefined4 *)(param_1 + 4));
  puVar1 = (uint *)((*(uint *)(param_1 + 0x24) >> 5) * 4 + param_3);
  *puVar1 = *puVar1 | 1 << (*(uint *)(param_1 + 0x24) & 0x1f);
  return;
}


/* 0x80080314 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080314(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;

  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    uVar5 = *(uint *)(_DAT_8091d3bc + 0x188);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x174);
  }
  if (((*(int *)(param_1 + 0xc) == 0) && (uVar5 != 0)) &&
     (uVar1 = FUN_8007ec70(param_1 + 0x38), uVar1 < uVar5)) {
    puVar4 = (uint *)((*(uint *)(param_1 + 0x18) >> 5) * 4 + param_2);
    *puVar4 = *puVar4 | 1 << (*(uint *)(param_1 + 0x18) & 0x1f);
  }
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) {
    iVar2 = FUN_8007ec70(param_1 + 0x48);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x10) == 1) {
        if (((*(int *)(_DAT_8091d3bc + 8) == 0) || (*(int *)(param_1 + 0x18c) != 2)) ||
           (((*(int *)(param_1 + 0x20) == -1 || ((*(uint *)(param_1 + 0x14) & 10) != 0)) &&
            (iVar2 = FUN_8007ec70(param_1 + 0x58), iVar2 == 0)))) {
          FUN_80089404(param_1);
        }
        else {
          uVar3 = FUN_8007ec70(param_1 + 0x58);
          FUN_80087ee8(s_channel__d__obuf_empty_delayed_e_806d9174,*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 0x20),uVar3);
        }
      }
    }
    else {
      puVar4 = (uint *)((*(uint *)(param_1 + 0x1c) >> 5) * 4 + param_3);
      *puVar4 = *puVar4 | 1 << (*(uint *)(param_1 + 0x1c) & 0x1f);
    }
  }
  if ((*(int *)(_DAT_8091d3bc + 8) != 0) && (*(int *)(param_1 + 0x20) != -1)) {
    if ((*(int *)(param_1 + 0x18c) == 2) && (iVar2 = FUN_8007ec70(param_1 + 0x58), iVar2 != 0)) {
      puVar4 = (uint *)((*(uint *)(param_1 + 0x20) >> 5) * 4 + param_3);
      *puVar4 = *puVar4 | 1 << (*(uint *)(param_1 + 0x20) & 0x1f);
    }
    else if ((((*(uint *)(param_1 + 0x14) & 4) == 0) && (*(int *)(param_1 + 0x18c) == 1)) &&
            (uVar5 = FUN_8007ec70(param_1 + 0x58), uVar5 < *(uint *)(param_1 + 0x174))) {
      puVar4 = (uint *)((*(uint *)(param_1 + 0x20) >> 5) * 4 + param_2);
      *puVar4 = *puVar4 | 1 << (*(uint *)(param_1 + 0x20) & 0x1f);
    }
  }
  return;
}


/* 0x80080598 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080598(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_18 [2];

  local_18[0] = 0;
  local_18[1] = 4;
  if ((*(uint *)(((uint)param_1[9] >> 5) * 4 + param_3) & 1 << (param_1[9] & 0x1f)) != 0) {
    iVar1 = FUN_803fb630(param_1[9],0xffff,0x1007,local_18,local_18 + 1);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_805f2470();
      local_18[0] = *piVar2;
      FUN_80087de8(s_getsockopt_SO_ERROR_failed_806d91a0);
    }
    if (local_18[0] == 0) {
      FUN_80087ea8(s_channel__d__connected_806d91bc,param_1[1]);
      *param_1 = 4;
      if (*(int *)(_DAT_8091d3bc + 8) == 0) {
        FUN_80089dec(0x15);
        FUN_80089ea8(param_1[2]);
        FUN_80089ea8(param_1[1]);
      }
      else {
        FUN_80089dec(0x5b);
        FUN_80089ea8(param_1[2]);
        FUN_80089ea8(param_1[1]);
        FUN_80089ea8(param_1[0x5f]);
        FUN_80089ea8(param_1[0x62]);
      }
    }
    else {
      uVar3 = FUN_805e537c();
      FUN_80087ea8(s_channel__d__not_connected___s_806d91d4,param_1[1],uVar3);
      if (*(int *)(_DAT_8091d3bc + 8) == 0) {
        FUN_80089dec(0x16);
        FUN_80089ea8(param_1[2]);
      }
      else {
        FUN_80089dec(0x5c);
        FUN_80089ea8(param_1[2]);
        FUN_80089ea8(2);
        if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x20000) == 0) {
          uVar3 = FUN_805e537c(local_18[0]);
          FUN_80089f08(uVar3);
          FUN_80089f08(&DAT_806d91f4);
        }
      }
      FUN_800898d8(param_1);
    }
    FUN_8008ab30();
  }
  return;
}


/* 0x80080794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80080794(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = FUN_800922d0(0x10000);
  if (((param_1[6] != -1) &&
      ((*(uint *)(((uint)param_1[6] >> 5) * 4 + param_2) & 1 << (param_1[6] & 0x1fU)) != 0)) &&
     ((iVar2 = FUN_805f546c(param_1[6],uVar1,0x10000), -1 < iVar2 ||
      ((piVar3 = (int *)FUN_805f2470(), *piVar3 != 4 &&
       (piVar3 = (int *)FUN_805f2470(), *piVar3 != 0xb)))))) {
    if (iVar2 < 1) {
      FUN_80087ee8(s_channel__d__read<_0_rfd__d_len___806d91f8,param_1[1],param_1[6],iVar2);
      if (*param_1 == 4) {
        if (*(int *)(_DAT_8091d3bc + 4) == 0) {
          FUN_800892c0(param_1);
        }
        else {
          FUN_8007ead4(param_1 + 0x12);
          *param_1 = 8;
          FUN_80087ee8(s_channel__d__input_draining__806d9234,param_1[1]);
        }
      }
      else {
        FUN_80087ee8(s_channel__d__not_open_806d921c,param_1[1]);
        FUN_800898d8(param_1);
      }
      FUN_800923c8(uVar1);
      return 0xffffffff;
    }
    if (param_1[0x68] == 0) {
      FUN_8007eae4(param_1 + 0xe,uVar1,iVar2);
    }
    else {
      iVar2 = (*(code *)param_1[0x68])(param_1,uVar1,iVar2);
      if (iVar2 == -1) {
        FUN_80087ee8(s_channel__d__filter_stops_806d9250,param_1[1]);
        FUN_800892c0(param_1);
      }
    }
  }
  FUN_800923c8(uVar1);
  return 1;
}


/* 0x80080978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80080978(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;

  if (param_1[7] == -1) {
    return 1;
  }
  piVar5 = param_1 + 0x12;
  if ((*(uint *)(((uint)param_1[7] >> 5) * 4 + param_3) & 1 << (param_1[7] & 0x1fU)) != 0) {
    iVar1 = FUN_8007ec70(piVar5);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = FUN_8007edd8(piVar5);
    uVar3 = FUN_8007ec70(piVar5);
    if (0x10000 < uVar3) {
      uVar3 = 0x10000;
    }
    iVar1 = FUN_805f5488(param_1[7],uVar2,uVar3);
    puVar4 = (undefined4 *)FUN_805f2470();
    FUN_80087f28(s_channel_handle_wfd_wrote__d_dlen_806d926c,iVar1,uVar3,*puVar4);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_805f2470();
      if (*piVar5 == 4) {
        return 1;
      }
      piVar5 = (int *)FUN_805f2470();
      if (*piVar5 == 0xb) {
        return 1;
      }
    }
    if (iVar1 < 1) {
      if (*param_1 != 4) {
        FUN_80087ee8(s_channel__d__not_open_806d92a0,param_1[1]);
        FUN_800898d8(param_1);
        return 0xffffffff;
      }
      if (*(int *)(_DAT_8091d3bc + 4) == 0) {
        FUN_800898a4(param_1);
        return 0xffffffff;
      }
      FUN_8007ead4(param_1 + 0x12);
      FUN_80087ee8(s_channel__d__input_draining__806d92b8,param_1[1]);
      *param_1 = 8;
      return 0xffffffff;
    }
    FUN_8007ed10(param_1 + 0x12,iVar1);
    if (*(int *)(_DAT_8091d3bc + 8) == 0) {
      return 1;
    }
    if (iVar1 < 1) {
      return 1;
    }
    param_1[0x61] = param_1[0x61] + iVar1;
  }
  return 1;
}


/* 0x80080b84 */

undefined4 FUN_80080b84(int *param_1)

{
  if ((((*param_1 == 4) && ((param_1[5] & 3U) == 0)) &&
      ((uint)param_1[0x5f] < (uint)param_1[0x60] >> 1)) && (param_1[0x61] != 0)) {
    FUN_80089dec(0x5d);
    FUN_80089ea8(param_1[2]);
    FUN_80089ea8(param_1[0x61]);
    FUN_8008ab30();
    FUN_80087ee8(s_channel__d__window__d_sent_adjus_806d92d4,param_1[1],param_1[0x5f],param_1[0x61])
    ;
    param_1[0x5f] = param_1[0x5f] + param_1[0x61];
    param_1[0x61] = 0;
  }
  return 1;
}


/* 0x80080c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080c48(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_80080794();
    FUN_80080978(param_1,param_2,param_3);
    if (*(int *)(_DAT_8091d3bc + 8) != 0) {
      FUN_80080b84(param_1);
    }
  }
  return;
}


/* 0x80080cc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080cc0(void)

{
  _DAT_80960f30 = FUN_80080314;
  _DAT_80960f50 = FUN_800802a8;
  _DAT_80960ef0 = FUN_80080c48;
  _DAT_80960f10 = FUN_80080598;
  return;
}


/* 0x80080d04 */

void FUN_80080d04(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = (undefined4 *)&DAT_80960ee0;
  puVar1 = (undefined4 *)&DAT_80960f20;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar3 < 0xf);
  FUN_80080cc0();
  return;
}


/* 0x80080d54 */

void FUN_80080d54(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x19c) != 0) {
    iVar1 = FUN_800898e8(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_80087ee8(s_channel__d__gc__notify_user_806d92fc,*(undefined4 *)(param_1 + 4));
    (**(code **)(param_1 + 0x19c))(*(undefined4 *)(param_1 + 4),0);
    if (*(int *)(param_1 + 0x19c) != 0) {
      return;
    }
    FUN_80087ee8(s_channel__d__gc__user_detached_806d9318,*(undefined4 *)(param_1 + 4));
  }
  iVar1 = FUN_800898e8(param_1,1);
  if (iVar1 != 0) {
    FUN_80087ee8(s_channel__d__garbage_collecting_806d9338,*(undefined4 *)(param_1 + 4));
    FUN_8007fa10(param_1);
  }
  return;
}


/* 0x80080e0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080e0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      piVar2 = *(int **)(iVar3 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)(*piVar2 * 4 + param_1);
        if (*piVar1 != 0) {
          (*(code *)*piVar1)(piVar2,param_2,param_3);
        }
        FUN_80080d54(piVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return;
}


/* 0x80080ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80080ee8(int *param_1,undefined4 *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(_DAT_8091d3bc + 0x108fc) < *param_3) {
    iVar3 = *param_3;
  }
  else {
    iVar3 = *(int *)(_DAT_8091d3bc + 0x108fc);
  }
  iVar4 = (iVar3 + 0x20U >> 5) << 2;
  if ((*param_1 == 0) || (*param_4 < iVar4)) {
    uVar2 = FUN_8009b928();
    iVar1 = _DAT_8091d3bc;
    *(undefined4 *)(_DAT_8091d3bc + 0x10258) = uVar2;
    *param_1 = *(int *)(iVar1 + 0x10258);
    uVar2 = FUN_8009b928();
    iVar1 = _DAT_8091d3bc;
    *(undefined4 *)(_DAT_8091d3bc + 0x1025c) = uVar2;
    *param_2 = *(undefined4 *)(iVar1 + 0x1025c);
    *param_4 = 0x20;
  }
  *param_3 = iVar3;
  FUN_805e5050(*param_1,0,iVar4);
  FUN_805e5050(*param_2,0,iVar4);
  if ((param_5 == 0) && (*(int *)(_DAT_8091d3bc + 8) != 0)) {
    FUN_80080e0c(&DAT_80960f20,*param_1,*param_2);
  }
  return;
}


/* 0x80081060 */

void FUN_80081060(undefined4 param_1,undefined4 param_2)

{
  FUN_80080e0c(&DAT_80960ee0,param_1,param_2);
  return;
}


/* 0x80081090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80081090(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  iVar7 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      piVar6 = *(int **)(iVar7 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (piVar6 != (int *)0x0) {
        if (*(int *)(_DAT_8091d3bc + 4) == 0) {
          iVar3 = *piVar6;
          iVar1 = 4;
LAB_8008111c:
          if (iVar3 != iVar1) goto LAB_8008143c;
        }
        else if (*piVar6 != 4) {
          iVar3 = *piVar6;
          iVar1 = 8;
          goto LAB_8008111c;
        }
        if ((*(int *)(_DAT_8091d3bc + 8) == 0) || ((piVar6[5] & 3U) == 0)) {
          if (((piVar6[3] == 0) || (piVar6[3] == 1)) &&
             (uVar2 = FUN_8007ec70(piVar6 + 0xe), uVar2 != 0)) {
            if (*(int *)(_DAT_8091d3bc + 8) == 0) {
              iVar1 = FUN_8008bfc8();
              if (iVar1 == 0) {
                if ((uint)(*(int *)(_DAT_8091d3bc + 0x188) / 2) < uVar2) {
                  uVar2 = *(int *)(_DAT_8091d3bc + 0x188) / 2;
                }
              }
              else if (0x400 < uVar2) {
                uVar2 = 0x200;
              }
            }
            else {
              if ((uint)piVar6[0x5d] < uVar2) {
                uVar2 = piVar6[0x5d];
              }
              if ((uint)piVar6[0x5e] < uVar2) {
                uVar2 = piVar6[0x5e];
              }
            }
            if (uVar2 != 0) {
              uVar4 = 0x17;
              if (*(int *)(_DAT_8091d3bc + 8) != 0) {
                uVar4 = 0x5e;
              }
              FUN_80089dec(uVar4);
              FUN_80089ea8(piVar6[2]);
              uVar4 = FUN_8007edd8(piVar6 + 0xe);
              FUN_80089ed4(uVar4,uVar2);
              FUN_8008ab30();
              FUN_8007ed10(piVar6 + 0xe,uVar2);
              piVar6[0x5d] = piVar6[0x5d] - uVar2;
            }
          }
          else if (piVar6[3] == 1) {
            if (*(int *)(_DAT_8091d3bc + 4) != 0) {
              FUN_80083ee0(s_cannot_happen__istate____INPUT_W_806d9384);
            }
            if (((*(int *)(_DAT_8091d3bc + 8) == 0) || (piVar6[99] != 1)) ||
               ((piVar6[8] == -1 && (iVar1 = FUN_8007ec70(piVar6 + 0x16), iVar1 == 0)))) {
              FUN_80089338(piVar6);
            }
            else {
              uVar4 = FUN_8007ec70(piVar6 + 0x16);
              FUN_80087ee8(s_channel__d__ibuf_empty_delayed_e_806d93bc,piVar6[1],piVar6[8],uVar4);
            }
          }
          if ((((*(int *)(_DAT_8091d3bc + 8) != 0) && ((piVar6[5] & 4U) == 0)) &&
              (piVar5 = piVar6 + 0x16, piVar6[0x5d] != 0)) &&
             ((uVar2 = FUN_8007ec70(piVar5), uVar2 != 0 && (piVar6[99] == 1)))) {
            uVar4 = FUN_8007ec70(piVar5);
            FUN_80087ee8(s_channel__d__rwin__u_elen__u_euse_806d93e8,piVar6[1],piVar6[0x5d],uVar4,
                         piVar6[99]);
            if ((uint)piVar6[0x5d] < uVar2) {
              uVar2 = piVar6[0x5d];
            }
            if ((uint)piVar6[0x5e] < uVar2) {
              uVar2 = piVar6[0x5e];
            }
            FUN_80089dec(0x5f);
            FUN_80089ea8(piVar6[2]);
            FUN_80089ea8(1);
            uVar4 = FUN_8007edd8(piVar5);
            FUN_80089ed4(uVar4,uVar2);
            FUN_8008ab30();
            FUN_8007ed10(piVar5,uVar2);
            piVar6[0x5d] = piVar6[0x5d] - uVar2;
            FUN_80087ee8(s_channel__d__sent_ext_data__d_806d940c,piVar6[1],uVar2);
          }
        }
        else {
          FUN_80087f28(s_channel__d__will_not_send_data_a_806d9358,piVar6[1]);
        }
      }
LAB_8008143c:
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return;
}


/* 0x80081484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80081484(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint local_18 [2];

  uVar1 = FUN_8008b8fc();
  piVar2 = (int *)FUN_8007f2a0(uVar1);
  if (piVar2 == (int *)0x0) {
    FUN_8008bae8(s_Received_data_for_nonexistent_ch_806d942c,uVar1);
  }
  if ((*piVar2 != 4) && (*piVar2 != 7)) {
    return;
  }
  if ((*(int *)(_DAT_8091d3bc + 4) == 0) && (piVar2[4] != 0)) {
    return;
  }
  uVar1 = FUN_8008b9f8(local_18);
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    if ((uint)piVar2[0x62] < local_18[0]) {
      FUN_80087e28(s_channel__d__rcvd_big_packet__d__m_806d9458,piVar2[1],local_18[0],piVar2[0x62]);
    }
    if ((uint)piVar2[0x5f] < local_18[0]) {
      FUN_80087e28(s_channel__d__rcvd_too_much_data___806d9484,piVar2[1],local_18[0],piVar2[0x5f]);
      goto LAB_800815d0;
    }
    piVar2[0x5f] = piVar2[0x5f] - local_18[0];
  }
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d94b0,iVar3,s_channels_c_806d94e8,0x78d);
    FUN_8008bae8(s_Packet_integrity_error__806d94f4);
  }
  FUN_8007eae4(piVar2 + 0x12,uVar1,local_18[0]);
LAB_800815d0:
  FUN_800923c8(uVar1);
  return;
}


/* 0x800815f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800815f0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint local_18 [2];

  uVar1 = FUN_8008b8fc();
  piVar2 = (int *)FUN_8007f2a0(uVar1);
  if (piVar2 == (int *)0x0) {
    FUN_8008bae8(s_Received_extended_data_for_bad_c_806d950c,uVar1);
  }
  if (*piVar2 == 4) {
    if ((piVar2[5] & 8U) != 0) {
      if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x200000) == 0) {
        FUN_8008bae8(s_Received_extended_data_after_EOF_806d9588,uVar1);
      }
      else {
        FUN_80087ea8(s_channel__d__accepting_ext_data_a_806d955c,uVar1);
      }
    }
    iVar3 = FUN_8008b8fc();
    if (((piVar2[8] == -1) || (piVar2[99] != 2)) || (iVar3 != 1)) {
      FUN_80087e28(s_channel__d__bad_ext_data_806d95b8,piVar2[1]);
    }
    else {
      uVar1 = FUN_8008b9f8(local_18);
      iVar3 = FUN_8008b9d0();
      if (0 < iVar3) {
        FUN_80087e28(s_Packet_integrity_error___d_bytes_806d95d4,iVar3,s_channels_c_806d960c,0x7b6);
        FUN_8008bae8(s_Packet_integrity_error__806d9618);
      }
      if ((uint)piVar2[0x5f] < local_18[0]) {
        FUN_80087e28(s_channel__d__rcvd_too_much_extend_806d9630,piVar2[1],local_18[0],piVar2[0x5f])
        ;
      }
      else {
        FUN_80087ee8(s_channel__d__rcvd_ext_data__d_806d9664,piVar2[1]);
        piVar2[0x5f] = piVar2[0x5f] - local_18[0];
        FUN_8007eae4(piVar2 + 0x16,uVar1);
      }
      FUN_800923c8(uVar1);
    }
  }
  else {
    FUN_80087e28(s_channel__d__ext_data_for_non_ope_806d9538,uVar1);
  }
  return;
}


/* 0x800817c0 */

void FUN_800817c0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_8008b8fc();
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d9684,iVar2,s_channels_c_806d96bc,0x7ca);
    FUN_8008bae8(s_Packet_integrity_error__806d96c8);
  }
  iVar2 = FUN_8007f2a0(uVar1);
  if (iVar2 == 0) {
    FUN_8008bae8(s_Received_ieof_for_nonexistent_ch_806d96e0,uVar1);
  }
  FUN_800897b8(iVar2);
  if ((*(int *)(iVar2 + 0x30) != 0) && (*(int *)(iVar2 + 0xc) == 0)) {
    FUN_80087ea8(s_channel__d__FORCE_input_drain_806d970c,*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 0xc) = 1;
    iVar3 = FUN_8007ec70(iVar2 + 0x38);
    if (iVar3 == 0) {
      FUN_80089338(iVar2);
    }
  }
  return;
}


/* 0x800818a0 */

void FUN_800818a0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = FUN_8008b8fc();
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d972c,iVar2,s_channels_c_806d9764,0x7e1);
    FUN_8008bae8(s_Packet_integrity_error__806d9770);
  }
  piVar3 = (int *)FUN_8007f2a0(uVar1);
  if (piVar3 == (int *)0x0) {
    FUN_8008bae8(s_Received_close_for_nonexistent_c_806d9788,uVar1);
  }
  FUN_80089dec(0x19);
  FUN_80089ea8(piVar3[2]);
  FUN_8008ab30();
  if (*piVar3 != 5) {
    FUN_8007ead4(piVar3 + 0xe);
    *piVar3 = 9;
  }
  return;
}


/* 0x80081964 */

void FUN_80081964(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_8008b8fc();
  iVar2 = FUN_8007f2a0(uVar1);
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d97b4,iVar3,s_channels_c_806d97ec,0x806);
    FUN_8008bae8(s_Packet_integrity_error__806d97f8);
  }
  if (iVar2 == 0) {
    FUN_8008bae8(s_Received_oclose_for_nonexistent_c_806d9810,uVar1);
  }
  FUN_80089870(iVar2);
  return;
}


/* 0x800819f4 */

void FUN_800819f4(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = FUN_8008b8fc();
  piVar2 = (int *)FUN_8007f2a0(uVar1);
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d983c,iVar3,s_channels_c_806d9874,0x812);
    FUN_8008bae8(s_Packet_integrity_error__806d9880);
  }
  if (piVar2 == (int *)0x0) {
    FUN_8008bae8(s_Received_close_confirmation_for_o_806d9898,uVar1);
  }
  if (*piVar2 != 5) {
    FUN_8008bae8(s_Received_close_confirmation_for_n_806d98d4,uVar1,*piVar2);
  }
  FUN_8007fa10(piVar2);
  return;
}


/* 0x80081aa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80081aa8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = FUN_8008b8fc();
  piVar2 = (int *)FUN_8007f2a0(uVar1);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
    FUN_8008bae8(s_Received_open_confirmation_for_n_806d9918,uVar1);
  }
  iVar3 = FUN_8008b8fc();
  piVar2[2] = iVar3;
  *piVar2 = 4;
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    iVar3 = FUN_8008b8fc();
    piVar2[0x5d] = iVar3;
    iVar3 = FUN_8008b8fc();
    piVar2[0x5e] = iVar3;
    if (piVar2[0x66] != 0) {
      FUN_80087ee8(s_callback_start_806d9950);
      (*(code *)piVar2[0x66])(piVar2[1],0);
      FUN_80087ee8(s_callback_done_806d9960);
    }
    FUN_80087ee8(s_channel__d__open_confirm_rwindow_806d9970,piVar2[1],piVar2[0x5d],piVar2[0x5e]);
  }
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d999c,iVar3,s_channels_c_806d99d4,0x838);
    FUN_8008bae8(s_Packet_integrity_error__806d99e0);
  }
  return;
}


/* 0x80081bdc */

char * FUN_80081bdc(int param_1)

{
  if (param_1 == 2) {
    return s_connect_failed_806d9a14;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      return s_administratively_prohibited_806d99f8;
    }
  }
  else {
    if (param_1 == 3) {
      return s_unknown_channel_type_806d9a24;
    }
    if (param_1 == 4) {
      return s_resource_shortage_806d9a3c;
    }
  }
  return s_unknown_reason_806d9a50;
}


/* 0x80081c6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80081c6c(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;

  puVar5 = (undefined *)0x0;
  iVar6 = 0;
  uVar1 = FUN_8008b8fc();
  piVar2 = (int *)FUN_8007f2a0(uVar1);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
    FUN_8008bae8(s_Received_open_failure_for_non_op_806d9a60,uVar1);
  }
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    uVar3 = FUN_8008b8fc();
    if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x20000) == 0) {
      puVar5 = (undefined *)FUN_8008b9f8(0);
      iVar6 = FUN_8008b9f8(0);
    }
    uVar3 = FUN_80081bdc(uVar3);
    puVar4 = &DAT_806d9ab8;
    if (puVar5 == (undefined *)0x0) {
      puVar7 = &DAT_806d9abc;
    }
    else {
      puVar4 = &DAT_806d9ab4;
      puVar7 = puVar5;
    }
    FUN_80087e28(s_channel__d__open_failed___s_s_s_806d9a94,uVar1,uVar3,puVar4,puVar7);
    if (puVar5 != (undefined *)0x0) {
      FUN_800923c8(puVar5);
    }
    if (iVar6 != 0) {
      FUN_800923c8(iVar6);
    }
  }
  iVar6 = FUN_8008b9d0();
  if (0 < iVar6) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d9ac0,iVar6,s_channels_c_806d9af8,0x865);
    FUN_8008bae8(s_Packet_integrity_error__806d9b04);
  }
  FUN_8007fa10(piVar2);
  return;
}


/* 0x80081de8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80081de8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    uVar1 = FUN_8008b8fc();
    piVar2 = (int *)FUN_8007f2a0(uVar1);
    if ((piVar2 == (int *)0x0) || (*piVar2 != 4)) {
      FUN_80087e28(s_Received_window_adjust_for_non_o_806d9b1c,uVar1);
    }
    else {
      iVar3 = FUN_8008b8fc();
      iVar4 = FUN_8008b9d0();
      if (0 < iVar4) {
        FUN_80087e28(s_Packet_integrity_error___d_bytes_806d9b4c,iVar4,s_channels_c_806d9b84,0x87e);
        FUN_8008bae8(s_Packet_integrity_error__806d9b90);
      }
      FUN_80087ee8(s_channel__d__rcvd_adjust__u_806d9ba8,uVar1,iVar3);
      piVar2[0x5d] = piVar2[0x5d] + iVar3;
    }
  }
  return;
}


/* 0x80081ee0 */

undefined4 FUN_80081ee0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0x80081eec */

undefined4 FUN_80081eec(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0x80081f04 */

undefined4 FUN_80081f04(void)

{
  return 0xc;
}


/* 0x80081f0c */

undefined ** FUN_80081f0c(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined **ppuVar3;

  ppuVar3 = &PTR_DAT_806d9c10;
  puVar2 = PTR_DAT_806d9c10;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      return (undefined **)0x0;
    }
    iVar1 = FUN_80405500(*ppuVar3,param_1);
    if (iVar1 == 0) break;
    ppuVar3 = ppuVar3 + 5;
    puVar2 = *ppuVar3;
  }
  return ppuVar3;
}


/* 0x80081f74 */

undefined ** FUN_80081f74(undefined *param_1)

{
  undefined *puVar1;
  undefined **ppuVar2;

  ppuVar2 = &PTR_DAT_806d9c10;
  puVar1 = PTR_DAT_806d9c10;
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      return (undefined **)0x0;
    }
    if (ppuVar2[1] == param_1) break;
    ppuVar2 = ppuVar2 + 5;
    puVar1 = *ppuVar2;
  }
  return ppuVar2;
}


/* 0x80081fb0 */

undefined4 FUN_80081fb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 local_18 [2];

  if (param_1 == 0) {
LAB_8008204c:
    uVar2 = 0;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_806d9c94);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_8009240c(param_1);
      puVar4 = &DAT_806d9c98;
      local_18[0] = uVar2;
      while ((pcVar3 = (char *)FUN_80408ab0(local_18,puVar4), pcVar3 != (char *)0x0 &&
             (*pcVar3 != '\0'))) {
        iVar1 = FUN_80081f0c(pcVar3);
        if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != -3)) {
          FUN_80087ea8(s_bad_cipher__s___s__806d9c9c,pcVar3,param_1);
          FUN_800923c8(uVar2);
          goto LAB_8008204c;
        }
        FUN_80087f28(s_cipher_ok___s___s__806d9cb0,pcVar3,param_1);
        puVar4 = &DAT_806d9cc4;
      }
      FUN_80087f28(s_ciphers_ok____s__806d9cc8,param_1);
      FUN_800923c8(uVar2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x800820bc */

undefined4 FUN_800820bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_80081f0c();
    uVar1 = 0xffffffff;
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 4);
    }
  }
  return uVar1;
}


/* 0x800820f8 */

char * FUN_800820f8(void)

{
  undefined4 *puVar1;
  char *pcVar2;

  puVar1 = (undefined4 *)FUN_80081f74();
  pcVar2 = s_<unknown>_806d9cdc;
  if (puVar1 != (undefined4 *)0x0) {
    pcVar2 = (char *)*puVar1;
  }
  return pcVar2;
}


/* 0x8008212c */

void FUN_8008212c(uint *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int param_5,
                 uint param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  if (param_2[1] == 2) {
    if (DAT_806d9ce8 != 0) {
      FUN_80087de8(s_Warning__use_of_DES_is_strongly_d_806d9cec);
      DAT_806d9ce8 = 0;
    }
    if (8 < param_4) {
      param_4 = 8;
    }
  }
  *param_1 = (uint)(param_2[1] == 0);
  if (param_4 < (uint)param_2[3]) {
    FUN_80083ee0(s_cipher_init__key_length__d_is_in_806d9d38,param_4,*param_2);
  }
  if ((param_5 != 0) && (param_6 < (uint)param_2[2])) {
    FUN_80083ee0(s_cipher_init__iv_length__d_is_ins_806d9d6c,param_6,*param_2);
  }
  param_1[0x24] = (uint)param_2;
  puVar4 = param_1 + 1;
  uVar1 = (*(code *)param_2[4])();
  FUN_8004b510(puVar4);
  iVar2 = FUN_8004b534(puVar4,uVar1,0,param_5,param_7 == 1);
  if (iVar2 == 0) {
    FUN_80083ee0(s_cipher_init__EVP_CipherInit_fail_806d9da0,*param_2);
  }
  uVar3 = param_1[0x17];
  if (0 < (int)uVar3 && param_4 != uVar3) {
    FUN_80087ee8(s_cipher_init__set_keylen___d__>___806d9dcc,uVar3,param_4);
    iVar2 = FUN_8004bfc0(puVar4,param_4);
    if (iVar2 == 0) {
      FUN_80083ee0(s_cipher_init__set_keylen_failed___806d9df0,uVar3,param_4);
    }
  }
  iVar2 = FUN_8004b534(param_1 + 1,0,param_3,0,0xffffffff);
  if (iVar2 == 0) {
    FUN_80083ee0(s_cipher_init__EVP_CipherInit__set_806d9e1c,*param_2);
  }
  return;
}


/* 0x80082324 */

void FUN_80082324(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x90) + 8);
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if (param_4 % uVar1 != 0) {
    FUN_80083ee0(s_cipher_encrypt__bad_plaintext_le_806d9e50,param_4);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1 + 4,param_2,param_3,param_4);
  if (iVar2 == 0) {
    FUN_80083ee0(s_evp_crypt__EVP_Cipher_failed_806d9e78);
  }
  return;
}


/* 0x800823d8 */

void FUN_800823d8(int param_1)

{
  int iVar1;

  iVar1 = FUN_8004bf20(param_1 + 4);
  if (iVar1 == 0) {
    FUN_80087de8(s_cipher_cleanup__EVP_CIPHER_CTX_c_806d9e98);
  }
  return;
}


/* 0x80082410 */

void FUN_80082410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_88 [96];
  undefined1 auStack_28 [16];

  FUN_80055270(auStack_88);
  uVar1 = FUN_805e5490(param_3);
  FUN_80054b50(auStack_88,param_3,uVar1);
  FUN_8005502c(auStack_28,auStack_88);
  FUN_8008212c(param_1,param_2,auStack_28,0x10,0,0,param_4);
  FUN_805e5050(auStack_28,0,0x10);
  FUN_805e5050(auStack_88,0,0x5c);
  return;
}


/* 0x800824ec */

void FUN_800824ec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x90) + 4);
  if (iVar1 == 2) {
LAB_8008254c:
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    if (iVar1 != 0) {
      if (iVar1 != param_3) {
        FUN_80083ee0(s__s__wrong_iv_length__d_____d_806d9ec8,&DAT_806d9ee8,iVar1,param_3);
      }
      FUN_805e4eb0(param_2,param_1 + 0x24,param_3);
    }
  }
  else {
    if (iVar1 < 3) {
      if (iVar1 == -3) goto LAB_8008254c;
    }
    else {
      if (iVar1 == 3) {
        FUN_8008293c(param_1 + 4,0,param_2,0x18);
        return;
      }
      if (iVar1 == 6) goto LAB_8008254c;
    }
    FUN_80083ee0(s__s__bad_cipher__d_806d9eec,&DAT_806d9f00,
                 *(undefined4 *)(*(int *)(param_1 + 0x90) + 4));
  }
  return;
}


/* 0x800825e8 */

void FUN_800825e8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x90) + 4);
  if (iVar1 == 2) {
LAB_80082634:
    if (*(int *)(*(int *)(param_1 + 4) + 0xc) != 0) {
      FUN_805e4eb0(param_1 + 0x24,param_2);
    }
  }
  else {
    if (iVar1 < 3) {
      if (iVar1 == -3) goto LAB_80082634;
    }
    else {
      if (iVar1 == 3) {
        FUN_8008293c(param_1 + 4,1,param_2,0x18);
        return;
      }
      if (iVar1 == 6) goto LAB_80082634;
    }
    FUN_80083ee0(s__s__bad_cipher__d_806d9f04,&DAT_806d9f18,
                 *(undefined4 *)(*(int *)(param_1 + 0x90) + 4));
  }
  return;
}


/* 0x800826a0 */

undefined4 FUN_800826a0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 == 0) {
    iVar4 = FUN_800922d0(0x1a4);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_4 == -1) {
      param_4 = *(int *)(param_1 + 8);
    }
    iVar5 = param_2 + 8;
    iVar3 = param_2;
    if (0x17 < *(int *)(param_1 + 0x58)) {
      if (param_4 == 0) {
        param_2 = param_2 + 0x10;
      }
      else {
        iVar3 = param_2 + 0x10;
      }
    }
    FUN_8004b510(iVar4);
    FUN_8004b510(iVar4 + 0x8c);
    FUN_8004b510(iVar4 + 0x118);
    uVar1 = FUN_8004d320();
    iVar2 = FUN_8004b534(iVar4,uVar1,param_2,0,param_4);
    if (iVar2 != 0) {
      uVar1 = FUN_8004d320(iVar4);
      iVar5 = FUN_8004b534(iVar4 + 0x8c,uVar1,iVar5,0,param_4 == 0);
      if (iVar5 != 0) {
        uVar1 = FUN_8004d320(iVar4);
        iVar3 = FUN_8004b534(iVar4 + 0x118,uVar1,iVar3,0,param_4);
        if (iVar3 != 0) {
          return 1;
        }
      }
    }
    FUN_805e5050(iVar4,0,0x1a4);
    FUN_800923c8(iVar4);
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80082814 */

undefined4 FUN_80082814(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x54);
  if (piVar2 == (int *)0x0) {
    FUN_80087de8(s_ssh1_3des_cbc__no_context_806d9f64);
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(piVar2[0x23] + 0x18))(piVar2 + 0x23,param_2,param_2,param_4);
      if ((iVar1 != 0) &&
         (iVar1 = (**(code **)(piVar2[0x46] + 0x18))(piVar2 + 0x46,param_2,param_2,param_4),
         iVar1 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}


/* 0x800828cc */

undefined4 FUN_800828cc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    FUN_8004bf20(iVar1);
    FUN_8004bf20(iVar1 + 0x8c);
    FUN_8004bf20(iVar1 + 0x118);
    FUN_805e5050(iVar1,0,0x1a4);
    FUN_800923c8(iVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return 1;
}


/* 0x8008293c */

void FUN_8008293c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_4 != 0x18) {
    FUN_80083ee0(s__s__bad_3des_iv_length___d_806d9f80,&DAT_806d9f9c);
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    FUN_80083ee0(s__s__no_3des_context_806d9fa0,&DAT_806d9fb4);
  }
  if (param_2 == 0) {
    FUN_80087f28(s__s__Copying_3DES_IV_806d9fd4,&DAT_806d9fe8);
    FUN_805e4eb0(param_3,iVar2 + 0x20,8);
    FUN_805e4eb0(param_3 + 8,iVar2 + 0xac,8);
    iVar1 = param_3 + 0x10;
    param_3 = iVar2 + 0x138;
  }
  else {
    FUN_80087f28(s__s__Installed_3DES_IV_806d9fb8,&DAT_806d9fd0);
    FUN_805e4eb0(iVar2 + 0x20,param_3,8);
    FUN_805e4eb0(iVar2 + 0xac,param_3 + 8,8);
    iVar1 = iVar2 + 0x138;
    param_3 = param_3 + 0x10;
  }
  FUN_805e4eb0(iVar1,param_3,8);
  return;
}


/* 0x80082a54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80082a54(void)

{
  FUN_805e5050(&DAT_80924370,0,0x34);
  _DAT_80924374 = 8;
  _DAT_80924378 = 0x10;
  _DAT_80924384 = FUN_800826a0;
  _DAT_8092438c = FUN_800828cc;
  _DAT_80924388 = FUN_80082814;
  _DAT_80924370 = 0;
  _DAT_8092437c = 0;
  _DAT_80924380 = 10;
  return;
}


/* 0x80082ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80082ae0(void)

{
  FUN_80087ea8(s_Enabling_compatibility_mode_for_p_806da030);
  *(undefined4 *)(_DAT_8091d3bc + 8) = 1;
  return;
}


/* 0x80082b18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80082b18(void)

{
  FUN_80087ea8(s_Enabling_compatibility_mode_for_p_806da060);
  *(undefined4 *)(_DAT_8091d3bc + 4) = 1;
  return;
}


/* 0x80082b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80082b50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;

  if (PTR_s_OpenSSH_2_0__OpenSSH_2_1__OpenSS_806da090 != (undefined *)0x0) {
    ppuVar3 = &PTR_s_OpenSSH_2_0__OpenSSH_2_1__OpenSS_806da090;
    iVar4 = 0;
    do {
      uVar1 = FUN_805e5490(*ppuVar3);
      iVar2 = FUN_80088ba8(param_1,*ppuVar3,uVar1,0);
      if (iVar2 == 1) {
        FUN_80087ea8(s_match___s_pat__s_806da454,param_1,*ppuVar3);
        *(undefined4 *)(_DAT_8091d3bc + 0xc) = *(undefined4 *)((int)&DAT_806da094 + iVar4);
        return;
      }
      ppuVar3 = ppuVar3 + 2;
      iVar4 = iVar4 + 8;
    } while (*ppuVar3 != (undefined *)0x0);
  }
  FUN_80087ea8(s_no_match___s_806da468,param_1);
  return;
}


/* 0x80082c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_80082c20(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x1000) == 0) {
    pcVar5 = param_1;
  }
  else {
    FUN_8007ea40(auStack_28);
    uVar1 = FUN_8009240c(param_1);
    local_18[0] = uVar1;
    while( true ) {
      iVar2 = FUN_80408ab0(local_18,&DAT_806da478);
      if (iVar2 == 0) break;
      iVar3 = FUN_805e5520(iVar2,&DAT_806da47c,3);
      if (iVar3 != 0) {
        iVar3 = FUN_8007ec70(auStack_28);
        if (iVar3 != 0) {
          FUN_8007eae4(auStack_28,&DAT_806da480,1);
        }
        uVar4 = FUN_805e5490(iVar2);
        FUN_8007eae4(auStack_28,iVar2,uVar4);
      }
    }
    FUN_8007eae4(auStack_28,&DAT_806da484,1);
    uVar4 = FUN_8007edd8(auStack_28);
    pcVar5 = (char *)FUN_8009240c(uVar4);
    FUN_8007ea84(auStack_28);
    FUN_800923c8(uVar1);
    FUN_80087ee8(s_Original_cipher_proposal___s_806da488,param_1);
    FUN_80087ee8(s_Compat_cipher_proposal___s_806da4a8,pcVar5);
    if (*pcVar5 == '\0') {
      FUN_80083ee0(s_No_available_ciphers_found__806da4c4);
    }
  }
  return pcVar5;
}


/* 0x80082d80 */

void FUN_80082d80(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStackX_0 [4];
  uint local_res4;

  local_res4 = param_2 ^ *param_1;
  uVar1 = FUN_80402950((uint)auStackX_0 | 4,4,1,0);
  *param_1 = uVar1;
  return;
}


/* 0x80082dd0 */

bool FUN_80082dd0(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  local_18[0] = 0;
  if ((param_4 != 0) && (iVar1 = FUN_805e4e60(param_1,param_4,8), iVar1 == 0)) {
    FUN_80082d80(local_18,1);
    FUN_80082d80(local_18,0);
  }
  uVar2 = param_2 + param_3;
  for (; param_2 < uVar2; param_2 = param_2 + 8) {
    iVar1 = FUN_805e4e60(param_1,param_2,8);
    FUN_80082d80(local_18,iVar1 == 0);
    FUN_80082d80(local_18,0);
  }
  return local_18[0] == 0;
}


/* 0x80082e9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80082e9c(byte *param_1,uint param_2,byte *param_3)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  short sVar10;

  iVar3 = FUN_800047b0();
  if (*(int *)(_DAT_8091d3bc + 0x101ec) == 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x101e4) = 0;
    *(undefined4 *)(_DAT_8091d3bc + 0x101e8) = 0x1000;
    *(undefined4 *)(_DAT_8091d3bc + 0x101ec) = 1;
  }
  if ((0x40000 < param_2) || ((param_2 & 7) != 0)) {
    FUN_80083ee0(s_detect_attack__bad_length__d_806da524,param_2);
  }
  for (uVar8 = *(uint *)(_DAT_8091d3bc + 0x101e8); uVar8 < (param_2 >> 3) * 3 >> 1;
      uVar8 = uVar8 << 2) {
  }
  if (*(int *)(_DAT_8091d3bc + 0x101e4) == 0) {
    FUN_80087ea8(s_Installing_crc_compensation_atta_806da544);
    uVar4 = FUN_800922d0(uVar8 << 1);
  }
  else {
    if (uVar8 <= *(uint *)(_DAT_8091d3bc + 0x101e8)) goto LAB_8008302c;
    uVar4 = FUN_8009233c(*(undefined4 *)(_DAT_8091d3bc + 0x101e4),uVar8 << 1);
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x101e4) = uVar4;
  *(uint *)(_DAT_8091d3bc + 0x101e8) = uVar8;
LAB_8008302c:
  if (param_2 < 0x39) {
    uVar4 = 0;
    pbVar9 = param_1;
    if (param_1 < param_1 + param_2) {
      while( true ) {
        uVar8 = FUN_800047b0();
        uVar4 = 1;
        if (iVar3 + 0x32U < uVar8) break;
        pbVar2 = param_1;
        if ((param_3 != (byte *)0x0) && (iVar5 = FUN_805e4e60(pbVar9,param_3,8), iVar5 == 0)) {
          iVar3 = FUN_80082dd0(pbVar9,param_1,param_2,param_3);
          if (iVar3 == 0) {
            return 0;
          }
          return 1;
        }
        for (; pbVar2 < pbVar9; pbVar2 = pbVar2 + 8) {
          iVar5 = FUN_805e4e60(pbVar9,pbVar2,8);
          if (iVar5 == 0) {
            iVar5 = FUN_80082dd0(pbVar9,param_1,param_2,param_3);
            if (iVar5 != 0) {
              return 1;
            }
            break;
          }
        }
        pbVar9 = pbVar9 + 8;
        if (param_1 + param_2 <= pbVar9) {
          return 0;
        }
      }
    }
  }
  else {
    FUN_805e5050(*(undefined4 *)(_DAT_8091d3bc + 0x101e4),0xff,
                 *(int *)(_DAT_8091d3bc + 0x101e8) << 1);
    if (param_3 != (byte *)0x0) {
      *(undefined2 *)
       ((((uint)param_3[3] |
         (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8) &
        *(int *)(_DAT_8091d3bc + 0x101e8) - 1U) * 2 + *(int *)(_DAT_8091d3bc + 0x101e4)) = 0xfffe;
    }
    sVar10 = 0;
    uVar8 = 0;
    pbVar9 = param_1;
    if (param_1 < param_1 + param_2) {
      do {
        uVar6 = FUN_800047b0();
        if (iVar3 + 0x32U < uVar6) {
          return 1;
        }
        uVar6 = ((uint)pbVar9[3] |
                (uint)*pbVar9 << 0x18 | (uint)pbVar9[1] << 0x10 | (uint)pbVar9[2] << 8) &
                *(int *)(_DAT_8091d3bc + 0x101e8) - 1U;
        iVar5 = uVar6 * 2;
        sVar1 = *(short *)(iVar5 + *(int *)(_DAT_8091d3bc + 0x101e4));
        while (sVar1 != -1) {
          puVar7 = (ushort *)(iVar5 + *(int *)(_DAT_8091d3bc + 0x101e4));
          if (*puVar7 == 0xfffe) {
            iVar5 = FUN_805e4e60(pbVar9,param_3,8);
            if (iVar5 == 0) {
LAB_800832a8:
              iVar5 = FUN_80082dd0(pbVar9,param_1,param_2,param_3);
              if (iVar5 != 0) {
                return 1;
              }
              break;
            }
          }
          else {
            iVar5 = FUN_805e4e60(pbVar9,param_1 + (uint)*puVar7 * 8,8);
            if (iVar5 == 0) {
              uVar8 = uVar8 + 1;
              if (0x20 < uVar8) {
                return 2;
              }
              goto LAB_800832a8;
            }
          }
          uVar6 = uVar6 + 1 & *(int *)(_DAT_8091d3bc + 0x101e8) - 1U;
          iVar5 = uVar6 * 2;
          sVar1 = *(short *)(iVar5 + *(int *)(_DAT_8091d3bc + 0x101e4));
        }
        pbVar9 = pbVar9 + 8;
        *(short *)(uVar6 * 2 + *(int *)(_DAT_8091d3bc + 0x101e4)) = sVar10;
        sVar10 = sVar10 + 1;
      } while (pbVar9 < param_1 + param_2);
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x80083370 */

undefined4 FUN_80083370(undefined4 param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int local_20 [2];

  local_20[0] = param_2;
  pcVar1 = (char *)FUN_8008897c(local_20);
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)FUN_8008897c(local_20);
  }
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*pcVar1 != '#')) {
    if (((((local_20[0] != 0) && (*pcVar1 != '\0')) &&
         ((pcVar1 = (char *)FUN_80408ab0(local_20,&DAT_806da5bc), local_20[0] != 0 &&
          ((*pcVar1 != '\0' &&
           (pcVar1 = (char *)FUN_80408ab0(local_20,&DAT_806da5c0), local_20[0] != 0)))))) &&
        (*pcVar1 != '\0')) &&
       ((((pcVar1 = (char *)FUN_80408ab0(local_20,&DAT_806da5c4), local_20[0] != 0 &&
          (*pcVar1 != '\0')) &&
         (pcVar1 = (char *)FUN_80408ab0(local_20,&DAT_806da5c8), local_20[0] != 0)) &&
        (*pcVar1 != '\0')))) {
      iVar2 = FUN_805e34d0();
      *param_3 = iVar2;
      if (*param_3 != 0) {
        *param_3 = *param_3 + 1;
        pcVar1 = (char *)FUN_80408ab0(local_20,&DAT_806da5cc);
        if (((local_20[0] != 0) && (*pcVar1 != '\0')) &&
           ((pcVar3 = (char *)FUN_80408ab0(local_20,&DAT_806da5d0), local_20[0] == 0 &&
            (*pcVar3 != '\0')))) {
          iVar2 = FUN_80036490();
          param_3[1] = iVar2;
          if (param_3[1] == 0) {
            FUN_80083ee0(s_parse_prime__BN_new_failed_806da5d4);
          }
          iVar2 = FUN_80036490();
          param_3[2] = iVar2;
          if (param_3[2] == 0) {
            FUN_80083ee0(s_parse_prime__BN_new_failed_806da5f0);
          }
          iVar2 = FUN_8003a724(param_3 + 1,pcVar1);
          if (((iVar2 != 0) && (iVar2 = FUN_8003a724(param_3 + 2,pcVar3), iVar2 != 0)) &&
             (iVar2 = FUN_800362ec(param_3[2]), iVar2 == *param_3)) {
            return 1;
          }
          FUN_80036344(param_3[1]);
          FUN_80036344(param_3[2]);
        }
      }
    }
    FUN_80087de8(s_Bad_prime_description_in_line__d_806da60c,param_1);
  }
  return 0;
}


/* 0x800835e8 */

undefined4 FUN_800835e8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_830 [2048];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;

  iVar2 = FUN_805e0920(s__ramfs_moduli_806da630,&DAT_806da640);
  iVar6 = 0;
  if ((iVar2 == 0) && (iVar2 = FUN_805e0920(s__etc_ssh_primes_806da644,&DAT_806da654), iVar2 == 0))
  {
    FUN_80087e28(s_WARNING___s_does_not_exist__usin_806da658,s__ramfs_moduli_806da688);
    uVar3 = FUN_80083c34();
  }
  else {
    uVar8 = 0;
    iVar9 = 0;
    while( true ) {
      iVar4 = FUN_805e05d0(auStack_830,0x800,iVar2);
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) break;
      iVar4 = FUN_80083370(iVar6,auStack_830,&local_30);
      if (iVar4 != 0) {
        FUN_80036344(local_2c);
        FUN_80036344(local_28);
        if ((local_30 <= param_3) && (param_1 <= local_30)) {
          if (((param_2 < local_30) && (local_30 < iVar9)) || (iVar9 < local_30 && iVar9 < param_2))
          {
            uVar8 = 0;
            iVar9 = local_30;
          }
          uVar8 = uVar8 + (local_30 == iVar9);
        }
      }
    }
    FUN_805e2340(iVar2);
    if (uVar8 == 0) {
      FUN_805e00c0(iVar2);
      FUN_80087e28(s_WARNING__no_suitable_primes_in___806da698,s__etc_ssh_primes_806da6bc);
      uVar3 = 0;
    }
    else {
      uVar7 = 0;
      uVar5 = FUN_80407550();
      uVar5 = uVar5 % uVar8;
      if (uVar8 == 0) {
        trap(0x1c00);
      }
      while (iVar6 = FUN_805e05d0(auStack_830,0x800,iVar2), iVar6 != 0) {
        iVar6 = FUN_80083370(uVar7,auStack_830,&local_30);
        if (iVar6 != 0) {
          if ((((local_30 <= param_3) && (param_1 <= local_30)) && (local_30 == iVar9)) &&
             (bVar1 = uVar7 == uVar5, uVar7 = uVar7 + 1, bVar1)) break;
          FUN_80036344(local_2c);
          FUN_80036344(local_28);
        }
      }
      FUN_805e00c0(iVar2);
      if (uVar7 != uVar5 + 1) {
        FUN_80083ee0(s_WARNING__line__d_disappeared_in___806da6cc,uVar5,s__etc_ssh_primes_806da6fc);
      }
      uVar3 = FUN_80083bd0(local_2c,local_28);
    }
  }
  return uVar3;
}


/* 0x8008386c */

undefined4 FUN_8008386c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_800362ec(param_2);
  iVar5 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar4 = 0;
    if (-1 < iVar1) {
      do {
        iVar2 = FUN_800370c8(param_2,iVar4);
        iVar5 = iVar5 + (uint)(iVar2 != 0);
        iVar4 = iVar4 + 1;
      } while (iVar4 <= iVar1);
    }
    uVar3 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
    FUN_80087ee8(s_bits_set___d__d_806da730,iVar5,uVar3);
    if ((1 < iVar5) && (iVar1 = FUN_80036e34(param_2,*(undefined4 *)(param_1 + 8)), iVar1 == -1)) {
      return 1;
    }
    uVar3 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
    FUN_80087e28(s_invalid_public_DH_value___d__d__806da740,iVar5,uVar3);
  }
  else {
    FUN_80087e28(s_invalid_public_DH_value__negativ_806da70c);
  }
  return 0;
}


/* 0x80083978 */

void FUN_80083978(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar6 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_80083ee0(s_dh_gen_key__dh_>p____NULL_806da760);
  }
  iVar2 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
  if (iVar2 <= param_2 << 1) {
    uVar3 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
    FUN_80083ee0(s_dh_gen_key__group_too_small___d___806da77c,uVar3,param_2 << 1);
  }
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_80036344(*(undefined4 *)(param_1 + 0x18));
    }
    uVar3 = FUN_80036490();
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_80083ee0(s_dh_gen_key__BN_new_failed_806da7a8);
    }
    iVar2 = FUN_8003b0ac(*(undefined4 *)(param_1 + 0x18),param_2 << 1,0,0);
    if (iVar2 == 0) {
      FUN_80083ee0(s_dh_gen_key__BN_rand_failed_806da7c4);
    }
    iVar2 = FUN_8003f5c0(param_1);
    iVar4 = 0;
    if (iVar2 == 0) {
      FUN_80083ee0(s_DH_generate_key_806da7e0);
    }
    for (; iVar2 = FUN_800362ec(*(undefined4 *)(param_1 + 0x18)), iVar4 <= iVar2; iVar4 = iVar4 + 1)
    {
      iVar2 = FUN_800370c8(*(undefined4 *)(param_1 + 0x18),iVar4);
      iVar5 = iVar5 + (uint)(iVar2 != 0);
    }
    uVar3 = FUN_800362ec(*(undefined4 *)(param_1 + 0x18));
    FUN_80087ee8(s_dh_gen_key__priv_key_bits_set____806da7f0,iVar5,uVar3);
    bVar1 = 10 < iVar6;
    iVar6 = iVar6 + 1;
    if (bVar1) {
      FUN_80083ee0(s_dh_gen_key__too_many_bad_keys__g_806da818);
    }
    iVar2 = FUN_8008386c(param_1,*(undefined4 *)(param_1 + 0x14));
  } while (iVar2 == 0);
  return;
}


/* 0x80083b2c */

int FUN_80083b2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8009c150();
  if (iVar1 == 0) {
    FUN_80083ee0(s_dh_new_group_asc__DH_new_806da844);
  }
  iVar2 = FUN_8003a724(iVar1 + 8,param_2);
  if (iVar2 == 0) {
    FUN_80083ee0(s_BN_hex2bn_p_806da860);
  }
  iVar2 = FUN_8003a724(iVar1 + 0xc,param_1);
  if (iVar2 == 0) {
    FUN_80083ee0(s_BN_hex2bn_g_806da86c);
  }
  return iVar1;
}


/* 0x80083bd0 */

void FUN_80083bd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8009c150();
  if (iVar1 == 0) {
    FUN_80083ee0(s_dh_new_group__DH_new_806da878);
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return;
}


/* 0x80083c34 */

void FUN_80083c34(void)

{
  FUN_80083b2c(PTR_DAT_806da894,PTR_s_FFFFFFFFFFFFFFFFC90FDAA22168C234_806da99c);
  return;
}


/* 0x80083ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80083ca0(undefined4 param_1,undefined4 param_2)

{
  FUN_80087e28(s_dispatch_protocol_error__type__d_806da9e4,param_1,param_2);
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    FUN_80083ee0(s_protocol_error_806daa0c);
  }
  FUN_80089dec(3);
  FUN_80089ea8(param_2);
  FUN_8008ab30();
  FUN_8008bcc8();
  return;
}


/* 0x80083d20 */

void FUN_80083d20(undefined4 param_1,undefined4 param_2)

{
  FUN_80087e28(s_dispatch_protocol_ignore__type___806daa1c,param_1,param_2);
  return;
}


/* 0x80083d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80083d50(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    iVar1 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar1 + _DAT_8091d3bc + 0x10988) = param_1;
  } while (uVar2 < 0xff);
  return;
}


/* 0x80083d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80083d8c(uint param_1,uint param_2,undefined4 param_3)

{
  for (; (param_1 <= param_2 && (param_1 < 0xff)); param_1 = param_1 + 1) {
    *(undefined4 *)(param_1 * 4 + _DAT_8091d3bc + 0x10988) = param_3;
  }
  return;
}


/* 0x80083dd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80083dd4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 4 + _DAT_8091d3bc + 0x10988) = param_2;
  return;
}


/* 0x80083dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80083dfc(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18 [2];

  do {
    if (param_1 == 0) {
      iVar1 = FUN_8008ab74(local_18);
    }
    else {
      iVar1 = FUN_8008b68c(local_18);
      if (iVar1 == 0) {
        return;
      }
    }
    if ((iVar1 - 1U < 0xfe) && (piVar2 = (int *)(iVar1 * 4 + _DAT_8091d3bc + 0x10988), *piVar2 != 0)
       ) {
      (*(code *)*piVar2)(iVar1,local_18[0],param_3);
    }
    else {
      FUN_8008bae8(s_protocol_error__rcvd_type__d_806daa48,iVar1);
    }
  } while ((param_2 == (int *)0x0) || (*param_2 == 0));
  return;
}


/* 0x80083ee0 */

void FUN_80083ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(1,param_1,(uint)&local_res0 | 4);
  FUN_800880c8();
  return;
}


/* 0x80083f30 */

undefined4 FUN_80083f30(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *local_18 [2];

  iVar3 = FUN_805e50d0(*param_1,0x20);
  local_18[0] = (char *)(iVar3 + 1);
  iVar3 = FUN_80086f80(param_3,local_18);
  uVar4 = 0;
  if (iVar3 == 1) {
    pcVar2 = local_18[0];
    if (*local_18[0] == ' ') goto LAB_80083fa0;
    cVar1 = *local_18[0];
    while (pcVar2 = local_18[0], cVar1 == '\t') {
LAB_80083fa0:
      do {
        local_18[0] = pcVar2;
        pcVar2 = local_18[0] + 1;
      } while (local_18[0][1] == ' ');
      cVar1 = local_18[0][1];
      local_18[0] = local_18[0] + 1;
    }
    *param_1 = local_18[0];
    uVar5 = FUN_80087548(param_3);
    uVar4 = 1;
    *param_2 = uVar5;
  }
  return uVar4;
}


/* 0x80084008 */

undefined4
FUN_80084008(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_2 != (int *)0x0) && (*param_2 == 0)) && (param_2[2] != 0)) &&
     (iVar1 = FUN_800362ec(*(undefined4 *)(param_2[2] + 0x10)), param_1 != iVar1)) {
    uVar2 = FUN_800362ec(*(undefined4 *)(param_2[2] + 0x10));
    FUN_80087e28(s_Warning___s__line__d__keysize_mi_806daaf4,param_4,param_5,param_3,uVar2,param_1);
    uVar2 = FUN_800362ec(*(undefined4 *)(param_2[2] + 0x10));
    FUN_80087e28(s_Warning__replace__d_with__d_in___806dab44,param_1,uVar2,param_4,param_5);
  }
  return 1;
}


/* 0x800840f0 */

undefined4
FUN_800840f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int *param_6
            )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char local_2040;
  char local_203f [8191];
  char *local_40;
  undefined4 local_3c [2];
  int local_34;
  undefined4 local_2c;

  iVar6 = 0;
  local_34 = param_4;
  FUN_80087f28(s_check_host_in_hostfile__filename_806dab70,param_1);
  iVar2 = FUN_805e0920(param_1,&DAT_806dab94);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    local_2c = 1;
LAB_80084198:
    do {
      do {
        do {
          iVar4 = FUN_805e05d0(&local_2040,0x2000,iVar2);
          if (iVar4 == 0) {
            FUN_805e00c0(iVar2);
            return local_2c;
          }
          iVar6 = iVar6 + 1;
          local_40 = &local_2040;
          pcVar5 = local_40;
          cVar1 = local_2040;
          if (local_2040 == ' ') goto LAB_800841cc;
          while (pcVar5 = local_40, cVar1 == '\t') {
LAB_800841cc:
            do {
              local_40 = pcVar5;
              pcVar5 = local_40 + 1;
            } while (local_40[1] == ' ');
            pcVar5 = local_40 + 1;
            local_40 = local_40 + 1;
            cVar1 = *pcVar5;
          }
        } while (((*local_40 == '\0') || (*local_40 == '#')) || (*local_40 == '\n'));
        if ((*local_40 != '\0') && (*local_40 != ' ')) {
          while (*pcVar5 != '\t') {
            pcVar5 = pcVar5 + 1;
            if ((*pcVar5 == '\0') || (*pcVar5 == ' ')) break;
          }
        }
        iVar4 = FUN_80088d48(param_2,local_40,(int)pcVar5 - (int)local_40);
      } while ((iVar4 != 1) ||
              (local_40 = pcVar5, iVar4 = FUN_80083f30(&local_40,local_3c,param_5), iVar4 == 0));
      if (param_6 != (int *)0x0) {
        *param_6 = iVar6;
      }
      if (param_3 != 0) {
        iVar4 = FUN_80084008(local_3c[0],param_5,param_2,param_1,iVar6);
        if (iVar4 != 0) {
          iVar4 = FUN_80086648(param_3,param_5);
          if (iVar4 != 0) {
            FUN_80087f28(s_check_host_in_hostfile__match_li_806dab98,iVar6);
            FUN_805e00c0(iVar2);
            return 0;
          }
          local_2c = 2;
        }
        goto LAB_80084198;
      }
    } while (*param_5 != local_34);
    uVar3 = 3;
  }
  return uVar3;
}


/* 0x80084340 */

void FUN_80084340(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_3 == 0) {
    FUN_80083ee0(s_no_key_to_look_up_806dabc0);
  }
  FUN_800840f0(param_1,param_2,param_3,0,param_4,param_5);
  return;
}


/* 0x800843c4 */

bool FUN_800843c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_3 == 0) {
    bVar3 = true;
  }
  else {
    iVar1 = FUN_805e0920(param_1,&DAT_806dabd4);
    if (iVar1 == 0) {
      bVar3 = false;
    }
    else {
      FUN_805e09d0(iVar1,&DAT_806dabd8,param_2);
      iVar2 = FUN_80087304(param_3,iVar1);
      if (iVar2 == 0) {
        FUN_80087de8(s_add_host_to_hostfile__saving_key_806dabdc,param_1);
      }
      bVar3 = iVar2 != 0;
      FUN_805e09d0(iVar1,&DAT_806dac0c);
      FUN_805e00c0(iVar1);
    }
  }
  return bVar3;
}


/* 0x800844a0 */

void FUN_800844a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  FUN_8007ead4();
  iVar2 = 0;
  do {
    FUN_8007ea18(param_1,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + 1;
    FUN_8007e994(param_1,uVar1);
  } while (iVar2 < 10);
  FUN_8007ea18(param_1,0);
  FUN_8007e82c(param_1,0);
  return;
}


/* 0x80084530 */

undefined4 * FUN_80084530(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_28 [16];

  puVar1 = (undefined4 *)FUN_800922d0(0x28);
  FUN_8007ea40(auStack_28);
  uVar2 = FUN_8007edd8(param_1);
  uVar3 = FUN_8007ec70(param_1);
  FUN_8007eae4(auStack_28,uVar2,uVar3);
  iVar4 = 0;
  do {
    FUN_8007e9f0(auStack_28);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10);
  iVar4 = 0;
  puVar5 = puVar1;
  do {
    uVar2 = FUN_8007e8b0(auStack_28,0);
    *puVar5 = uVar2;
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 1;
    FUN_80087ee8(s_kex_parse_kexinit___s_806dac4c,uVar2);
  } while (iVar4 < 10);
  uVar2 = FUN_8007e9f0(auStack_28);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar2;
  }
  FUN_80087ee8(s_kex_parse_kexinit__first_kex_fol_806dac64,uVar2);
  uVar2 = FUN_8007e76c(auStack_28);
  FUN_80087ee8(s_kex_parse_kexinit__reserved__d_806dac90,uVar2);
  FUN_8007ea84(auStack_28);
  return puVar1;
}


/* 0x80084644 */

void FUN_80084644(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = param_1;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    FUN_800923c8(uVar1);
  } while (iVar3 < 10);
  FUN_800923c8(param_1);
  return;
}


/* 0x800846a4 */

void FUN_800846a4(undefined4 param_1,undefined4 param_2)

{
  FUN_80087de8(s_Hm__kex_protocol_error__type__d_s_806dacb0,param_1,param_2);
  return;
}


/* 0x800846d4 */

void FUN_800846d4(void)

{
  FUN_80083d8c(1,0x31,FUN_800846a4);
  FUN_80083dd4(0x14,FUN_8008492c);
  return;
}


/* 0x80084710 */

void FUN_80084710(int param_1)

{
  int iVar1;

  FUN_800846d4();
  FUN_80089dec(0x15);
  FUN_8008ab30();
  FUN_80087ea8(s_SSH2_MSG_NEWKEYS_sent_806dacd8);
  FUN_80087ea8(s_expecting_SSH2_MSG_NEWKEYS_806dacf0);
  FUN_8008ae64(0x15);
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dad0c,iVar1,s_kex_c_806dad44,0x8b);
    FUN_8008bae8(s_Packet_integrity_error__806dad4c);
  }
  FUN_80087ea8(s_SSH2_MSG_NEWKEYS_received_806dad64);
  *(undefined4 *)(param_1 + 0x44) = 1;
  FUN_8007ead4(param_1 + 0x34);
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  FUN_800923c8(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


/* 0x800847ec */

void FUN_800847ec(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = 0;
  if (param_1 == 0) {
    FUN_80087de8(s_kex_send_kexinit__no_kex__cannot_806dad80);
  }
  else if ((*(uint *)(param_1 + 0x48) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    uVar1 = FUN_8007ec70(param_1 + 0x24);
    if (uVar1 < 0x10) {
      FUN_80083ee0(s_kex_send_kexinit__kex_proposal_t_806dadb8);
    }
    puVar2 = (undefined1 *)FUN_8007edd8(param_1 + 0x24);
    uVar1 = 0;
    do {
      if ((uVar1 & 3) == 0) {
        uVar5 = FUN_80407550();
      }
      *puVar2 = (char)uVar5;
      uVar5 = uVar5 >> 8;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while ((int)uVar1 < 0x10);
    FUN_80089dec(0x14);
    uVar3 = FUN_8007edd8(param_1 + 0x24);
    uVar4 = FUN_8007ec70(param_1 + 0x24);
    FUN_80089f34(uVar3,uVar4);
    FUN_8008ab30();
    FUN_80087ea8(s_SSH2_MSG_KEXINIT_sent_806dade4);
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
  }
  else {
    FUN_80087ea8(s_KEX_INIT_SENT_806dada8);
  }
  return;
}


/* 0x8008492c */

void FUN_8008492c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  FUN_80087ea8(s_SSH2_MSG_KEXINIT_received_806dadfc);
  if (param_3 == 0) {
    FUN_80083ee0(s_kex_input_kexinit__no_kex__canno_806dae18);
  }
  uVar1 = FUN_8008b97c(local_18);
  iVar2 = 0;
  FUN_8007eae4(param_3 + 0x34,uVar1,local_18[0]);
  do {
    iVar2 = iVar2 + 1;
    FUN_8008b8c8();
  } while (iVar2 < 0x10);
  iVar2 = 0;
  do {
    uVar1 = FUN_8008b9f8(0);
    FUN_800923c8(uVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  FUN_8008b8c8();
  FUN_8008b8fc();
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dae40,iVar2,s_kex_c_806dae78,0xce);
    FUN_8008bae8(s_Packet_integrity_error__806dae80);
  }
  FUN_80084aac(param_3);
  return;
}


/* 0x80084a20 */

int FUN_80084a20(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_800922d0(0x68);
  FUN_805e5050(iVar1,0,0x68);
  FUN_8007ea40(iVar1 + 0x34);
  FUN_8007ea40(iVar1 + 0x24);
  FUN_800844a0(iVar1 + 0x24,param_1);
  *(undefined4 *)(iVar1 + 0x44) = 0;
  FUN_800847ec(iVar1);
  FUN_800846d4();
  return iVar1;
}


/* 0x80084aac */

void FUN_80084aac(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x48) & 1) == 0) {
    FUN_800847ec();
  }
  FUN_80084ffc(param_1);
  if (((*(int *)(param_1 + 0x20) < 0) || (1 < *(int *)(param_1 + 0x20))) ||
     (iVar1 = *(int *)(param_1 + 0x20) * 4 + param_1, *(int *)(iVar1 + 0x60) == 0)) {
    FUN_80083ee0(s_Unsupported_key_exchange__d_806dae98,*(undefined4 *)(param_1 + 0x20));
  }
  else {
    (**(code **)(iVar1 + 0x60))(param_1);
  }
  return;
}


/* 0x80084b4c */

void FUN_80084b4c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80088ed8(param_2,param_3,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_no_matching_cipher_found__client_806daeb4,param_2,param_3);
  }
  iVar2 = FUN_80081f0c(iVar1);
  param_1[1] = iVar2;
  if (param_1[1] == 0) {
    FUN_80083ee0(s_matching_cipher_is_not_supported_806daee4,iVar1);
  }
  *param_1 = iVar1;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  iVar1 = FUN_80081eec(param_1[1]);
  param_1[3] = iVar1;
  iVar1 = FUN_80081ee0(param_1[1]);
  param_1[4] = iVar1;
  return;
}


/* 0x80084c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80084c14(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80088ed8(param_2,param_3,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_no_matching_mac_found__client__s_806daf0c,param_2,param_3);
  }
  iVar2 = FUN_80088520(param_1,iVar1);
  if (iVar2 < 0) {
    FUN_80083ee0(s_unsupported_mac__s_806daf38,iVar1);
  }
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 4) != 0) {
    param_1[5] = 0x10;
  }
  *param_1 = iVar1;
  param_1[4] = 0;
  param_1[1] = 0;
  return;
}


/* 0x80084cd4 */

void FUN_80084cd4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80088ed8(param_2,param_3,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_no_matching_comp_found__client___806daf4c,param_2,param_3);
  }
  iVar2 = thunk_FUN_805e5124(iVar1,&DAT_806daf78);
  if (iVar2 == 0) {
    *param_1 = 1;
  }
  else {
    iVar2 = thunk_FUN_805e5124(iVar1,&DAT_806daf80);
    if (iVar2 == 0) {
      *param_1 = 0;
    }
    else {
      FUN_80083ee0(s_unsupported_comp__s_806daf88,iVar1);
    }
  }
  param_1[2] = iVar1;
  return;
}


/* 0x80084da0 */

void FUN_80084da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80088ed8(param_2,param_3,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_80083ee0(s_no_kex_alg_806daf9c);
  }
  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0x18),s_diffie_hellman_group1_sha1_806dafa8);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0x18),
                               s_diffie_hellman_group_exchange_sh_806dafc4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    else {
      FUN_80083ee0(s_bad_kex_alg__s_806dafe8,*(undefined4 *)(param_1 + 0x18));
    }
  }
  return;
}


/* 0x80084e58 */

void FUN_80084e58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80088ed8(param_2,param_3,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_no_hostkey_alg_806daff8);
  }
  uVar2 = FUN_80087730(iVar1);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (*(int *)(param_1 + 0x1c) == 3) {
    FUN_80083ee0(s_bad_hostkey_alg___s__806db008,iVar1);
  }
  FUN_800923c8(iVar1);
  return;
}


/* 0x80084ee4 */

undefined4 FUN_80084ee4(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;

  piVar3 = &DAT_806db020;
  iVar2 = DAT_806db020;
  while( true ) {
    if (iVar2 == -1) {
      FUN_80087ee8(s_proposals_match_806db050);
      return 1;
    }
    puVar1 = (undefined1 *)FUN_805e50d0(*(undefined4 *)(*piVar3 * 4 + param_1),0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    puVar1 = (undefined1 *)FUN_805e50d0(*(undefined4 *)(*piVar3 * 4 + param_2),0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(*piVar3 * 4 + param_1),
                               *(undefined4 *)(*piVar3 * 4 + param_2));
    if (iVar2 != 0) break;
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
  }
  FUN_80087ee8(s_proposal_mismatch__my__s_peer__s_806db02c,*(undefined4 *)(*piVar3 * 4 + param_1),
               *(undefined4 *)(*piVar3 * 4 + param_2));
  return 0;
}


/* 0x80084ffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80084ffc(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_38 [3];
  undefined4 *local_2c;

  local_2c = (undefined4 *)FUN_80084530(param_1 + 0x24,0);
  puVar2 = (undefined4 *)FUN_80084530(param_1 + 0x34,local_38);
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar13 = puVar2;
    puVar14 = local_2c;
  }
  else {
    puVar13 = local_2c;
    puVar14 = puVar2;
  }
  iVar11 = 0;
  do {
    puVar3 = (undefined4 *)FUN_800922d0(0x40);
    FUN_805e5050(puVar3,0,0x40);
    *(undefined4 **)(iVar11 * 4 + param_1 + 8) = puVar3;
    bVar1 = false;
    if (((*(int *)(param_1 + 0x14) == 0) && (iVar11 == 1)) ||
       ((*(int *)(param_1 + 0x14) != 0 && (iVar11 == 0)))) {
      bVar1 = true;
    }
    uVar9 = -(uint)!bVar1;
    uVar4 = uVar9 & 3 | 2;
    uVar8 = uVar9 & 5 | 4;
    uVar9 = uVar9 & 7 | 6;
    FUN_80084b4c(puVar3,puVar14[uVar4],puVar13[uVar4]);
    FUN_80084c14(puVar3 + 7,puVar14[uVar8],puVar13[uVar8]);
    FUN_80084cd4(puVar3 + 0xd,puVar14[uVar9],puVar13[uVar9]);
    pcVar7 = s_server_>client_806db084;
    if (bVar1) {
      pcVar7 = s_client_>server_806db074;
    }
    iVar11 = iVar11 + 1;
    FUN_80087ea8(s_kex___s__s__s__s_806db060,pcVar7,*puVar3,puVar3[7],puVar3[0xf]);
  } while (iVar11 < 2);
  FUN_80084da0(param_1,*puVar14,*puVar13);
  iVar12 = 0;
  FUN_80084e58(param_1,puVar14[1],puVar13[1]);
  iVar6 = 0;
  iVar11 = param_1;
  do {
    iVar10 = *(int *)(iVar11 + 8);
    if (iVar6 < *(int *)(iVar10 + 0xc)) {
      iVar6 = *(int *)(iVar10 + 0xc);
    }
    if (iVar6 < *(int *)(iVar10 + 0x10)) {
      iVar6 = *(int *)(iVar10 + 0x10);
    }
    if (iVar6 < *(int *)(iVar10 + 0x30)) {
      iVar6 = *(int *)(iVar10 + 0x30);
    }
    iVar12 = iVar12 + 1;
    iVar11 = iVar11 + 4;
  } while (iVar12 < 2);
  *(int *)(param_1 + 0x10) = iVar6;
  if (((local_38[0] != 0) && (iVar11 = FUN_80084ee4(local_2c,puVar2), iVar11 == 0)) &&
     ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x800000) == 0)) {
    uVar5 = FUN_8008ae44();
    FUN_80087ee8(s_skipping_next_packet__type__u__806db094,uVar5);
  }
  FUN_80084644(local_2c);
  FUN_80084644(puVar2);
  return;
}


/* 0x80085298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80085298(undefined4 *param_1,undefined1 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 local_30 [8];

  iVar1 = FUN_8004a224();
  iVar6 = *(int *)(iVar1 + 8);
  iVar4 = param_3 + -1 + iVar6;
  if (iVar6 == 0) {
    trap(0x1c00);
  }
  if ((iVar6 == -1) && (iVar4 == -0x80000000)) {
    trap(0x1800);
  }
  local_30[0] = param_2;
  iVar4 = FUN_800922d0((iVar4 / iVar6) * iVar6);
  FUN_8007ea40(auStack_50);
  FUN_8007e5a4(auStack_50,param_5);
  FUN_8004a3c8(auStack_40,iVar1);
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x40000) == 0) {
    uVar2 = FUN_8007edd8(auStack_50);
    uVar3 = FUN_8007ec70(auStack_50);
    FUN_8004a4b8(auStack_40,uVar2,uVar3);
  }
  FUN_8004a4b8(auStack_40,param_4,iVar6);
  FUN_8004a4b8(auStack_40,local_30,1);
  FUN_8004a4b8(auStack_40,*param_1,param_1[1]);
  FUN_8004a4e0(auStack_40,iVar4,0);
  for (iVar5 = iVar6; iVar5 < param_3; iVar5 = iVar5 + iVar6) {
    FUN_8004a3c8(auStack_40,iVar1);
    if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x40000) == 0) {
      uVar2 = FUN_8007edd8(auStack_50);
      uVar3 = FUN_8007ec70(auStack_50);
      FUN_8004a4b8(auStack_40,uVar2,uVar3);
    }
    FUN_8004a4b8(auStack_40,param_4,iVar6);
    FUN_8004a4b8(auStack_40,iVar4,iVar5);
    FUN_8004a4e0(auStack_40,iVar4 + iVar5,0);
  }
  FUN_8007ea84(auStack_50);
  return iVar4;
}


/* 0x800854b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800854b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar6 = 0;
  puVar4 = local_30;
  do {
    iVar5 = iVar6 + 0x41;
    iVar6 = iVar6 + 1;
    uVar2 = FUN_80085298(param_1,iVar5,*(undefined4 *)(param_1 + 0x10),param_2,param_3);
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (iVar6 < 6);
  FUN_80087ee8(s_kex_derive_keys_806db0b4);
  iVar5 = 0;
  iVar6 = param_1;
  do {
    *(undefined4 *)(iVar5 + _DAT_8091d3bc + 0x10dcc) = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(iVar6 + 8) = 0;
    bVar1 = false;
    if ((*(int *)(param_1 + 0x14) == 0) && (iVar6 == param_1 + 4)) {
      bVar1 = true;
    }
    else if ((*(int *)(param_1 + 0x14) != 0) && (iVar6 == param_1)) {
      bVar1 = true;
    }
    puVar4 = local_30;
    if (!bVar1) {
      puVar4 = local_30 + 1;
    }
    *(undefined4 *)(*(int *)(iVar5 + _DAT_8091d3bc + 0x10dcc) + 0x18) = *puVar4;
    puVar4 = local_30 + 2;
    if (!bVar1) {
      puVar4 = local_30 + 3;
    }
    *(undefined4 *)(*(int *)(iVar5 + _DAT_8091d3bc + 0x10dcc) + 0x14) = *puVar4;
    iVar3 = iVar5 + _DAT_8091d3bc;
    puVar4 = &local_20;
    if (!bVar1) {
      puVar4 = &uStack_1c;
    }
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 4;
    *(undefined4 *)(*(int *)(iVar3 + 0x10dcc) + 0x2c) = *puVar4;
  } while (iVar6 < param_1 + 8);
  return;
}


/* 0x8008562c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8008562c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 * 4 + _DAT_8091d3bc + 0x10dcc);
  uVar1 = *puVar2;
  *puVar2 = 0;
  return uVar1;
}


/* 0x80085660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80085660(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];

  uVar1 = FUN_8004a224();
  FUN_8007ea40(auStack_48);
  FUN_8007e994(auStack_48,param_1);
  FUN_8007e994(auStack_48,param_2);
  FUN_8007e82c(auStack_48,param_4 + 1);
  FUN_8007ea18(auStack_48,0x14);
  FUN_8007eae4(auStack_48,param_3,param_4);
  FUN_8007e82c(auStack_48,param_6 + 1);
  FUN_8007ea18(auStack_48,0x14);
  FUN_8007eae4(auStack_48,param_5,param_6);
  FUN_8007e940(auStack_48,param_7,param_8);
  FUN_8007e5a4(auStack_48,param_9);
  FUN_8007e5a4(auStack_48,param_10);
  FUN_8007e5a4(auStack_48,param_11);
  FUN_8004a3c8(auStack_38,uVar1);
  uVar1 = FUN_8007edd8(auStack_48);
  uVar2 = FUN_8007ec70(auStack_48);
  FUN_8004a4b8(auStack_38,uVar1,uVar2);
  FUN_8004a4e0(auStack_38,_DAT_8091d3bc + 0x10d84,0);
  FUN_8007ea84(auStack_48);
  return _DAT_8091d3bc + 0x10d84;
}


/* 0x80085800 */

void FUN_80085800(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_30 = 0;
  local_38 = 0;
  iVar1 = FUN_80083c34();
  FUN_80083978(iVar1,param_1[4] << 3);
  FUN_80087ea8(s_expecting_SSH2_MSG_KEXDH_INIT_806db150);
  FUN_8008ae64(0x1e);
  if (param_1[0x16] == 0) {
    FUN_80083ee0(s_Cannot_load_hostkey_806db170);
  }
  iVar2 = (*(code *)param_1[0x16])(param_1[7]);
  if (iVar2 == 0) {
    FUN_80083ee0(s_Unsupported_hostkey_type__d_806db184,param_1[7]);
  }
  iVar3 = FUN_80036490();
  if (iVar3 == 0) {
    FUN_80083ee0(s_dh_client_pub____NULL_806db1a0);
  }
  FUN_8008b950(iVar3);
  iVar4 = FUN_8008b9d0();
  if (0 < iVar4) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806db1b8,iVar4,s_kexdhs_c_806db1f0,0x43);
    FUN_8008bae8(s_Packet_integrity_error__806db1fc);
  }
  iVar4 = FUN_8008386c(iVar1,iVar3);
  if (iVar4 == 0) {
    FUN_8008bae8(s_bad_client_public_DH_value_806db214);
  }
  uVar5 = FUN_8003fdb0(iVar1);
  uVar6 = FUN_800922d0(uVar5);
  uVar7 = FUN_8003f5e8(uVar6,iVar3,iVar1);
  iVar4 = FUN_80036490();
  if (iVar4 == 0) {
    FUN_80083ee0(s_kexdh_server__BN_new_failed_806db230);
  }
  FUN_80036b50(uVar6,uVar7,iVar4);
  FUN_805e5050(uVar6,0,uVar5);
  FUN_800923c8(uVar6);
  FUN_80087a54(iVar2,&local_38,&local_34);
  uVar5 = FUN_8007edd8(param_1 + 0xd);
  uVar6 = FUN_8007ec70(param_1 + 0xd);
  uVar7 = FUN_8007edd8(param_1 + 9);
  uVar8 = FUN_8007ec70(param_1 + 9);
  uVar5 = FUN_80085660(param_1[0x13],param_1[0x14],uVar5,uVar6,uVar7,uVar8,local_38,local_34,iVar3,
                       *(undefined4 *)(iVar1 + 0x14),iVar4);
  FUN_80036344(iVar3);
  if (*param_1 == 0) {
    param_1[1] = 0x14;
    iVar3 = FUN_800922d0(param_1[1]);
    *param_1 = iVar3;
    FUN_805e4eb0(*param_1,uVar5,param_1[1]);
  }
  FUN_80087be8(iVar2,&local_30,&local_2c,uVar5,0x14);
  FUN_80089dec(0x1f);
  FUN_80089ed4(local_38,local_34);
  FUN_80089f94(*(undefined4 *)(iVar1 + 0x14));
  FUN_80089ed4(local_30,local_2c);
  FUN_8008ab30();
  FUN_800923c8(local_30);
  FUN_800923c8(local_38);
  FUN_8009c18c(iVar1);
  FUN_800854b0(param_1,uVar5,iVar4);
  FUN_80036344(iVar4);
  FUN_80084710(param_1);
  return;
}


/* 0x80085b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80085b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9,
                int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];

  uVar1 = FUN_8004a224();
  FUN_8007ea40(auStack_48);
  FUN_8007e994(auStack_48,param_1);
  FUN_8007e994(auStack_48,param_2);
  FUN_8007e82c(auStack_48,param_4 + 1);
  FUN_8007ea18(auStack_48,0x14);
  FUN_8007eae4(auStack_48,param_3,param_4);
  FUN_8007e82c(auStack_48,param_6 + 1);
  FUN_8007ea18(auStack_48,0x14);
  FUN_8007eae4(auStack_48,param_5,param_6);
  FUN_8007e940(auStack_48,param_7,param_8);
  if (!(param_9 == -1 || param_11 == -1)) {
    FUN_8007e82c(auStack_48,param_9);
    FUN_8007e82c(auStack_48,param_10);
    param_10 = param_11;
  }
  FUN_8007e82c(auStack_48,param_10);
  FUN_8007e5a4(auStack_48,param_12);
  FUN_8007e5a4(auStack_48,param_13);
  FUN_8007e5a4(auStack_48,param_14);
  FUN_8007e5a4(auStack_48,param_15);
  FUN_8007e5a4(auStack_48,param_16);
  FUN_8004a3c8(auStack_38,uVar1);
  uVar1 = FUN_8007edd8(auStack_48);
  uVar2 = FUN_8007ec70(auStack_48);
  FUN_8004a4b8(auStack_38,uVar1,uVar2);
  FUN_8004a4e0(auStack_38,_DAT_8091d3bc + 0x10da8,0);
  FUN_8007ea84(auStack_48);
  return _DAT_8091d3bc + 0x10da8;
}


/* 0x80085d30 */

void FUN_80085d30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  int local_3c;
  int local_34;
  int local_2c;

  iVar9 = -1;
  iVar8 = -1;
  iVar10 = -1;
  local_48 = 0;
  local_50 = 0;
  if (param_1[0x16] == 0) {
    FUN_80083ee0(s_Cannot_load_hostkey_806db2d0);
  }
  local_34 = (*(code *)param_1[0x16])(param_1[7]);
  if (local_34 == 0) {
    FUN_80083ee0(s_Unsupported_hostkey_type__d_806db2e4,param_1[7]);
  }
  local_2c = FUN_8008ae44();
  if (local_2c == 0x1e) {
    iVar9 = 0x400;
    FUN_80087ea8(s_SSH2_MSG_KEX_DH_GEX_REQUEST_OLD_r_806db328);
    iVar8 = 0x2000;
    iVar10 = FUN_8008b8fc();
  }
  else if (local_2c == 0x22) {
    FUN_80087ea8(s_SSH2_MSG_KEX_DH_GEX_REQUEST_rece_806db300);
    iVar8 = FUN_8008b8fc();
    iVar10 = FUN_8008b8fc();
    iVar1 = FUN_8008b8fc();
    iVar9 = 0x400;
    if (0x3ff < iVar8) {
      iVar9 = iVar8;
    }
    iVar8 = 0x2000;
    if (iVar1 < 0x2001) {
      iVar8 = iVar1;
    }
  }
  else {
    FUN_80083ee0(s_protocol_error_during_kex__no_DH_806db354,local_2c);
  }
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806db388,iVar1,s_kexgexs_c_806db3c0,0x4e);
    FUN_8008bae8(s_Packet_integrity_error__806db3cc);
  }
  if ((iVar8 < iVar9 || iVar10 < iVar9) || (iVar8 < iVar10)) {
    FUN_80083ee0(s_DH_GEX_REQUEST__bad_parameters____806db3e4,iVar9,iVar10,iVar8);
  }
  iVar1 = FUN_800835e8(iVar9,iVar10,iVar8);
  if (iVar1 == 0) {
    FUN_8008bae8(s_Protocol_error__no_matching_DH_g_806db414);
  }
  FUN_80087ea8(s_SSH2_MSG_KEX_DH_GEX_GROUP_sent_806db440);
  FUN_80089dec(0x1f);
  FUN_80089f94(*(undefined4 *)(iVar1 + 8));
  FUN_80089f94(*(undefined4 *)(iVar1 + 0xc));
  FUN_8008ab30();
  FUN_8008bcc8();
  FUN_80083978(iVar1,param_1[4] << 3);
  FUN_80087ea8(s_expecting_SSH2_MSG_KEX_DH_GEX_IN_806db460);
  FUN_8008ae64(0x20);
  iVar2 = FUN_80036490();
  if (iVar2 == 0) {
    FUN_80083ee0(s_dh_client_pub____NULL_806db484);
  }
  FUN_8008b950(iVar2);
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806db49c,iVar3,s_kexgexs_c_806db4d4,0x6c);
    FUN_8008bae8(s_Packet_integrity_error__806db4e0);
  }
  iVar3 = FUN_8008386c(iVar1,iVar2);
  if (iVar3 == 0) {
    FUN_8008bae8(s_bad_client_public_DH_value_806db4f8);
  }
  uVar4 = FUN_8003fdb0(iVar1);
  uVar5 = FUN_800922d0(uVar4);
  uVar6 = FUN_8003f5e8(uVar5,iVar2,iVar1);
  local_3c = FUN_80036490();
  if (local_3c == 0) {
    FUN_80083ee0(s_kexgex_server__BN_new_failed_806db514);
  }
  FUN_80036b50(uVar5,uVar6,local_3c);
  FUN_805e5050(uVar5,0,uVar4);
  FUN_800923c8(uVar5);
  FUN_80087a54(local_34,&local_50,&local_4c);
  if (local_2c == 0x1e) {
    iVar8 = -1;
    iVar9 = -1;
  }
  uVar4 = FUN_8007edd8(param_1 + 0xd);
  uVar5 = FUN_8007ec70(param_1 + 0xd);
  uVar6 = FUN_8007edd8(param_1 + 9);
  uVar7 = FUN_8007ec70(param_1 + 9);
  uVar4 = FUN_80085b40(param_1[0x13],param_1[0x14],uVar4,uVar5,uVar6,uVar7,local_50,local_4c,iVar9,
                       iVar10,iVar8,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),iVar2,
                       *(undefined4 *)(iVar1 + 0x14),local_3c);
  FUN_80036344(iVar2);
  if (*param_1 == 0) {
    param_1[1] = 0x14;
    iVar8 = FUN_800922d0(param_1[1]);
    *param_1 = iVar8;
    FUN_805e4eb0(*param_1,uVar4,param_1[1]);
  }
  FUN_80087be8(local_34,&local_48,local_44,uVar4,0x14);
  FUN_80087ea8(s_SSH2_MSG_KEX_DH_GEX_REPLY_sent_806db534);
  FUN_80089dec(0x21);
  FUN_80089ed4(local_50,local_4c);
  FUN_80089f94(*(undefined4 *)(iVar1 + 0x14));
  FUN_80089ed4(local_48,local_44[0]);
  FUN_8008ab30();
  FUN_800923c8(local_48);
  FUN_800923c8(local_50);
  FUN_8009c18c(iVar1);
  FUN_800854b0(param_1,uVar4,local_3c);
  FUN_80036344(local_3c);
  FUN_80084710(param_1);
  return;
}


/* 0x80086230 */

int * FUN_80086230(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_800922d0(0x10);
  *piVar1 = param_1;
  piVar1[1] = 0;
  piVar1[3] = 0;
  piVar1[2] = 0;
  iVar3 = *piVar1;
  if (iVar3 == 2) {
    iVar3 = FUN_8009c1c4();
    if (iVar3 == 0) {
      FUN_80083ee0(s_key_new__DSA_new_failed_806db5e4);
    }
    uVar2 = FUN_80036490();
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    if (*(int *)(iVar3 + 0xc) == 0) {
      FUN_80083ee0(s_key_new__BN_new_failed_806db5fc);
    }
    uVar2 = FUN_80036490();
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    if (*(int *)(iVar3 + 0x10) == 0) {
      FUN_80083ee0(s_key_new__BN_new_failed_806db614);
    }
    uVar2 = FUN_80036490();
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    if (*(int *)(iVar3 + 0x14) == 0) {
      FUN_80083ee0(s_key_new__BN_new_failed_806db62c);
    }
    uVar2 = FUN_80036490();
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    if (*(int *)(iVar3 + 0x18) == 0) {
      FUN_80083ee0(s_key_new__BN_new_failed_806db644);
    }
    piVar1[3] = iVar3;
  }
  else {
    if (iVar3 < 3) {
      if (-1 < iVar3) {
        iVar3 = FUN_8009c374();
        if (iVar3 == 0) {
          FUN_80083ee0(s_key_new__RSA_new_failed_806db59c);
        }
        uVar2 = FUN_80036490();
        *(undefined4 *)(iVar3 + 0x10) = uVar2;
        if (*(int *)(iVar3 + 0x10) == 0) {
          FUN_80083ee0(s_key_new__BN_new_failed_806db5b4);
        }
        uVar2 = FUN_80036490();
        *(undefined4 *)(iVar3 + 0x14) = uVar2;
        if (*(int *)(iVar3 + 0x14) == 0) {
          FUN_80083ee0(s_key_new__BN_new_failed_806db5cc);
        }
        piVar1[2] = iVar3;
        return piVar1;
      }
    }
    else if (iVar3 == 3) {
      return piVar1;
    }
    FUN_80083ee0(s_key_new__bad_key_type__d_806db65c,*piVar1);
  }
  return piVar1;
}


/* 0x80086410 */

int * FUN_80086410(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  piVar1 = (int *)FUN_80086230();
  iVar3 = *piVar1;
  if (iVar3 == 2) {
    uVar2 = FUN_80036490();
    iVar3 = piVar1[3];
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    if (*(int *)(iVar3 + 0x1c) != 0) {
      return piVar1;
    }
    pcVar4 = s_key_new_private__BN_new_failed_806db738;
  }
  else {
    if (2 < iVar3) {
      return piVar1;
    }
    if (iVar3 < 0) {
      return piVar1;
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    if (*(int *)(iVar3 + 0x18) == 0) {
      FUN_80083ee0(s_key_new_private__BN_new_failed_806db678);
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    if (*(int *)(iVar3 + 0x2c) == 0) {
      FUN_80083ee0(s_key_new_private__BN_new_failed_806db698);
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x20) = uVar2;
    if (*(int *)(iVar3 + 0x20) == 0) {
      FUN_80083ee0(s_key_new_private__BN_new_failed_806db6b8);
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    if (*(int *)(iVar3 + 0x1c) == 0) {
      FUN_80083ee0(s_key_new_private__BN_new_failed_806db6d8);
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
    if (*(int *)(iVar3 + 0x28) == 0) {
      FUN_80083ee0(s_key_new_private__BN_new_failed_806db6f8);
    }
    uVar2 = FUN_80036490();
    iVar3 = piVar1[2];
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    if (*(int *)(iVar3 + 0x24) != 0) {
      return piVar1;
    }
    pcVar4 = s_key_new_private__BN_new_failed_806db718;
  }
  FUN_80083ee0(pcVar4);
  return piVar1;
}


/* 0x80086590 */

void FUN_80086590(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 2) {
    if (param_1[3] != 0) {
      FUN_8009c290(param_1[3]);
    }
    param_1[3] = 0;
  }
  else {
    if (iVar1 < 3) {
      if (-1 < iVar1) {
        if (param_1[2] != 0) {
          FUN_8009c4ec(param_1[2]);
        }
        param_1[2] = 0;
        goto LAB_8008662c;
      }
    }
    else if (iVar1 == 3) goto LAB_8008662c;
    FUN_80083ee0(s_key_free__bad_key_type__d_806db758,*param_1);
  }
LAB_8008662c:
  FUN_800923c8(param_1);
  return;
}


/* 0x80086648 */

bool FUN_80086648(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != (int *)0x0 && param_2 != (int *)0x0) {
    if (*param_1 != *param_2) {
      return false;
    }
    iVar1 = *param_1;
    if (-1 < iVar1) {
      if (iVar1 < 2) {
        if (param_1[2] == 0) {
          return false;
        }
        if (param_2[2] == 0) {
          return false;
        }
        iVar1 = FUN_80036e34(*(undefined4 *)(param_1[2] + 0x14),*(undefined4 *)(param_2[2] + 0x14));
        if (iVar1 != 0) {
          return false;
        }
        uVar2 = *(undefined4 *)(param_1[2] + 0x10);
        uVar3 = *(undefined4 *)(param_2[2] + 0x10);
LAB_80086780:
        iVar1 = FUN_80036e34(uVar2,uVar3);
        return iVar1 == 0;
      }
      if (iVar1 == 2) {
        if (param_1[3] == 0) {
          return false;
        }
        if (param_2[3] == 0) {
          return false;
        }
        iVar1 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0xc),*(undefined4 *)(param_2[3] + 0xc));
        if (iVar1 != 0) {
          return false;
        }
        iVar1 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0x10),*(undefined4 *)(param_2[3] + 0x10));
        if (iVar1 != 0) {
          return false;
        }
        iVar1 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0x14),*(undefined4 *)(param_2[3] + 0x14));
        if (iVar1 != 0) {
          return false;
        }
        uVar2 = *(undefined4 *)(param_1[3] + 0x18);
        uVar3 = *(undefined4 *)(param_2[3] + 0x18);
        goto LAB_80086780;
      }
    }
    FUN_80083ee0(s_key_equal__bad_key_type__d_806db774,*param_1);
  }
  return false;
}


/* 0x800867c8 */

undefined4 FUN_800867c8(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [16];
  int local_20;
  int local_1c;

  uVar5 = 0;
  local_20 = 0;
  local_1c = 0;
  *param_3 = 0;
  if (param_2 == 0) {
    uVar5 = FUN_8004a224();
  }
  else if (param_2 == 1) {
    uVar5 = FUN_8004a344();
  }
  else {
    FUN_80083ee0(s_key_fingerprint_raw__bad_digest_t_806db790);
  }
  iVar2 = *param_1;
  if (iVar2 < 3) {
    if (0 < iVar2) {
      FUN_80087a54(param_1,&local_20,&local_1c);
      goto LAB_80086918;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x10));
      iVar3 = iVar2 + 7;
      if (iVar3 < 0) {
        iVar3 = iVar2 + 0xe;
      }
      iVar2 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x14));
      iVar4 = iVar2 + 7;
      if (iVar4 < 0) {
        iVar4 = iVar2 + 0xe;
      }
      local_1c = (iVar3 >> 3) + (iVar4 >> 3);
      local_20 = FUN_800922d0();
      FUN_80036d20(*(undefined4 *)(param_1[2] + 0x10));
      FUN_80036d20(*(undefined4 *)(param_1[2] + 0x14),local_20 + (iVar3 >> 3));
      goto LAB_80086918;
    }
  }
  else if (iVar2 == 3) {
    return 0;
  }
  FUN_80083ee0(s_key_fingerprint_raw__bad_key_typ_806db7b8,*param_1);
LAB_80086918:
  if (local_20 == 0) {
    FUN_80083ee0(s_key_fingerprint_raw__blob_is_nul_806db7e0);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800922d0(0x24);
    FUN_8004a3c8(auStack_30,uVar5);
    FUN_8004a4b8(auStack_30,local_20,local_1c);
    FUN_8004a4e0(auStack_30,uVar1,param_3);
    FUN_805e5050(local_20,0,local_1c);
    FUN_800923c8(local_20);
  }
  return uVar1;
}


/* 0x800869b8 */

undefined1 * FUN_800869b8(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_20 [8];

  puVar2 = (undefined1 *)FUN_800922d0(param_2 * 3 + 1);
  *puVar2 = 0;
  if (param_2 != 0) {
    puVar3 = param_1 + param_2;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      FUN_80408034(auStack_20,4,s__02x__806db804,uVar1);
      FUN_80408720(puVar2,auStack_20,param_2 * 3 + 1);
    } while (param_1 < puVar3);
  }
  puVar2[param_2 * 3 + -1] = 0;
  return puVar2;
}


/* 0x80086a78 */

void FUN_80086a78(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;

  local_40 = DAT_8064e488;
  local_3c = DAT_8064e48c;
  local_3b = DAT_8064e48d;
  local_38 = DAT_8064e490;
  local_34 = DAT_8064e494;
  local_30 = DAT_8064e498;
  local_2c = DAT_8064e49c;
  local_28 = DAT_8064e4a0;
  uVar10 = 1;
  uVar11 = (param_2 >> 1) + 1;
  puVar4 = (undefined1 *)FUN_800922d0(uVar11 * 6);
  iVar7 = 1;
  uVar9 = 0;
  *puVar4 = 0x78;
  puVar5 = puVar4 + 1;
  if (uVar11 != 0) {
    puVar5 = puVar4 + 1;
    iVar8 = iVar7;
    do {
      bVar3 = uVar9 + 1 < uVar11;
      if ((bVar3) || ((param_2 & 1) != 0)) {
        bVar1 = *param_1;
        bVar2 = *param_1;
        *puVar5 = *(undefined1 *)((int)&local_40 + ((*param_1 >> 6) + uVar10) % 6);
        puVar5[1] = *(undefined1 *)((int)&local_38 + (bVar1 >> 2 & 0xf));
        iVar7 = iVar8 + 3;
        puVar5[2] = *(undefined1 *)((int)&local_40 + ((bVar2 & 3) + uVar10 / 6) % 6);
        puVar6 = puVar5 + 3;
        if (bVar3) {
          bVar1 = param_1[1];
          *puVar6 = *(undefined1 *)((int)&local_38 + (uint)(param_1[1] >> 4));
          puVar5[4] = 0x2d;
          puVar5[5] = *(undefined1 *)((int)&local_38 + (bVar1 & 0xf));
          iVar7 = iVar8 + 6;
          puVar6 = puVar5 + 6;
          uVar10 = (uVar10 * 5 + (uint)param_1[1] + (uint)*param_1 * 7) % 0x24;
        }
      }
      else {
        *puVar5 = *(undefined1 *)((int)&local_40 + uVar10 % 6);
        puVar5[1] = local_28;
        iVar7 = iVar8 + 3;
        puVar5[2] = *(undefined1 *)((int)&local_40 + uVar10 / 6);
        puVar6 = puVar5 + 3;
      }
      uVar9 = uVar9 + 1;
      param_1 = param_1 + 2;
      puVar5 = puVar6;
      iVar8 = iVar7;
    } while (uVar9 < uVar11);
    puVar5 = puVar4 + iVar7;
  }
  *puVar5 = 0x78;
  puVar4[iVar7 + 1] = 0;
  return;
}


/* 0x80086d60 */

undefined4 FUN_80086d60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  uVar2 = 0;
  iVar1 = FUN_800867c8(param_1,param_2,local_18);
  if (iVar1 == 0) {
    FUN_80083ee0(s_key_fingerprint__null_from_key_f_806db80c);
  }
  if (param_3 == 0) {
    uVar2 = FUN_800869b8(iVar1,local_18[0]);
  }
  else if (param_3 == 1) {
    uVar2 = FUN_80086a78(iVar1,local_18[0]);
  }
  else {
    FUN_80083ee0(s_key_fingerprint_ex__bad_digest_r_806db840,param_3);
  }
  FUN_805e5050(iVar1,0,local_18[0]);
  FUN_800923c8(iVar1);
  return uVar2;
}


/* 0x80086e28 */

undefined4 FUN_80086e28(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;

  pbVar4 = (byte *)*param_1;
  while( true ) {
    for (; *pbVar4 == 0x20; pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 != 9) break;
    pbVar4 = pbVar4 + 1;
  }
  uVar2 = 0;
  if ((0x2f < *pbVar4) && (uVar2 = 0, *pbVar4 < 0x3a)) {
    *param_1 = pbVar4;
    for (; (0x2f < *pbVar4 && (*pbVar4 < 0x3a)); pbVar4 = pbVar4 + 1) {
    }
    bVar1 = *pbVar4;
    *pbVar4 = 0;
    local_res4 = param_2;
    iVar3 = FUN_8003a9a4((uint)auStackX_0 | 4,*param_1);
    uVar2 = 1;
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      *pbVar4 = bVar1;
      *param_1 = pbVar4;
    }
  }
  return uVar2;
}


/* 0x80086f0c */

bool FUN_80086f0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8003a4dc(param_2);
  if (iVar1 == 0) {
    FUN_80087de8(s_write_bignum__BN_bn2dec___failed_806db874);
  }
  else {
    FUN_805e09d0(param_1,&DAT_806db898,iVar1);
    FUN_8009c33c(iVar1);
  }
  return iVar1 != 0;
}


/* 0x80086f80 */

undefined4 FUN_80086f80(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  byte *pbVar9;

  pbVar9 = (byte *)*param_2;
  iVar3 = *param_1;
  if (iVar3 == 0) {
    if (*pbVar9 < 0x30) {
      return 0xffffffff;
    }
    if (0x39 < *pbVar9) {
      return 0xffffffff;
    }
    bVar1 = *pbVar9;
    iVar3 = 0;
    while ((0x2f < bVar1 && (*pbVar9 < 0x3a))) {
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      iVar3 = (uint)bVar2 + iVar3 * 10 + -0x30;
    }
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    *param_2 = pbVar9;
    iVar3 = FUN_80086e28(param_2,*(undefined4 *)(param_1[2] + 0x14));
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_80086e28(param_2,*(undefined4 *)(param_1[2] + 0x10));
    if (iVar3 != 0) {
      return 1;
    }
  }
  else {
    if ((iVar3 < 0) || (3 < iVar3)) {
      FUN_80083ee0(s_key_read__bad_key_type___d_806db974,*param_1);
      return 0xffffffff;
    }
    puVar4 = (undefined1 *)FUN_805e50d0(pbVar9,0x20);
    if (puVar4 == (undefined1 *)0x0) {
      pcVar8 = s_key_read__missing_whitespace_806db89c;
    }
    else {
      *puVar4 = 0;
      iVar3 = FUN_80087730(pbVar9);
      *puVar4 = 0x20;
      if (iVar3 == 3) {
        pcVar8 = s_key_read__missing_keytype_806db8bc;
      }
      else {
        pcVar8 = puVar4 + 1;
        if (puVar4[1] == '\0') {
          pcVar8 = s_key_read__short_string_806db8d8;
        }
        else {
          if (*param_1 == 3) {
            *param_1 = iVar3;
LAB_80087124:
            iVar5 = FUN_805e5490(pcVar8);
            uVar6 = FUN_800922d0(iVar5 << 1);
            iVar5 = FUN_80092070(pcVar8,uVar6,iVar5 << 1);
            if (iVar5 < 0) {
              FUN_80087de8(s_key_read__uudecode__s_failed_806db908,pcVar8);
              FUN_800923c8(uVar6);
              return 0xffffffff;
            }
            piVar7 = (int *)FUN_800878c8(uVar6,iVar5);
            FUN_800923c8(uVar6);
            if (piVar7 == (int *)0x0) {
              FUN_80087de8(s_key_read__key_from_blob__s_faile_806db928,pcVar8);
              return 0xffffffff;
            }
            if (*piVar7 != iVar3) {
              FUN_80087de8(s_key_read__type_mismatch__encodin_806db94c);
              FUN_80086590(piVar7);
              return 0xffffffff;
            }
            if (*param_1 == 1) {
              if (param_1[2] != 0) {
                FUN_8009c4ec(param_1[2]);
              }
              param_1[2] = piVar7[2];
              piVar7[2] = 0;
            }
            else {
              if (param_1[3] != 0) {
                FUN_8009c290(param_1[3]);
              }
              param_1[3] = piVar7[3];
              piVar7[3] = 0;
            }
            FUN_80086590(piVar7);
            while( true ) {
              for (; *pcVar8 == ' '; pcVar8 = pcVar8 + 1) {
              }
              if (*pcVar8 != '\t') break;
              pcVar8 = pcVar8 + 1;
            }
            if ((*pcVar8 != '\0') && (*pcVar8 != ' ')) {
              while (*pcVar8 != '\t') {
                pcVar8 = pcVar8 + 1;
                if ((*pcVar8 == '\0') || (*pcVar8 == ' ')) break;
              }
            }
            *param_2 = pcVar8;
            return 1;
          }
          if (*param_1 == iVar3) goto LAB_80087124;
          pcVar8 = s_key_read__type_mismatch_806db8f0;
        }
      }
    }
    FUN_80087f28(pcVar8);
  }
  return 0xffffffff;
}


/* 0x80087304 */

bool FUN_80087304(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_20;
  int local_1c;

  if ((*param_1 == 0) && (param_1[2] != 0)) {
    uVar1 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x10));
    FUN_805e09d0(param_2,&DAT_806db990,uVar1);
    iVar2 = FUN_80086f0c(param_2,*(undefined4 *)(param_1[2] + 0x14));
    if ((iVar2 == 0) ||
       (iVar2 = FUN_80086f0c(param_2,*(undefined4 *)(param_1[2] + 0x10)), iVar2 == 0)) {
      FUN_80087de8(s_key_write__failed_for_RSA_key_806db994);
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
  }
  else if (((*param_1 == 2) && (param_1[3] != 0)) ||
          ((bVar4 = false, *param_1 == 1 && (bVar4 = false, param_1[2] != 0)))) {
    FUN_80087a54(param_1,&local_20,&local_1c);
    uVar1 = FUN_800922d0(local_1c << 1);
    iVar2 = FUN_80092050(local_20,local_1c,uVar1,local_1c << 1);
    bVar4 = 0 < iVar2;
    if (bVar4) {
      uVar3 = FUN_800874f8(param_1);
      FUN_805e09d0(param_2,s__s__s_806db9b4,uVar3,uVar1);
    }
    FUN_800923c8(local_20);
    FUN_800923c8(uVar1);
  }
  return bVar4;
}


/* 0x80087480 */

char * FUN_80087480(int *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    pcVar1 = &DAT_806db9c4;
  }
  else {
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        return &DAT_806db9bc;
      }
    }
    else if (iVar2 == 2) {
      return &DAT_806db9c8;
    }
    pcVar1 = s_unknown_806db9cc;
  }
  return pcVar1;
}


/* 0x800874f8 */

char * FUN_800874f8(int *param_1)

{
  char *pcVar1;

  if (*param_1 == 1) {
    pcVar1 = s_ssh_rsa_806db9d4;
  }
  else if (*param_1 == 2) {
    pcVar1 = s_ssh_dss_806db9dc;
  }
  else {
    pcVar1 = s_ssh_unknown_806db9e4;
  }
  return pcVar1;
}


/* 0x80087548 */

undefined4 FUN_80087548(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 < 0) {
    uVar1 = 0;
  }
  else if (iVar2 < 2) {
    uVar1 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x10));
  }
  else {
    uVar1 = 0;
    if (iVar2 == 2) {
      uVar1 = FUN_800362ec(*(undefined4 *)(param_1[3] + 0xc));
    }
  }
  return uVar1;
}


/* 0x800875b8 */

int FUN_800875b8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8009c3ec(param_1,0x23,0,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_rsa_generate_private_key__key_ge_806db9f0);
  }
  return iVar1;
}


/* 0x80087608 */

int * FUN_80087608(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_80086230(3);
  if ((param_1 < 2) && (-1 < param_1)) {
    iVar2 = FUN_800875b8(param_2);
    piVar1[2] = iVar2;
  }
  else {
    FUN_80083ee0(s_key_generate__unknown_type__d_806dba24,param_1);
  }
  *piVar1 = param_1;
  return piVar1;
}


/* 0x8008768c */

int FUN_8008768c(int *param_1)

{
  int iVar1;

  if ((*param_1 < 2) && (-1 < *param_1)) {
    iVar1 = FUN_80086230(*param_1);
    FUN_8003685c(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x10),*(undefined4 *)(param_1[2] + 0x10));
    FUN_8003685c(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x14),*(undefined4 *)(param_1[2] + 0x14));
  }
  else {
    FUN_80083ee0(s_key_from_private__unknown_type___806dba44,*param_1);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80087730 */

undefined4 FUN_80087730(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dba68);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dba70);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dba74);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_805e5124(param_1,s_ssh_rsa_806dba78);
        uVar2 = 1;
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_805e5124(param_1,s_ssh_dss_806dba80);
          uVar2 = 2;
          if (iVar1 != 0) {
            FUN_80087ee8(s_key_type_from_name__unknown_key_t_806dba88,param_1);
            uVar2 = 3;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x800877dc */

undefined4 FUN_800877dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_18 [2];

  if (param_1 == 0) {
LAB_8008786c:
    uVar2 = 0;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dbab4);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_8009240c(param_1);
      local_18[0] = uVar2;
      pcVar3 = (char *)FUN_80408ab0(local_18,&DAT_806dbab8);
      while ((pcVar3 != (char *)0x0 && (*pcVar3 != '\0'))) {
        iVar1 = FUN_80087730();
        if ((iVar1 == 0) || (iVar1 == 3)) {
          FUN_800923c8(uVar2);
          goto LAB_8008786c;
        }
        pcVar3 = (char *)FUN_80408ab0(local_18,&DAT_806dbabc);
      }
      FUN_80087f28(s_key_names_ok____s__806dbac0,param_1);
      FUN_800923c8(uVar2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x800878c8 */

int FUN_800878c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [16];

  iVar4 = 0;
  FUN_8007ea40(auStack_20);
  FUN_8007eae4(auStack_20,param_1,param_2);
  uVar1 = FUN_8007e8b0(auStack_20,0);
  iVar2 = FUN_80087730(uVar1);
  if (iVar2 == 2) {
    iVar4 = FUN_80086230(2);
    FUN_8007e6cc(auStack_20,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 0xc));
    FUN_8007e6cc(auStack_20,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x10));
    FUN_8007e6cc(auStack_20,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x14));
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x18);
LAB_800879c4:
    FUN_8007e6cc(auStack_20,uVar3);
  }
  else {
    if (iVar2 < 3) {
      if (iVar2 == 1) {
        iVar4 = FUN_80086230(1);
        FUN_8007e6cc(auStack_20,*(undefined4 *)(*(int *)(iVar4 + 8) + 0x14));
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x10);
        goto LAB_800879c4;
      }
    }
    else if (iVar2 == 3) {
      iVar4 = FUN_80086230(3);
      goto LAB_800879f4;
    }
    FUN_80087de8(s_key_from_blob__cannot_handle_typ_806dbad4,uVar1);
  }
LAB_800879f4:
  iVar2 = FUN_8007ec70(auStack_20);
  if (iVar4 != 0 && iVar2 != 0) {
    FUN_80087de8(s_key_from_blob__remaining_bytes_i_806dbafc);
  }
  FUN_800923c8(uVar1);
  FUN_8007ea84(auStack_20);
  return iVar4;
}


/* 0x80087a54 */

undefined4 FUN_80087a54(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  if (param_1 == (int *)0x0) {
    FUN_80087de8(s_key_to_blob__key____NULL_806dbb2c);
    uVar1 = 0;
  }
  else {
    FUN_8007ea40(auStack_20);
    if (*param_1 == 1) {
      uVar1 = FUN_800874f8(param_1);
      FUN_8007e994(auStack_20,uVar1);
      FUN_8007e5a4(auStack_20,*(undefined4 *)(param_1[2] + 0x14));
      uVar1 = *(undefined4 *)(param_1[2] + 0x10);
    }
    else {
      if (*param_1 != 2) {
        FUN_80087de8(s_key_to_blob__unsupported_key_typ_806dbb48,*param_1);
        FUN_8007ea84(auStack_20);
        return 0;
      }
      uVar1 = FUN_800874f8(param_1);
      FUN_8007e994(auStack_20,uVar1);
      FUN_8007e5a4(auStack_20,*(undefined4 *)(param_1[3] + 0xc));
      FUN_8007e5a4(auStack_20,*(undefined4 *)(param_1[3] + 0x10));
      FUN_8007e5a4(auStack_20,*(undefined4 *)(param_1[3] + 0x14));
      uVar1 = *(undefined4 *)(param_1[3] + 0x18);
    }
    FUN_8007e5a4(auStack_20,uVar1);
    uVar1 = FUN_8007ec70(auStack_20);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_800922d0(uVar1);
      *param_2 = uVar2;
      uVar2 = FUN_8007edd8(auStack_20);
      FUN_805e4eb0(*param_2,uVar2,uVar1);
    }
    uVar2 = FUN_8007edd8(auStack_20);
    FUN_805e5050(uVar2,0,uVar1);
    FUN_8007ea84(auStack_20);
  }
  return uVar1;
}


/* 0x80087be8 */

undefined4 FUN_80087be8(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 1) {
    uVar1 = FUN_80090680();
  }
  else if (*param_1 == 2) {
    uVar1 = FUN_80090100();
  }
  else {
    FUN_80087de8(s_key_sign__illegal_key_type__d_806dbb70,*param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80087c54 */

undefined4 FUN_80087c54(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 != 0) {
    if (*param_1 == 1) {
      uVar1 = FUN_80090910();
      return uVar1;
    }
    if (*param_1 == 2) {
      uVar1 = FUN_80090378();
      return uVar1;
    }
    FUN_80087de8(s_key_verify__illegal_key_type__d_806dbb90,*param_1);
  }
  return 0xffffffff;
}


/* 0x80087cd0 */

undefined4 FUN_80087cd0(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  if (param_1 != 0) {
    if (PTR_s_DAEMON_806dbbf0 == (undefined *)0x0) {
      return 0xffffffff;
    }
    ppuVar2 = &PTR_s_DAEMON_806dbbf0;
    iVar3 = 0;
    do {
      iVar1 = FUN_80405500(*ppuVar2,param_1);
      ppuVar2 = ppuVar2 + 2;
      if (iVar1 == 0) {
        return *(undefined4 *)((int)&DAT_806dbbf4 + iVar3);
      }
      iVar3 = iVar3 + 8;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0xffffffff;
}


/* 0x80087d5c */

undefined4 FUN_80087d5c(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  if (param_1 != 0) {
    if (PTR_s_QUIET_806dbca8 == (undefined *)0x0) {
      return 0xffffffff;
    }
    ppuVar2 = &PTR_s_QUIET_806dbca8;
    iVar3 = 0;
    do {
      iVar1 = FUN_80405500(*ppuVar2,param_1);
      ppuVar2 = ppuVar2 + 2;
      if (iVar1 == 0) {
        return *(undefined4 *)((int)&DAT_806dbcac + iVar3);
      }
      iVar3 = iVar3 + 8;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0xffffffff;
}


/* 0x80087de8 */

void FUN_80087de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(2,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087e28 */

void FUN_80087e28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(3,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087e68 */

void FUN_80087e68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(4,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087ea8 */

void FUN_80087ea8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(5,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087ee8 */

void FUN_80087ee8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(6,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087f28 */

void FUN_80087f28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80088188(7,param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80087f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80087f68(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_800922d0(0xc);
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *puVar1 = *(undefined4 *)(_DAT_8091d3bc + 0x10dd4);
  *(undefined4 **)(_DAT_8091d3bc + 0x10dd4) = puVar1;
  return;
}


/* 0x80087fd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80087fd4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(_DAT_8091d3bc + 0x10dd4);
  piVar1 = (int *)(_DAT_8091d3bc + 0x10dd4);
  while( true ) {
    if (iVar2 == 0) {
      FUN_80083ee0(s_fatal_remove_cleanup__no_such_cl_806dbd40,param_1);
      return;
    }
    piVar3 = (int *)*piVar1;
    if ((piVar3[1] == param_1) && (piVar3[2] == param_2)) break;
    iVar2 = *piVar3;
    piVar1 = piVar3;
  }
  *piVar1 = *piVar3;
  FUN_800923c8();
  return;
}


/* 0x80088060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80088060(void)

{
  int *piVar1;

  piVar1 = *(int **)(_DAT_8091d3bc + 0x10dd4);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_800923c8();
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10dd4) = 0;
  return;
}


/* 0x800880c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800880c8(void)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(_DAT_8091d3bc + 0x10dd8) == 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10dd8) = 1;
    piVar1 = (int *)*(int *)(_DAT_8091d3bc + 0x10dd4);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_80087ea8(s_Calling_cleanup_0x_lx_0x_lx__806dbda8,piVar1[1],piVar1[2]);
      (*(code *)piVar1[1])(piVar1[2]);
      piVar1 = (int *)iVar2;
    }
    FUN_806134cc(0xff);
  }
  else {
    FUN_80087e68(s_SW_SSHD__recursive_call_of_fatal_806dbd7c);
  }
  return;
}


/* 0x80088188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80088188(int param_1,undefined1 *param_2,undefined4 param_3)

{
  char *pcVar1;
  char local_810 [1024];
  undefined1 auStack_410 [1024];

  pcVar1 = (char *)0x0;
  if (param_1 <= DAT_806dbbec) {
    switch(param_1) {
    case 1:
      pcVar1 = s_fatal_806dbdc8;
      break;
    case 2:
      pcVar1 = s_error_806dbdd0;
      break;
    case 3:
    case 4:
      break;
    case 5:
      pcVar1 = s_debug1_806dbdd8;
      break;
    case 6:
      pcVar1 = s_debug2_806dbde0;
      break;
    case 7:
      pcVar1 = s_debug3_806dbde8;
      break;
    default:
      pcVar1 = s_internal_error_806dbdf0;
    }
    if (pcVar1 != (char *)0x0) {
      FUN_80408034(auStack_410,0x400,s__s___s_806dbe00,pcVar1,param_2);
      param_2 = auStack_410;
    }
    FUN_80407ffc(local_810,0x400,param_2,param_3);
    pcVar1 = local_810;
    while (local_810[0] != '\0') {
      if ((*pcVar1 == '\x1b') && (pcVar1[1] == '[')) {
        *pcVar1 = '^';
      }
      pcVar1 = pcVar1 + 1;
      local_810[0] = *pcVar1;
    }
    if ((*(int *)(_DAT_809d75ac + 0x238) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(10,local_810);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x80088304 */

undefined4 FUN_80088304(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int local_18 [2];

  bVar1 = true;
  if (((param_2 == 2) &&
      (uVar2 = FUN_805e4980(*(undefined4 *)(param_3 + 4),local_18,10),
      local_18[0] != *(int *)(param_3 + 4))) && (uVar2 < 8)) {
    bVar1 = false;
    DAT_806dbbec = uVar2;
  }
  if (bVar1) {
    puVar3 = &DAT_806dbe30;
    if (DAT_806dbbec == 0) {
      puVar3 = &DAT_806dbe2c;
    }
    FUN_805f2918(s_Usage__SSHLogLevel__3s0__quiet__806dbe08,puVar3);
    puVar3 = &DAT_806dbe5c;
    if (DAT_806dbbec == 1) {
      puVar3 = &DAT_806dbe58;
    }
    FUN_805f2918(s__3s1__fatal__806dbe34,puVar3);
    puVar3 = &DAT_806dbe88;
    if (DAT_806dbbec == 2) {
      puVar3 = &DAT_806dbe84;
    }
    FUN_805f2918(s__3s2__error__806dbe60,puVar3);
    puVar3 = &DAT_806dbeb4;
    if (DAT_806dbbec == 3) {
      puVar3 = &DAT_806dbeb0;
    }
    FUN_805f2918(s__3s3__info__806dbe8c,puVar3);
    puVar3 = &DAT_806dbee4;
    if (DAT_806dbbec == 4) {
      puVar3 = &DAT_806dbee0;
    }
    FUN_805f2918(s__3s4__verbose__806dbeb8,puVar3);
    puVar3 = &DAT_806dbf10;
    if (DAT_806dbbec == 5) {
      puVar3 = &DAT_806dbf0c;
    }
    FUN_805f2918(s__3s5__debug__806dbee8,puVar3);
    puVar3 = &DAT_806dbf3c;
    if (DAT_806dbbec == 6) {
      puVar3 = &DAT_806dbf38;
    }
    FUN_805f2918(s__3s6__debug2__806dbf14,puVar3);
    puVar3 = &DAT_806dbf68;
    if (DAT_806dbbec == 7) {
      puVar3 = &DAT_806dbf64;
    }
    FUN_805f2918(s__3s7__debug3__806dbf40,puVar3);
  }
  return 0;
}


/* 0x80088520 */

undefined4 FUN_80088520(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int iVar4;

  if (PTR_s_hmac_sha1_806dbfac != (undefined *)0x0) {
    ppuVar3 = &PTR_s_hmac_sha1_806dbfac;
    iVar4 = 0;
    do {
      iVar1 = thunk_FUN_805e5124(param_2,*ppuVar3);
      if (iVar1 == 0) {
        if (param_1 != 0) {
          uVar2 = (**(code **)((int)&PTR_FUN_806dbfb0 + iVar4))();
          *(undefined4 *)(param_1 + 8) = uVar2;
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
          iVar4 = *(int *)((int)&DAT_806dbfb4 + iVar4);
          if (iVar4 != 0) {
            if (iVar4 < 0) {
              iVar4 = iVar4 + 7;
            }
            *(int *)(param_1 + 0xc) = iVar4 >> 3;
          }
        }
        FUN_80087ee8(s_mac_init__found__s_806dc01c,param_2);
        return 0;
      }
      ppuVar3 = ppuVar3 + 3;
      iVar4 = iVar4 + 0xc;
    } while (*ppuVar3 != (undefined *)0x0);
  }
  FUN_80087ee8(s_mac_init__unknown__s_806dc030,param_2);
  return 0xffffffff;
}


/* 0x8008861c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8008861c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_98 [120];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;

  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_80083ee0(s_mac_compute__no_key_806dc048);
  }
  if (0x24 < *(int *)(param_1 + 0xc)) {
    FUN_80083ee0(s_mac_compute__mac_too_long_806dc05c);
  }
  FUN_8004e490(auStack_98,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 8));
  local_20 = (undefined1)((uint)param_2 >> 0x18);
  local_1f = (undefined1)((uint)param_2 >> 0x10);
  local_1e = (undefined1)((uint)param_2 >> 8);
  local_1d = (undefined1)param_2;
  FUN_8004e508(auStack_98,&local_20,4);
  FUN_8004e508(auStack_98,param_3,param_4);
  FUN_8004e528(auStack_98,_DAT_8091d3bc + 0x10964,0);
  FUN_8004e5f0(auStack_98);
  return _DAT_8091d3bc + 0x10964;
}


/* 0x80088720 */

undefined4 FUN_80088720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 local_18 [2];

  if (param_1 == 0) {
LAB_80088774:
    uVar2 = 0;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dc078);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_8009240c(param_1);
      puVar4 = &DAT_806dc07c;
      local_18[0] = uVar2;
      while ((pcVar3 = (char *)FUN_80408ab0(local_18,puVar4), pcVar3 != (char *)0x0 &&
             (*pcVar3 != '\0'))) {
        iVar1 = FUN_80088520(0,pcVar3);
        if (iVar1 < 0) {
          FUN_80087ea8(s_bad_mac__s___s__806dc080,pcVar3,param_1);
          FUN_800923c8(uVar2);
          goto LAB_80088774;
        }
        FUN_80087f28(s_mac_ok___s___s__806dc090,pcVar3,param_1);
        puVar4 = &DAT_806dc0a0;
      }
      FUN_80087f28(s_macs_ok____s__806dc0a4,param_1);
      FUN_800923c8(uVar2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80088830 */

char * FUN_80088830(char *param_1)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_1;
  pcVar2 = param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return param_1;
    }
    if ((*pcVar2 == '\n') || (*pcVar2 == '\r')) break;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  *pcVar2 = '\0';
  return param_1;
}


/* 0x80088880 */

void FUN_80088880(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_18 [2];

  local_18[1] = 4;
  iVar1 = FUN_803fb630(param_1,6,1,local_18,local_18 + 1);
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = FUN_805e537c(*puVar2);
    pcVar4 = s_getsockopt_TCP_NODELAY____100s_806dc100;
  }
  else {
    if (local_18[0] == 1) {
      FUN_80087ee8(s_fd__d_is_TCP_NODELAY_806dc120,param_1);
      return;
    }
    local_18[0] = 1;
    FUN_80087ee8(s_fd__d_setting_TCP_NODELAY_806dc138,param_1);
    iVar1 = FUN_803fb5d0(param_1,6,1,local_18,4);
    if (iVar1 != -1) {
      return;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = FUN_805e537c(*puVar2);
    pcVar4 = s_setsockopt_TCP_NODELAY____100s_806dc154;
  }
  FUN_80087de8(pcVar4,uVar3);
  return;
}


/* 0x8008897c */

int FUN_8008897c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if (*param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
    iVar3 = thunk_FUN_805e5660(*param_1,s___806dc174);
    *param_1 = iVar3;
    if (*param_1 != 0) {
      cVar1 = *(char *)*param_1;
      *(undefined1 *)*param_1 = 0;
      iVar3 = FUN_805e56b0(*param_1 + 1,&DAT_806dc17c);
      *param_1 = *param_1 + iVar3 + 1;
      if ((*(char *)*param_1 == '=') && (cVar1 != '=')) {
        iVar3 = FUN_805e56b0(*param_1 + 1,&DAT_806dc184);
        *param_1 = *param_1 + iVar3 + 1;
      }
    }
  }
  return iVar2;
}


/* 0x80088a80 */

bool FUN_80088a80(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  while( true ) {
    if (*param_2 == '\0') {
      return *param_1 == '\0';
    }
    if (*param_2 == '*') {
      pcVar3 = param_2 + 1;
      if (*pcVar3 == '\0') {
        return true;
      }
      if ((*pcVar3 == '?') || (*pcVar3 == '*')) {
        do {
          if (*param_1 == '\0') {
            return false;
          }
          iVar2 = FUN_80088a80(param_1,pcVar3);
          param_1 = param_1 + 1;
        } while (iVar2 == 0);
      }
      else {
        cVar1 = *param_1;
        while( true ) {
          if (cVar1 == '\0') {
            return false;
          }
          if ((*param_1 == *pcVar3) && (iVar2 = FUN_80088a80(param_1 + 1,param_2 + 2), iVar2 != 0))
          break;
          param_1 = param_1 + 1;
          cVar1 = *param_1;
        }
      }
      return true;
    }
    if (*param_1 == '\0') {
      return false;
    }
    if ((*param_2 != '?') && (*param_2 != *param_1)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return false;
}


/* 0x80088ba8 */

undefined4 FUN_80088ba8(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  byte bVar4;
  int iVar2;
  char *pcVar3;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte local_430 [1032];

  uVar8 = 0;
  uVar9 = 0;
  if (param_3 != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      if (cVar1 == '!') {
        uVar8 = uVar8 + 1;
      }
      uVar7 = 0;
      if (uVar8 < param_3) {
        pbVar5 = (byte *)(param_2 + uVar8);
        pbVar6 = local_430;
        do {
          if (*pbVar5 == 0x2c) break;
          if ((((param_4 == 0) || ((PTR_PTR_80916aa0[*pbVar5] & 1) == 0)) || (*pbVar5 < 0x41)) ||
             (0x5a < *pbVar5)) {
            bVar4 = *pbVar5;
          }
          else {
            bVar4 = *pbVar5 + 0x20;
          }
          *pbVar6 = bVar4;
          pbVar6 = pbVar6 + 1;
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 + 1;
          pbVar5 = pbVar5 + 1;
        } while (uVar8 < param_3 && uVar7 < 0x3ff);
      }
      if (0x3fe < uVar7) {
        return 0;
      }
      if (uVar8 < param_3) {
        uVar8 = uVar8 + (param_2[uVar8] == ',');
      }
      local_430[uVar7] = 0;
      iVar2 = FUN_80088a80(param_1,local_430);
      if (iVar2 != 0) {
        if (cVar1 == '!') {
          return 0xffffffff;
        }
        uVar9 = 1;
      }
      pcVar3 = param_2 + uVar8;
    } while (uVar8 < param_3);
  }
  return uVar9;
}


/* 0x80088d48 */

void FUN_80088d48(void)

{
  FUN_80088ba8();
  return;
}


/* 0x80088d68 */

bool FUN_80088d68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  uVar1 = FUN_805e5490(param_3);
  iVar2 = FUN_80088d48(param_2,param_3,uVar1);
  bVar4 = false;
  if (iVar2 != -1) {
    uVar1 = FUN_805e5490(param_3);
    iVar3 = FUN_80088d48(param_1,param_3,uVar1);
    if (iVar3 == -1) {
      bVar4 = false;
    }
    else {
      bVar4 = iVar3 != 0 || iVar2 != 0;
    }
  }
  return bVar4;
}


/* 0x80088e08 */

int FUN_80088e08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  iVar1 = FUN_805e50d0(param_4,0x40);
  if (iVar1 == 0) {
    iVar1 = FUN_80088a80(param_1,param_4);
  }
  else {
    uVar2 = FUN_8009240c(param_4);
    puVar3 = (undefined1 *)FUN_805e50d0(uVar2,0x40);
    *puVar3 = 0;
    iVar1 = FUN_80088a80(param_1,uVar2);
    if (iVar1 == 1) {
      iVar1 = FUN_80088d68(param_2,param_3,puVar3 + 1);
    }
    FUN_800923c8(uVar2);
  }
  return iVar1;
}


/* 0x80088ed8 */

undefined4 FUN_80088ed8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_d8 [40];
  undefined4 local_38;
  int local_34 [3];

  iVar1 = FUN_8009240c();
  local_34[0] = iVar1;
  uVar2 = FUN_8009240c(param_2);
  local_38 = uVar2;
  pcVar3 = (char *)FUN_80408ab0(&local_38,&DAT_806dc1d0);
  iVar6 = 0;
  if (pcVar3 != (char *)0x0) {
    puVar7 = local_d8;
    do {
      if ((*pcVar3 == '\0') || (0x27 < iVar6)) break;
      *puVar7 = pcVar3;
      pcVar3 = (char *)FUN_80408ab0(&local_38,&DAT_806dc1d4);
      puVar7 = puVar7 + 1;
      iVar6 = iVar6 + 1;
    } while (pcVar3 != (char *)0x0);
  }
  pcVar3 = (char *)FUN_80408ab0(local_34,&DAT_806dc1d8);
  if (pcVar3 != (char *)0x0) {
    do {
      if (*pcVar3 == '\0') break;
      iVar8 = 0;
      if (0 < iVar6) {
        puVar7 = local_d8;
        do {
          iVar4 = thunk_FUN_805e5124(pcVar3,*puVar7);
          if (iVar4 == 0) {
            uVar5 = FUN_8009240c(pcVar3);
            if (param_3 != (int *)0x0) {
              if (local_34[0] == 0) {
                iVar6 = FUN_805e5490(iVar1);
              }
              else {
                iVar6 = local_34[0] - iVar1;
              }
              *param_3 = iVar6;
            }
            FUN_800923c8(iVar1);
            FUN_800923c8(uVar2);
            return uVar5;
          }
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar8 < iVar6);
      }
      pcVar3 = (char *)FUN_80408ab0(local_34,&DAT_806dc1dc);
    } while (pcVar3 != (char *)0x0);
  }
  if (param_3 != (int *)0x0) {
    iVar6 = FUN_805e5490(iVar1);
    *param_3 = iVar6;
  }
  FUN_800923c8(iVar1);
  FUN_800923c8(uVar2);
  return 0;
}


/* 0x80089090 */

void FUN_80089090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [96];

  iVar1 = FUN_800362ec(param_3);
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  iVar1 = FUN_800362ec(param_4);
  iVar3 = iVar1 + 7;
  if (iVar3 < 0) {
    iVar3 = iVar1 + 0xe;
  }
  iVar3 = (iVar2 >> 3) + (iVar3 >> 3);
  iVar1 = FUN_800922d0(iVar3);
  FUN_80036d20(param_3,iVar1);
  FUN_80036d20(param_4,iVar1 + (iVar2 >> 3));
  FUN_80055270(auStack_80);
  FUN_80054b50(auStack_80,iVar1,iVar3);
  FUN_80054b50(auStack_80,param_2,8);
  FUN_8005502c(param_1,auStack_80);
  FUN_805e5050(iVar1,0,iVar3);
  FUN_800923c8(iVar1);
  return;
}


/* 0x80089190 */

void FUN_80089190(int param_1,uint param_2)

{
  if ((3 < *(uint *)(param_1 + 0xc)) || (3 < param_2)) {
    FUN_80083ee0(s_chan_set_istate__bad_state__d__>_806dc2c8,*(undefined4 *)(param_1 + 0xc),param_2)
    ;
  }
  FUN_80087ee8(s_channel__d__input__s__>__s_806dc2ec,*(undefined4 *)(param_1 + 4),
               (&PTR_DAT_806dc294)[*(int *)(param_1 + 0xc)],(&PTR_DAT_806dc294)[param_2]);
  *(uint *)(param_1 + 0xc) = param_2;
  return;
}


/* 0x80089228 */

void FUN_80089228(int param_1,uint param_2)

{
  if ((3 < *(uint *)(param_1 + 0x10)) || (3 < param_2)) {
    FUN_80083ee0(s_chan_set_ostate__bad_state__d__>_806dc308,*(undefined4 *)(param_1 + 0x10),param_2
                );
  }
  FUN_80087ee8(s_channel__d__output__s__>__s_806dc32c,*(undefined4 *)(param_1 + 4),
               (&PTR_DAT_806dc260)[*(int *)(param_1 + 0x10)],(&PTR_DAT_806dc260)[param_2]);
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}


/* 0x800892c0 */

void FUN_800892c0(int param_1)

{
  FUN_80087ee8(s_channel__d__read_failed_806dc348,*(undefined4 *)(param_1 + 4));
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_80089b78(param_1);
    FUN_80089190(param_1,1);
  }
  else {
    FUN_80087de8(s_channel__d__chan_read_failed_for_806dc360,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0xc));
  }
  return;
}


/* 0x80089338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089338(int param_1)

{
  int iVar1;

  FUN_80087ee8(s_channel__d__ibuf_empty_806dc38c,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_8007ec70(param_1 + 0x38);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc) == 1) {
      if (*(int *)(_DAT_8091d3bc + 8) != 0) {
        if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
          FUN_8008965c(param_1);
        }
        FUN_80089190(param_1,3);
      }
    }
    else {
      FUN_80087de8(s_channel__d__chan_ibuf_empty_for_i_806dc3d8,*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0xc));
    }
  }
  else {
    FUN_80087de8(s_channel__d__chan_ibuf_empty_for_n_806dc3a4,*(undefined4 *)(param_1 + 4));
  }
  return;
}


/* 0x80089404 */

void FUN_80089404(int param_1)

{
  int iVar1;

  FUN_80087ee8(s_channel__d__obuf_empty_806dc404,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_8007ec70(param_1 + 0x48);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_80089a6c(param_1);
      FUN_80089228(param_1,3);
    }
    else {
      FUN_80087de8(s_channel__d__internal_error__obuf_806dc450,*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    FUN_80087de8(s_channel__d__chan_obuf_empty_for_n_806dc41c,*(undefined4 *)(param_1 + 4));
  }
  return;
}


/* 0x800894ac */

void FUN_800894ac(int *param_1)

{
  FUN_80087ee8(s_channel__d__rcvd_close_806dc488,param_1[1]);
  if ((param_1[5] & 2U) != 0) {
    FUN_80087de8(s_channel__d__protocol_error__clos_806dc4a0,param_1[1]);
  }
  param_1[5] = param_1[5] | 2;
  if (*param_1 == 10) {
    FUN_80089228(param_1,3);
  }
  else {
    if (param_1[4] == 0) {
      FUN_80089228(param_1,1);
    }
    if (param_1[3] == 0) {
      FUN_80089b78(param_1);
    }
    else {
      if (param_1[3] != 1) {
        return;
      }
      FUN_8008965c(param_1);
    }
  }
  FUN_80089190(param_1,3);
  return;
}


/* 0x80089588 */

void FUN_80089588(int param_1)

{
  FUN_80087ee8(s_channel__d__rcvd_eof_806dc4d0,*(undefined4 *)(param_1 + 4));
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 8;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_80089228(param_1,1);
  }
  return;
}


/* 0x800895e0 */

void FUN_800895e0(int param_1)

{
  FUN_80087ee8(s_channel__d__write_failed_806dc4e8,*(undefined4 *)(param_1 + 4));
  if (*(uint *)(param_1 + 0x10) < 2) {
    FUN_80089a6c(param_1);
    FUN_80089228(param_1,3);
  }
  else {
    FUN_80087de8(s_channel__d__chan_write_failed_fo_806dc504,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0x10));
  }
  return;
}


/* 0x8008965c */

void FUN_8008965c(int param_1)

{
  FUN_80087ee8(s_channel__d__send_eof_806dc530,*(undefined4 *)(param_1 + 4));
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_80089dec(0x60);
    FUN_80089ea8(*(undefined4 *)(param_1 + 8));
    FUN_8008ab30();
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 4;
  }
  else {
    FUN_80087de8(s_channel__d__cannot_send_eof_for_i_806dc548,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0xc));
  }
  return;
}


/* 0x800896ec */

void FUN_800896ec(int param_1)

{
  FUN_80087ee8(s_channel__d__send_close_806dc574,*(undefined4 *)(param_1 + 4));
  if ((*(int *)(param_1 + 0x10) == 3) && (*(int *)(param_1 + 0xc) == 3)) {
    if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
      FUN_80089dec(0x61);
      FUN_80089ea8(*(undefined4 *)(param_1 + 8));
      FUN_8008ab30();
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
    }
    else {
      FUN_80087de8(s_channel__d__already_sent_close_806dc5c4,*(undefined4 *)(param_1 + 4));
    }
  }
  else {
    FUN_80087de8(s_channel__d__cannot_send_close_fo_806dc58c,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


/* 0x800897b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800897b8(int param_1)

{
  int iVar1;

  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    FUN_80089588();
  }
  if (((*(int *)(param_1 + 0x10) == 1) && (iVar1 = FUN_8007ec70(param_1 + 0x48), iVar1 == 0)) &&
     (((*(int *)(_DAT_8091d3bc + 8) == 0 || (*(int *)(param_1 + 0x18c) != 2)) ||
      (((*(int *)(param_1 + 0x20) == -1 || ((*(uint *)(param_1 + 0x14) & 10) != 0)) &&
       (iVar1 = FUN_8007ec70(param_1 + 0x58), iVar1 == 0)))))) {
    FUN_80089404(param_1);
  }
  return;
}


/* 0x80089870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089870(void)

{
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    FUN_800894ac();
  }
  return;
}


/* 0x800898a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800898a4(void)

{
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    FUN_800895e0();
  }
  return;
}


/* 0x800898d8 */

void FUN_800898d8(undefined4 *param_1)

{
  *param_1 = 0xe;
  return;
}


/* 0x800898e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800898e8(int *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  if (*param_1 == 0xe) {
    iVar3 = param_1[1];
    pcVar2 = s_channel__d__zombie_806dc5e4;
  }
  else {
    if (param_1[3] != 3) {
      return 0;
    }
    if (param_1[4] != 3) {
      return 0;
    }
    if (*(int *)(_DAT_8091d3bc + 8) == 0) {
      iVar3 = param_1[1];
      pcVar2 = s_channel__d__is_dead_806dc5f8;
    }
    else {
      if (((((*(uint *)(_DAT_8091d3bc + 0xc) & 0x200000) != 0) && (param_1[99] == 2)) &&
          (param_1[8] != -1)) && (iVar3 = FUN_8007ec70(param_1 + 0x16), iVar3 != 0)) {
        uVar1 = FUN_8007ec70(param_1 + 0x16);
        FUN_80087ee8(s_channel__d__active_efd___d_len___806dc60c,param_1[1],param_1[8],uVar1);
        return 0;
      }
      if ((param_1[5] & 1U) == 0) {
        if (param_2 == 0) {
          if ((param_1[5] & 2U) != 0) {
            iVar3 = param_1[1];
            pcVar2 = s_channel__d__almost_dead_806dc630;
            goto LAB_80089a44;
          }
        }
        else {
          FUN_800896ec(param_1);
        }
      }
      if ((param_1[5] & 1U) == 0) {
        return 0;
      }
      if ((param_1[5] & 2U) == 0) {
        return 0;
      }
      iVar3 = param_1[1];
      pcVar2 = s_channel__d__is_dead_806dc648;
    }
  }
LAB_80089a44:
  FUN_80087ee8(pcVar2,iVar3);
  return 1;
}


/* 0x80089a6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089a6c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  FUN_8007ead4(param_1 + 0x12);
  if ((*(int *)(_DAT_8091d3bc + 8) == 0) || (*param_1 != 10)) {
    FUN_80087ee8(s_channel__d__close_write_806dc65c,param_1[1]);
    if (param_1[9] == -1) {
      iVar1 = FUN_8007f914(param_1 + 7);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar3 = FUN_805e537c(*puVar2);
        FUN_80087e28(s_channel__d__chan_shutdown_write__806dc6b8,param_1[1],param_1[7],uVar3);
      }
      else {
        param_1[7] = -1;
      }
    }
    else {
      iVar1 = FUN_803fb748(param_1[9],1);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar3 = FUN_805e537c(*puVar2);
        FUN_80087ee8(s_channel__d__chan_shutdown_write__806dc674,param_1[1],param_1[9],uVar3);
      }
    }
  }
  return;
}


/* 0x80089b78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089b78(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if ((*(int *)(_DAT_8091d3bc + 8) == 0) || (*param_1 != 10)) {
    FUN_80087ee8(s_channel__d__close_read_806dc6fc,param_1[1]);
    if (param_1[9] == -1) {
      iVar1 = FUN_8007f914(param_1 + 6);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar4 = FUN_805e537c(*puVar3);
        FUN_80087e28(s_channel__d__chan_shutdown_read__c_806dc764,param_1[1],param_1[6],uVar4);
      }
    }
    else {
      iVar1 = FUN_803fb748(param_1[9],0);
      if ((iVar1 < 0) && (piVar2 = (int *)FUN_805f2470(), *piVar2 != 0x39)) {
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar4 = FUN_805e537c(*puVar3);
        FUN_80087de8(s_channel__d__chan_shutdown_read__s_806dc714,param_1[1],param_1[9],param_1[3],
                     param_1[4],uVar4);
      }
    }
  }
  return;
}


/* 0x80089c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80089c90(void)

{
  int iVar1;
  undefined1 uStack_90;
  char local_8f;
  undefined4 local_10 [2];

  local_10[0] = 0x80;
  FUN_805e5050(&uStack_90,0,0x80);
  iVar1 = FUN_803fb690(*(undefined4 *)(_DAT_8091d3bc + 0x14),&uStack_90,local_10);
  return -1 < iVar1 && local_8f == '\x02';
}


/* 0x80089cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089cec(undefined4 param_1)

{
  *(undefined4 *)(_DAT_8091d3bc + 0x1c) = param_1;
  return;
}


/* 0x80089d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089d14(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80081f74(param_3);
  if (iVar1 == 0) {
    FUN_80083ee0(s_packet_set_encryption_key__unkno_806dc7f0,param_3);
  }
  if (param_2 < 0x14) {
    FUN_80083ee0(s_packet_set_encryption_key__keyle_806dc824,param_2);
  }
  FUN_8008212c(_DAT_8091d3bc + 0xb4,iVar1,param_1,param_2,0,0,1);
  FUN_8008212c(_DAT_8091d3bc + 0x20,iVar1,param_1,param_2,0,0,0);
  return;
}


/* 0x80089dec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089dec(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_21 [6];
  undefined1 local_1b [11];

  iVar1 = 9;
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    iVar1 = 6;
  }
  FUN_805e5050(auStack_21 + 1,0,iVar1 + -1);
  auStack_21[iVar1] = param_1;
  FUN_8007ead4(_DAT_8091d3bc + 0x178);
  FUN_8007eae4(_DAT_8091d3bc + 0x178,auStack_21 + 1,iVar1);
  return;
}


/* 0x80089e74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089e74(undefined1 param_1)

{
  undefined1 local_10 [8];

  local_10[0] = param_1;
  FUN_8007eae4(_DAT_8091d3bc + 0x178,local_10,1);
  return;
}


/* 0x80089ea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089ea8(undefined4 param_1)

{
  FUN_8007e82c(_DAT_8091d3bc + 0x178,param_1);
  return;
}


/* 0x80089ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089ed4(undefined4 param_1,undefined4 param_2)

{
  FUN_8007e940(_DAT_8091d3bc + 0x178,param_1,param_2);
  return;
}


/* 0x80089f08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089f08(undefined4 param_1)

{
  FUN_8007e994(_DAT_8091d3bc + 0x178,param_1);
  return;
}


/* 0x80089f34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089f34(undefined4 param_1,undefined4 param_2)

{
  FUN_8007eae4(_DAT_8091d3bc + 0x178,param_1,param_2);
  return;
}


/* 0x80089f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089f68(undefined4 param_1)

{
  FUN_8007e400(_DAT_8091d3bc + 0x178,param_1);
  return;
}


/* 0x80089f94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089f94(undefined4 param_1)

{
  FUN_8007e5a4(_DAT_8091d3bc + 0x178,param_1);
  return;
}


/* 0x80089fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80089fc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;

  uVar8 = 0;
  iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  iVar9 = iVar1 + -4;
  iVar2 = iVar9;
  if (iVar9 < 0) {
    iVar2 = iVar1 + 3;
  }
  iVar2 = 8 - (iVar9 + (iVar2 >> 3) * -8);
  if (*(int *)(_DAT_8091d3bc + 0xb4) == 0) {
    uVar6 = 0;
    iVar1 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
    if (0 < iVar2) {
      puVar7 = (undefined1 *)(iVar1 + 7);
      do {
        if ((uVar6 & 3) == 0) {
          uVar8 = FUN_80407550();
        }
        *puVar7 = (char)uVar8;
        uVar8 = uVar8 >> 8;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + -1;
      } while ((int)uVar6 < iVar2);
    }
  }
  FUN_8007ed10(_DAT_8091d3bc + 0x178,8 - iVar2);
  uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
  uVar4 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  uVar3 = FUN_80402950(uVar3,uVar4,1,0);
  local_30 = (undefined1)((uint)uVar3 >> 0x18);
  local_2f = (undefined1)((uint)uVar3 >> 0x10);
  local_2e = (undefined1)((uint)uVar3 >> 8);
  local_2d = (undefined1)uVar3;
  FUN_8007eae4(_DAT_8091d3bc + 0x178,&local_30,4);
  local_30 = (undefined1)((uint)iVar9 >> 0x18);
  local_2f = (undefined1)((uint)iVar9 >> 0x10);
  local_2e = (undefined1)((uint)iVar9 >> 8);
  local_2d = (undefined1)iVar9;
  FUN_8007eae4(_DAT_8091d3bc + 0x158,&local_30,4);
  uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  uVar3 = FUN_8007eb2c(_DAT_8091d3bc + 0x158,uVar3);
  uVar4 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
  uVar5 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  FUN_80082324(_DAT_8091d3bc + 0xb4,uVar3,uVar4,uVar5);
  FUN_8007ead4(_DAT_8091d3bc + 0x178);
  return;
}


/* 0x8008a1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008a1b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  FUN_80087ee8(s_set_newkeys__mode__d_806dc854,param_1);
  iVar6 = _DAT_8091d3bc;
  if (param_1 != 1) {
    *(undefined4 *)(_DAT_8091d3bc + 0x101cc) = 0;
    iVar7 = iVar6 + 0x20;
    *(undefined4 *)(iVar6 + 0x101c8) = *(undefined4 *)(iVar6 + 0x101cc);
  }
  else {
    *(undefined4 *)(_DAT_8091d3bc + 0x101c0) = 0;
    iVar7 = iVar6 + 0xb4;
    *(undefined4 *)(iVar6 + 0x101bc) = *(undefined4 *)(iVar6 + 0x101c0);
  }
  iVar6 = param_1 * 4;
  if (*(int *)(iVar6 + _DAT_8091d3bc + 0x10194) != 0) {
    FUN_80087ea8(s_set_newkeys__rekeying_806dc86c);
    FUN_800823d8(iVar7);
    piVar1 = (int *)(iVar6 + _DAT_8091d3bc + 0x10194);
    puVar5 = (undefined4 *)*piVar1;
    iVar4 = *piVar1;
    iVar3 = *piVar1;
    FUN_805e5050(*(undefined4 *)(iVar4 + 0x2c),0,*(undefined4 *)(iVar4 + 0x30));
    FUN_800923c8(*puVar5);
    FUN_800923c8(puVar5[6]);
    FUN_800923c8(puVar5[5]);
    FUN_800923c8(*(undefined4 *)(iVar4 + 0x1c));
    FUN_800923c8(*(undefined4 *)(iVar4 + 0x2c));
    FUN_800923c8(*(undefined4 *)(iVar3 + 0x3c));
    FUN_800923c8(*(undefined4 *)(iVar6 + _DAT_8091d3bc + 0x10194));
  }
  uVar2 = FUN_8008562c(param_1);
  *(undefined4 *)(iVar6 + _DAT_8091d3bc + 0x10194) = uVar2;
  if (*(int *)(iVar6 + _DAT_8091d3bc + 0x10194) == 0) {
    FUN_80083ee0(s_newkeys__no_keys_for_mode__d_806dc884,param_1);
  }
  piVar1 = (int *)(iVar6 + _DAT_8091d3bc + 0x10194);
  iVar3 = *piVar1;
  iVar6 = *piVar1;
  if (*(int *)(iVar6 + 0x24) != 0) {
    *(undefined4 *)(iVar6 + 0x20) = 1;
  }
  FUN_8008212c(iVar7,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0x14),
               *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x18),
               *(undefined4 *)(iVar3 + 0x10),param_1 == 1);
  return;
}


/* 0x8008a428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008a428(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 local_2c;

  uVar10 = 0;
  local_2c = 0;
  iVar13 = 0;
  iVar12 = 0;
  if (*(int *)(_DAT_8091d3bc + 0x10198) != 0) {
    iVar13 = *(int *)(_DAT_8091d3bc + 0x10198);
    iVar12 = *(int *)(_DAT_8091d3bc + 0x10198) + 0x1c;
  }
  uVar11 = 8;
  if (iVar13 != 0) {
    uVar11 = *(uint *)(iVar13 + 0x10);
  }
  iVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
  cVar1 = *(char *)(iVar2 + 5);
  uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  if (uVar11 == 0) {
    trap(0x1c00);
  }
  uVar8 = uVar11 - uVar3 % uVar11;
  if ((uVar8 & 0xff) < 4) {
    uVar8 = uVar8 + uVar11;
  }
  if (*(char *)(_DAT_8091d3bc + 0x1019c) != '\0') {
    iVar2 = (*(byte *)(_DAT_8091d3bc + 0x1019c) - 1) + uVar11;
    if (uVar11 == 0) {
      trap(0x1c00);
    }
    if ((uVar11 == 0xffffffff) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    *(char *)(_DAT_8091d3bc + 0x1019c) = (char)(iVar2 / (int)uVar11) * (char)uVar11;
    if (*(byte *)(_DAT_8091d3bc + 0x1019c) == 0) {
      trap(0x1c00);
    }
    uVar9 = (uint)*(byte *)(_DAT_8091d3bc + 0x1019c) -
            (uVar3 + (uVar8 & 0xff)) % (uint)*(byte *)(_DAT_8091d3bc + 0x1019c);
    FUN_80087f28(s_packet_send2__adding__d__len__d_p_806dc8a4,uVar9 & 0xff,uVar3,uVar8 & 0xff,
                 *(undefined1 *)(_DAT_8091d3bc + 0x1019c));
    uVar8 = uVar8 + uVar9;
    *(undefined1 *)(_DAT_8091d3bc + 0x1019c) = 0;
  }
  uVar3 = uVar8 & 0xff;
  puVar4 = (undefined1 *)FUN_8007eb2c(_DAT_8091d3bc + 0x178,uVar3);
  if ((iVar13 == 0) || (*(int *)(_DAT_8091d3bc + 0xb4) != 0)) {
    FUN_805e5050(puVar4,0,uVar8 & 0xff);
  }
  else {
    uVar9 = 0;
    if (uVar3 != 0) {
      do {
        if ((uVar9 & 3) == 0) {
          uVar10 = FUN_80407550();
        }
        *puVar4 = (char)uVar10;
        uVar10 = uVar10 >> 8;
        uVar9 = uVar9 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar9 < uVar3);
    }
  }
  uVar10 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  iVar13 = uVar10 - 4;
  puVar4 = (undefined1 *)FUN_8007edd8(_DAT_8091d3bc + 0x178);
  *puVar4 = (char)((uint)iVar13 >> 0x18);
  puVar4[1] = (char)((uint)iVar13 >> 0x10);
  puVar4[2] = (char)((uint)iVar13 >> 8);
  puVar4[3] = (char)iVar13;
  puVar4[4] = (char)uVar8;
  if ((iVar12 != 0) && (*(int *)(iVar12 + 4) != 0)) {
    uVar5 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
    uVar6 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
    local_2c = FUN_8008861c(iVar12,*(undefined4 *)(_DAT_8091d3bc + 0x101b8),uVar5,uVar6);
  }
  uVar5 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  uVar5 = FUN_8007eb2c(_DAT_8091d3bc + 0x158,uVar5);
  uVar6 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
  uVar7 = FUN_8007ec70(_DAT_8091d3bc + 0x178);
  FUN_80082324(_DAT_8091d3bc + 0xb4,uVar5,uVar6,uVar7);
  if ((iVar12 != 0) && (*(int *)(iVar12 + 4) != 0)) {
    FUN_8007eae4(_DAT_8091d3bc + 0x158,local_2c,*(undefined4 *)(iVar12 + 0xc));
  }
  iVar12 = _DAT_8091d3bc;
  *(int *)(_DAT_8091d3bc + 0x101b8) = *(int *)(_DAT_8091d3bc + 0x101b8) + 1;
  if (*(int *)(iVar12 + 0x101b8) == 0) {
    FUN_80087e28(s_outgoing_seqnr_wraps_around_806dc8dc);
  }
  iVar12 = _DAT_8091d3bc;
  *(int *)(_DAT_8091d3bc + 0x101bc) = *(int *)(_DAT_8091d3bc + 0x101bc) + 1;
  if ((*(int *)(iVar12 + 0x101bc) == 0) && ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x8000) == 0)) {
    FUN_80083ee0(s_XXX_too_many_packets_with_same_k_806dc8f8);
  }
  if (uVar11 == 0) {
    trap(0x1c00);
  }
  *(uint *)(_DAT_8091d3bc + 0x101c0) = *(int *)(_DAT_8091d3bc + 0x101c0) + uVar10 / uVar11;
  FUN_8007ead4(_DAT_8091d3bc + 0x178);
  if (cVar1 == '\x15') {
    FUN_8008a1b0(1);
  }
  return;
}


/* 0x8008a908 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008a908(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x178);
  bVar1 = *(byte *)(iVar2 + 5);
  if ((*(int *)(_DAT_8091d3bc + 0x101e0) == 0) || (bVar1 != 0 && bVar1 < 0x32)) {
    if (bVar1 == 0x14) {
      *(undefined4 *)(_DAT_8091d3bc + 0x101e0) = 1;
    }
    FUN_8008a428();
    if (bVar1 == 0x15) {
      *(undefined4 *)(_DAT_8091d3bc + 0x101e0) = 0;
      piVar4 = *(int **)(_DAT_8091d3bc + 0x101d8);
      while (piVar4 != (int *)0x0) {
        FUN_80087ea8(s_dequeue_packet___u_806dc930,*(undefined1 *)(piVar4 + 2));
        FUN_8007ea84(_DAT_8091d3bc + 0x178);
        FUN_805e4eb0(_DAT_8091d3bc + 0x178,piVar4 + 3,0x10);
        if (*piVar4 == 0) {
          *(int *)(_DAT_8091d3bc + 0x101dc) = piVar4[1];
        }
        else {
          *(int *)(*piVar4 + 4) = piVar4[1];
        }
        *(int *)piVar4[1] = *piVar4;
        FUN_800923c8(piVar4);
        FUN_8008a428();
        piVar4 = *(int **)(_DAT_8091d3bc + 0x101d8);
      }
    }
  }
  else {
    FUN_80087ea8(s_enqueue_packet___u_806dc91c);
    puVar3 = (undefined4 *)FUN_800922d0(0x1c);
    *(byte *)(puVar3 + 2) = bVar1;
    FUN_805e4eb0(puVar3 + 3,_DAT_8091d3bc + 0x178,0x10);
    FUN_8007ea40(_DAT_8091d3bc + 0x178);
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)(_DAT_8091d3bc + 0x101dc);
    **(undefined4 **)(_DAT_8091d3bc + 0x101dc) = puVar3;
    *(undefined4 **)(_DAT_8091d3bc + 0x101dc) = puVar3;
    FUN_800ee3fc(0xfa);
  }
  return;
}


/* 0x8008ab30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008ab30(void)

{
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    FUN_80089fc0();
  }
  else {
    FUN_8008a908();
  }
  return;
}


/* 0x8008ab74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8008ab74(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;

  uVar1 = FUN_8009b928();
  *(undefined4 *)(_DAT_8091d3bc + 0x101a0) = uVar1;
  FUN_8008bcc8();
  do {
    iVar2 = FUN_8008b68c(param_1);
    if ((*(int *)(_DAT_8091d3bc + 8) == 0) &&
       (((iVar2 - 0xeU < 2 || iVar2 == 0x13 || (iVar2 == 0x21)) &&
        (iVar3 = FUN_8008b9d0(), 0 < iVar3)))) {
      FUN_80087e28(s_Packet_integrity_error___d_bytes_806dc944,iVar3,s_packet_c_806dc97c,0x393);
      FUN_8008bae8(s_Packet_integrity_error__806dc988);
    }
    if (iVar2 != 0) {
      FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x101a0));
      *(undefined4 *)(_DAT_8091d3bc + 0x101a0) = 0;
      return iVar2;
    }
    FUN_805e5050(*(undefined4 *)(_DAT_8091d3bc + 0x101a0),0,0x20);
    puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10) >> 5) * 4 + *(int *)(_DAT_8091d3bc + 0x101a0)
                     );
    *puVar6 = *puVar6 | 1 << (*(uint *)(_DAT_8091d3bc + 0x10) & 0x1f);
    do {
      iVar2 = FUN_805f9c28(*(int *)(_DAT_8091d3bc + 0x10) + 1,
                           *(undefined4 *)(_DAT_8091d3bc + 0x101a0),0,0,0);
      if (iVar2 != -1) break;
      piVar4 = (int *)FUN_805f2470();
    } while ((*piVar4 == 0xb) || (piVar4 = (int *)FUN_805f2470(), *piVar4 == 4));
    iVar2 = FUN_805f546c(*(undefined4 *)(_DAT_8091d3bc + 0x10),_DAT_8091d3bc + 0x18c,0x10000);
    if (iVar2 == 0) {
      uVar1 = FUN_8007f064();
      FUN_80087e28(s_Connection_closed_by___200s_806dc9a0,uVar1);
      FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x101a0));
      *(undefined4 *)(_DAT_8091d3bc + 0x101a0) = 0;
      if (*(int *)(_DAT_8091d3bc + 0x10de0) == 0) {
        return 0;
      }
      FUN_800880c8();
    }
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_805f2470();
      uVar1 = FUN_805e537c(*puVar5);
      FUN_80083ee0(s_Read_from_socket_failed____100s_806dc9bc,uVar1);
    }
    FUN_8008b894(_DAT_8091d3bc + 0x18c,iVar2);
  } while( true );
}


/* 0x8008ae44 */

void FUN_8008ae44(void)

{
  FUN_8008ab74(0);
  return;
}


/* 0x8008ae64 */

void FUN_8008ae64(int param_1)

{
  int iVar1;

  iVar1 = FUN_8008ae44();
  if (iVar1 != param_1) {
    FUN_8008bae8(s_Protocol_error__expected_packet_t_806dc9dc,param_1,iVar1);
  }
  return;
}


/* 0x8008aea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_8008aea4(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;

  uVar2 = FUN_8007ec70(_DAT_8091d3bc + 0x148);
  if (uVar2 < 0xc) {
    return 0;
  }
  pbVar3 = (byte *)FUN_8007edd8(_DAT_8091d3bc + 0x148);
  bVar1 = pbVar3[3];
  uVar2 = (uint)bVar1 | (uint)*pbVar3 << 0x18 | (uint)pbVar3[1] << 0x10 | (uint)pbVar3[2] << 8;
  if (0x3fffb < uVar2 - 5) {
    FUN_8008bae8(s_Bad_packet_length__u__806dca0c,uVar2);
  }
  uVar9 = uVar2 + 8 & 0xfffffff8;
  uVar4 = FUN_8007ec70(_DAT_8091d3bc + 0x148);
  if (uVar4 < uVar9 + 4) {
    return 0;
  }
  FUN_8007ed10(_DAT_8091d3bc + 0x148,4);
  if (*(int *)(_DAT_8091d3bc + 0x20) == 0) {
    uVar5 = FUN_8007edd8(_DAT_8091d3bc + 0x148);
    iVar6 = FUN_80082e9c(uVar5,uVar9,0);
    if (iVar6 == 1) {
      FUN_8008bae8(s_crc32_compensation_attack__netwo_806dca24);
    }
    else if (iVar6 != 2) goto LAB_8008afe4;
    FUN_8008bae8(s_deattack_denial_of_service_detec_806dca58);
  }
LAB_8008afe4:
  FUN_8007ead4(_DAT_8091d3bc + 0x168);
  uVar5 = FUN_8007eb2c(_DAT_8091d3bc + 0x168,uVar9);
  uVar7 = FUN_8007edd8(_DAT_8091d3bc + 0x148);
  FUN_80082324(_DAT_8091d3bc + 0x20,uVar5,uVar7,uVar9);
  FUN_8007ed10(_DAT_8091d3bc + 0x148,uVar9);
  uVar5 = FUN_8007edd8(_DAT_8091d3bc + 0x168);
  iVar6 = FUN_8007ec70(_DAT_8091d3bc + 0x168);
  uVar4 = FUN_80402950(uVar5,iVar6 + -4,1,0);
  FUN_8007ed10(_DAT_8091d3bc + 0x168,8 - (bVar1 & 7));
  uVar9 = FUN_8007ec70(_DAT_8091d3bc + 0x168);
  if (uVar2 != uVar9) {
    uVar5 = FUN_8007ec70(_DAT_8091d3bc + 0x168);
    FUN_8008bae8(s_packet_read_poll1__len__d____buf_806dca7c,uVar2,uVar5);
  }
  iVar6 = FUN_8007edd8(_DAT_8091d3bc + 0x168);
  iVar6 = iVar6 + uVar2;
  if (uVar4 != ((uint)*(byte *)(iVar6 + -1) |
               (uint)*(byte *)(iVar6 + -4) << 0x18 | (uint)*(byte *)(iVar6 + -3) << 0x10 |
               (uint)*(byte *)(iVar6 + -2) << 8)) {
    FUN_8008bae8(s_Corrupted_check_bytes_on_input__806dcaa8);
  }
  FUN_8007ed74(_DAT_8091d3bc + 0x168,4);
  uVar8 = FUN_8007e9f0(_DAT_8091d3bc + 0x168);
  return uVar8;
}


/* 0x8008b154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_8008b154(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  iVar7 = 0;
  iVar10 = 0;
  if (*(int *)(_DAT_8091d3bc + 0x10194) != 0) {
    iVar7 = *(int *)(_DAT_8091d3bc + 0x10194);
    iVar10 = *(int *)(_DAT_8091d3bc + 0x10194) + 0x1c;
  }
  iVar11 = 0;
  if ((iVar10 != 0) && (*(int *)(iVar10 + 4) != 0)) {
    iVar11 = *(int *)(iVar10 + 0xc);
  }
  uVar9 = 8;
  if (iVar7 != 0) {
    uVar9 = *(uint *)(iVar7 + 0x10);
  }
  if (*(int *)(_DAT_8091d3bc + 0x101ac) == 0) {
    iVar7 = FUN_8007ec70(_DAT_8091d3bc + 0x148);
    if (iVar7 < (int)uVar9) {
      return '\0';
    }
    FUN_8007ead4(_DAT_8091d3bc + 0x168);
    uVar2 = FUN_8007eb2c(_DAT_8091d3bc + 0x168,uVar9);
    uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x148);
    FUN_80082324(_DAT_8091d3bc + 0x20,uVar2,uVar3,uVar9);
    pbVar4 = (byte *)FUN_8007edd8(_DAT_8091d3bc + 0x168);
    *(uint *)(_DAT_8091d3bc + 0x101ac) =
         (uint)pbVar4[3] | (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8;
    if ((*(uint *)(_DAT_8091d3bc + 0x101ac) < 5) || (0x40000 < *(uint *)(_DAT_8091d3bc + 0x101ac)))
    {
      FUN_8007ede8(_DAT_8091d3bc + 0x168);
      FUN_8008bae8(s_Bad_packet_length___10u__806dcac8,*(undefined4 *)(_DAT_8091d3bc + 0x101ac));
    }
    FUN_8007ed10(_DAT_8091d3bc + 0x148,uVar9);
  }
  uVar8 = *(int *)(_DAT_8091d3bc + 0x101ac) - (uVar9 - 4);
  if (uVar9 == 0) {
    trap(0x1c00);
  }
  if (uVar8 % uVar9 != 0) {
    FUN_80087e28(s_padding_error__need__d_block__d_m_806dcae4,uVar8,uVar9);
    FUN_8008bae8(s_Bad_packet_length___10u_806dcb0c,*(undefined4 *)(_DAT_8091d3bc + 0x101ac));
  }
  uVar5 = FUN_8007ec70(_DAT_8091d3bc + 0x148);
  cVar6 = '\0';
  if (uVar8 + iVar11 <= uVar5) {
    uVar2 = FUN_8007eb2c(_DAT_8091d3bc + 0x168,uVar8);
    uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x148);
    FUN_80082324(_DAT_8091d3bc + 0x20,uVar2,uVar3,uVar8);
    FUN_8007ed10(_DAT_8091d3bc + 0x148,uVar8);
    if ((iVar10 != 0) && (*(int *)(iVar10 + 4) != 0)) {
      uVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x168);
      uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x168);
      uVar2 = FUN_8008861c(iVar10,*(undefined4 *)(_DAT_8091d3bc + 0x101c4),uVar2,uVar3);
      uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x148);
      iVar7 = FUN_805e4e60(uVar2,uVar3,*(undefined4 *)(iVar10 + 0xc));
      if (iVar7 != 0) {
        FUN_8008bae8(s_Corrupted_MAC_on_input__806dcb24);
      }
      FUN_8007ed10(_DAT_8091d3bc + 0x148,*(undefined4 *)(iVar10 + 0xc));
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)(_DAT_8091d3bc + 0x101c4);
    }
    iVar7 = _DAT_8091d3bc;
    *(int *)(_DAT_8091d3bc + 0x101c4) = *(int *)(_DAT_8091d3bc + 0x101c4) + 1;
    if (*(int *)(iVar7 + 0x101c4) == 0) {
      FUN_80087e28(s_incoming_seqnr_wraps_around_806dcb3c);
    }
    iVar7 = _DAT_8091d3bc;
    *(int *)(_DAT_8091d3bc + 0x101c8) = *(int *)(_DAT_8091d3bc + 0x101c8) + 1;
    if ((*(int *)(iVar7 + 0x101c8) == 0) && ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x8000) == 0)) {
      FUN_80083ee0(s_XXX_too_many_packets_with_same_k_806dcb58);
    }
    if (uVar9 == 0) {
      trap(0x1c00);
    }
    *(uint *)(_DAT_8091d3bc + 0x101cc) =
         *(int *)(_DAT_8091d3bc + 0x101cc) + (*(int *)(_DAT_8091d3bc + 0x101ac) + 4U) / uVar9;
    iVar7 = FUN_8007edd8(_DAT_8091d3bc + 0x168);
    bVar1 = *(byte *)(iVar7 + 4);
    if (bVar1 < 4) {
      FUN_8008bae8(s_Corrupted_padlen__d_on_input__806dcb7c,bVar1);
    }
    FUN_8007ed10(_DAT_8091d3bc + 0x168,5);
    FUN_8007ed74(_DAT_8091d3bc + 0x168,bVar1);
    cVar6 = FUN_8007e9f0(_DAT_8091d3bc + 0x168);
    if (cVar6 == '\x15') {
      FUN_8008a1b0(0);
    }
    *(undefined4 *)(_DAT_8091d3bc + 0x101ac) = 0;
  }
  return cVar6;
}


/* 0x8008b68c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_8008b68c(undefined4 param_1)

{
  byte bVar4;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  do {
    do {
      while (*(int *)(_DAT_8091d3bc + 8) != 0) {
        bVar4 = FUN_8008b154(param_1);
        if (bVar4 != 2) {
          if (bVar4 < 3) {
            if (bVar4 != 1) {
              return bVar4;
            }
            uVar1 = FUN_8008b8fc();
            uVar2 = FUN_8008b9f8(0);
            uVar3 = FUN_8007f064();
            FUN_80087e28(s_Received_disconnect_from__s___u__806dcbac,uVar3,uVar1,uVar2);
            FUN_800923c8(uVar2);
            FUN_800880c8();
          }
          else if (bVar4 == 3) {
            uVar1 = FUN_8008b8fc();
            FUN_80087ea8(s_Received_SSH2_MSG_UNIMPLEMENTED_f_806dcbd4,uVar1);
          }
          else {
            if (bVar4 != 4) {
              return bVar4;
            }
            FUN_8008b8c8();
            uVar1 = FUN_8008b9f8(0);
            FUN_80087ea8(s_Remote____900s_806dcb9c,uVar1);
            FUN_800923c8(uVar1);
            uVar1 = FUN_8008b9f8(0);
            FUN_800923c8(uVar1);
          }
        }
      }
      bVar4 = FUN_8008aea4();
    } while (bVar4 == 0x20);
    if (bVar4 < 0x21) {
      if (bVar4 != 1) {
        return bVar4;
      }
      uVar1 = FUN_8008b9f8(0);
      uVar2 = FUN_8007f064();
      FUN_80087e28(s_Received_disconnect_from__s____4_806dcc0c,uVar2,uVar1);
      FUN_800880c8();
    }
    else {
      if (bVar4 != 0x24) {
        return bVar4;
      }
      uVar1 = FUN_8008b9f8(0);
      FUN_80087ea8(s_Remote____900s_806dcbfc,uVar1);
    }
    FUN_800923c8(uVar1);
  } while( true );
}


/* 0x8008b874 */

void FUN_8008b874(void)

{
  FUN_8008b68c(0);
  return;
}


/* 0x8008b894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b894(undefined4 param_1,undefined4 param_2)

{
  FUN_8007eae4(_DAT_8091d3bc + 0x148,param_1,param_2);
  return;
}


/* 0x8008b8c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_8008b8c8(void)

{
  undefined1 local_10 [8];

  FUN_8007ec80(_DAT_8091d3bc + 0x168,local_10,1);
  return local_10[0];
}


/* 0x8008b8fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b8fc(void)

{
  FUN_8007e76c(_DAT_8091d3bc + 0x168);
  return;
}


/* 0x8008b924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b924(undefined4 param_1)

{
  FUN_8007e4dc(_DAT_8091d3bc + 0x168,param_1);
  return;
}


/* 0x8008b950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b950(undefined4 param_1)

{
  FUN_8007e6cc(_DAT_8091d3bc + 0x168,param_1);
  return;
}


/* 0x8008b97c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b97c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x168);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  FUN_8007edd8(_DAT_8091d3bc + 0x168);
  return;
}


/* 0x8008b9d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b9d0(void)

{
  FUN_8007ec70(_DAT_8091d3bc + 0x168);
  return;
}


/* 0x8008b9f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008b9f8(undefined4 param_1)

{
  FUN_8007e8b0(_DAT_8091d3bc + 0x168,param_1);
  return;
}


/* 0x8008ba24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008ba24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_408 [1024];

  if ((*(int *)(_DAT_8091d3bc + 8) == 0) || ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x40) == 0)) {
    local_res0 = param_1;
    local_res4 = param_2;
    local_res8 = param_3;
    local_resc = param_4;
    FUN_80407ffc(auStack_408,0x400,param_1,(uint)&local_res0 | 4);
    if (*(int *)(_DAT_8091d3bc + 8) == 0) {
      FUN_80089dec(0x24);
      puVar1 = auStack_408;
    }
    else {
      FUN_80089dec(4);
      FUN_80089e74(0);
      FUN_80089f08(auStack_408);
      puVar1 = &DAT_806dcc30;
    }
    FUN_80089f08(puVar1);
    FUN_8008ab30();
    FUN_8008bcc8();
  }
  return;
}


/* 0x8008bae8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008bae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_408 [1024];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  if (*(int *)(_DAT_8091d3bc + 0x101a8) != 0) {
    FUN_80083ee0(s_packet_disconnect_called_recursi_806dcc34);
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x101a8) = 1;
  FUN_80407ffc(auStack_408,0x400,local_res0,(uint)&local_res0 | 4);
  FUN_80087e28(s_Disconnecting____100s_806dcc5c,auStack_408);
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    FUN_80089dec(1);
    puVar1 = auStack_408;
  }
  else {
    FUN_80089dec(1);
    FUN_80089ea8(2);
    FUN_80089f08(auStack_408);
    puVar1 = &DAT_806dcc74;
  }
  FUN_80089f08(puVar1);
  FUN_8008ab30();
  FUN_8008bcc8();
  FUN_800880c8();
  return;
}


/* 0x8008bbec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008bbec(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x158);
  if (0 < iVar1) {
    uVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x158);
    iVar1 = FUN_805f5488(*(undefined4 *)(_DAT_8091d3bc + 0x14),uVar2,iVar1);
    if (iVar1 < 1) {
      piVar3 = (int *)FUN_805f2470();
      if (*piVar3 == 0xb) {
        return;
      }
      piVar3 = (int *)FUN_805f2470();
      if (*piVar3 == 0x46) {
        return;
      }
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar2 = FUN_805e537c(*puVar4);
      FUN_80083ee0(s_Write_failed____100s_806dcc78,uVar2);
    }
    FUN_8007ed10(_DAT_8091d3bc + 0x158,iVar1);
  }
  return;
}


/* 0x8008bcc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008bcc8(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;

  uVar1 = FUN_8009b928();
  *(undefined4 *)(_DAT_8091d3bc + 0x101a4) = uVar1;
  do {
    FUN_8008bbec();
    iVar2 = FUN_8008be28();
    if (iVar2 == 0) {
      FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x101a4));
      *(undefined4 *)(_DAT_8091d3bc + 0x101a4) = 0;
      return;
    }
    FUN_805e5050(*(undefined4 *)(_DAT_8091d3bc + 0x101a4),0,0x20);
    puVar4 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x14) >> 5) * 4 + *(int *)(_DAT_8091d3bc + 0x101a4)
                     );
    *puVar4 = *puVar4 | 1 << (*(uint *)(_DAT_8091d3bc + 0x14) & 0x1f);
    do {
      iVar2 = FUN_805f9c28(*(int *)(_DAT_8091d3bc + 0x14) + 1,0,
                           *(undefined4 *)(_DAT_8091d3bc + 0x101a4),0,0);
      if (iVar2 != -1) break;
      piVar3 = (int *)FUN_805f2470();
    } while ((*piVar3 == 0xb) || (piVar3 = (int *)FUN_805f2470(), *piVar3 == 4));
  } while( true );
}


/* 0x8008be28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8008be28(void)

{
  int iVar1;

  iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x158);
  return iVar1 != 0;
}


/* 0x8008be50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8008be50(void)

{
  uint uVar1;
  bool bVar2;

  if (*(int *)(_DAT_8091d3bc + 0x1018c) == 0) {
    uVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x158);
    bVar2 = uVar1 < 0x20000;
  }
  else {
    uVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x158);
    bVar2 = uVar1 < 0x4000;
  }
  return bVar2;
}


/* 0x8008bebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008bebc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_10 [2];

  if (param_1 == 0) {
    local_10[0] = 8;
  }
  else {
    local_10[0] = 0x10;
  }
  iVar1 = FUN_80089c90();
  if (iVar1 != 0) {
    iVar1 = FUN_803fb5d0(*(undefined4 *)(_DAT_8091d3bc + 0x10),0,3,local_10,4);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar3 = FUN_805e537c(*puVar2);
      FUN_80087de8(s_setsockopt_IP_TOS__d____100s__806dcc90,local_10[0],uVar3);
    }
  }
  return;
}


/* 0x8008bf44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008bf44(int param_1)

{
  if (*(int *)(_DAT_8091d3bc + 0x101b0) == 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x101b0) = 1;
    *(int *)(_DAT_8091d3bc + 0x1018c) = param_1;
    if (param_1 != 0) {
      FUN_80088880(*(undefined4 *)(_DAT_8091d3bc + 0x10));
    }
    FUN_8008bebc(param_1);
  }
  return;
}


/* 0x8008bfc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8008bfc8(void)

{
  return *(undefined4 *)(_DAT_8091d3bc + 0x1018c);
}


/* 0x8008bfe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8008bfe4(int param_1)

{
  if (*(int *)(_DAT_8091d3bc + 0x101b4) == 0) {
    if (param_1 - 0x1000U < 0xff001) {
      *(undefined4 *)(_DAT_8091d3bc + 0x101b4) = 1;
      FUN_80087ea8(s_packet_set_maxsize__setting_to___806dcd00,param_1);
      *(int *)(_DAT_8091d3bc + 0x188) = param_1;
    }
    else {
      FUN_80087e28(s_packet_set_maxsize__bad_size__d_806dcce0,param_1);
      param_1 = -1;
    }
  }
  else {
    FUN_80087e28(s_packet_set_maxsize__called_twice_806dccb0,*(undefined4 *)(_DAT_8091d3bc + 0x188),
                 param_1);
    param_1 = -1;
  }
  return param_1;
}


/* 0x8008c0bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008c0bc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar1 = 0x20;
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    uVar1 = 2;
  }
  uVar2 = 0;
  FUN_80089dec(uVar1);
  FUN_80089ea8(param_1);
  if (0 < param_1) {
    do {
      if ((uVar2 & 3) == 0) {
        uVar3 = FUN_80407550();
      }
      FUN_80089e74(uVar3 & 0xff);
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 >> 8;
    } while ((int)uVar2 < param_1);
  }
  return;
}


/* 0x8008c154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8008c154(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(uint *)(_DAT_8091d3bc + 0xc) & 0x8000) == 0) &&
     ((((0x80000000 < *(uint *)(_DAT_8091d3bc + 0x101bc) ||
        (0x80000000 < *(uint *)(_DAT_8091d3bc + 0x101c8))) ||
       ((*(int *)(_DAT_8091d3bc + 0x101d4) != 0 &&
        (*(uint *)(_DAT_8091d3bc + 0x101d4) < *(uint *)(_DAT_8091d3bc + 0x101c0))))) ||
      ((uVar1 = 0, *(int *)(_DAT_8091d3bc + 66000) != 0 &&
       (uVar1 = 0, *(uint *)(_DAT_8091d3bc + 66000) < *(uint *)(_DAT_8091d3bc + 0x101cc))))))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8008c220 */

void FUN_8008c220(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_800362ec(*(undefined4 *)(param_3 + 0x14));
  if (((iVar1 < 2) || ((int)(*(undefined4 **)(param_3 + 0x14))[1] < 1)) ||
     ((*(uint *)**(undefined4 **)(param_3 + 0x14) & 1) == 0)) {
    FUN_80083ee0(s_rsa_public_encrypt___exponent_to_806dcd6c);
  }
  iVar1 = FUN_800362ec(*(undefined4 *)(param_3 + 0x10));
  iVar4 = iVar1 + 7;
  if (iVar4 < 0) {
    iVar4 = iVar1 + 0xe;
  }
  uVar2 = FUN_800922d0(iVar4 >> 3);
  iVar1 = FUN_800362ec(param_2);
  iVar5 = iVar1 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar1 + 0xe;
  }
  iVar5 = iVar5 >> 3;
  uVar3 = FUN_800922d0(iVar5);
  FUN_80036d20(param_2,uVar3);
  iVar1 = FUN_80060428(iVar5,uVar3,uVar2,param_3,1);
  if (iVar1 < 1) {
    FUN_80083ee0(s_rsa_public_encrypt___failed_806dcda0);
  }
  FUN_80036b50(uVar2,iVar1,param_1);
  FUN_805e5050(uVar2,0,iVar4 >> 3);
  FUN_805e5050(uVar3,0,iVar5);
  FUN_800923c8(uVar2);
  FUN_800923c8(uVar3);
  return;
}


/* 0x8008c38c */

int FUN_8008c38c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_800362ec(*(undefined4 *)(param_3 + 0x10));
  iVar4 = iVar1 + 7;
  if (iVar4 < 0) {
    iVar4 = iVar1 + 0xe;
  }
  uVar2 = FUN_800922d0(iVar4 >> 3);
  iVar1 = FUN_800362ec(param_2);
  iVar5 = iVar1 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar1 + 0xe;
  }
  iVar5 = iVar5 >> 3;
  uVar3 = FUN_800922d0(iVar5);
  FUN_80036d20(param_2,uVar3);
  iVar1 = FUN_80060488(iVar5,uVar3,uVar2,param_3,1);
  if (iVar1 < 1) {
    FUN_80087de8(s_rsa_private_decrypt___failed_806dcdbc);
  }
  else {
    FUN_80036b50(uVar2,iVar1,param_1);
  }
  FUN_805e5050(uVar2,0,iVar4 >> 3);
  FUN_805e5050(uVar3,0,iVar5);
  FUN_800923c8(uVar2);
  FUN_800923c8(uVar3);
  return iVar1;
}


/* 0x8008c4bc */

void FUN_8008c4bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_80036490();
  if (iVar1 == 0) {
    FUN_80083ee0(s_rsa_generate_additional_paramete_806dcddc);
  }
  iVar2 = FUN_8009c0dc();
  if (iVar2 == 0) {
    FUN_80083ee0(s_rsa_generate_additional_paramete_806dce10);
  }
  uVar3 = FUN_80036208();
  FUN_8003ceec(iVar1,*(undefined4 *)(param_1 + 0x20),uVar3);
  FUN_800336f0(0,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18),iVar1,iVar2);
  uVar3 = FUN_80036208();
  FUN_8003ceec(iVar1,*(undefined4 *)(param_1 + 0x1c),uVar3);
  FUN_800336f0(0,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x18),iVar1,iVar2);
  FUN_80036344(iVar1);
  FUN_8009c118(iVar2);
  return;
}


/* 0x8008c5b0 */

void FUN_8008c5b0(undefined4 *param_1)

{
  FUN_805e5050(param_1,0,0x1eec);
  param_1[0x7ba] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x83] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0xffffffff;
  param_1[0x187] = 0xffffffff;
  param_1[0x188] = 0xffffffff;
  param_1[0x189] = 0xffffffff;
  param_1[0x18a] = 0xffffffff;
  param_1[0x18b] = 0xffffffff;
  param_1[0x18c] = 0xffffffff;
  param_1[0x18d] = 0xffffffff;
  param_1[0x18e] = 0xffffffff;
  param_1[399] = 0xffffffff;
  param_1[400] = 0xffffffff;
  param_1[0x191] = 0;
  param_1[0x192] = 0xffffffff;
  param_1[0x193] = 0xffffffff;
  param_1[0x198] = 0xffffffff;
  param_1[0x199] = 0xffffffff;
  param_1[0x19a] = 0xffffffff;
  param_1[0x19b] = 0xffffffff;
  param_1[0x19c] = 0xffffffff;
  param_1[0x19d] = 0xffffffff;
  param_1[0x19e] = 0xffffffff;
  param_1[0x19f] = 0xffffffff;
  param_1[0x1a0] = 0xffffffff;
  param_1[0x1a1] = 0xffffffff;
  param_1[0x1a2] = 0xffffffff;
  param_1[0x1a3] = 0xffffffff;
  param_1[0x1a4] = 0xffffffff;
  param_1[0x1a5] = 0xffffffff;
  param_1[0x1a6] = 0xffffffff;
  param_1[0x1a7] = 0xffffffff;
  param_1[0x1a8] = 0xffffffff;
  param_1[0x1a9] = 0xffffffff;
  param_1[0x1aa] = 0xffffffff;
  param_1[0x1ab] = 0xffffffff;
  param_1[0x1ac] = 0;
  param_1[0x2ad] = 0;
  param_1[0x3ae] = 0;
  param_1[0x4af] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0xffffffff;
  param_1[0x5b0] = 0;
  param_1[0x7b1] = 0xffffffff;
  param_1[0x7b2] = 0xffffffff;
  param_1[0x7b3] = 0xffffffff;
  param_1[0x7b4] = 0;
  param_1[0x7b5] = 0xffffffff;
  param_1[0x7b6] = 0xffffffff;
  param_1[0x7b7] = 0xffffffff;
  param_1[0x7b8] = 0;
  param_1[0x7b9] = 0;
  return;
}


/* 0x8008c6cc */

void FUN_8008c6cc(int *param_1)

{
  int iVar1;
  char *pcVar2;

  if (param_1[0x7ba] == -1) {
    param_1[0x7ba] = 0;
  }
  if (param_1[0x196] == 0) {
    param_1[0x196] = 5;
  }
  if (param_1[0x184] == 0) {
    if ((param_1[0x196] & 1U) != 0) {
      iVar1 = param_1[0x184];
      param_1[0x184] = iVar1 + 1;
      param_1[iVar1 + 0x84] = (int)s__etc_ssh_ssh_host_key_806dce94;
    }
    if ((param_1[0x196] & 4U) != 0) {
      iVar1 = param_1[0x184];
      param_1[0x184] = iVar1 + 1;
      param_1[iVar1 + 0x84] = (int)s__etc_ssh_ssh_host_rsa_key_806dceac;
      iVar1 = param_1[0x184];
      param_1[0x184] = iVar1 + 1;
      param_1[iVar1 + 0x84] = (int)s__etc_ssh_ssh_host_dsa_key_806dcec8;
    }
  }
  if (*param_1 == 0) {
    iVar1 = *param_1;
    *param_1 = iVar1 + 1;
    *(undefined2 *)((int)param_1 + iVar1 * 2 + 8) = 0x16;
  }
  if (param_1[0x185] == 0) {
    param_1[0x185] = (int)s__var_run_sshd_pid_806dcee4;
  }
  if (param_1[0x186] == -1) {
    param_1[0x186] = 0x300;
  }
  if (param_1[0x187] == -1) {
    param_1[0x187] = 0x78;
  }
  if (param_1[0x188] == -1) {
    param_1[0x188] = 0xe10;
  }
  if (param_1[0x189] == -1) {
    param_1[0x189] = 3;
  }
  if (param_1[0x18a] == -1) {
    param_1[0x18a] = 1;
  }
  if (param_1[0x18b] == -1) {
    param_1[0x18b] = 0;
  }
  if (param_1[0x18c] == -1) {
    param_1[0x18c] = 1;
  }
  if (param_1[0x18d] == -1) {
    param_1[0x18d] = 1;
  }
  if (param_1[0x18e] == -1) {
    param_1[0x18e] = 0;
  }
  if (param_1[399] == -1) {
    param_1[399] = 10;
  }
  if (param_1[400] == -1) {
    param_1[400] = 1;
  }
  if (param_1[0x191] == 0) {
    param_1[0x191] = (int)s__usr_X11R6_bin_xauth_806dcef8;
  }
  if (param_1[0x192] == -1) {
    param_1[0x192] = 1;
  }
  if (param_1[0x193] == -1) {
    param_1[0x193] = 1;
  }
  if (param_1[0x198] == -1) {
    param_1[0x198] = 2;
  }
  if (param_1[0x199] == -1) {
    param_1[0x199] = 3;
  }
  if (param_1[0x19a] == -1) {
    param_1[0x19a] = 0;
  }
  if (param_1[0x19b] == -1) {
    param_1[0x19b] = 0;
  }
  if (param_1[0x19c] == -1) {
    param_1[0x19c] = 0;
  }
  if (param_1[0x19d] == -1) {
    param_1[0x19d] = 1;
  }
  if (param_1[0x19e] == -1) {
    param_1[0x19e] = 1;
  }
  if (param_1[0x19f] == -1) {
    param_1[0x19f] = 0;
  }
  if (param_1[0x1a0] == -1) {
    param_1[0x1a0] = 1;
  }
  if (param_1[0x1a1] == -1) {
    param_1[0x1a1] = 1;
  }
  if (param_1[0x1a2] == -1) {
    param_1[0x1a2] = 0;
  }
  if (param_1[0x1a3] == -1) {
    param_1[0x1a3] = 1;
  }
  if (param_1[0x1a4] == -1) {
    param_1[0x1a4] = 1;
  }
  if (param_1[0x1a5] == -1) {
    param_1[0x1a5] = 0;
  }
  if (param_1[0x1a6] == -1) {
    param_1[0x1a6] = 1;
  }
  if (param_1[0x1a7] == -1) {
    param_1[0x1a7] = 0;
  }
  if (param_1[0x1a8] == -1) {
    param_1[0x1a8] = 0;
  }
  if (param_1[0x1a9] == -1) {
    param_1[0x1a9] = 0;
  }
  if (param_1[0x1aa] == -1) {
    param_1[0x1aa] = 1;
  }
  if (param_1[0x1ab] == -1) {
    param_1[0x1ab] = 1;
  }
  if (param_1[0x197] == -1) {
    param_1[0x197] = 0;
  }
  if (param_1[0x7b3] == -1) {
    param_1[0x7b3] = 10;
  }
  if (param_1[0x7b2] == -1) {
    param_1[0x7b2] = 100;
  }
  if (param_1[0x7b1] == -1) {
    param_1[0x7b1] = param_1[0x7b3];
  }
  if (param_1[0x7b5] == -1) {
    param_1[0x7b5] = 1;
  }
  if (param_1[0x7b6] == -1) {
    param_1[0x7b6] = 0;
  }
  if (param_1[0x7b7] == -1) {
    param_1[0x7b7] = 3;
  }
  if (param_1[0x7b9] == 0) {
    if (param_1[0x7b8] == 0) {
      pcVar2 = s__ssh_authorized_keys2_806dcf10;
    }
    else {
      pcVar2 = (char *)param_1[0x7b8];
    }
    param_1[0x7b9] = (int)pcVar2;
  }
  if (param_1[0x7b8] == 0) {
    param_1[0x7b8] = (int)s__ssh_authorized_keys_806dcf28;
  }
  return;
}


/* 0x8008caf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008caf0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  while ((iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10210), iVar1 != 0 &&
         (iVar1 = FUN_8008be50(), iVar1 != 0))) {
    uVar2 = FUN_8007ec70(_DAT_8091d3bc + 0x10210);
    iVar1 = FUN_8008bfc8();
    if (iVar1 == 0) {
      if (*(uint *)(_DAT_8091d3bc + 0x188) < uVar2) {
        uVar2 = *(uint *)(_DAT_8091d3bc + 0x188);
      }
    }
    else if (0x200 < uVar2) {
      uVar2 = 0x200;
    }
    FUN_80089dec(0x12);
    uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x10210);
    FUN_80089ed4(uVar3,uVar2);
    FUN_8008ab30();
    FUN_8007ed10(_DAT_8091d3bc + 0x10210,uVar2);
    *(uint *)(_DAT_8091d3bc + 0x10234) = *(int *)(_DAT_8091d3bc + 0x10234) + uVar2;
  }
  return;
}


/* 0x8008cc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008cc00(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  while ((iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10200), iVar1 != 0 &&
         (iVar1 = FUN_8008be50(), iVar1 != 0))) {
    uVar2 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
    iVar1 = FUN_8008bfc8();
    if (iVar1 == 0) {
      if (*(uint *)(_DAT_8091d3bc + 0x188) < uVar2) {
        uVar2 = *(uint *)(_DAT_8091d3bc + 0x188);
      }
    }
    else if (0x200 < uVar2) {
      uVar2 = 0x200;
    }
    FUN_80089dec(0x11);
    uVar3 = FUN_8007edd8(_DAT_8091d3bc + 0x10200);
    FUN_80089ed4(uVar3,uVar2);
    FUN_8008ab30();
    FUN_8007ed10(_DAT_8091d3bc + 0x10200,uVar2);
    *(uint *)(_DAT_8091d3bc + 0x10230) = *(int *)(_DAT_8091d3bc + 0x10230) + uVar2;
  }
  return;
}


/* 0x8008cd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008cd10(int *param_1,int *param_2,int *param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint local_20;
  int local_1c;

  FUN_80080ee8();
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    uVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x101f0);
    if (uVar1 < *(uint *)(_DAT_8091d3bc + 0x10250)) {
      puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10) >> 5) * 4 + *param_1);
      *puVar6 = *puVar6 | 1 << (*(uint *)(_DAT_8091d3bc + 0x10) & 0x1f);
    }
    iVar2 = FUN_8008be50();
    if (iVar2 != 0) {
      if (*(int *)(_DAT_8091d3bc + 0x10240) == 0) {
        puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10224) >> 5) * 4 + *param_1);
        *puVar6 = *puVar6 | 1 << (*(uint *)(_DAT_8091d3bc + 0x10224) & 0x1f);
      }
      if (*(int *)(_DAT_8091d3bc + 0x10244) == 0) {
        puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10228) >> 5) * 4 + *param_1);
        *puVar6 = *puVar6 | 1 << (*(uint *)(_DAT_8091d3bc + 0x10228) & 0x1f);
      }
    }
    if ((*(int *)(_DAT_8091d3bc + 0x10220) == -1) ||
       (iVar2 = FUN_8007ec70(_DAT_8091d3bc + 0x101f0), iVar2 == 0)) goto LAB_8008cf34;
    uVar7 = *(uint *)(_DAT_8091d3bc + 0x10220);
    puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10220) >> 5) * 4 + *param_2);
    uVar1 = *puVar6;
  }
  else {
    uVar7 = *(uint *)(_DAT_8091d3bc + 0x10);
    puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x10) >> 5) * 4 + *param_1);
    uVar1 = *puVar6;
  }
  *puVar6 = uVar1 | 1 << (uVar7 & 0x1f);
LAB_8008cf34:
  iVar2 = FUN_8008be28();
  if (iVar2 != 0) {
    puVar6 = (uint *)((*(uint *)(_DAT_8091d3bc + 0x14) >> 5) * 4 + *param_2);
    *puVar6 = *puVar6 | 1 << (*(uint *)(_DAT_8091d3bc + 0x14) & 0x1f);
  }
  if (param_5 == 0) {
    local_20 = 1;
    local_1c = 0;
  }
  else {
    local_20 = param_5 / 1000;
    local_1c = (param_5 % 1000) * 1000;
  }
  iVar2 = FUN_805f9c28(*param_3 + 1,*param_1,*param_2,0,&local_20);
  if (iVar2 == -1) {
    FUN_805e5050(*param_1,0,*param_4);
    FUN_805e5050(*param_2,0,*param_4);
    piVar3 = (int *)FUN_805f2470();
    if (*piVar3 != 4) {
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar5 = FUN_805e537c(*puVar4);
      FUN_80087de8(s_select____100s_806dcf84,uVar5);
    }
  }
  return;
}


/* 0x8008d08c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008d08c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  uVar1 = FUN_800922d0(0x10000);
  if ((*(uint *)((*(uint *)(_DAT_8091d3bc + 0x10) >> 5) * 4 + param_1) &
      1 << (*(uint *)(_DAT_8091d3bc + 0x10) & 0x1f)) != 0) {
    iVar2 = FUN_805f546c(*(undefined4 *)(_DAT_8091d3bc + 0x10),uVar1,0x10000);
    if (iVar2 == 0) {
      uVar3 = FUN_8007f064();
      FUN_80087e68(s_Connection_closed_by___100s_806dcf94,uVar3);
      *(undefined4 *)(_DAT_8091d3bc + 0x1024c) = 1;
      if (*(int *)(_DAT_8091d3bc + 8) == 0) {
        *(undefined4 *)(_DAT_8091d3bc + 0x10240) = 1;
      }
      goto LAB_8008d3f4;
    }
    if (iVar2 < 0) {
      FUN_800880c8();
      piVar4 = (int *)FUN_805f2470();
      if ((*piVar4 != 4) && (piVar4 = (int *)FUN_805f2470(), *piVar4 != 0xb)) {
        uVar3 = FUN_8007f064();
        puVar5 = (undefined4 *)FUN_805f2470();
        uVar6 = FUN_805e537c(*puVar5);
        FUN_80087e68(s_Read_error_from_remote_host___10_806dcfb0,uVar3,uVar6);
        FUN_800880c8();
      }
    }
    else {
      FUN_8008b894(uVar1,iVar2);
    }
  }
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    if (((*(int *)(_DAT_8091d3bc + 0x10240) == 0) &&
        ((*(uint *)((*(uint *)(_DAT_8091d3bc + 0x10224) >> 5) * 4 + param_1) &
         1 << (*(uint *)(_DAT_8091d3bc + 0x10224) & 0x1f)) != 0)) &&
       ((iVar2 = FUN_805f546c(*(undefined4 *)(_DAT_8091d3bc + 0x10224),uVar1,0x10000), -1 < iVar2 ||
        ((piVar4 = (int *)FUN_805f2470(), *piVar4 != 4 &&
         (piVar4 = (int *)FUN_805f2470(), *piVar4 != 0xb)))))) {
      if (iVar2 < 1) {
        *(undefined4 *)(_DAT_8091d3bc + 0x10240) = 1;
      }
      else {
        FUN_8007eae4(_DAT_8091d3bc + 0x10200,uVar1,iVar2);
        *(int *)(_DAT_8091d3bc + 0x10238) = *(int *)(_DAT_8091d3bc + 0x10238) + iVar2;
      }
    }
    if (((*(int *)(_DAT_8091d3bc + 0x10244) == 0) &&
        ((*(uint *)((*(uint *)(_DAT_8091d3bc + 0x10228) >> 5) * 4 + param_1) &
         1 << (*(uint *)(_DAT_8091d3bc + 0x10228) & 0x1f)) != 0)) &&
       ((iVar2 = FUN_805f546c(*(undefined4 *)(_DAT_8091d3bc + 0x10228),uVar1,0x10000), -1 < iVar2 ||
        ((piVar4 = (int *)FUN_805f2470(), *piVar4 != 4 &&
         (piVar4 = (int *)FUN_805f2470(), *piVar4 != 0xb)))))) {
      if (iVar2 < 1) {
        *(undefined4 *)(_DAT_8091d3bc + 0x10244) = 1;
      }
      else {
        FUN_8007eae4(_DAT_8091d3bc + 0x10210,uVar1,iVar2);
      }
    }
  }
LAB_8008d3f4:
  FUN_800923c8(uVar1);
  return;
}


/* 0x8008d41c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008d41c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (((*(int *)(_DAT_8091d3bc + 8) == 0) && (*(int *)(_DAT_8091d3bc + 0x10220) != -1)) &&
     ((*(uint *)((*(uint *)(_DAT_8091d3bc + 0x10220) >> 5) * 4 + param_1) &
      1 << (*(uint *)(_DAT_8091d3bc + 0x10220) & 0x1f)) != 0)) {
    uVar1 = FUN_8007edd8(_DAT_8091d3bc + 0x101f0);
    uVar2 = FUN_8007ec70(_DAT_8091d3bc + 0x101f0);
    iVar3 = FUN_805f5488(*(undefined4 *)(_DAT_8091d3bc + 0x10220),uVar1,uVar2);
    if ((-1 < iVar3) ||
       ((piVar4 = (int *)FUN_805f2470(), *piVar4 != 4 &&
        (piVar4 = (int *)FUN_805f2470(), *piVar4 != 0xb)))) {
      if (iVar3 < 1) {
        if (*(int *)(_DAT_8091d3bc + 0x10220) == *(int *)(_DAT_8091d3bc + 0x10224)) {
          FUN_803fb748(*(undefined4 *)(_DAT_8091d3bc + 0x10220),1);
        }
        else {
          FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10220));
        }
        *(undefined4 *)(_DAT_8091d3bc + 0x10220) = 0xffffffff;
      }
      else {
        FUN_8007ed10(_DAT_8091d3bc + 0x101f0,iVar3);
        *(int *)(_DAT_8091d3bc + 0x1022c) = *(int *)(_DAT_8091d3bc + 0x1022c) + iVar3;
      }
    }
  }
  if ((*(uint *)((*(uint *)(_DAT_8091d3bc + 0x14) >> 5) * 4 + param_1) &
      1 << (*(uint *)(_DAT_8091d3bc + 0x14) & 0x1f)) != 0) {
    FUN_8008bbec();
  }
  return;
}


/* 0x8008d63c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008d63c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
  if (iVar1 != 0) {
    FUN_80089dec(0x11);
    uVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x10200);
    uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
    FUN_80089ed4(uVar2,uVar3);
    FUN_8008ab30();
    iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
    *(int *)(_DAT_8091d3bc + 0x10230) = *(int *)(_DAT_8091d3bc + 0x10230) + iVar1;
  }
  iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10210);
  if (iVar1 != 0) {
    FUN_80089dec(0x12);
    uVar2 = FUN_8007edd8(_DAT_8091d3bc + 0x10210);
    uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x10210);
    FUN_80089ed4(uVar2,uVar3);
    FUN_8008ab30();
    iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10210);
    *(int *)(_DAT_8091d3bc + 0x10234) = *(int *)(_DAT_8091d3bc + 0x10234) + iVar1;
  }
  FUN_8008bcc8();
  return;
}


/* 0x8008d784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008d784(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    uVar1 = *(undefined4 *)(_DAT_8091d3bc + 0x10908);
  }
  FUN_80083dfc(1,0,uVar1);
  return;
}


/* 0x8008d7c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008d7c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [4];

  local_30 = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  FUN_80087ea8(s_Entering_interactive_session__806dcfdc);
  *(undefined4 *)(_DAT_8091d3bc + 0x10220) = param_2;
  *(undefined4 *)(_DAT_8091d3bc + 0x10224) = param_3;
  *(undefined4 *)(_DAT_8091d3bc + 0x10228) = param_4;
  if (((*(uint *)(_DAT_8091d3bc + 0xc) & 0x100) == 0) &&
     (iVar1 = FUN_805f5dc0(*(undefined4 *)(_DAT_8091d3bc + 0x10220)), iVar1 != 0)) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10248) = 1;
  }
  uVar4 = 0;
  iVar1 = FUN_8008bfc8();
  uVar2 = 0x1000;
  if (iVar1 == 0) {
    uVar2 = 0x10000;
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10250) = uVar2;
  if (*(int *)(_DAT_8091d3bc + 0x10228) == -1) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10244) = 1;
  }
  FUN_8008e774();
  while( true ) {
    FUN_8008d784();
    if (((*(int *)(_DAT_8091d3bc + 0x1023c) != 0) && (*(int *)(_DAT_8091d3bc + 0x10220) != -1)) &&
       (iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x101f0), iVar1 == 0)) {
      if (*(int *)(_DAT_8091d3bc + 0x10220) == *(int *)(_DAT_8091d3bc + 0x10224)) {
        FUN_803fb748(*(undefined4 *)(_DAT_8091d3bc + 0x10220),1);
      }
      else {
        FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10220));
      }
      *(undefined4 *)(_DAT_8091d3bc + 0x10220) = 0xffffffff;
    }
    uVar2 = 0;
    FUN_8008caf0();
    uVar3 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
    if ((uVar3 == 0 || 0xff < uVar3) || (uVar3 == uVar4)) {
      FUN_8008cc00();
    }
    else {
      uVar2 = 10;
    }
    uVar4 = FUN_8007ec70(_DAT_8091d3bc + 0x10200);
    if (((*(uint *)(_DAT_8091d3bc + 0x10fc8) & 0x100000) != 0) ||
       (((*(int *)(_DAT_8091d3bc + 0x10240) != 0 && (*(int *)(_DAT_8091d3bc + 0x10244) != 0)) &&
        ((iVar1 = FUN_8008be28(), iVar1 == 0 &&
         ((iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10200), iVar1 == 0 &&
          (iVar1 = FUN_8007ec70(_DAT_8091d3bc + 0x10210), iVar1 == 0)))))))) break;
    if (*(int *)(_DAT_8091d3bc + 0x14) < *(int *)(_DAT_8091d3bc + 0x10)) {
      local_28[0] = *(int *)(_DAT_8091d3bc + 0x10);
    }
    else {
      local_28[0] = *(int *)(_DAT_8091d3bc + 0x14);
    }
    if (local_28[0] <= *(int *)(_DAT_8091d3bc + 0x10220)) {
      local_28[0] = *(int *)(_DAT_8091d3bc + 0x10220);
    }
    if (local_28[0] <= *(int *)(_DAT_8091d3bc + 0x10224)) {
      local_28[0] = *(int *)(_DAT_8091d3bc + 0x10224);
    }
    if (local_28[0] <= *(int *)(_DAT_8091d3bc + 0x10228)) {
      local_28[0] = *(int *)(_DAT_8091d3bc + 0x10228);
    }
    FUN_8008cd10(&local_30,&local_2c,local_28,local_28 + 1,uVar2);
    FUN_8008d08c(local_30);
    FUN_8008d41c(local_2c);
  }
  FUN_8008d63c();
  FUN_80087ea8(s_End_of_interactive_session__stdi_806dcffc,*(undefined4 *)(_DAT_8091d3bc + 0x1022c),
               *(undefined4 *)(_DAT_8091d3bc + 0x10238),*(undefined4 *)(_DAT_8091d3bc + 0x10230),
               *(undefined4 *)(_DAT_8091d3bc + 0x10234));
  if (*(int *)(_DAT_8091d3bc + 0x10224) != -1) {
    FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10224));
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10224) = 0xffffffff;
  *(undefined4 *)(_DAT_8091d3bc + 0x10240) = 1;
  if (*(int *)(_DAT_8091d3bc + 0x10228) != -1) {
    FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10228));
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10228) = 0xffffffff;
  *(undefined4 *)(_DAT_8091d3bc + 0x10244) = 1;
  if (*(int *)(_DAT_8091d3bc + 0x10220) != -1) {
    FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10220));
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10220) = 0xffffffff;
  *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) & 0xffefffff;
  *(undefined4 *)(_DAT_8091d3bc + 0x10fd0) = 0xc;
  FUN_8009891c();
  uVar4 = 0xffffffff;
  if ((local_28[2] & 0xffU) == 0) {
    uVar4 = local_28[2] >> 8 & 0xff;
  }
  FUN_80087ea8(s_Command_exited_with_status__d__806dd054,uVar4);
  FUN_80089dec(0x14);
  uVar4 = 0xffffffff;
  if ((local_28[2] & 0xffU) == 0) {
    uVar4 = local_28[2] >> 8 & 0xff;
  }
  FUN_80089ea8(uVar4);
  FUN_8008ab30();
  FUN_8008bcc8();
  do {
    iVar1 = FUN_8008ae44();
    if (iVar1 == 0x21) break;
  } while ((*(uint *)(_DAT_8091d3bc + 0x10fc8) & 0x100000) == 0);
  FUN_80087ea8(s_Received_exit_confirmation__806dd074);
  return;
}


/* 0x8008ddf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8008ddf0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0x10264;
  do {
    piVar2 = (int *)(_DAT_8091d3bc + iVar3);
    if ((*piVar2 != 0) && (iVar5 = iVar5 + 1, piVar2[0x44] != 0)) {
      uVar1 = FUN_8007f2a0(piVar2[0x35]);
      FUN_8008fa14(piVar2);
      FUN_800892c0(uVar1);
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x118;
  } while (iVar4 < 6);
  iVar3 = FUN_8009ba98();
  return iVar3 == 0 || iVar5 != 0;
}


/* 0x8008dea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008dea4(void)

{
  bool bVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 0;
  local_c = 0;
  FUN_80087ea8(s_Entering_interactive_session_for_806dd090);
  local_10 = *(undefined4 *)(_DAT_8091d3bc + 0x10);
  FUN_8008e774();
  while( true ) {
    FUN_8008d784();
    bVar1 = false;
    if (*(int *)(_DAT_8091d3bc + 0x10908) != 0) {
      bVar1 = *(int *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x44) == 0;
    }
    if ((!bVar1) && (iVar2 = FUN_8008be50(), iVar2 != 0)) {
      FUN_80081090();
    }
    FUN_8008cd10(&local_18,&local_14,&local_10,&local_c,0);
    iVar2 = FUN_8008ddf0();
    if (iVar2 == 0) break;
    if (!bVar1) {
      FUN_80081060(local_18,local_14);
      iVar2 = FUN_8008c154();
      if (iVar2 != 0) {
        FUN_80087ea8(s_need_rekeying_806dd0b8);
        *(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x44) = 0;
        FUN_800847ec(*(undefined4 *)(_DAT_8091d3bc + 0x10908));
      }
    }
    FUN_8008d08c(local_18);
    if (*(int *)(_DAT_8091d3bc + 0x1024c) != 0) break;
    FUN_8008d41c(local_14);
  }
  FUN_8008ddf0();
  return;
}


/* 0x8008e020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e020(void)

{
  FUN_80087ea8(s_Got_CHANNEL_FAILURE_for_keepaliv_806dd0c8);
  *(undefined4 *)(_DAT_8091d3bc + 0x10254) = 0;
  return;
}


/* 0x8008e05c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e05c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10 [2];

  if (*(int *)(_DAT_8091d3bc + 0x10220) != -1) {
    uVar1 = FUN_8008b9f8(local_10);
    iVar2 = FUN_8008b9d0();
    if (0 < iVar2) {
      FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd0ec,iVar2,s_serverloop_c_806dd124,0x425);
      FUN_8008bae8(s_Packet_integrity_error__806dd134);
    }
    FUN_8007eae4(_DAT_8091d3bc + 0x101f0,uVar1,local_10[0]);
    FUN_805e5050(uVar1,0,local_10[0]);
    FUN_800923c8(uVar1);
  }
  return;
}


/* 0x8008e118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e118(void)

{
  int iVar1;

  FUN_80087ea8(s_EOF_received_for_stdin__806dd14c);
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd164,iVar1,s_serverloop_c_806dd19c,0x434);
    FUN_8008bae8(s_Packet_integrity_error__806dd1ac);
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x1023c) = 1;
  return;
}


/* 0x8008e190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e190(void)

{
  FUN_8015ecf0(*(undefined4 *)(_DAT_8091d3bc + 0x10ddc));
  return;
}


/* 0x8008e1c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e1c4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  uVar1 = FUN_8008b8fc();
  uVar2 = FUN_8008b8fc();
  uVar3 = FUN_8008b8fc();
  uVar4 = FUN_8008b8fc();
  FUN_80087ea8(s_Window_change_received__806dd1c4);
  iVar5 = FUN_8008b9d0();
  if (0 < iVar5) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd1dc,iVar5,s_serverloop_c_806dd214,0x45b);
    FUN_8008bae8(s_Packet_integrity_error__806dd224);
  }
  if (*(int *)(_DAT_8091d3bc + 0x10220) != -1) {
    FUN_8008e190(*(undefined4 *)(_DAT_8091d3bc + 0x10220),uVar1,uVar2,uVar3,uVar4);
  }
  return;
}


/* 0x8008e29c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8008e29c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  FUN_80087ea8(s_input_session_request_806dd23c);
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd254,iVar1,s_serverloop_c_806dd28c,0x485);
    FUN_8008bae8(s_Packet_integrity_error__806dd29c);
  }
  iVar2 = FUN_8007f49c(param_1,10,0xffffffff,0xffffffff,0xffffffff,0,0x8000,0,
                       s_server_session_806dd2b4,1);
  iVar1 = FUN_8008ed34(*(undefined4 *)(_DAT_8091d3bc + 0x10e00),*(undefined4 *)(iVar2 + 4));
  if (iVar1 == 1) {
    FUN_80080104(*(undefined4 *)(iVar2 + 4),FUN_8008fa78);
  }
  else {
    FUN_80087ea8(s_session_open_failed__free_channe_806dd2c4,*(undefined4 *)(iVar2 + 4));
    FUN_8007fa10(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8008e3b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e3b4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_20 [8];

  piVar6 = (int *)0x0;
  uVar1 = FUN_8008b9f8(auStack_20);
  iVar2 = FUN_8008b8fc();
  iVar3 = FUN_8008b8fc();
  iVar4 = FUN_8008b8fc();
  FUN_80087ea8(s_server_input_channel_open__ctype_806dd2ec,uVar1,iVar2,iVar3,iVar4);
  iVar5 = thunk_FUN_805e5124(uVar1,s_session_806dd328);
  if (iVar5 == 0) {
    piVar6 = (int *)FUN_8008e29c(uVar1);
  }
  if (piVar6 == (int *)0x0) {
    FUN_80087ea8(s_server_input_channel_open__failu_806dd358,uVar1);
    FUN_80089dec(0x5c);
    FUN_80089ea8(iVar2);
    FUN_80089ea8(1);
    if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x20000) == 0) {
      FUN_80089f08(s_open_failed_806dd380);
      FUN_80089f08(&DAT_806dd38c);
    }
  }
  else {
    FUN_80087ea8(s_server_input_channel_open__confi_806dd330,uVar1);
    piVar6[2] = iVar2;
    piVar6[0x5d] = iVar3;
    piVar6[0x5e] = iVar4;
    if (*piVar6 == 0xc) goto LAB_8008e518;
    FUN_80089dec(0x5b);
    FUN_80089ea8(piVar6[2]);
    FUN_80089ea8(piVar6[1]);
    FUN_80089ea8(piVar6[0x5f]);
    FUN_80089ea8(piVar6[0x62]);
  }
  FUN_8008ab30();
LAB_8008e518:
  FUN_800923c8(uVar1);
  return;
}


/* 0x8008e544 */

void FUN_8008e544(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  uVar1 = FUN_8008b8fc();
  uVar2 = FUN_8008b9f8(0);
  iVar3 = FUN_8008b8c8();
  FUN_80087ea8(s_server_input_channel_req__channe_806dd390,uVar1,uVar2,iVar3);
  piVar4 = (int *)FUN_8007f2a0(uVar1);
  if (piVar4 == (int *)0x0) {
    FUN_8008bae8(s_server_input_channel_req__unknow_806dd3cc,uVar1);
  }
  if ((*piVar4 == 10) || (*piVar4 == 4)) {
    iVar5 = FUN_8008f398(piVar4,uVar2);
  }
  if (iVar3 != 0) {
    uVar1 = 100;
    if (iVar5 != 0) {
      uVar1 = 99;
    }
    FUN_80089dec(uVar1);
    FUN_80089ea8(piVar4[2]);
    FUN_8008ab30();
  }
  FUN_800923c8(uVar2);
  return;
}


/* 0x8008e644 */

void FUN_8008e644(void)

{
  FUN_80087ea8(s_server_init_dispatch_20_806dd3fc);
  FUN_80083dd4(0x61,FUN_80081964);
  FUN_80083dd4(0x5e,FUN_80081484);
  FUN_80083dd4(0x60,FUN_800817c0);
  FUN_80083dd4(0x5f,FUN_800815f0);
  FUN_80083dd4(0x5a,FUN_8008e3b4);
  FUN_80083dd4(0x5b,FUN_80081aa8);
  FUN_80083dd4(0x5c,FUN_80081c6c);
  FUN_80083dd4(0x62,FUN_8008e544);
  FUN_80083dd4(0x5d,FUN_80081de8);
  FUN_80083dd4(100,FUN_8008e020);
  FUN_80083dd4(0x14,FUN_8008492c);
  return;
}


/* 0x8008e71c */

void FUN_8008e71c(void)

{
  FUN_80087ea8(s_server_init_dispatch_13_806dd414);
  FUN_80083dd4(0x13,FUN_8008e118);
  FUN_80083dd4(0x10,FUN_8008e05c);
  FUN_80083dd4(0xb,FUN_8008e1c4);
  return;
}


/* 0x8008e774 */

void FUN_8008e774(void)

{
  FUN_8008e71c();
  FUN_8008e644();
  return;
}


/* 0x8008e7a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e7a0(void)

{
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    FUN_8008e7e4();
  }
  else {
    FUN_8008fb88();
  }
  return;
}


/* 0x8008e7e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008e7e4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined1 auStack_18 [8];

  iVar1 = FUN_8008ebac();
  if (iVar1 == 0) {
    FUN_8008bae8(s_internal_server_error__no_sessio_806dd474);
  }
  *(int *)(iVar1 + 0xc) = param_1;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
  do {
    iVar6 = 0;
    iVar2 = FUN_8008ae44();
    switch(iVar2) {
    case 10:
      iVar6 = FUN_8008efd8(iVar1);
      goto LAB_8008e9c4;
    default:
      FUN_80087e28(s_Unknown_packet_type_received_aft_806dd5b4);
LAB_8008e9c4:
      bVar5 = iVar6 == 0;
      break;
    case 0xc:
    case 0xd:
      if (iVar2 == 0xd) {
        uVar4 = FUN_8008b9f8(auStack_18);
        FUN_80087ea8(s_Exec_command____500s__806dd540,uVar4);
        FUN_8008ea0c(iVar1,uVar4);
        FUN_800923c8(uVar4);
      }
      else {
        FUN_8008ea0c(iVar1,0);
      }
      iVar2 = FUN_8008b9d0();
      if (0 < iVar2) {
        FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd558,iVar2,s_session_c_806dd590,0x17a);
        FUN_8008bae8(s_Packet_integrity_error__806dd59c);
      }
      FUN_8008f8d0(iVar1);
      return;
    case 0x25:
      uVar3 = FUN_8008b8fc();
      iVar2 = FUN_8008b9d0();
      if (0 < iVar2) {
        FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd4a4,iVar2,s_session_c_806dd4dc,0x11d);
        FUN_8008bae8(s_Packet_integrity_error__806dd4e8);
      }
      if (uVar3 == 0 || 9 < uVar3) {
        FUN_8008ba24(s_Received_illegal_compression_lev_806dd500,uVar3);
        bVar5 = true;
      }
      else if (_DAT_80961628 == 0) {
        FUN_80087ee8(s_compression_disabled_806dd528);
        bVar5 = true;
      }
      else {
        bVar5 = true;
      }
      break;
    case 0x26:
      uVar4 = FUN_8008b8fc();
      iVar2 = FUN_8008bfe4(uVar4);
      if (iVar2 != 0) {
        iVar6 = 1;
        goto LAB_8008e9c4;
      }
      bVar5 = true;
    }
    FUN_80089dec(-bVar5 & 0xfU | 0xe);
    FUN_8008ab30();
    FUN_8008bcc8();
  } while( true );
}


/* 0x8008ea0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008ea0c(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_78 [104];

  iVar3 = 1;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x1c) != -1) goto LAB_8008eb70;
    pcVar2 = s_Device_does_not_support_shell_re_806dd638;
  }
  else {
    FUN_805e5050(local_78,0,100);
    if ((*(int *)(_DAT_8091d3bc + 0x10df8) == 1) || (*(int *)(_DAT_8091d3bc + 0x10df8) == 0)) {
      if (*(int *)(_DAT_8091d3bc + 8) == 0) {
LAB_8008eacc:
        if ((_DAT_80962e6c == 0) || (iVar1 = FUN_805e5520(param_2,&DAT_806dd614,3), iVar1 != 0)) {
LAB_8008eb0c:
          pcVar2 = s___s____command_not_supported_806dd618;
          goto LAB_8008eb18;
        }
        iVar3 = FUN_8009e844(param_1,param_2);
      }
      else {
        if (_DAT_80962e6c == 0) goto LAB_8008eb0c;
        iVar1 = FUN_805e5520(param_2,&DAT_806dd60c,4);
        if (iVar1 != 0) goto LAB_8008eacc;
        iVar3 = FUN_8009de70(param_1);
      }
    }
    else {
      pcVar2 = s___s____insufficient_privilege_806dd5ec;
LAB_8008eb18:
      FUN_80408034(local_78,99,pcVar2,param_2);
    }
    if (local_78[0] == '\0') goto LAB_8008eb70;
    pcVar2 = local_78;
    if (*(int *)(_DAT_8091d3bc + 8) != 0) {
      FUN_80087ea8(local_78);
      iVar3 = 0;
      goto LAB_8008eb70;
    }
  }
  FUN_8008bae8(pcVar2);
LAB_8008eb70:
  if (iVar3 != 0) {
    FUN_8008f4f4(param_1,*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),
                 0xffffffff);
  }
  *(int *)(param_1 + 0x10c) = iVar3;
  return;
}


/* 0x8008ebac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8008ebac(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (DAT_806dd67c == 0) {
    iVar4 = 0;
    FUN_80087ea8(s_session_new__init_806dd680);
    iVar2 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar1 = _DAT_8091d3bc + iVar2;
      iVar2 = iVar2 + 0x118;
      *(undefined4 *)(iVar1 + 0x10264) = 0;
    } while (iVar4 < 6);
    DAT_806dd67c = 1;
  }
  iVar4 = 0;
  iVar2 = 0;
  do {
    piVar3 = (int *)(_DAT_8091d3bc + iVar2 + 0x10264);
    if (*piVar3 == 0) {
      FUN_805e5050(piVar3,0,0x118);
      piVar3[0x35] = -1;
      piVar3[6] = -1;
      piVar3[7] = -1;
      *piVar3 = 1;
      piVar3[1] = iVar4;
      piVar3[0x40] = -1;
      piVar3[0x41] = -1;
      FUN_80087ea8(s_session_new__session__d_806dd694);
      return piVar3;
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x118;
  } while (iVar4 < 6);
  return (int *)0x0;
}


/* 0x8008ecbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008ecbc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0x10264;
  do {
    puVar1 = (undefined4 *)(_DAT_8091d3bc + iVar2);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x118;
    FUN_80087ea8(s_dump__used__d_session__d__p_chan_806dd6ac,*puVar1,puVar1[1],puVar1,puVar1[0x35],
                 puVar1[4]);
  } while (iVar3 < 6);
  return;
}


/* 0x8008ed34 */

bool FUN_8008ed34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8008ebac();
  FUN_80087ea8(s_session_open__channel__d_806dd6dc,param_2);
  if (iVar1 == 0) {
    FUN_80087de8(s_no_more_sessions_806dd6f8);
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    FUN_80087ea8(s_session_open__session__d__link_w_806dd70c,*(undefined4 *)(iVar1 + 4),param_2);
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
  }
  return iVar1 != 0;
}


/* 0x8008edc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8008edc8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 0;
  while (((piVar2 = (int *)(_DAT_8091d3bc + iVar4 + 0x10264), *piVar2 == 0 || (piVar2[7] == -1)) ||
         (iVar1 = thunk_FUN_805e5124(piVar2 + 0xd,param_1), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x118;
    if (5 < iVar3) {
      FUN_80087ea8(s_session_by_tty__unknown_tty___10_806dd760,param_1);
      FUN_8008ecbc();
      return (int *)0x0;
    }
  }
  FUN_80087ea8(s_session_by_tty__session__d_tty___806dd73c,iVar3,param_1);
  return piVar2;
}


/* 0x8008ee98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8008ee98(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  iVar1 = 0x10264;
  while ((piVar3 = (int *)(_DAT_8091d3bc + iVar1), *piVar3 == 0 || (piVar3[0x35] != param_1))) {
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x118;
    if (5 < iVar2) {
      FUN_80087ea8(s_session_by_channel__unknown_chan_806dd7b0,param_1);
      FUN_8008ecbc();
      return (int *)0x0;
    }
  }
  FUN_80087ea8(s_session_by_channel__session__d_c_806dd784);
  return piVar3;
}


/* 0x8008ef2c */

undefined4 FUN_8008ef2c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd7d8,iVar2,s_session_c_806dd810,0x6bb);
    FUN_8008bae8(s_Packet_integrity_error__806dd81c);
  }
  FUN_8008e190(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30));
  return 1;
}


/* 0x8008efd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8008efd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar1 = FUN_8009a73c();
  if (iVar1 == 0) {
    if (*(int *)(_DAT_8091d3bc + 8) != 0) {
      FUN_80087ea8(s_Attempting_second_SME_channel_on_806dd834);
      return 0;
    }
    FUN_800880c8();
  }
  uVar2 = FUN_8008b9f8(auStack_10);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    uVar2 = FUN_8008b8fc();
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = FUN_8008b8fc();
    *(undefined4 *)(param_1 + 0x28) = uVar2;
  }
  else {
    uVar2 = FUN_8008b8fc();
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    uVar2 = FUN_8008b8fc();
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  uVar2 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = FUN_8008b8fc();
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0x14),&DAT_806dd864);
  if (iVar1 == 0) {
    FUN_800923c8(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    local_c = FUN_8008b9d0();
  }
  FUN_80091ef0(0,&local_c);
  FUN_8008e190(0xffffffff,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd868,iVar1,s_session_c_806dd8a0,0x709);
    FUN_8008bae8(s_Packet_integrity_error__806dd8ac);
  }
  return 1;
}


/* 0x8008f15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8008f15c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_28 [8];

  iVar7 = 0;
  uVar1 = FUN_8008b9f8(auStack_28);
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd8c4,iVar2,s_session_c_806dd8fc,0x729);
    FUN_8008bae8(s_Packet_integrity_error__806dd908);
  }
  FUN_80087e28(s_subsystem_request_for___100s_806dd920,uVar1);
  uVar6 = 0;
  if (_DAT_80962640 != 0) {
    puVar5 = (undefined4 *)&DAT_80962a44;
    puVar3 = (undefined4 *)&DAT_80962644;
    do {
      iVar2 = thunk_FUN_805e5124(uVar1,*puVar3);
      if (iVar2 == 0) {
        uVar4 = *puVar5;
        FUN_80087ea8(s_subsystem__exec____s_806dd940,uVar4);
        *(undefined4 *)(param_1 + 0xd8) = 1;
        FUN_8008ea0c(param_1,uVar4);
        iVar7 = *(int *)(param_1 + 0x10c);
        break;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar6 < _DAT_80962640);
  }
  if (iVar7 == 0) {
    FUN_80087e28(s_subsystem_request_for___100s_fai_806dd958,uVar1);
  }
  FUN_800923c8(uVar1);
  return iVar7;
}


/* 0x8008f2ac */

undefined4 FUN_8008f2ac(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd994,iVar1,s_session_c_806dd9cc,0x764);
    FUN_8008bae8(s_Packet_integrity_error__806dd9d8);
  }
  FUN_8008ea0c(param_1,0);
  return 1;
}


/* 0x8008f314 */

undefined4 FUN_8008f314(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  uVar1 = FUN_8008b9f8(auStack_18);
  iVar2 = FUN_8008b9d0();
  if (0 < iVar2) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806dd9f0,iVar2,s_session_c_806dda28,0x76e);
    FUN_8008bae8(s_Packet_integrity_error__806dda34);
  }
  FUN_8008ea0c(param_1,uVar1);
  FUN_800923c8(uVar1);
  return *(undefined4 *)(param_1 + 0x10c);
}


/* 0x8008f398 */

undefined4 FUN_8008f398(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar1 = FUN_8008ee98(param_1[1]);
  if (iVar1 == 0) {
    FUN_80087e28(s_session_input_channel_req__no_se_806dda4c,param_1[1],param_2);
    uVar3 = 0;
  }
  else {
    FUN_80087ea8(s_session_input_channel_req__sessi_806dda80,*(undefined4 *)(iVar1 + 4),param_2);
    if (*param_1 == 10) {
      iVar2 = thunk_FUN_805e5124(param_2,s_shell_806ddab0);
      if (iVar2 == 0) {
        uVar3 = FUN_8008f2ac(iVar1);
      }
      else {
        iVar2 = thunk_FUN_805e5124(param_2,&DAT_806ddab8);
        if (iVar2 == 0) {
          uVar3 = FUN_8008f314(iVar1);
        }
        else {
          iVar2 = thunk_FUN_805e5124(param_2,s_pty_req_806ddac0);
          if (iVar2 == 0) {
            uVar3 = FUN_8008efd8(iVar1);
          }
          else {
            iVar2 = thunk_FUN_805e5124(param_2,s_subsystem_806ddac8);
            if (iVar2 == 0) {
              uVar3 = FUN_8008f15c(iVar1);
            }
          }
        }
      }
    }
    iVar2 = thunk_FUN_805e5124(param_2,s_window_change_806ddad4);
    if (iVar2 == 0) {
      uVar3 = FUN_8008ef2c(iVar1);
    }
  }
  return uVar3;
}


/* 0x8008f4f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008f4f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(int *)(_DAT_8091d3bc + 8) == 0) {
    FUN_80083ee0(s_session_set_fds__called_for_prot_806ddae4);
  }
  if (*(int *)(param_1 + 0xd4) == -1) {
    FUN_80083ee0(s_no_channel_for_session__d_806ddb10,*(undefined4 *)(param_1 + 4));
  }
  FUN_800801a8(*(undefined4 *)(param_1 + 0xd4),param_3,param_2,param_4,param_4 != -1,1,0x20000);
  *(undefined4 *)(param_1 + 0x108) = 1;
  return;
}


/* 0x8008f5bc */

char * FUN_8008f5bc(int param_1)

{
  char *pcVar1;

  if (param_1 == 6) {
    pcVar1 = &DAT_806ddb2c;
  }
  else if (param_1 == 0xe) {
    pcVar1 = &DAT_806ddb34;
  }
  else if (param_1 == 8) {
    pcVar1 = &DAT_806ddb3c;
  }
  else if (param_1 == 1) {
    pcVar1 = &DAT_806ddb40;
  }
  else if (param_1 == 4) {
    pcVar1 = &DAT_806ddb44;
  }
  else if (param_1 == 2) {
    pcVar1 = &DAT_806ddb48;
  }
  else if (param_1 == 9) {
    pcVar1 = &DAT_806ddb4c;
  }
  else if (param_1 == 0xd) {
    pcVar1 = &DAT_806ddb54;
  }
  else if (param_1 == 3) {
    pcVar1 = &DAT_806ddb5c;
  }
  else if (param_1 == 0xb) {
    pcVar1 = &DAT_806ddb64;
  }
  else if (param_1 == 0xf) {
    pcVar1 = &DAT_806ddb6c;
  }
  else if (param_1 == 0x1e) {
    pcVar1 = &DAT_806ddb74;
  }
  else {
    pcVar1 = &DAT_806ddb7c;
    if (param_1 != 0x1f) {
      pcVar1 = s_SIG_openssh_com_806ddb84;
    }
  }
  return pcVar1;
}


/* 0x8008f700 */

void FUN_8008f700(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_8007f2a0(*(undefined4 *)(param_1 + 0xd4));
  if (iVar1 == 0) {
    FUN_80083ee0(s_session_exit_message__session__d_806ddb94,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0xd4));
  }
  FUN_80087ea8(s_session_exit_message__session__d_806ddbc4,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0x10));
  if ((param_2 & 0xff) == 0) {
    FUN_80080064(*(undefined4 *)(param_1 + 0xd4),s_exit_status_806ddbf8,0);
    uVar3 = 0xffffffff;
    if ((param_2 & 0xff) == 0) {
      uVar3 = (int)param_2 >> 8 & 0xff;
    }
    FUN_80089ea8(uVar3);
    FUN_8008ab30();
  }
  else if (((param_2 & 0xff) == 0) || ((param_2 & 0x40) != 0)) {
    FUN_8008bae8(s_wait_returned_status__04x__806ddc18,param_2);
  }
  else {
    FUN_80080064(*(undefined4 *)(param_1 + 0xd4),s_exit_signal_806ddc04,0);
    uVar3 = 0xffffffff;
    if ((param_2 & 0xff) != 0) {
      if ((param_2 & 0x40) == 0) {
        uVar3 = param_2 & 0x7f;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    uVar2 = FUN_8008f5bc(uVar3);
    FUN_80089f08(uVar2);
    FUN_80089e74(param_2 & 0x80);
    FUN_80089f08(&DAT_806ddc10);
    FUN_80089f08(&DAT_806ddc14);
    FUN_8008ab30();
  }
  FUN_80087ea8(s_session_exit_message__release_ch_806ddc34,*(undefined4 *)(param_1 + 0xd4));
  FUN_8008015c(*(undefined4 *)(param_1 + 0xd4));
  if (*(int *)(iVar1 + 0x10) != 3) {
    FUN_800898a4(iVar1);
  }
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  return;
}


/* 0x8008f8d0 */

void FUN_8008f8d0(undefined4 *param_1)

{
  FUN_80087ea8(s_session_close__session__d_pid__l_806ddc60,param_1[1],param_1[4]);
  if (param_1[5] != 0) {
    FUN_800923c8(param_1[5]);
  }
  if (param_1[0x2f] != 0) {
    FUN_800923c8(param_1[0x2f]);
  }
  if (param_1[0x31] != 0) {
    FUN_800923c8(param_1[0x31]);
  }
  if (param_1[0x33] != 0) {
    FUN_800923c8(param_1[0x33]);
  }
  if (param_1[0x32] != 0) {
    FUN_800923c8(param_1[0x32]);
  }
  *param_1 = 0;
  if (param_1[0x42] == 0) {
    if (param_1[0x40] != -1) {
      FUN_805f53c4(param_1[0x40]);
      param_1[0x40] = 0xffffffff;
    }
    if (param_1[0x41] != -1) {
      FUN_805f53c4(param_1[0x41]);
      param_1[0x41] = 0xffffffff;
    }
  }
  if (param_1[7] != -1) {
    FUN_805f53c4(param_1[7]);
    param_1[7] = 0xffffffff;
  }
  if (param_1[6] != -1) {
    FUN_805f53c4(param_1[6]);
    param_1[6] = 0xffffffff;
  }
  return;
}


/* 0x8008fa14 */

void FUN_8008fa14(int param_1)

{
  if (param_1 == 0) {
    FUN_80087ea8(s_session_terminated__called_with_n_806ddc84);
  }
  else {
    if (*(int *)(param_1 + 0xd4) != -1) {
      FUN_8008f700(param_1,*(undefined4 *)(param_1 + 0x114));
    }
    FUN_8008f8d0(param_1);
  }
  return;
}


/* 0x8008fa78 */

void FUN_8008fa78(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8008ee98();
  if (iVar1 == 0) {
    FUN_80087ea8(s_session_close_by_channel__no_ses_806ddcbc,param_1);
  }
  else {
    FUN_80087ea8(s_session_close_by_channel__channe_806ddcec,param_1,*(undefined4 *)(iVar1 + 0x10));
    FUN_8008015c(*(undefined4 *)(iVar1 + 0xd4));
    *(undefined4 *)(iVar1 + 0xd4) = 0xffffffff;
    FUN_8008f8d0();
  }
  return;
}


/* 0x8008fb00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8008fb00(code *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0x10264;
  do {
    piVar1 = (int *)(_DAT_8091d3bc + iVar2);
    iVar2 = iVar2 + 0x118;
    if (*piVar1 != 0) {
      if (param_1 == (code *)0x0) {
        FUN_8008f8d0();
      }
      else {
        (*param_1)();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}


/* 0x8008fb88 */

void FUN_8008fb88(void)

{
  FUN_8008dea4();
  return;
}


/* 0x8008fbb0 */

undefined4 FUN_8008fbb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = FUN_8007e0e8(param_1,&DAT_806ddd94,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_805e2bc0();
    iVar4 = FUN_80087304(iVar1,*puVar3);
    if (iVar4 == 0) {
      FUN_80086590(iVar1);
      uVar2 = 0;
    }
    else {
      FUN_80086590(iVar1);
      puVar3 = (undefined4 *)FUN_805e2bc0();
      FUN_805e09d0(*puVar3,&DAT_806ddd98);
      puVar3 = (undefined4 *)FUN_805e2bc0();
      FUN_805e0340(*puVar3);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8008fc54 */

uint FUN_8008fc54(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char local_460 [1024];
  char *local_60;
  char *local_5c;
  char *local_58 [3];
  uint local_4c;
  uint local_44;
  int local_3c;
  uint local_34;
  uint local_2c;

  bVar1 = false;
  iVar11 = 1;
  uVar10 = 1;
  local_44 = 0;
  local_60 = (char *)0x0;
  local_4c = param_3;
  iVar4 = FUN_8007e338(param_1,&local_60);
  local_2c = (uint)(param_2 == 0);
  local_34 = (uint)(param_2 != 0);
  if (iVar4 == 0) {
    if (local_60 != (char *)0x0) {
      FUN_800923c8();
    }
    local_3c = FUN_805e0920(param_1,&DAT_806ddde0);
    if (local_3c != 0) {
LAB_8008fd98:
      iVar4 = FUN_805e05d0(local_460,0x400,local_3c);
      if (iVar4 != 0) {
        iVar4 = FUN_805e5490(local_460);
        pcVar8 = local_460 + iVar4 + -1;
        if (*pcVar8 == '\n') {
          iVar11 = iVar11 + 1;
          if (bVar1) {
            bVar1 = false;
          }
          else {
            *pcVar8 = '\0';
            pcVar8 = local_460;
            local_58[0] = local_460;
            cVar3 = local_460[0];
            if (local_460[0] == ' ') goto LAB_8008fe14;
            while (pcVar8 = local_58[0], cVar3 == '\t') {
LAB_8008fe14:
              do {
                local_58[0] = pcVar8;
                pcVar8 = local_58[0] + 1;
              } while (local_58[0][1] == ' ');
              pcVar8 = local_58[0] + 1;
              local_58[0] = local_58[0] + 1;
              cVar3 = *pcVar8;
            }
            if (((*local_58[0] != '\0') && (*local_58[0] != '\n')) && (*local_58[0] != '#')) {
              iVar4 = FUN_805e4980(local_58[0],&local_5c,10);
              if (((iVar4 == 0) || (local_5c == (char *)0x0)) ||
                 ((*local_5c != ' ' && (*local_5c != '\t')))) {
                local_60 = local_58[0];
                bVar2 = false;
                pcVar8 = local_58[0];
                if ((*local_58[0] != '\0') && (*local_58[0] != ' ')) {
                  while (pcVar8 = local_58[0], *local_58[0] != '\t') {
                    do {
                      local_58[0] = pcVar8;
                      if ((*local_58[0] == '\\') && (local_58[0][1] == '\"')) {
                        local_58[0] = local_58[0] + 1;
                      }
                      else if (*local_58[0] == '\"') {
                        bVar2 = !bVar2;
                      }
                      pcVar8 = local_58[0] + 1;
                      if (local_58[0][1] == '\0') goto LAB_8008ff34;
                    } while (bVar2);
                    pcVar12 = local_58[0] + 1;
                    local_58[0] = pcVar8;
                    if (*pcVar12 == ' ') break;
                  }
                }
LAB_8008ff34:
                local_58[0] = pcVar8;
                if (*local_58[0] == '\0') goto LAB_8008fd98;
                *local_58[0] = '\0';
                local_58[0] = local_58[0] + 1;
              }
              local_5c = local_58[0];
              uVar5 = FUN_80086230(0);
              iVar4 = FUN_80086f80(uVar5,local_58);
              if (iVar4 != 1) {
                local_58[0] = local_5c;
                FUN_80086590(uVar5);
                uVar5 = FUN_80086230(3);
                iVar4 = FUN_80086f80(uVar5,local_58);
                if (iVar4 != 1) {
                  FUN_80086590(uVar5);
                  goto LAB_8008fd98;
                }
              }
              pcVar8 = local_58[0];
              if (*local_58[0] == '\0') {
                pcVar8 = local_60;
              }
              local_60 = pcVar8;
              uVar6 = FUN_80086d60(uVar5,local_2c,local_34);
              pcVar8 = local_60;
              uVar10 = local_44 & 0x1f;
              local_44 = local_44 + 1;
              if ((local_4c & 1 << uVar10) != 0) {
                uVar10 = FUN_805e5490(local_60);
                if (uVar10 < 3) {
                  local_60 = (char *)0x0;
                }
                else {
                  local_60[1] = '\0';
                  local_60 = local_60 + 2;
                }
                uVar10 = FUN_80087548(uVar5);
                puVar9 = &DAT_806dde04;
                if (uVar10 < 1000) {
                  puVar9 = &DAT_806dde00;
                }
                uVar7 = FUN_80087548(uVar5);
                pcVar12 = local_60;
                if (local_60 == (char *)0x0) {
                  pcVar12 = &DAT_806dde20;
                }
                FUN_805f2918(s__s__s_u__s__s_806dde08,pcVar8,puVar9,uVar7,uVar6,pcVar12);
              }
              FUN_800923c8(uVar6);
              FUN_80086590(uVar5);
              uVar10 = 0;
            }
          }
        }
        else {
          FUN_80087de8(s_line__d_too_long____40s____806ddde4,iVar11,local_460);
          bVar1 = true;
        }
        goto LAB_8008fd98;
      }
      FUN_805e00c0(local_3c);
    }
    uVar10 = uVar10 ^ 1;
  }
  else {
    uVar5 = FUN_80086d60(iVar4,local_2c,local_34);
    FUN_800923c8(local_60);
    iVar11 = thunk_FUN_805e5124(param_1,s__flash_host_ssh2_pub_806ddd9c);
    if (iVar11 == 0) {
      local_60 = s_host_ssh2_pub_806dddb4;
    }
    else {
      local_60 = &DAT_806dddc4;
    }
    uVar6 = FUN_80087548(iVar4);
    pcVar8 = &DAT_806ddddc;
    if (param_2 != 0) {
      pcVar8 = s__806dddd4;
    }
    FUN_805f2918(s__u__s_s_s_806dddc8,uVar6,uVar5,pcVar8,local_60);
    FUN_80086590(iVar4);
    FUN_800923c8(uVar5);
    uVar10 = 1;
  }
  return uVar10;
}

