/* Ghidra pseudocode, grouped by entry address. */

/* 0x801d0230 */

void FUN_801d0230(void)

{
  int in_v0;
  ushort uVar1;

  if ((in_v0 != 0) && (uVar1 = 1, DAT_80797474 != 0)) {
    do {
      FUN_801d032c(uVar1,0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x61);
    FUN_805f2918(s_Bridge_detailed_info_has_been_cl_80798fd4);
  }
  return;
}


/* 0x801d0294 */

void FUN_801d0294(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;

  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if ((uVar1 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
      FUN_805f2918(s_wrong_port_number__s_8079901c,*(undefined4 *)(param_3 + 4));
    }
    else {
      FUN_801d032c(uVar1,1);
    }
  }
  else {
    FUN_805f2918(s_unknown_or_incomplete_command_80798ffc);
  }
  return;
}


/* 0x801d032c */

void FUN_801d032c(uint param_1,int param_2)

{
  int iVar1;

  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    iVar1 = (param_1 & 0xffff) * 0x60;
    *(undefined4 *)(iVar1 + -0x7f6660b0) = 0;
    *(undefined4 *)(iVar1 + -0x7f6660ac) = 0;
    *(undefined4 *)(iVar1 + -0x7f666094) = 0;
    *(undefined4 *)(iVar1 + -0x7f666090) = 0;
    *(undefined4 *)(iVar1 + -0x7f666064) = 0;
    *(undefined4 *)(iVar1 + -0x7f666060) = 0;
    *(undefined4 *)(iVar1 + -0x7f66606c) = 0;
    *(undefined4 *)(iVar1 + -0x7f666068) = 0;
    *(undefined4 *)(iVar1 + -0x7f66609c) = 0;
    *(undefined4 *)(iVar1 + -0x7f666098) = 0;
    *(undefined4 *)(iVar1 + -0x7f66608c) = 0;
    *(undefined4 *)(iVar1 + -0x7f666088) = 0;
    *(undefined4 *)(iVar1 + -0x7f666084) = 0;
    *(undefined4 *)(iVar1 + -0x7f666080) = 0;
    *(undefined4 *)(iVar1 + -0x7f66607c) = 0;
    *(undefined4 *)(iVar1 + -0x7f666078) = 0;
  }
  if (param_2 != 0) {
    FUN_805f2918(s_Port_s__d_detailed_info_has_been_80799034);
  }
  return;
}


/* 0x801d0448 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0448(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = FUN_800eee08(2);
  FUN_805f2918(s_L2_Flush_Count_____12lu_80799060,*(undefined4 *)(_DAT_8091d6d0 + 0x2c));
  FUN_805f2918(s_L2_Last_Flush_Time_____12lu_80799080,*(undefined4 *)(_DAT_8091d6d0 + 0x30));
  iVar2 = 0;
  if (*(int *)(_DAT_8091d6d0 + 0x38) == 1) {
    iVar2 = *(int *)(_DAT_8091d6d0 + 0x34) - (iVar1 - *(int *)(_DAT_8091d6d0 + 0x30));
  }
  FUN_805f2918(s_Next_L2_Flush_in_____12lu_807990a0,iVar2);
  pcVar3 = s__based_on_hold_time__806a1358;
  if (*(int *)(_DAT_8091d6d0 + 0x3c) != 0) {
    pcVar3 = s__user_configured__806a1344;
  }
  FUN_805f2918(s_L2_Hold_Time_____4lu___s_807990c0,*(undefined4 *)(_DAT_8091d6d0 + 0x34),pcVar3);
  pcVar3 = s_False_80799108;
  if (*(int *)(_DAT_8091d6d0 + 0x38) == 1) {
    pcVar3 = &DAT_80799100;
  }
  FUN_805f2918(s_Pending_L2_Flush____s_807990e4,pcVar3);
  return;
}


/* 0x801d0550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0550(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  bVar1 = true;
  if (((param_2 == 3) && (iVar2 = thunk_FUN_805e5124(param_3[1],&DAT_80799110), iVar2 == 0)) &&
     (param_3[2] != 0)) {
    iVar3 = FUN_801d064c(param_3[2]);
    iVar2 = _DAT_8091d6d0;
    if (iVar3 == 0) {
      uVar4 = (uint)_DAT_80999bf0;
      if (uVar4 == 0 || 10 < uVar4) {
        uVar4 = _DAT_80999c18;
      }
      *(uint *)(_DAT_8091d6d0 + 0x34) = uVar4 << 1;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      bVar1 = false;
    }
    else {
      *(int *)(_DAT_8091d6d0 + 0x34) = iVar3;
      *(undefined4 *)(iVar2 + 0x3c) = 1;
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_805f2918(s_Usage___s__l2_s_new_hold_timer_v_80799114,*param_3,&DAT_80799150);
  }
  return;
}


/* 0x801d064c */

undefined4 FUN_801d064c(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;

  bVar2 = true;
  iVar3 = FUN_805e5490();
  if (0 < iVar3) {
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      if ((PTR_PTR_80916aa0[bVar1] & 4) == 0) {
        bVar2 = false;
        break;
      }
    } while ((int)pbVar5 < (int)(param_1 + iVar3));
  }
  uVar4 = 0;
  if (bVar2) {
    uVar4 = FUN_805e34d0(param_1);
  }
  return uVar4;
}


/* 0x801d06e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d06e0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x38);
  bVar1 = true;
  if ((DAT_8099c3b0 == '\x01') && (DAT_80999bc0 == '\x01')) {
    FUN_801d0e88();
  }
  if (uVar4 == 0x70006) {
    FUN_801d4be0(param_1);
    bVar1 = true;
  }
  else if (uVar4 < 0x70007) {
    if (uVar4 == 0x70003) {
      FUN_801d08a8(param_1);
      bVar1 = false;
    }
    else if (uVar4 < 0x70004) {
      if (uVar4 == 0x70002) {
        FUN_801d4a50(param_1);
        bVar1 = true;
      }
    }
    else if (uVar4 == 0x70005) {
      FUN_801d4b30(param_1);
      bVar1 = true;
    }
  }
  else if (uVar4 == 0x2200061) {
    FUN_801d0bac(param_1);
    bVar1 = true;
  }
  else if (uVar4 < 0x2200062) {
    if (uVar4 == 0x2200060) {
      FUN_801d0948(param_1);
      bVar1 = true;
    }
  }
  else if (uVar4 == 0x84070001) {
    FUN_801d0dbc(param_1);
    bVar1 = false;
  }
  if (bVar1) {
    FUN_800e8ac4(param_1);
  }
  uVar2 = FUN_80614f78();
  iVar3 = FUN_800f2dd8(*(undefined4 *)(_DAT_8091d6d0 + 0x18),uVar2);
  if (iVar3 == 1) {
    FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  }
  FUN_801d0f60(uVar4);
  return 0;
}


/* 0x801d08a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d08a8(undefined4 param_1)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_800ece90(param_1,2);
  if (*pcVar1 == '\0') {
    FUN_80621c94(_DAT_8091d6d0[6],0xffffffff);
    FUN_801d3da0();
    FUN_80621a38(_DAT_8091d6d0[6]);
    FUN_800f24ec(_DAT_8091d6d0[7],1,*_DAT_8091d6d0,0x70003);
    FUN_801d14a8();
  }
  else {
    FUN_800f266c(param_1);
  }
  return;
}


/* 0x801d0948 */

/* WARNING: Removing unreachable block (ram,0x801d0ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0948(undefined4 param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  iVar2 = FUN_800ece90(param_1,2);
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar5 = (uint)puVar1[1];
  uVar7 = 0;
  uVar6 = uVar5;
  while ((uVar5 < 0x61 && (uVar7 < *puVar1))) {
    if ((puVar1 + 2 == (ushort *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(puVar1 + 2 + (uVar5 - 1 >> 5) * 2) & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      uVar5 = uVar6 & 0xffff;
      if (DAT_80999bc0 == '\x01') {
        piVar4 = (int *)(uVar5 * 4 + -0x7f66625c);
        if ((*piVar4 != 0) && (*(char *)(*piVar4 + 8) != '\0')) {
          FUN_801d9340(uVar5,iVar2 + (uint)uVar7 * 8,0);
          FUN_801d0b34(uVar5);
        }
      }
      else {
        uVar3 = FUN_800d832c(uVar5);
        if (uVar5 == (uVar3 & 0xffff)) {
          FUN_801d7174(uVar5);
        }
      }
      uVar7 = uVar7 + 1;
    }
    uVar6 = uVar6 + 1;
    uVar5 = uVar6 & 0xffff;
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d0b34 */

void FUN_801d0b34(ushort param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)((uint)param_1 * 4 + -0x7f66625c);
  uVar1 = 0;
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2 & 0x200;
  }
  if (uVar1 == 0) {
    *puVar2 = *puVar2 | 0x200;
    *puVar2 = *puVar2 | 0x80000000;
    *(undefined1 *)((int)puVar2 + 0x8a) = 0;
    *(undefined2 *)(puVar2 + 0x23) = 0;
    FUN_801dbd20(param_1,0);
  }
  return;
}


/* 0x801d0bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0bac(undefined4 param_1)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar3 = (uint)puVar1[1];
  uVar5 = 0;
  uVar4 = uVar3;
  while ((uVar3 < 0x61 && (uVar5 < *puVar1))) {
    if ((puVar1 + 2 == (ushort *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(puVar1 + 2 + (uVar3 - 1 >> 5) * 2) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      uVar5 = uVar5 + 1;
      if (DAT_80999bc0 == '\x01') {
        piVar2 = (int *)((uVar4 & 0xffff) * 4 + -0x7f66625c);
        if ((*piVar2 != 0) && (*(char *)(*piVar2 + 8) != '\0')) {
          FUN_801d0d28();
        }
      }
      else {
        FUN_801d79f4(uVar4 & 0xffff);
      }
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar4 & 0xffff;
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d0d28 */

void FUN_801d0d28(ushort param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)((uint)param_1 * 4 + -0x7f66625c);
  uVar1 = 0;
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2 & 0x200;
  }
  if (uVar1 != 0) {
    *puVar2 = *puVar2 & 0xfffffdff;
    *puVar2 = *puVar2 & 0x7fffffff;
    FUN_801dbd20(param_1,0);
    FUN_801d15d0(param_1);
    FUN_801dc700(param_1);
  }
  return;
}


/* 0x801d0dbc */

void FUN_801d0dbc(undefined4 param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;

  piVar1 = (int *)FUN_800ece90(param_1,1);
  if (DAT_80999bc0 == '\x01') {
    puVar2 = *(uint **)(*piVar1 * 4 + -0x7f66625c);
    if (puVar2 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar2 & 0x200;
    }
    if (uVar3 == 0) {
      puVar4 = (undefined4 *)FUN_800ecd24(param_1,1,4);
      *puVar4 = 1;
    }
    else {
      puVar4 = (undefined4 *)FUN_800ecd24(param_1,1,4);
      *puVar4 = 0;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_800ecd24(param_1,1,4);
    *puVar4 = 1;
  }
  FUN_800f0824(param_1);
  return;
}


/* 0x801d0e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0e88(void)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  ushort uVar4;

  uVar4 = 1;
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 1;
  do {
    piVar2 = (int *)(uVar1 * 4 + -0x7f66625c);
    if (*piVar2 != 0) {
      puVar3 = (uint *)*piVar2;
      uVar1 = 0;
      if (puVar3 != (uint *)0x0) {
        uVar1 = *puVar3 & 0x200;
      }
      if (uVar1 != 0) {
        *puVar3 = *puVar3 & 0xfffffdff;
        FUN_801dbd20(uVar4,0);
      }
    }
    uVar4 = uVar4 + 1;
    uVar1 = (uint)uVar4;
  } while (uVar4 < 0x61);
  FUN_801cde3c(0);
  DAT_8099c3b0 = 0;
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d0f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d0f60(int param_1)

{
  int iVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  ushort uVar10;
  uint local_20 [4];

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  if (_DAT_8099c3c8 != 0) {
    psVar2 = (short *)FUN_800ece90(_DAT_8099c3c8,1);
    if (*psVar2 == 0) {
      FUN_800e8ac4(_DAT_8099c3c8);
    }
    else {
      FUN_800f067c(*(undefined4 *)(_DAT_8091d6d0 + 4),_DAT_8099c3c8,0xffffffff);
    }
    _DAT_8099c3c8 = 0;
  }
  if (_DAT_8099c3c4 != 0) {
    psVar2 = (short *)FUN_800ece90(_DAT_8099c3c4,1);
    if (*psVar2 == 0) {
      FUN_800e8ac4(_DAT_8099c3c4);
    }
    else {
      FUN_800f067c(*(undefined4 *)(_DAT_8091d6d0 + 4),_DAT_8099c3c4,0xffffffff);
    }
    _DAT_8099c3c4 = 0;
  }
  if (_DAT_8099c3d0 != 0) {
    puVar3 = (uint *)FUN_800ece90(_DAT_8099c3d0,1);
    uVar9 = 0;
    if (*(short *)puVar3 == 0) {
      FUN_800e8ac4(_DAT_8099c3d0);
    }
    else {
      puVar6 = (uint *)(_DAT_8091d6d0 + 0x20);
      do {
        puVar3 = puVar3 + 1;
        uVar9 = uVar9 + 1;
        *puVar6 = *puVar6 | *puVar3;
        puVar6 = puVar6 + 1;
      } while (uVar9 < 3);
      FUN_800f067c(*(undefined4 *)(_DAT_8091d6d0 + 8),_DAT_8099c3d0,0xffffffff);
    }
    _DAT_8099c3d0 = 0;
  }
  if (_DAT_8099c3d4 != 0) {
    puVar3 = (uint *)FUN_800ece90(_DAT_8099c3d4,1);
    uVar9 = 0;
    if (*(ushort *)puVar3 == 0) {
      FUN_800e8ac4(_DAT_8099c3d4);
    }
    else {
      puVar8 = (uint *)(_DAT_8091d6d0 + 0x20);
      puVar6 = puVar3;
      do {
        puVar6 = puVar6 + 1;
        uVar5 = *puVar8;
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 + 1;
        *puVar6 = *puVar6 & uVar5;
      } while (uVar9 < 3);
      uVar10 = (ushort)*puVar3;
      uVar9 = (uint)*(ushort *)puVar3;
      *(ushort *)((int)puVar3 + 2) = 0;
      *(ushort *)puVar3 = 0;
      uVar5 = (uint)uVar10;
      if (uVar5 < 0x61 && uVar9 != 0) {
        do {
          if ((puVar3 + 1 == (uint *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
            uVar5 = 0;
          }
          else {
            uVar5 = (puVar3 + 1)[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
          }
          if (uVar5 != 0) {
            if ((ushort)*puVar3 == 0) {
              *(ushort *)((int)puVar3 + 2) = uVar10;
            }
            uVar9 = uVar9 - 1;
            *(ushort *)puVar3 = *(ushort *)puVar3 + 1;
          }
          uVar10 = uVar10 + 1;
          uVar5 = (uint)uVar10;
        } while (uVar5 < 0x61 && 0 < (int)uVar9);
      }
      uVar9 = 0;
      puVar6 = local_20;
      do {
        puVar3 = puVar3 + 1;
        uVar9 = uVar9 + 1;
        *puVar6 = *puVar3;
        puVar6 = puVar6 + 1;
      } while (uVar9 < 3);
      uVar9 = 0;
      puVar3 = local_20;
      do {
        uVar9 = uVar9 + 1;
        *puVar3 = ~*puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar9 < 3);
      uVar9 = 0;
      puVar6 = local_20;
      puVar3 = (uint *)(_DAT_8091d6d0 + 0x20);
      do {
        uVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar9 = uVar9 + 1;
        *puVar3 = *puVar3 & uVar5;
        puVar3 = puVar3 + 1;
      } while (uVar9 < 3);
      FUN_800f067c(*(undefined4 *)(_DAT_8091d6d0 + 8),_DAT_8099c3d4,0xffffffff);
    }
    _DAT_8099c3d4 = 0;
  }
  if (_DAT_8099c3cc != 0) {
    psVar2 = (short *)FUN_800ece90(_DAT_8099c3cc,1);
    if (*psVar2 == 0) {
      FUN_800e8ac4(_DAT_8099c3cc);
    }
    else {
      FUN_800f067c(*(undefined4 *)(_DAT_8091d6d0 + 4),_DAT_8099c3cc,0xffffffff);
    }
    _DAT_8099c3cc = 0;
  }
  if ((param_1 == 0x70003) && (_DAT_8099c3d8 != 0)) {
    iVar4 = FUN_800eee08(2);
    if (*(int *)(_DAT_8091d6d0 + 0x38) == 0) {
      if (*(int *)(_DAT_8091d6d0 + 0x3c) == 0) {
        uVar9 = (uint)_DAT_80999bf0;
        if (uVar9 == 0 || 10 < uVar9) {
          uVar9 = _DAT_80999c18;
        }
        *(uint *)(_DAT_8091d6d0 + 0x34) = uVar9 << 1;
      }
      pcVar7 = s_rstp_NEW_orig_would_enqueue_FLUS_80799160;
    }
    else {
      pcVar7 = s_rstp_PENDING_l2_flush_now___ld_80799194;
    }
    FUN_805f2918(pcVar7,iVar4);
    FUN_801d907c();
    iVar1 = _DAT_8091d6d0;
    if ((uint)(iVar4 - *(int *)(_DAT_8091d6d0 + 0x30)) < *(uint *)(_DAT_8091d6d0 + 0x34)) {
      *(undefined4 *)(_DAT_8091d6d0 + 0x38) = 1;
      FUN_805f2918(s_rstp_l2_flush_request_delayed_no_807991f8,iVar4,iVar4 - *(int *)(iVar1 + 0x30))
      ;
      FUN_801d907c();
    }
    else {
      FUN_801d96dc();
      FUN_805f2918(s_rstp_new_enqueue_L2_FLUSH_reques_807991b4);
      FUN_801d907c();
      FUN_805f2918(s_now__ld_count__ld__delta__ld_807991d8,iVar4,
                   *(undefined4 *)(_DAT_8091d6d0 + 0x2c),iVar4 - *(int *)(_DAT_8091d6d0 + 0x30));
      FUN_801d907c();
      iVar1 = _DAT_8091d6d0;
      *(int *)(_DAT_8091d6d0 + 0x2c) = *(int *)(_DAT_8091d6d0 + 0x2c) + 1;
      *(int *)(iVar1 + 0x30) = iVar4;
      *(undefined4 *)(iVar1 + 0x38) = 0;
    }
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d14a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d14a8(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 auStack_118 [240];
  undefined1 auStack_28 [16];

  uVar3 = 0;
  uVar1 = 0;
  do {
    iVar2 = *(int *)(uVar1 * 4 + -0x7f66625c);
    if (iVar2 != 0) {
      if ((*(char *)(iVar2 + 0x89) == '\x01') &&
         (*(char *)(iVar2 + 0x88) = *(char *)(iVar2 + 0x88) + -1, *(char *)(iVar2 + 0x88) == '\0'))
      {
        FUN_801da560();
        *(undefined1 *)(iVar2 + 0x89) = 0;
      }
      if ((*(short *)(iVar2 + 0x8c) != 0) &&
         (*(short *)(iVar2 + 0x8c) = *(short *)(iVar2 + 0x8c) + -1, *(short *)(iVar2 + 0x8c) == 0))
      {
        FUN_800dcd7c(uVar3,1,0);
        FUN_800d7698(uVar3,auStack_28);
        FUN_80408034(auStack_118,0xf0,*(undefined4 *)(_DAT_80969834 + 4),auStack_28);
        FUN_800cfcf0(0x349,auStack_118);
      }
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x61);
  return;
}


/* 0x801d15d0 */

void FUN_801d15d0(uint param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)((param_1 & 0xffff) * 4 + -0x7f66625c);
  if (DAT_80999bc1 == '\x01') {
    *puVar1 = *puVar1 | 0x20000000;
  }
  FUN_801d1644(puVar1);
  if (puVar1[0x31] == 0) {
    FUN_801d16a4(puVar1);
  }
  return;
}


/* 0x801d1644 */

void FUN_801d1644(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x20000000;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x80000000;
    }
    if (uVar1 != 0) {
      return;
    }
  }
  param_1[0x31] = 0;
  FUN_801d16e4();
  return;
}


/* 0x801d16a4 */

void FUN_801d16a4(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x4000;
  }
  if (uVar1 != 0) {
    param_1[0x31] = 1;
    FUN_801d1794();
  }
  return;
}


/* 0x801d16e4 */

void FUN_801d16e4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x100;
  }
  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1 & 0x10000000;
  }
  if (uVar2 == 0) {
    *param_1 = *param_1 & 0xfffffeff;
    if (uVar1 == 0) goto LAB_801d176c;
    uVar3 = 0;
  }
  else {
    *param_1 = *param_1 | 0x100;
    if (uVar1 != 0) goto LAB_801d176c;
    uVar3 = 1;
  }
  FUN_801da340(param_1,uVar3);
LAB_801d176c:
  *param_1 = *param_1 & 0xdfffffff;
  return;
}


/* 0x801d1794 */

void FUN_801d1794(uint *param_1)

{
  *param_1 = *param_1 & 0xfffffeff;
  return;
}


/* 0x801d17b0 */

void FUN_801d17b0(uint param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  cVar1 = FUN_801d18b8(iVar2);
  do {
    switch(*(undefined4 *)(iVar2 + 0xb4)) {
    case 0:
      cVar1 = FUN_801d1904(iVar2);
      break;
    case 1:
      cVar1 = FUN_801d192c(iVar2);
      break;
    case 2:
      cVar1 = FUN_801d1a7c(iVar2);
      break;
    case 3:
      cVar1 = FUN_801d1a14(iVar2);
      break;
    case 4:
      cVar1 = FUN_801d1a4c(iVar2);
      break;
    case 5:
      cVar1 = FUN_801d1a24(iVar2);
      break;
    case 6:
      cVar1 = FUN_801d1a5c(iVar2);
      break;
    case 7:
      cVar1 = FUN_801d1a6c(iVar2);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801d18b8 */

undefined4 FUN_801d18b8(int param_1)

{
  undefined4 uVar1;

  if (DAT_80999bc1 == '\x01') {
    uVar1 = 1;
    if (*(int *)(param_1 + 0xb4) != 0) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
      FUN_801d1bd4();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801d1904 */

undefined4 FUN_801d1904(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 1;
  FUN_801d1c50();
  return 0;
}


/* 0x801d192c */

undefined4 FUN_801d192c(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x20000;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x80000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x4000000;
        }
        if (uVar1 == 0) {
          uVar1 = 0;
          if (param_1 != (uint *)0x0) {
            uVar1 = *param_1 & 0x1000000;
          }
          if (uVar1 == 0) {
            if ((param_1[7] == 1) || (param_1[7] == 2)) {
              param_1[0x2d] = 2;
              return 1;
            }
            return 0;
          }
        }
      }
    }
  }
  param_1[0x2d] = 1;
  FUN_801d1c50();
  return 0;
}


/* 0x801d1a14 */

undefined4 FUN_801d1a14(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 2;
  return 1;
}


/* 0x801d1a24 */

undefined4 FUN_801d1a24(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 4;
  FUN_801d1de4();
  return 1;
}


/* 0x801d1a4c */

undefined4 FUN_801d1a4c(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 2;
  return 1;
}


/* 0x801d1a5c */

undefined4 FUN_801d1a5c(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 2;
  return 1;
}


/* 0x801d1a6c */

undefined4 FUN_801d1a6c(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 2;
  return 1;
}


/* 0x801d1a7c */

undefined4 FUN_801d1a7c(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_1[7] == 1) || (param_1[7] == 2)) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x1000000;
    }
    if (uVar2 == 0) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1 & 0x80000;
      }
      if (uVar2 == 0) {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1 & 0x20000;
        }
        if (uVar2 == 0) {
          uVar2 = 0;
          if (param_1 != (uint *)0x0) {
            uVar2 = *param_1 & 0x4000000;
          }
          if (uVar2 != 0) {
            uVar2 = 0;
            if (param_1 != (uint *)0x0) {
              uVar2 = *param_1 & 0x100;
            }
            if (uVar2 == 0) {
              param_1[0x2d] = 6;
              FUN_801d1e50();
              return 1;
            }
          }
          uVar2 = 0;
          if (param_1 != (uint *)0x0) {
            uVar2 = *param_1 & 0x40000;
          }
          if (uVar2 == 0) {
            uVar1 = 0;
          }
          else {
            param_1[0x2d] = 7;
            FUN_801d1ecc();
            uVar1 = 1;
          }
        }
        else {
          param_1[0x2d] = 4;
          FUN_801d1de4();
          uVar1 = 1;
        }
      }
      else {
        param_1[0x2d] = 5;
        FUN_801d1d88();
        uVar1 = 1;
      }
    }
    else {
      param_1[0x2d] = 3;
      FUN_801d1cbc();
      uVar1 = 1;
    }
  }
  else {
    param_1[0x2d] = 0;
    FUN_801d1bd4();
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x801d1bd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d1bd4(uint *param_1)

{
  FUN_801d7ec0(*(ushort *)(param_1 + 3) & 0xfff);
  if (*(char *)(param_1 + 0x29) != '\0') {
    _DAT_8099c3ba = _DAT_8099c3ba + -1;
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  *param_1 = *param_1 & 0xfeffffff;
  *param_1 = *param_1 & 0xfbffffff;
  return;
}


/* 0x801d1c50 */

void FUN_801d1c50(uint *param_1)

{
  *param_1 = *param_1 & 0xfeffffff;
  *param_1 = *param_1 & 0xfbffffff;
  *param_1 = *param_1 & 0xfffdffff;
  *param_1 = *param_1 & 0xfff7ffff;
  *param_1 = *param_1 & 0xfffbffff;
  return;
}


/* 0x801d1cbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d1cbc(uint *param_1)

{
  ushort uVar1;
  undefined1 uVar3;
  undefined4 uVar2;
  int iVar4;

  uVar1 = *(ushort *)(param_1 + 3);
  if (*(char *)(param_1 + 0x29) == '\0') {
    _DAT_8099c3ba = _DAT_8099c3ba + 1;
  }
  uVar3 = FUN_801d7e38(param_1);
  *(undefined1 *)(param_1 + 0x29) = uVar3;
  FUN_801d8028(*(ushort *)(param_1 + 3) & 0xfff);
  iVar4 = (uVar1 & 0xfff) * 0x60;
  *param_1 = *param_1 & 0xfeffffff;
  *(int *)(iVar4 + -0x7f66608c) = *(int *)(iVar4 + -0x7f66608c) + 1;
  uVar2 = FUN_80405e80(0);
  *(undefined4 *)(iVar4 + -0x7f666088) = uVar2;
  FUN_801d4370(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d1d88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d1d88(int param_1)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 0xa4) == '\0') {
    _DAT_8099c3ba = _DAT_8099c3ba + 1;
  }
  uVar1 = FUN_801d7e38(param_1);
  *(undefined1 *)(param_1 + 0xa4) = uVar1;
  FUN_801d4370(*(ushort *)(param_1 + 0xc) & 0xfff);
  return;
}


/* 0x801d1de4 */

void FUN_801d1de4(uint *param_1)

{
  *param_1 = *param_1 & 0xfffdffff;
  *param_1 = *param_1 & 0xfff7ffff;
  if (param_1[7] == 2) {
    *param_1 = *param_1 | 0x2000000;
  }
  FUN_801d8028(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d1e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d1e50(uint *param_1)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 0x29) == '\0') {
    _DAT_8099c3ba = _DAT_8099c3ba + 1;
  }
  uVar1 = FUN_801d7e38(param_1);
  *(undefined1 *)(param_1 + 0x29) = uVar1;
  FUN_801d7ec0(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 & 0xfbffffff;
  FUN_801d4370(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d1ecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d1ecc(uint *param_1)

{
  if (*(char *)(param_1 + 0x29) != '\0') {
    _DAT_8099c3ba = _DAT_8099c3ba + -1;
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  *param_1 = *param_1 & 0xfffbffff;
  return;
}


/* 0x801d1f10 */

void FUN_801d1f10(uint param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  cVar1 = FUN_801d1fe8(iVar2);
  do {
    switch(*(undefined4 *)(iVar2 + 0xb8)) {
    case 0:
      cVar1 = FUN_801d2058(iVar2);
      break;
    case 1:
      cVar1 = FUN_801d20f0(iVar2);
      break;
    case 2:
      cVar1 = FUN_801d2118(iVar2);
      break;
    case 3:
      cVar1 = FUN_801d21f0(iVar2);
      break;
    case 4:
      cVar1 = FUN_801d2218(iVar2);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801d1fe8 */

undefined4 FUN_801d1fe8(uint *param_1)

{
  uint uVar1;

  if (DAT_80999bc1 != '\x01') {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x200;
    }
    if (uVar1 != 0) {
      return 0;
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 8;
    }
    if (uVar1 != 0) {
      return 0;
    }
  }
  if (param_1[0x2e] != 0) {
    param_1[0x2e] = 0;
    FUN_801d22bc();
  }
  return 0;
}


/* 0x801d2058 */

bool FUN_801d2058(uint *param_1)

{
  uint uVar1;

  if (1 < DAT_80999c11) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x200;
    }
    if (uVar1 != 0) {
      param_1[0x2e] = 1;
      FUN_801d22e0();
      return true;
    }
    if (1 < DAT_80999c11) {
      return false;
    }
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x200;
  }
  if (uVar1 != 0) {
    param_1[0x2e] = 3;
    FUN_801d2374();
  }
  return uVar1 != 0;
}


/* 0x801d20f0 */

undefined4 FUN_801d20f0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = 2;
  FUN_801d2344();
  return 0;
}


/* 0x801d2118 */

undefined4 FUN_801d2118(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(char *)((int)param_1 + 0xa3) == '\0') {
LAB_801d2174:
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x40;
    }
    if (uVar2 == 0) {
      if (*(char *)((int)param_1 + 0xa3) == '\0') {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1 & 0x10000;
        }
        if (uVar2 == 0) {
          uVar1 = 0;
        }
        else {
          param_1[0x2e] = 3;
          FUN_801d2374();
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      param_1[0x2e] = 1;
      FUN_801d22e0();
      uVar1 = 1;
    }
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x10000;
    }
    if (uVar2 == 0) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1 & 0x8000;
      }
      if (uVar2 == 0) goto LAB_801d2174;
    }
    param_1[0x2e] = 2;
    FUN_801d2344();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801d21f0 */

undefined4 FUN_801d21f0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = 4;
  FUN_801d23cc();
  return 0;
}


/* 0x801d2218 */

undefined4 FUN_801d2218(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x40;
  }
  if (uVar1 == 0) {
    if (*(char *)((int)param_1 + 0xa3) == '\0') {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x8000;
      }
      if (uVar1 != 0) goto LAB_801d2260;
    }
    if (*(char *)((int)param_1 + 0xa3) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x10000;
      }
      if (uVar1 != 0) {
        param_1[0x2e] = 4;
        FUN_801d23cc();
      }
      uVar2 = 0;
    }
  }
  else {
LAB_801d2260:
    param_1[0x2e] = 1;
    FUN_801d22e0();
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801d22bc */

void FUN_801d22bc(uint *param_1)

{
  *param_1 = *param_1 | 8;
  *param_1 = *param_1 & 0xffffffbf;
  return;
}


/* 0x801d22e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d22e0(uint *param_1)

{
  if (*(char *)((int)param_1 + 0xa3) == '\0') {
    _DAT_8099c3b8 = _DAT_8099c3b8 + 1;
  }
  *(undefined1 *)((int)param_1 + 0xa3) = DAT_80999c1f;
  *param_1 = *param_1 & 0xffffffbf;
  *param_1 = *param_1 & 0xfffffff7;
  *param_1 = *param_1 | 0x800000;
  return;
}


/* 0x801d2344 */

void FUN_801d2344(uint *param_1)

{
  *param_1 = *param_1 & 0xffff7fff;
  *param_1 = *param_1 & 0xfffeffff;
  return;
}


/* 0x801d2374 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d2374(uint *param_1)

{
  if (*(char *)((int)param_1 + 0xa3) == '\0') {
    _DAT_8099c3b8 = _DAT_8099c3b8 + 1;
  }
  *(undefined1 *)((int)param_1 + 0xa3) = DAT_80999c1f;
  *param_1 = *param_1 & 0xff7fffff;
  *param_1 = *param_1 & 0xfffffff7;
  return;
}


/* 0x801d23cc */

void FUN_801d23cc(uint *param_1)

{
  *param_1 = *param_1 & 0xfffeffff;
  *param_1 = *param_1 & 0xffff7fff;
  return;
}


/* 0x801d2400 */

void FUN_801d2400(uint param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  cVar1 = FUN_801d259c(iVar2);
  do {
    switch(*(undefined4 *)(iVar2 + 0xac)) {
    case 0:
      cVar1 = FUN_801d2770(iVar2);
      break;
    case 1:
      cVar1 = FUN_801d2798(iVar2);
      break;
    case 2:
      cVar1 = FUN_801d2994(iVar2);
      break;
    case 3:
      cVar1 = FUN_801d282c(iVar2);
      break;
    case 4:
      cVar1 = FUN_801d29bc(iVar2);
      break;
    case 5:
      cVar1 = FUN_801d29e4(iVar2);
      break;
    case 6:
      cVar1 = FUN_801d2a0c(iVar2);
      break;
    case 7:
      cVar1 = FUN_801d2aac(iVar2);
      break;
    case 8:
      cVar1 = FUN_801d2a84(iVar2);
      break;
    case 9:
      cVar1 = FUN_801d2a5c(iVar2);
      break;
    case 10:
      cVar1 = FUN_801d2a34(iVar2);
      break;
    case 0xb:
      cVar1 = FUN_801d2ed4(iVar2);
      break;
    case 0xc:
      cVar1 = FUN_801d2efc(iVar2);
      break;
    case 0xd:
      cVar1 = FUN_801d2f24(iVar2);
      break;
    case 0xe:
      cVar1 = FUN_801d2fc4(iVar2);
      break;
    case 0xf:
      cVar1 = FUN_801d2f9c(iVar2);
      break;
    case 0x10:
      cVar1 = FUN_801d2f74(iVar2);
      break;
    case 0x11:
      cVar1 = FUN_801d2f4c(iVar2);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801d259c */

undefined4 FUN_801d259c(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (DAT_80999bc1 == '\x01') {
    uVar1 = 1;
    if (param_1[0x2b] != 0) {
      param_1[0x2b] = 0;
      FUN_801d34e8();
      uVar1 = 1;
    }
  }
  else {
    if ((((param_1[8] == 0) || (param_1[8] == 3)) || (param_1[8] == 4)) &&
       (param_1[7] != param_1[8])) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1 & 0x400000;
      }
      if (uVar2 != 0) {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1 & 0x40000000;
        }
        if (uVar2 == 0) {
          if (param_1[0x2b] == 1) {
            return 0;
          }
          param_1[0x2b] = 1;
          FUN_801d35c0();
          return 0;
        }
      }
    }
    if ((param_1[8] == 1) && (param_1[7] != param_1[8])) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1 & 0x400000;
      }
      if (uVar2 != 0) {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1 & 0x40000000;
        }
        if (uVar2 == 0) {
          if (param_1[0x2b] == 7) {
            return 0;
          }
          param_1[0x2b] = 7;
          FUN_801d37b0();
          return 0;
        }
      }
    }
    uVar1 = 0;
    if (param_1[8] == 2) {
      if (param_1[7] == param_1[8]) {
        uVar1 = 0;
      }
      else {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1 & 0x400000;
        }
        uVar1 = 0;
        if (uVar2 != 0) {
          uVar2 = 0;
          if (param_1 != (uint *)0x0) {
            uVar2 = *param_1 & 0x40000000;
          }
          uVar1 = 0;
          if ((uVar2 == 0) && (uVar1 = 0, param_1[0x2b] != 0xe)) {
            param_1[0x2b] = 0xe;
            FUN_801d3974();
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x801d2770 */

undefined4 FUN_801d2770(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 1;
  FUN_801d35c0();
  return 1;
}


/* 0x801d2798 */

undefined4 FUN_801d2798(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x20;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 4;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 3;
          FUN_801d3678();
        }
      }
    }
  }
  return 0;
}


/* 0x801d282c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d282c(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (*(char *)(param_1 + 0x28) == DAT_80999bef) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x2000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x100000;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x1000;
        }
        if (uVar1 != 0) goto LAB_801d28e0;
      }
    }
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x400000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x40000000;
    }
    if (uVar1 == 0) {
      param_1[0x2b] = 3;
      FUN_801d3678();
      return 0;
    }
  }
LAB_801d28e0:
  uVar3 = (uint)_DAT_80999bf0;
  uVar1 = _DAT_80999c18;
  if (uVar3 != 0 && uVar3 < 0xb) {
    uVar1 = uVar3;
  }
  uVar2 = 0;
  if ((uint)*(byte *)((int)param_1 + 0xa5) != uVar1 << 1) {
    if (param_1[7] == 4) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 2;
          FUN_801d3624();
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x801d2994 */

undefined4 FUN_801d2994(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 3;
  FUN_801d3678();
  return 0;
}


/* 0x801d29bc */

undefined4 FUN_801d29bc(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 1;
}


/* 0x801d29e4 */

undefined4 FUN_801d29e4(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 1;
}


/* 0x801d2a0c */

undefined4 FUN_801d2a0c(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 1;
}


/* 0x801d2a34 */

undefined4 FUN_801d2a34(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 0;
}


/* 0x801d2a5c */

undefined4 FUN_801d2a5c(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 1;
}


/* 0x801d2a84 */

undefined4 FUN_801d2a84(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 7;
  FUN_801d37b0();
  return 1;
}


/* 0x801d2aac */

undefined4 FUN_801d2aac(uint *param_1)

{
  uint uVar1;
  char cVar2;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x400;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x1000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000000;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x400000;
        }
        if (uVar1 != 0) {
          param_1[0x2b] = 4;
          FUN_801d36fc(param_1);
          return 1;
        }
      }
    }
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x400;
  }
  if ((uVar1 == 0) || (cVar2 = FUN_801d709c(*(ushort *)(param_1 + 3) & 0xfff), cVar2 != '\x01')) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x1000;
    }
    if ((uVar1 != 0) || (cVar2 = FUN_801d709c(*(ushort *)(param_1 + 3) & 0xfff), cVar2 != '\x01'))
    goto LAB_801d2bf0;
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x400000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x40000000;
    }
    if (uVar1 == 0) {
      param_1[0x2b] = 5;
      FUN_801d3734(param_1);
      return 1;
    }
  }
LAB_801d2bf0:
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 2;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x100000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 6;
          FUN_801d3790(param_1);
          return 1;
        }
      }
    }
  }
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     (((cVar2 = FUN_801d7110(*(ushort *)(param_1 + 3) & 0xfff), cVar2 == '\x01' &&
       (*(char *)((int)param_1 + 0xa5) == '\0')) && (1 < DAT_80999c11)))) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x10;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 2;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x400000;
        }
        if (uVar1 != 0) {
          uVar1 = 0;
          if (param_1 != (uint *)0x0) {
            uVar1 = *param_1 & 0x40000000;
          }
          if (uVar1 == 0) {
            param_1[0x2b] = 10;
            FUN_801d3808(param_1);
            return 1;
          }
        }
      }
    }
  }
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     (((cVar2 = FUN_801d7110(*(ushort *)(param_1 + 3) & 0xfff), cVar2 == '\x01' &&
       (*(char *)((int)param_1 + 0xa5) == '\0')) && (1 < DAT_80999c11)))) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x10;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 9;
          FUN_801d385c(param_1);
          return 1;
        }
      }
    }
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x100000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 2;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 8;
          FUN_801d38b8(param_1);
          return 1;
        }
      }
    }
  }
  if (*(char *)((int)param_1 + 0xa6) != DAT_80999bef) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x400000;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000000;
      }
      if (uVar1 == 0) {
        param_1[0x2b] = 7;
        FUN_801d37b0(param_1);
      }
    }
  }
  return 0;
}


/* 0x801d2ed4 */

undefined4 FUN_801d2ed4(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 1;
}


/* 0x801d2efc */

undefined4 FUN_801d2efc(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 1;
}


/* 0x801d2f24 */

undefined4 FUN_801d2f24(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 1;
}


/* 0x801d2f4c */

undefined4 FUN_801d2f4c(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 0;
}


/* 0x801d2f74 */

undefined4 FUN_801d2f74(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 1;
}


/* 0x801d2f9c */

undefined4 FUN_801d2f9c(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0xe;
  FUN_801d3974();
  return 1;
}


/* 0x801d2fc4 */

uint FUN_801d2fc4(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 2;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 1;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x800;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x100;
        }
        if (uVar1 == 0) {
          uVar1 = 0;
          if (param_1 != (uint *)0x0) {
            uVar1 = *param_1 & 0x400000;
          }
          if (uVar1 != 0) {
            uVar1 = 0;
            if (param_1 != (uint *)0x0) {
              uVar1 = *param_1 & 0x40000000;
            }
            if (uVar1 == 0) {
              param_1[0x2b] = 0xb;
              FUN_801d38d4();
              return 1;
            }
          }
        }
      }
    }
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x20;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 4;
    }
    if (uVar1 != 0) goto LAB_801d30c4;
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x1000;
    }
    if (uVar1 != 0) goto LAB_801d30c4;
LAB_801d3154:
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x400000;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000000;
      }
      if (uVar1 == 0) {
        param_1[0x2b] = 0xc;
        FUN_801d3910();
        return 1;
      }
    }
  }
  else {
LAB_801d30c4:
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 1;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x1000;
      }
      if (uVar1 == 0) goto LAB_801d3154;
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x100;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x1000;
      }
      if (uVar1 == 0) goto LAB_801d3154;
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x2000;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x1000;
      }
      if (uVar1 != 0) goto LAB_801d3154;
    }
  }
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x100000;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x400000;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x40000000;
        }
        if (uVar1 == 0) {
          param_1[0x2b] = 0xd;
          FUN_801d3958();
          return 1;
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
LAB_801d3250:
    if (*(char *)((int)param_1 + 0xa6) != '\0') {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x100000;
      }
      if (uVar1 != 0) goto LAB_801d330c;
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x2000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x10;
      }
      if (uVar1 != 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 2;
        }
        if (uVar1 == 0) {
          uVar1 = 0;
          if (param_1 != (uint *)0x0) {
            uVar1 = *param_1 & 0x400000;
          }
          if (uVar1 != 0) {
            uVar1 = 0;
            if (param_1 != (uint *)0x0) {
              uVar1 = *param_1 & 0x40000000;
            }
            if (uVar1 == 0) {
              param_1[0x2b] = 0x11;
              FUN_801d39a0();
              return 1;
            }
          }
        }
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 1;
    }
    if (uVar1 != 0) goto LAB_801d3250;
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x100;
    }
    if (uVar1 != 0) goto LAB_801d3250;
  }
LAB_801d330c:
  if (*(char *)(param_1 + 0x28) == '\0') {
LAB_801d3348:
    if (*(char *)((int)param_1 + 0xa6) != '\0') {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x100000;
      }
      if (uVar1 != 0) goto LAB_801d33ec;
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x2000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x10;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (param_1 != (uint *)0x0) {
          uVar1 = *param_1 & 0x400000;
        }
        if (uVar1 != 0) {
          uVar1 = 0;
          if (param_1 != (uint *)0x0) {
            uVar1 = *param_1 & 0x40000000;
          }
          if (uVar1 == 0) {
            param_1[0x2b] = 0x10;
            FUN_801d39f4();
            return 1;
          }
        }
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 1;
    }
    if (uVar1 != 0) goto LAB_801d3348;
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x100;
    }
    if (uVar1 != 0) goto LAB_801d3348;
  }
LAB_801d33ec:
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x2000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x1000;
    }
    if (uVar1 == 0) goto LAB_801d3444;
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x100000;
  }
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    return 0;
  }
LAB_801d3444:
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x100;
  }
  uVar2 = 0;
  if (uVar1 == 0) {
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x10;
    }
    if (uVar2 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 2;
      }
      if (uVar1 == 0) {
        return 0;
      }
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x400000;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000000;
      }
      if (uVar1 == 0) {
        param_1[0x2b] = 0xf;
        FUN_801d3a50();
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x801d34e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d34e8(uint *param_1)

{
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = *param_1 | 0x200000;
  *param_1 = *param_1 | 0x1000;
  *param_1 = *param_1 & 0xffffdfff;
  *param_1 = *param_1 & 0xffefffff;
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    _DAT_8099c3be = _DAT_8099c3be + 1;
  }
  *(undefined1 *)((int)param_1 + 0xa6) = DAT_80999bef;
  if (*(char *)(param_1 + 0x28) == '\0') {
    _DAT_8099c3b2 = _DAT_8099c3b2 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = DAT_80999bef;
  if (*(char *)((int)param_1 + 0xa5) != '\0') {
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    _DAT_8099c3bc = _DAT_8099c3bc + -1;
  }
  FUN_801d17b0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d35c0 */

void FUN_801d35c0(uint *param_1)

{
  param_1[7] = param_1[8];
  *param_1 = *param_1 & 0xffffffef;
  *param_1 = *param_1 & 0xfffffffd;
  FUN_801d17b0(*(ushort *)(param_1 + 3) & 0xfff);
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3624 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3624(int param_1)

{
  char cVar1;

  if (*(char *)(param_1 + 0xa5) == '\0') {
    _DAT_8099c3bc = _DAT_8099c3bc + 1;
  }
  cVar1 = (char)_DAT_80999bf0 << 1;
  if (_DAT_80999bf0 == 0 || 10 < _DAT_80999bf0) {
    cVar1 = (char)(_DAT_80999c18 << 1);
  }
  *(char *)(param_1 + 0xa5) = cVar1;
  return;
}


/* 0x801d3678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3678(uint *param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    _DAT_8099c3b2 = _DAT_8099c3b2 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = DAT_80999bef;
  *param_1 = *param_1 | 0x1000;
  if (*(char *)((int)param_1 + 0xa6) != '\0') {
    *(undefined1 *)((int)param_1 + 0xa6) = 0;
    _DAT_8099c3be = _DAT_8099c3be + -1;
  }
  *param_1 = *param_1 & 0xffffdfff;
  *param_1 = *param_1 & 0xffefffff;
  return;
}


/* 0x801d36fc */

void FUN_801d36fc(uint *param_1)

{
  FUN_801d7000();
  *param_1 = *param_1 & 0xfffffbff;
  return;
}


/* 0x801d3734 */

void FUN_801d3734(uint *param_1)

{
  *param_1 = *param_1 & 0xfffffbff;
  *param_1 = *param_1 & 0xffffdfff;
  *param_1 = *param_1 | 0x1000;
  *param_1 = *param_1 | 0x80;
  FUN_801d4370(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3790 */

void FUN_801d3790(void)

{
  FUN_801d704c();
  return;
}


/* 0x801d37b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d37b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (*(char *)(param_1 + 0xa6) == '\0') {
    _DAT_8099c3be = _DAT_8099c3be + 1;
  }
  *(undefined1 *)(param_1 + 0xa6) = DAT_80999bef;
  FUN_801d17b0(*(ushort *)(param_1 + 0xc) & 0xfff);
  return;
}


/* 0x801d3808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3808(uint *param_1)

{
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0;
    _DAT_8099c3b2 = _DAT_8099c3b2 + -1;
  }
  *param_1 = *param_1 | 2;
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d385c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d385c(uint *param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    _DAT_8099c3b2 = _DAT_8099c3b2 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = DAT_80999bef;
  *param_1 = *param_1 | 0x10;
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d38b8 */

void FUN_801d38b8(uint *param_1)

{
  *param_1 = *param_1 & 0xffefffff;
  return;
}


/* 0x801d38d4 */

void FUN_801d38d4(uint *param_1)

{
  *param_1 = *param_1 | 0x800;
  *param_1 = *param_1 | 0x80;
  FUN_801d4370(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3910(uint *param_1)

{
  *param_1 = *param_1 | 0x1000;
  *param_1 = *param_1 & 0xffffdfff;
  if (*(char *)((int)param_1 + 0xa6) != '\0') {
    *(undefined1 *)((int)param_1 + 0xa6) = 0;
    _DAT_8099c3be = _DAT_8099c3be + -1;
  }
  return;
}


/* 0x801d3958 */

void FUN_801d3958(uint *param_1)

{
  *param_1 = *param_1 & 0xffefffff;
  return;
}


/* 0x801d3974 */

void FUN_801d3974(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 2;
  FUN_801d17b0(*(ushort *)(param_1 + 0xc) & 0xfff);
  return;
}


/* 0x801d39a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d39a0(uint *param_1)

{
  *param_1 = *param_1 | 2;
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0;
    _DAT_8099c3b2 = _DAT_8099c3b2 + -1;
  }
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d39f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d39f4(uint *param_1)

{
  *param_1 = *param_1 | 0x10;
  if (*(char *)(param_1 + 0x28) == '\0') {
    _DAT_8099c3b2 = _DAT_8099c3b2 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = DAT_80999bef;
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3a50(uint *param_1)

{
  *param_1 = *param_1 & 0xffffffef;
  *param_1 = *param_1 & 0xfffffffd;
  if (*(char *)(param_1 + 0x28) == '\0') {
    _DAT_8099c3b2 = _DAT_8099c3b2 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = DAT_80999bef;
  FUN_801d3ac0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3ac0 */

void FUN_801d3ac0(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  FUN_801d3b50(iVar2);
  iVar1 = *(int *)(iVar2 + 0xb0);
  if (iVar1 == 1) {
    FUN_801d3bd0(iVar2);
  }
  else if (iVar1 == 0) {
    FUN_801d3b90(iVar2);
  }
  else if (iVar1 == 2) {
    FUN_801d3c3c(iVar2);
  }
  return;
}


/* 0x801d3b50 */

void FUN_801d3b50(int param_1)

{
  if ((DAT_80999bc1 == '\x01') && (*(int *)(param_1 + 0xb0) != 0)) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    FUN_801d3c7c();
  }
  return;
}


/* 0x801d3b90 */

void FUN_801d3b90(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x10;
  }
  if (uVar1 != 0) {
    param_1[0x2c] = 1;
    FUN_801d3cd8();
  }
  return;
}


/* 0x801d3bd0 */

void FUN_801d3bd0(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 2;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x10;
    }
    if (uVar1 == 0) {
      param_1[0x2c] = 0;
      FUN_801d3c7c();
    }
  }
  else {
    param_1[0x2c] = 2;
    FUN_801d3d14();
  }
  return;
}


/* 0x801d3c3c */

void FUN_801d3c3c(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 2;
  }
  if (uVar1 == 0) {
    param_1[0x2c] = 0;
    FUN_801d3c7c();
  }
  return;
}


/* 0x801d3c7c */

void FUN_801d3c7c(uint *param_1)

{
  FUN_801d7e30(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 & 0xffffffdf;
  FUN_801d79f4(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 & 0xfffffffb;
  return;
}


/* 0x801d3cd8 */

void FUN_801d3cd8(uint *param_1)

{
  FUN_801d75d0(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 | 0x20;
  return;
}


/* 0x801d3d14 */

void FUN_801d3d14(uint *param_1)

{
  uint uVar1;

  FUN_801d7174(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 | 4;
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x100;
  }
  if (uVar1 == 0) {
    uVar1 = *param_1 | 0x1000000;
  }
  else {
    uVar1 = *param_1 & 0xfeffffff;
  }
  *param_1 = uVar1;
  FUN_801d17b0(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801d3da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3da0(void)

{
  _DAT_8099c3ac = FUN_800eee08(3);
  if (_DAT_8099c3b2 != 0) {
    FUN_801d3e70();
  }
  if (_DAT_8099c3b4 != 0) {
    FUN_801d3f6c();
  }
  if (_DAT_8099c3c0 != 0) {
    FUN_801d42f0();
  }
  if (_DAT_8099c3b6 != 0) {
    FUN_801d4008();
  }
  if (_DAT_8099c3b8 != 0) {
    FUN_801d40a8();
  }
  if (_DAT_8099c3ba != 0) {
    FUN_801d4144();
  }
  if (_DAT_8099c3bc != 0) {
    FUN_801d41b8();
  }
  if (_DAT_8099c3be != 0) {
    FUN_801d4254();
  }
  return;
}


/* 0x801d3e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3e70(void)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar2 = 1;
  do {
    piVar1 = (int *)(uVar2 * 4 + -0x7f66625c);
    if (((*piVar1 != 0) && (puVar3 = (uint *)*piVar1, *(char *)(puVar3 + 0x28) != '\0')) &&
       (puVar3[0x2b] != 3)) {
      *(char *)(puVar3 + 0x28) = *(char *)(puVar3 + 0x28) + -1;
      if (*(char *)(puVar3 + 0x28) == '\0') {
        _DAT_8099c3b2 = _DAT_8099c3b2 + -1;
        FUN_801d2400();
      }
      if (puVar3[0x2b] == 3) {
        uVar2 = 0;
        if (puVar3 != (uint *)0x0) {
          uVar2 = *puVar3 & 0x200;
        }
        if (uVar2 != 0) {
          _DAT_8099c3b2 = _DAT_8099c3b2 + -1;
          FUN_801d2400(uVar4);
        }
      }
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d3f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d3f6c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f66625c);
    if ((*piVar1 != 0) && (iVar2 = *piVar1, *(char *)(iVar2 + 0xa1) != '\0')) {
      *(char *)(iVar2 + 0xa1) = *(char *)(iVar2 + 0xa1) + -1;
      if (*(char *)(iVar2 + 0xa1) == '\0') {
        _DAT_8099c3b4 = _DAT_8099c3b4 + -1;
      }
      FUN_801d4370();
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d4008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4008(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f66625c);
    if (((*piVar1 != 0) && (iVar2 = *piVar1, *(char *)(iVar2 + 0xa2) != '\0')) &&
       (*(char *)(iVar2 + 0xa2) = *(char *)(iVar2 + 0xa2) + -1, *(char *)(iVar2 + 0xa2) == '\0')) {
      _DAT_8099c3b6 = _DAT_8099c3b6 + -1;
      FUN_801dbd20(uVar3,0);
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d40a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d40a8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f66625c);
    if (((*piVar1 != 0) && (iVar2 = *piVar1, *(char *)(iVar2 + 0xa3) != '\0')) &&
       (*(char *)(iVar2 + 0xa3) = *(char *)(iVar2 + 0xa3) + -1, *(char *)(iVar2 + 0xa3) == '\0')) {
      _DAT_8099c3b8 = _DAT_8099c3b8 + -1;
      FUN_801d1f10();
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d4144 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4144(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar1 = 1;
  while( true ) {
    piVar2 = (int *)(uVar1 * 4 + -0x7f66625c);
    if (((*piVar2 != 0) && (iVar3 = *piVar2, *(char *)(iVar3 + 0xa4) != '\0')) &&
       (*(char *)(iVar3 + 0xa4) = *(char *)(iVar3 + 0xa4) + -1, *(char *)(iVar3 + 0xa4) == '\0')) {
      _DAT_8099c3ba = _DAT_8099c3ba + -1;
    }
    uVar4 = uVar4 + 1;
    if (0x60 < uVar4) break;
    uVar1 = (uint)uVar4;
  }
  return;
}


/* 0x801d41b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d41b8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f66625c);
    if (((*piVar1 != 0) && (iVar2 = *piVar1, *(char *)(iVar2 + 0xa5) != '\0')) &&
       (*(char *)(iVar2 + 0xa5) = *(char *)(iVar2 + 0xa5) + -1, *(char *)(iVar2 + 0xa5) == '\0')) {
      _DAT_8099c3bc = _DAT_8099c3bc + -1;
      FUN_801d1f10();
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d4254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4254(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f66625c);
    if (((*piVar1 != 0) && (iVar2 = *piVar1, *(char *)(iVar2 + 0xa6) != '\0')) &&
       (*(char *)(iVar2 + 0xa6) = *(char *)(iVar2 + 0xa6) + -1, *(char *)(iVar2 + 0xa6) == '\0')) {
      _DAT_8099c3be = _DAT_8099c3be + -1;
      FUN_801d2400();
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801d42f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d42f0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar1 = 1;
  while( true ) {
    piVar2 = (int *)(uVar1 * 4 + -0x7f66625c);
    if (((*piVar2 != 0) && (iVar3 = *piVar2, *(char *)(iVar3 + 10) != '\0')) &&
       (*(char *)(iVar3 + 10) = *(char *)(iVar3 + 10) + -1, *(char *)(iVar3 + 10) == '\0')) {
      _DAT_8099c3c0 = _DAT_8099c3c0 + -1;
    }
    uVar4 = uVar4 + 1;
    if (0x60 < uVar4) break;
    uVar1 = (uint)uVar4;
  }
  return;
}


/* 0x801d4370 */

void FUN_801d4370(uint param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;

  iVar3 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  if ((DAT_80999bc1 != '\0') || (iVar1 = FUN_801da850(param_1 & 0xffff), iVar1 == 0)) {
    cVar2 = FUN_801d4474(iVar3);
    do {
      switch(*(undefined4 *)(iVar3 + 0xbc)) {
      case 0:
        cVar2 = FUN_801d44c0(iVar3);
        break;
      case 1:
        cVar2 = FUN_801d44d0(iVar3);
        break;
      case 2:
        cVar2 = FUN_801d4514(iVar3);
        break;
      case 3:
        cVar2 = FUN_801d44e4(iVar3);
        break;
      case 4:
        cVar2 = FUN_801d44f4(iVar3);
        break;
      case 5:
        cVar2 = FUN_801d4504(iVar3);
      }
    } while (cVar2 == '\x01');
  }
  return;
}


/* 0x801d4474 */

undefined4 FUN_801d4474(int param_1)

{
  undefined4 uVar1;

  if (DAT_80999bc1 == '\x01') {
    uVar1 = 1;
    if (*(int *)(param_1 + 0xbc) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      FUN_801d46d4();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801d44c0 */

undefined4 FUN_801d44c0(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 2;
  return 1;
}


/* 0x801d44d0 */

bool FUN_801d44d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 2;
  return *(char *)(param_1 + 0xa1) != '\0';
}


/* 0x801d44e4 */

undefined4 FUN_801d44e4(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 2;
  return 0;
}


/* 0x801d44f4 */

undefined4 FUN_801d44f4(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 2;
  return 0;
}


/* 0x801d4504 */

undefined4 FUN_801d4504(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 2;
  return 0;
}


/* 0x801d4514 */

bool FUN_801d4514(uint *param_1)

{
  bool bVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1 & 0x800000;
  }
  if (uVar2 == 0) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x80;
    }
    if ((((uVar2 != 0) && (*(byte *)((int)param_1 + 10) < DAT_80999c10)) && (param_1[7] == 2)) &&
       (*(char *)((int)param_1 + 0xa1) != '\0')) {
      param_1[0x2f] = 3;
      FUN_801d47d4();
      return true;
    }
  }
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1 & 0x800000;
  }
  if (uVar2 == 0) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x80;
    }
    if (((uVar2 != 0) && (*(byte *)((int)param_1 + 10) < DAT_80999c10)) &&
       ((param_1[7] == 1 && (*(char *)((int)param_1 + 0xa1) != '\0')))) {
      param_1[0x2f] = 4;
      FUN_801d4858();
      return true;
    }
  }
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1 & 0x800000;
  }
  if (uVar2 != 0) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x80;
    }
    if (((uVar2 != 0) && (*(byte *)((int)param_1 + 10) < DAT_80999c10)) &&
       ((*(char *)((int)param_1 + 0xa1) != '\0' && ((param_1[7] == 1 || (param_1[7] == 2)))))) {
      param_1[0x2f] = 5;
      FUN_801d48c8();
      return true;
    }
  }
  bVar1 = *(char *)((int)param_1 + 0xa1) == '\0';
  if (bVar1) {
    param_1[0x2f] = 1;
    FUN_801d4734();
  }
  return bVar1;
}


/* 0x801d46d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d46d4(uint *param_1)

{
  *param_1 = *param_1 & 0xffffff7f;
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    _DAT_8099c3b4 = _DAT_8099c3b4 + -1;
  }
  if (*(char *)((int)param_1 + 10) != '\0') {
    *(undefined1 *)((int)param_1 + 10) = 0;
    _DAT_8099c3c0 = _DAT_8099c3c0 + -1;
  }
  return;
}


/* 0x801d4734 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4734(uint *param_1)

{
  uint uVar1;
  undefined1 uVar2;

  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x80;
  }
  if (((uVar1 != 0) || (param_1[7] == 2)) ||
     ((param_1[7] == 1 && (*(char *)(param_1 + 0x29) != '\0')))) {
    *param_1 = *param_1 | 0x80;
    if (_DAT_80999bf0 == 0 || 10 < _DAT_80999bf0) {
      uVar2 = DAT_80999c1b;
    }
    else {
      uVar2 = DAT_80999bf1;
    }
    *(undefined1 *)((int)param_1 + 0xa1) = uVar2;
    _DAT_8099c3b4 = _DAT_8099c3b4 + 1;
  }
  return;
}


/* 0x801d47d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d47d4(uint *param_1)

{
  *param_1 = *param_1 & 0xffffff7f;
  FUN_801d80e0(*(ushort *)(param_1 + 3) & 0xfff);
  if (*(char *)((int)param_1 + 10) == '\0') {
    _DAT_8099c3c0 = _DAT_8099c3c0 + 1;
  }
  *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x01';
  *param_1 = *param_1 & 0xfdffffff;
  return;
}


/* 0x801d4858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_801d4858(uint *param_1)

{
  *param_1 = *param_1 & 0xffffff7f;
  FUN_801d8400(*(ushort *)(param_1 + 3) & 0xfff);
  if (*(char *)((int)param_1 + 10) == '\0') {
    _DAT_8099c3c0 = _DAT_8099c3c0 + 1;
  }
  *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x01';
  return *(undefined1 *)((int)param_1 + 10);
}


/* 0x801d48c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d48c8(uint *param_1)

{
  *param_1 = *param_1 & 0xffffff7f;
  FUN_801d8530(*(ushort *)(param_1 + 3) & 0xfff);
  if (*(char *)((int)param_1 + 10) == '\0') {
    _DAT_8099c3c0 = _DAT_8099c3c0 + 1;
  }
  *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x01';
  return;
}


/* 0x801d4940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4940(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar5 = *piVar7;
  piVar6 = piVar7;
  while (iVar5 != 0) {
    piVar6 = piVar6 + 1;
    uVar2 = (uint)*(ushort *)(iVar5 + 0xce);
    FUN_805e4eb0(*(int *)(uVar2 * 4 + -0x7f66625c) + 0x94,iVar5 + *(int *)(iVar5 + 0xbc) + 6,6);
    iVar3 = FUN_801da7dc(uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_801da850(uVar2);
      if (iVar3 == 0) {
        uVar4 = 0x70002;
      }
      else {
        uVar4 = 0x70005;
      }
    }
    else {
      uVar4 = 0x70006;
    }
    *(undefined4 *)(iVar5 + 0x38) = uVar4;
    FUN_800f0700(*_DAT_8091d6d0,iVar5);
    iVar5 = *piVar6;
  }
  *param_1 = (int)piVar7;
  return;
}


/* 0x801d4a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4a50(int param_1)

{
  char cVar2;
  undefined4 uVar1;
  uint *puVar3;
  int iVar4;
  uint uVar5;

  uVar5 = (uint)*(ushort *)(param_1 + 0xce);
  cVar2 = FUN_801d6020();
  if (cVar2 == '\0') {
    iVar4 = uVar5 * 0x60;
    *(int *)(iVar4 + -0x7f6660b0) = *(int *)(iVar4 + -0x7f6660b0) + 1;
    uVar1 = FUN_80405e80(0);
    *(undefined4 *)(iVar4 + -0x7f6660ac) = uVar1;
  }
  else {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
    puVar3 = *(uint **)(uVar5 * 4 + -0x7f66625c);
    *puVar3 = *puVar3 | 0x4000;
    FUN_801dbd20(uVar5,param_1);
    FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  }
  return;
}


/* 0x801d4b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4b30(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*(ushort *)(param_1 + 0xce);
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  iVar3 = *(int *)(uVar2 * 4 + -0x7f66625c);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x90) = 1;
    *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + 1;
    if (*(int *)(iVar3 + 0x9c) == 0) {
      uVar1 = FUN_801dab4c(uVar2);
      *(undefined4 *)(iVar3 + 0x9c) = uVar1;
    }
    FUN_801daa00(uVar2,0x1e,0);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d4be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_138 [240];
  undefined1 auStack_48 [16];
  undefined1 local_38 [32];

  uVar5 = (uint)*(ushort *)(param_1 + 0xce);
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  iVar4 = *(int *)(uVar5 * 4 + -0x7f66625c);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x8a) == '\0')) {
    iVar1 = FUN_800d7d6c(uVar5);
    if (iVar1 == 0) {
      FUN_800d9230(uVar5,_DAT_8099c47e,5,s_BPDU_protect_80799230);
      FUN_800d7698(uVar5,auStack_48);
      if (*(short *)(iVar4 + 0x8c) == 0) {
        local_38[0] = 0;
      }
      else {
        FUN_80408034(local_38,0x1e,s_for__d_seconds_80799240,*(undefined2 *)(iVar4 + 0x8c));
      }
      FUN_80408034(auStack_138,0xf0,*(undefined4 *)(_DAT_80969830 + 4),auStack_48,local_38);
      FUN_800cfcf0(0x348,auStack_138);
    }
    *(undefined4 *)(iVar4 + 0x90) = 2;
    uVar2 = FUN_801dab4c(uVar5);
    *(undefined4 *)(iVar4 + 0x9c) = uVar2;
    *(undefined1 *)(iVar4 + 0x8a) = 1;
    *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + 1;
    uVar3 = (uint)_DAT_80999bf0;
    if (uVar3 == 0 || 10 < uVar3) {
      uVar3 = _DAT_80999c18;
    }
    FUN_801daa00(uVar5,(uVar3 & 0x7f) << 1,1);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801d4d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4d70(void)

{
  char cVar1;

  cVar1 = FUN_801d4dfc();
  do {
    if (_DAT_80999f40 == 0) {
      cVar1 = FUN_801d4e84();
    }
    else if (_DAT_80999f40 == 1) {
      cVar1 = FUN_801d4e44();
    }
  } while (cVar1 == '\x01');
  if (DAT_80999bc1 == '\0') {
    FUN_801d4f00();
  }
  return;
}


/* 0x801d4dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d4dfc(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((DAT_80999bc1 == '\x01') && (uVar1 = 1, _DAT_80999f40 != 0)) {
    _DAT_80999f40 = 0;
    FUN_801d4eb0();
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x801d4e44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d4e44(void)

{
  uint uVar1;

  uVar1 = FUN_801d88ec();
  if ((uVar1 & 0xff) == 1) {
    _DAT_80999f40 = uVar1 & 0xff;
    FUN_801d4ed0();
  }
  return 0;
}


/* 0x801d4e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d4e84(void)

{
  _DAT_80999f40 = 1;
  FUN_801d4ed0();
  return 0;
}


/* 0x801d4eb0 */

void FUN_801d4eb0(void)

{
  FUN_801d8998();
  return;
}


/* 0x801d4ed0 */

void FUN_801d4ed0(void)

{
  FUN_801d8944();
  FUN_801d9054();
  FUN_801d89d8();
  return;
}


/* 0x801d4f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d4f00(void)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;

  uVar3 = _DAT_80999bec & 0xfff;
  if (_DAT_80999bec != 0) {
    FUN_801dbd20(uVar3,0);
    FUN_801d2400(uVar3);
  }
  uVar2 = 1;
  uVar1 = 1;
  do {
    if (*(int *)(uVar1 * 4 + -0x7f66625c) != 0 && uVar1 != uVar3) {
      FUN_801dbd20(uVar1,0);
      FUN_801d2400(uVar1);
    }
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x61);
  return;
}


/* 0x801d4fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801d4fc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  undefined2 local_20;
  undefined1 auStack_1e [6];

  FUN_805f2cf0(auStack_38,&DAT_80799250,1);
  if (_DAT_80939880 != 0) {
    FUN_800c4ce0();
  }
  FUN_805e5050(&DAT_80939870,0,0x3c);
  if (DAT_80797470 == '\0') {
LAB_801d524c:
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_809398a8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_80939870;
  }
  else {
    _DAT_80939870 = 3;
    DAT_809398a8 = DAT_809398a8 | 1;
    iVar1 = FUN_80135840(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,auStack_38,0x80939874);
    if (iVar1 != 0) {
      DAT_809398a8 = DAT_809398a8 | 2;
      _DAT_80939878 = FUN_800eee08(3);
      _DAT_80939878 = _DAT_80939878 - _DAT_8099c3a8;
      DAT_809398a8 = DAT_809398a8 | 0xc;
      _DAT_8093987c = _DAT_8099c3a4;
      local_20 = _DAT_80999bf8;
      FUN_805e4eb0(auStack_1e,&DAT_80999bfa,6);
      _DAT_80939880 = FUN_800c3ad0(&local_20,8);
      _DAT_80939888 = _DAT_80999bec & 0xfff;
      _DAT_80939884 = _DAT_80999c00;
      uVar3 = (uint)_DAT_80999bf0;
      _DAT_8093988c = (uint)_DAT_80999bf2 * 100;
      DAT_809398a8 = DAT_809398a8 | 0xf0;
      if (uVar3 == 0 || 10 < uVar3) {
        uVar3 = _DAT_80999c18;
      }
      _DAT_80939890 = uVar3 * 100;
      _DAT_80939894 = (uint)DAT_80999c10 * 100;
      DAT_809398a9 = DAT_809398a9 | 7;
      _DAT_80939898 = (uint)_DAT_80999bee * 100;
      iVar1 = FUN_80135840(&DAT_807468ac,s_MAXV__s_8074786c,auStack_38,0x8093989c);
      if (iVar1 != 0) {
        DAT_809398a9 = DAT_809398a9 | 8;
        iVar1 = FUN_80135840(&DAT_807468ac,s_T3__s_80747864,auStack_38,0x809398a0);
        if (iVar1 != 0) {
          DAT_809398a9 = DAT_809398a9 | 0x10;
          iVar1 = FUN_80135840(&DAT_807468ac,s_LISTEN__s_807476d0,auStack_38,0x809398a4);
          if (iVar1 == 0) {
            return (undefined1 *)0x0;
          }
          DAT_809398a9 = DAT_809398a9 | 0x20;
          goto LAB_801d524c;
        }
      }
    }
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x801d52c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_801d52c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_48 [24];
  undefined2 local_30;
  undefined1 auStack_2e [6];
  undefined2 local_28 [4];

  if (_DAT_809398c4 != 0) {
    FUN_800c4ce0();
  }
  if (_DAT_809398cc != 0) {
    FUN_800c4ce0();
  }
  if (_DAT_809398d0 != 0) {
    FUN_800c4ce0();
  }
  FUN_805e5050(&DAT_809398b0,0,0x2c);
  if (DAT_80797470 != '\0') {
    FUN_805f2cf0(auStack_48,&DAT_80799254,param_5);
    iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_48);
    if (iVar1 == 0) {
      if (param_4 == 0xa0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_48);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    while( true ) {
      FUN_805f3c44(auStack_48,&DAT_80799258,&DAT_809398b0);
      if (_DAT_809398b0 == 0 || 0x60 < _DAT_809398b0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&DAT_8073578c)[_DAT_809398b0 - 1 >> 5] & 1 << (_DAT_809398b0 - 1 & 0x1f);
      }
      if ((uVar2 != 0) && (iVar1 = FUN_800adb5c(_DAT_809398b0), iVar1 != 0)) break;
      if (param_4 == 0xa0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_48);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    uVar2 = _DAT_809398b0 & 0xffff;
    _DAT_809398c0 = *(int *)(uVar2 * 4 + -0x7f6663e0);
    if (_DAT_809398c0 == 0) {
      _DAT_809398c0 = 2000000;
    }
    DAT_809398d8 = DAT_809398d8 | 0x11;
    iVar1 = FUN_800d85f8();
    if (iVar1 == 1) {
      _DAT_809398bc = 1;
    }
    else {
      _DAT_809398bc = 2;
    }
    DAT_809398d8 = DAT_809398d8 | 8;
    _DAT_809398d4 = *(undefined4 *)(uVar2 * 0x60 + -0x7f66609c);
    DAT_809398d9 = DAT_809398d9 | 2;
    _DAT_809398b8 = FUN_801dab4c(uVar2);
    iVar1 = *(int *)(uVar2 * 4 + -0x7f66625c);
    if (iVar1 == 0) {
      local_30 = _DAT_80999bf8;
      DAT_809398d8 = DAT_809398d8 | 4;
      FUN_805e4eb0(auStack_2e,&DAT_80999bfa,6);
      _DAT_809398c4 = FUN_800c3ad0(&local_30,8);
      DAT_809398d8 = DAT_809398d8 | 0x60;
      _DAT_809398c8 = _DAT_80999c00;
      local_30 = _DAT_80999bf8;
      FUN_805e4eb0(auStack_2e,&DAT_80999bfa,6);
      _DAT_809398cc = FUN_800c3ad0(&local_30,8);
      local_28[0] = _DAT_80999c0c;
    }
    else {
      DAT_809398d8 = DAT_809398d8 | 6;
      _DAT_809398b4 = *(ushort *)(iVar1 + 0xc) >> 8 & 0xf0;
      local_30 = *(undefined2 *)(iVar1 + 0x54);
      FUN_805e4eb0(auStack_2e,iVar1 + 0x56,6);
      _DAT_809398c4 = FUN_800c3ad0(&local_30,8);
      _DAT_809398c8 = *(undefined4 *)(iVar1 + 0x5c);
      DAT_809398d8 = DAT_809398d8 | 0x60;
      local_30 = *(undefined2 *)(iVar1 + 0x60);
      FUN_805e4eb0(auStack_2e,iVar1 + 0x62,6);
      _DAT_809398cc = FUN_800c3ad0(&local_30,8);
      local_28[0] = *(undefined2 *)(iVar1 + 0x68);
    }
    DAT_809398d8 = DAT_809398d8 | 0x80;
    _DAT_809398d0 = FUN_800c3ad0(local_28,2);
    DAT_809398d9 = DAT_809398d9 | 1;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809398d8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_809398b0;
}


/* 0x801d5704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d5704(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [3];
  byte local_15;

  FUN_805f2cf0(auStack_30,&DAT_8079925c,1);
  if ((DAT_8079789b < 3) &&
     (iVar1 = FUN_80135840(&DAT_807468ac,s_FORCE_VER__s_807478c4,auStack_30,0x809398e0), iVar1 == 0)
     ) {
    return 0;
  }
  if ((DAT_8079789b == 3) &&
     (iVar1 = FUN_80135840(&DAT_807468ac,s_MSTP_FORCE_VER__s_807479a8,&DAT_80799260,0x809398e0),
     iVar1 == 0)) {
    return 0;
  }
  DAT_809398f0 = DAT_809398f0 | 1;
  FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,auStack_30,auStack_18);
  _DAT_809398e4 = 2;
  if (DAT_8079789b == local_15) {
    _DAT_809398e4 = 1;
  }
  DAT_809398f0 = DAT_809398f0 | 2;
  iVar1 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,auStack_30,0x809398e8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_809398f0 = DAT_809398f0 | 4;
    iVar1 = FUN_80135840(&DAT_807468ac,s_INIT__s_8074764c,auStack_30,0x809398ec);
    uVar2 = 0;
    if (iVar1 != 0) {
      DAT_809398f0 = DAT_809398f0 | 8;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_809398f0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          return 0;
        }
      }
      uVar2 = 0x809398e0;
    }
  }
  return uVar2;
}


/* 0x801d58dc */

byte FUN_801d58dc(int param_1,int param_2)

{
  byte bVar1;

  if ((((*(char *)(param_1 + 10) != '\0') || (2 < DAT_8079789b)) ||
      (bVar1 = 0xc, *(uint *)(param_2 + 4) < 3)) && (bVar1 = 0, *(char *)(param_1 + 10) == '\x02'))
  {
    bVar1 = -(*(int *)(param_2 + 4) != 3) & 10;
  }
  return bVar1;
}


/* 0x801d5938 */

undefined4 FUN_801d5938(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x801d5948 */

undefined4 FUN_801d5948(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];

  FUN_805f2cf0(auStack_28,&DAT_80799264,1);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    if (DAT_8079789b < 3) {
      uVar3 = *param_1;
      pcVar2 = s_FORCE_VER__s_807478c4;
    }
    else {
      uVar3 = *param_1;
      pcVar2 = s_MSTP_FORCE_VER__s_807479a8;
    }
    iVar1 = FUN_801362e8(&DAT_807468ac,pcVar2,auStack_28,uVar3);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 4) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,auStack_28,param_1[2]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 4) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_INIT__s_8074764c,auStack_28,param_1[3]), iVar1 == 0)) {
    return 5;
  }
  if (DAT_8079789b == 3) {
    uVar3 = FUN_8020a760(param_1,param_3);
  }
  else {
    uVar3 = 0;
    if (DAT_8079789b == 2) {
      uVar3 = FUN_801db59c(param_1,param_3);
    }
  }
  return uVar3;
}


/* 0x801d5a94 */

void FUN_801d5a94(void)

{
  return;
}


/* 0x801d5a9c */

void FUN_801d5a9c(void)

{
  return;
}


/* 0x801d5aa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_801d5aa4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  _DAT_80939918 = 0;
  FUN_80604a5c(&DAT_809398f8,0x28);
  FUN_805f2cf0(auStack_30,&DAT_80799268,param_5);
  iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_30);
  if (iVar1 == 0) {
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_30);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
  }
  do {
    FUN_805f3c44(auStack_30,&DAT_8079926c,&DAT_809398f8);
    if (_DAT_809398f8 == 0 || 0x60 < _DAT_809398f8) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_8073578c)[_DAT_809398f8 - 1 >> 5] & 1 << (_DAT_809398f8 - 1 & 0x1f);
    }
    if ((uVar2 != 0) && (iVar1 = FUN_800adb5c(_DAT_809398f8), iVar1 != 0)) {
      DAT_8093991c = DAT_8093991c | 1;
      if (DAT_8079789b == '\x03') {
        pcVar3 = s_MSTP_EDGE_PORT__s_80747a18;
      }
      else {
        pcVar3 = s_RSTP_EDGE_PORT__s_807478e4;
      }
      iVar1 = FUN_80135840(s_STP_PORT_807468b0,pcVar3,auStack_30,0x809398fc);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
      DAT_8093991c = DAT_8093991c | 2;
      iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_RSTP_POINT_TO_POINT__s_80747910,auStack_30,
                           0x80939904);
      if (iVar1 != 0) {
        _DAT_80939910 = 2;
        DAT_8093991c = DAT_8093991c | 0x48;
        if (DAT_8079789b == '\x03') {
          iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,auStack_30,
                               local_18);
          if (iVar1 == 0) {
            return (undefined1 *)0x0;
          }
          _DAT_80939918 = local_18[0];
          FUN_8020bc8c(&DAT_809398f8);
        }
        else {
          FUN_801dbb8c(&DAT_809398f8);
        }
        iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_RSTP_COST_PATH__s_80747938,auStack_30,0x8093990c)
        ;
        if (iVar1 != 0) {
          DAT_8093991c = DAT_8093991c | 0x20;
          iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_RSTP_AUTO_EDGE_PORT__s_807478f8,auStack_30,
                               0x80939914);
          if (iVar1 == 0) {
            return (undefined1 *)0x0;
          }
          if (param_3 != -1) {
            iVar1 = param_3;
            if (param_3 < 0) {
              iVar1 = param_3 + 7;
            }
            if (((int)(uint)(byte)(&DAT_8093991c)[iVar1 >> 3] >>
                 (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U) == 0) {
              DAT_8093991c = DAT_8093991c | 0x80;
              return (undefined1 *)0x0;
            }
          }
          DAT_8093991c = DAT_8093991c | 0x80;
          return &DAT_809398f8;
        }
      }
      return (undefined1 *)0x0;
    }
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_30);
  } while (iVar1 != 0);
  return (undefined1 *)0x0;
}


/* 0x801d5dc0 */

undefined4 FUN_801d5dc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80799270,**(undefined4 **)(param_3 + 0x1c));
  iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_20);
  uVar2 = 6;
  if ((iVar1 != 0) &&
     (((*(char *)(param_1 + 10) != '\a' || (uVar2 = 0xc, DAT_8079789b == '\x03')) &&
      (uVar2 = 0, *(char *)(param_1 + 10) == '\x05')))) {
    *(undefined4 *)(*(int *)(param_3 + 0x1c) + 0x20) = 1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801d5e60 */

undefined4 FUN_801d5e60(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x801d5e70 */

undefined4 FUN_801d5e70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];

  FUN_805f2cf0(auStack_28,&DAT_80799274,*param_1);
  if ((*(byte *)(param_1 + 9) & 2) != 0) {
    if (DAT_8079789b == '\x03') {
      uVar3 = param_1[1];
      pcVar2 = s_MSTP_EDGE_PORT__s_80747a18;
    }
    else {
      uVar3 = param_1[1];
      pcVar2 = s_RSTP_EDGE_PORT__s_807478e4;
    }
    iVar1 = FUN_801362e8(s_STP_PORT_807468b0,pcVar2,auStack_28,uVar3);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 9) & 8) != 0) &&
     (iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_RSTP_POINT_TO_POINT__s_80747910,auStack_28,
                           param_1[3]), iVar1 == 0)) {
    return 5;
  }
  if ((param_1[8] == 1) && ((*(byte *)(param_1 + 9) & 0x20) != 0)) {
    iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_RSTP_COST_PATH__s_80747938,auStack_28,param_1[5]);
    if (iVar1 == 0) {
      return 5;
    }
    FUN_801362e8(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,auStack_28,1);
  }
  if (((*(byte *)(param_1 + 9) & 0x80) != 0) &&
     (iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_RSTP_AUTO_EDGE_PORT__s_807478f8,auStack_28,
                           param_1[7]), iVar1 == 0)) {
    return 5;
  }
  if (DAT_8079789b == '\x03') {
    uVar3 = FUN_8020b388(param_1,param_3);
    return uVar3;
  }
  uVar3 = FUN_801db650(param_1,param_3);
  return uVar3;
}


/* 0x801d6020 */

bool FUN_801d6020(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_e [6];

  uVar3 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc);
  bVar1 = false;
  if (0x14 < uVar3) {
    iVar2 = param_1 + *(int *)(param_1 + 0xbc);
    bVar1 = false;
    if ((*(short *)(iVar2 + 0x11) == 0) &&
       (bVar1 = false, *(int *)((uint)*(ushort *)(param_1 + 0xce) * 4 + -0x7f66625c) != 0)) {
      if ((*(char *)(iVar2 + 0x13) == '\0') && (*(char *)(iVar2 + 0x14) == '\0')) {
        if (uVar3 < 0x34) {
          bVar1 = false;
        }
        else {
          param_1 = param_1 + *(int *)(param_1 + 0xbc);
          FUN_805e4eb0(auStack_e,param_1 + 0x24,6);
          bVar1 = (*(byte *)(param_1 + 0x15) & 0x7e) == 0;
        }
      }
      else if (((*(char *)(iVar2 + 0x13) != '\0') ||
               (bVar1 = true, *(char *)(iVar2 + 0x14) != -0x80)) &&
              (bVar1 = false, 1 < *(byte *)(iVar2 + 0x13))) {
        if (*(char *)(iVar2 + 0x14) == '\x02') {
          bVar1 = 0x34 < uVar3;
        }
        else {
          bVar1 = false;
        }
      }
    }
  }
  return bVar1;
}


/* 0x801d6138 */

/* WARNING: Removing unreachable block (ram,0x801d6170) */
/* WARNING: Removing unreachable block (ram,0x801d6180) */
/* WARNING: Removing unreachable block (ram,0x801d6188) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801d6138(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;

  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(char *)(param_1 + 0xa2) == '\0') {
      _DAT_8099c3b6 = _DAT_8099c3b6 + 1;
    }
    if ((*(ushort *)(param_1 + 0x78) & 0xf) < 8) {
      uVar4 = *(ushort *)(param_1 + 0x78) >> 4;
    }
    else {
      uVar4 = (*(ushort *)(param_1 + 0x78) >> 4) + 1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar4 = *(short *)(param_1 + 0x7a) + uVar4;
    if (*(ushort *)(param_1 + 0x78) < uVar4) {
      iVar1 = (*(ushort *)(param_1 + 0xc) & 0xfff) * 0x60;
      *(int *)(iVar1 + -0x7f666094) = *(int *)(iVar1 + -0x7f666094) + 1;
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(iVar1 + -0x7f666090) = uVar3;
      uVar2 = 0;
      if (*(char *)(param_1 + 0xa2) != '\0') {
        *(undefined1 *)(param_1 + 0xa2) = 0;
        uVar2 = _DAT_8099c3b6 - 1;
        _DAT_8099c3b6 = (ushort)uVar2;
      }
    }
    else {
      uVar4 = *(short *)(param_1 + 0x78) - uVar4;
      if ((uint)*(ushort *)(param_1 + 0x76) * 3 < (uint)uVar4) {
        *(char *)(param_1 + 0xa2) = (char)*(undefined2 *)(param_1 + 0x76) * '\x03';
      }
      else {
        *(char *)(param_1 + 0xa2) = (char)uVar4;
      }
      iVar1 = FUN_800eee08(3);
      uVar2 = (uint)((uint)(iVar1 - _DAT_8099c3ac) < 0x1f5);
      if (uVar2 == 0) {
        *(char *)(param_1 + 0xa2) = *(char *)(param_1 + 0xa2) + '\x01';
        uVar2 = (uint)*(byte *)(param_1 + 0xa2);
      }
    }
  }
  else {
    iVar1 = FUN_805e4410();
    *(char *)(param_1 + 0xa2) = (char)(iVar1 % 0x15) + '\n';
    uVar2 = _DAT_8099c3b6 + 1;
    _DAT_8099c3b6 = (ushort)uVar2;
  }
  return uVar2;
}


/* 0x801d631c */

void FUN_801d631c(uint *param_1,int param_2)

{
  param_2 = param_2 + *(int *)(param_2 + 0xbc);
  if ((*(char *)(param_2 + 0x13) == '\0') &&
     ((*(char *)(param_2 + 0x14) == '\0' || (*(char *)(param_2 + 0x14) == -0x80)))) {
    *param_1 = *param_1 | 0x10000;
  }
  if ((*(char *)(param_2 + 0x13) == '\x02') && (1 < DAT_80999c11)) {
    *param_1 = *param_1 | 0x8000;
  }
  return;
}


/* 0x801d6394 */

bool FUN_801d6394(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  FUN_800d8490(*(undefined2 *)(param_1 + 0xce),auStack_10);
  iVar1 = FUN_805e4e60(param_1 + *(int *)(param_1 + 0xbc) + 6,auStack_10,6);
  return iVar1 == 0;
}


/* 0x801d63e0 */

undefined4 FUN_801d63e0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;

  param_2 = param_2 + *(int *)(param_2 + 0xbc);
  if ((*(int *)(param_1 + 0x18) == 0) || (uVar2 = 3, *(char *)(param_1 + 0xa2) == '\0')) {
    if ((*(char *)(param_2 + 0x13) != '\0') || (bVar1 = false, *(char *)(param_2 + 0x14) != '\0')) {
      if (*(byte *)(param_2 + 0x13) < 2) {
        return 3;
      }
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 3;
      if (bVar1) {
        uVar2 = FUN_801d69dc();
      }
    }
    else {
      uVar2 = FUN_801d6474();
    }
  }
  return uVar2;
}


/* 0x801d6474 */

byte FUN_801d6474(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  char cVar5;
  undefined4 uVar4;
  byte bVar6;
  int iVar7;

  iVar7 = param_2 + *(int *)(param_2 + 0xbc);
  FUN_805e4eb0(param_1 + 0x3e,iVar7 + 0x18,6);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(iVar7 + 0x16);
  *(uint *)(param_1 + 0x44) =
       (uint)*(byte *)(iVar7 + 0x21) |
       (uint)*(byte *)(iVar7 + 0x20) << 8 |
       (uint)*(byte *)(iVar7 + 0x1f) << 0x10 | (uint)*(byte *)(iVar7 + 0x1e) << 0x18;
  FUN_805e4eb0(param_1 + 0x4a,iVar7 + 0x24,6);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(iVar7 + 0x22);
  *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(iVar7 + 0x2a);
  *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(iVar7 + 0x2c);
  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(iVar7 + 0x2e);
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(iVar7 + 0x30);
  *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(iVar7 + 0x32);
  *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x7a) >> 8;
  *(ushort *)(param_1 + 0x78) = *(ushort *)(param_1 + 0x78) >> 8;
  *(ushort *)(param_1 + 0x76) = *(ushort *)(param_1 + 0x76) >> 8;
  *(ushort *)(param_1 + 0x74) = *(ushort *)(param_1 + 0x74) >> 8;
  if ((*(int *)(param_1 + 0x1c) == 1) &&
     (((*(byte *)(iVar7 + 0x15) & 0x80) != 0 || ((*(byte *)(iVar7 + 0x15) & 1) != 0)))) {
    sVar1 = *(short *)(param_1 + 0x78);
    sVar2 = *(short *)(param_1 + 0x80);
  }
  else {
    bVar3 = false;
    if (*(short *)(param_1 + 0x7a) != *(short *)(param_1 + 0x82)) goto LAB_801d6634;
    sVar1 = *(short *)(param_1 + 0x78);
    sVar2 = *(short *)(param_1 + 0x80);
  }
  bVar3 = false;
  if ((sVar1 == sVar2) && (*(short *)(param_1 + 0x76) == *(short *)(param_1 + 0x7e))) {
    bVar3 = *(short *)(param_1 + 0x7c) == *(short *)(param_1 + 0x74);
  }
LAB_801d6634:
  cVar5 = FUN_801d6b70(param_1 + 0x3c,param_1 + 0x54);
  uVar4 = FUN_801d6394(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar6 = 1;
    if (!(bool)(bVar3 & cVar5 == '\x01')) {
      cVar5 = FUN_801d6c14(param_1 + 0x3c,param_1 + 0x54);
      if (cVar5 == '\x01') {
        bVar6 = 0;
      }
      else {
        iVar7 = FUN_805e4e60(param_1 + 0x4a,param_1 + 0x62,6);
        bVar6 = 3;
        if ((iVar7 == 0) && (bVar6 = 3, *(short *)(param_1 + 0x48) == *(short *)(param_1 + 0x60))) {
          bVar6 = -(*(short *)(param_1 + 0x68) != *(short *)(param_1 + 0x50)) & 3;
        }
      }
    }
  }
  else {
    iVar7 = (*(ushort *)(param_1 + 0xc) & 0xfff) * 0x60;
    *(int *)(iVar7 + -0x7f666064) = *(int *)(iVar7 + -0x7f666064) + 1;
    uVar4 = FUN_80405e80(0);
    *(undefined4 *)(iVar7 + -0x7f666060) = uVar4;
    bVar6 = 0;
  }
  return bVar6;
}


/* 0x801d6744 */

byte FUN_801d6744(int param_1,int param_2)

{
  bool bVar1;
  char cVar3;
  undefined4 uVar2;
  byte bVar4;
  int iVar5;

  iVar5 = param_2 + *(int *)(param_2 + 0xbc);
  FUN_805e4eb0(param_1 + 0x3e,iVar5 + 0x18,6);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(iVar5 + 0x16);
  *(uint *)(param_1 + 0x44) =
       (uint)*(byte *)(iVar5 + 0x21) |
       (uint)*(byte *)(iVar5 + 0x20) << 8 |
       (uint)*(byte *)(iVar5 + 0x1f) << 0x10 | (uint)*(byte *)(iVar5 + 0x1e) << 0x18;
  FUN_805e4eb0(param_1 + 0x4a,iVar5 + 0x24,6);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(iVar5 + 0x22);
  *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(iVar5 + 0x2a);
  *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(iVar5 + 0x2c);
  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(iVar5 + 0x2e);
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(iVar5 + 0x30);
  *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(iVar5 + 0x32);
  *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x7a) >> 8;
  *(ushort *)(param_1 + 0x78) = *(ushort *)(param_1 + 0x78) >> 8;
  *(ushort *)(param_1 + 0x76) = *(ushort *)(param_1 + 0x76) >> 8;
  *(ushort *)(param_1 + 0x74) = *(ushort *)(param_1 + 0x74) >> 8;
  bVar1 = false;
  if (((*(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x82)) &&
      (*(short *)(param_1 + 0x78) == *(short *)(param_1 + 0x80))) &&
     (*(short *)(param_1 + 0x76) == *(short *)(param_1 + 0x7e))) {
    bVar1 = *(short *)(param_1 + 0x7c) == *(short *)(param_1 + 0x74);
  }
  cVar3 = FUN_801d6b70(param_1 + 0x3c,param_1 + 0x54);
  uVar2 = FUN_801d6394(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar4 = 1;
    if (!(bool)(bVar1 & cVar3 == '\x01')) {
      cVar3 = FUN_801d6c14(param_1 + 0x3c,param_1 + 0x54);
      if (cVar3 == '\x01') {
        bVar4 = 0;
      }
      else {
        iVar5 = FUN_805e4e60(param_1 + 0x4a,param_1 + 0x62,6);
        bVar4 = 3;
        if ((iVar5 == 0) && (bVar4 = 3, *(short *)(param_1 + 0x48) == *(short *)(param_1 + 0x60))) {
          bVar4 = -(*(short *)(param_1 + 0x68) != *(short *)(param_1 + 0x50)) & 3;
        }
      }
    }
  }
  else {
    iVar5 = (*(ushort *)(param_1 + 0xc) & 0xfff) * 0x60;
    *(int *)(iVar5 + -0x7f666064) = *(int *)(iVar5 + -0x7f666064) + 1;
    uVar2 = FUN_80405e80(0);
    *(undefined4 *)(iVar5 + -0x7f666060) = uVar2;
    bVar4 = 0;
  }
  return bVar4;
}


/* 0x801d69dc */

undefined4 FUN_801d69dc(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  param_2 = param_2 + *(int *)(param_2 + 0xbc);
  if ((*(byte *)(param_2 + 0x15) & 0xc) == 0xc) {
    uVar1 = FUN_801d6744();
  }
  else if ((*(byte *)(param_2 + 0x15) & 8) == 0) {
    uVar1 = 3;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x8000000;
    }
    uVar1 = 3;
    if ((uVar2 != 0) && (uVar1 = 3, (*(byte *)(param_2 + 0x15) & 0x40) != 0)) {
      uVar1 = FUN_801d6a64();
    }
  }
  return uVar1;
}


/* 0x801d6a64 */

byte FUN_801d6a64(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;

  iVar4 = param_2 + *(int *)(param_2 + 0xbc);
  FUN_805e4eb0(param_1 + 0x3e,iVar4 + 0x18,6);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(iVar4 + 0x16);
  *(uint *)(param_1 + 0x44) =
       (uint)*(byte *)(iVar4 + 0x21) |
       (uint)*(byte *)(iVar4 + 0x20) << 8 |
       (uint)*(byte *)(iVar4 + 0x1f) << 0x10 | (uint)*(byte *)(iVar4 + 0x1e) << 0x18;
  FUN_805e4eb0(param_1 + 0x4a,iVar4 + 0x24,6);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(iVar4 + 0x22);
  *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(iVar4 + 0x2a);
  uVar1 = FUN_801d6394(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  bVar3 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    cVar2 = FUN_801d6b70(param_1 + 0x3c,param_1 + 0x54);
    bVar3 = -(cVar2 != '\x01') & 3U | 2;
  }
  return bVar3;
}


/* 0x801d6b70 */

undefined4 FUN_801d6b70(short *param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 == *param_2) {
    iVar2 = FUN_805e4e60(param_1 + 1,param_2 + 1,6);
    uVar1 = 0;
    if (((iVar2 == 0) && (uVar1 = 0, *(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
       (uVar1 = 0, param_1[6] == param_2[6])) {
      iVar2 = FUN_805e4e60(param_1 + 7,param_2 + 7,6);
      uVar1 = 0;
      if ((iVar2 == 0) && (uVar1 = 0, param_1[10] == param_2[10])) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x801d6c14 */

undefined4 FUN_801d6c14(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 1;
  if (*param_2 <= *param_1) {
    if ((*param_1 == *param_2) && (iVar2 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar2 < 0)) {
      return 1;
    }
    if (((*param_1 != *param_2) || (iVar2 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar2 != 0)) ||
       (uVar1 = 1, *(uint *)(param_2 + 4) <= *(uint *)(param_1 + 4))) {
      if (((*param_1 == *param_2) && (iVar2 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar2 == 0))
         && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
        if (param_1[6] < param_2[6]) {
          return 1;
        }
        if ((param_1[6] == param_2[6]) &&
           (iVar2 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar2 < 0)) {
          return 1;
        }
      }
      if ((((((*param_1 != *param_2) ||
             (iVar2 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar2 != 0)) ||
            (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) ||
           ((param_1[6] != param_2[6] ||
            (iVar2 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar2 != 0)))) ||
          (uVar1 = 1, param_2[10] <= param_1[10])) && (uVar1 = 0, param_1[6] == param_2[6])) {
        iVar2 = FUN_805e4e60(param_1 + 7,param_2 + 7,6);
        uVar1 = 0;
        if ((iVar2 == 0) && (uVar1 = 0, param_1[10] == param_2[10])) {
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x801d6dc8 */

void FUN_801d6dc8(uint *param_1,int param_2)

{
  uint uVar1;

  if (*(byte *)(param_2 + *(int *)(param_2 + 0xbc) + 0x13) < 2) {
    uVar1 = *param_1 & 0xfffffbff;
  }
  else {
    param_2 = param_2 + *(int *)(param_2 + 0xbc);
    if (((*(byte *)(param_2 + 0x15) & 2) != 0) && ((*(byte *)(param_2 + 0x15) & 0xc) == 0xc)) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x8000000;
      }
      if (uVar1 != 0) {
        uVar1 = *param_1 | 0x400;
        goto LAB_801d6e50;
      }
    }
    uVar1 = *param_1 & 0xfffffbff;
  }
LAB_801d6e50:
  *param_1 = uVar1;
  return;
}


/* 0x801d6e5c */

void FUN_801d6e5c(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = param_2 + *(int *)(param_2 + 0xbc);
  uVar3 = *(ushort *)(param_1 + 3) & 0xfff;
  if ((*(char *)(iVar2 + 0x13) == '\0') && ((*(byte *)(iVar2 + 0x14) & 0x80) != 0)) {
    *param_1 = *param_1 | 0x80000;
    *(int *)(uVar3 * 0x60 + -0x7f6660b8) = *(int *)(uVar3 * 0x60 + -0x7f6660b8) + 1;
  }
  else {
    if (*(char *)(iVar2 + 0x13) == '\0') {
      iVar2 = *(int *)(param_2 + 0xbc);
      *(int *)(uVar3 * 0x60 + -0x7f6660bc) = *(int *)(uVar3 * 0x60 + -0x7f6660bc) + 1;
    }
    else {
      if (*(byte *)(iVar2 + 0x13) < 2) {
        return;
      }
      *(int *)(uVar3 * 0x60 + -0x7f6660b4) = *(int *)(uVar3 * 0x60 + -0x7f6660b4) + 1;
      iVar2 = *(int *)(param_2 + 0xbc);
    }
    iVar4 = uVar3 * 0x60;
    if ((*(byte *)(param_2 + iVar2 + 0x15) & 1) != 0) {
      *param_1 = *param_1 | 0x20000;
      *(int *)(iVar4 + -0x7f66607c) = *(int *)(iVar4 + -0x7f66607c) + 1;
      uVar1 = FUN_80405e80(0);
      *(undefined4 *)(iVar4 + -0x7f666078) = uVar1;
    }
    if ((*(byte *)(param_2 + iVar2 + 0x15) & 0x80) != 0) {
      *param_1 = *param_1 | 0x40000;
      *(int *)(iVar4 + -0x7f666070) = *(int *)(iVar4 + -0x7f666070) + 1;
    }
  }
  return;
}


/* 0x801d7000 */

void FUN_801d7000(void)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while( true ) {
    puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = *puVar2 | 0x2000;
    }
    uVar3 = uVar3 + 1;
    if (0x60 < uVar3) break;
    uVar1 = (uint)uVar3;
  }
  return;
}


/* 0x801d704c */

void FUN_801d704c(void)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while( true ) {
    puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = *puVar2 | 0x100000;
    }
    uVar3 = uVar3 + 1;
    if (0x60 < uVar3) break;
    uVar1 = (uint)uVar3;
  }
  return;
}


/* 0x801d709c */

undefined4 FUN_801d709c(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  do {
    puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c);
    if (puVar2 != (uint *)0x0 && uVar1 != (param_1 & 0xffff)) {
      uVar1 = 0;
      if (puVar2 != (uint *)0x0) {
        uVar1 = *puVar2 & 0x1000;
      }
      if (uVar1 == 0) {
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
    if (0x60 < uVar3) {
      return 1;
    }
  } while( true );
}


/* 0x801d7110 */

undefined4 FUN_801d7110(uint param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while ((iVar2 = *(int *)(uVar1 * 4 + -0x7f66625c), iVar2 == 0 || uVar1 == (param_1 & 0xffff) ||
         (*(char *)(iVar2 + 0xa6) == '\0'))) {
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
    if (0x60 < uVar3) {
      return 1;
    }
  }
  return 0;
}


/* 0x801d7174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d7174(uint param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (_DAT_8099c3cc != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3cc,1);
    uVar4 = param_1 & 0xffff;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = param_1 & 0xffff;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar6 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar6 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d72c0;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d72c0:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  if (_DAT_8099c3c8 != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3c8,1);
    uVar4 = param_1 & 0xffff;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = param_1 & 0xffff;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar6 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar6 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d73f8;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d73f8:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  if (_DAT_8099c3d4 != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3d4,1);
    uVar4 = param_1 & 0xffff;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = param_1 & 0xffff;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar6 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar6 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d7530;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d7530:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  param_1 = param_1 & 0xffff;
  _DAT_8099c3c4 = FUN_801d90bc(_DAT_8099c3c4,0x8200033,1,param_1);
  _DAT_8099c3d0 = FUN_801d90bc(_DAT_8099c3d0,0x210006,1,param_1);
  iVar6 = param_1 * 0x60;
  *(int *)(iVar6 + -0x7f66609c) = *(int *)(iVar6 + -0x7f66609c) + 1;
  uVar2 = FUN_80405e80(0);
  *(undefined4 *)(iVar6 + -0x7f666098) = uVar2;
  return;
}


/* 0x801d75d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d75d0(ushort param_1)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if (_DAT_8099c3cc != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3cc,1);
    uVar4 = (uint)param_1;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = (uint)param_1;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar2 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar2 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d771c;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d771c:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  if (_DAT_8099c3c4 != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3c4,1);
    uVar4 = (uint)param_1;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = (uint)param_1;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar2 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar2 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d7854;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d7854:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  if (_DAT_8099c3d0 != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3d0,1);
    uVar4 = (uint)param_1;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = (uint)param_1;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar2 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar2 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d798c;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d798c:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  _DAT_8099c3c8 = FUN_801d90bc(_DAT_8099c3c8,0x8200032,1,param_1);
  _DAT_8099c3d4 = FUN_801d90bc(_DAT_8099c3d4,0x210007,1,param_1);
  return;
}


/* 0x801d79f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d79f4(ushort param_1)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_80999bc0 == '\x01') {
    if (_DAT_8099c3c4 != 0) {
      psVar1 = (short *)FUN_800ece90(_DAT_8099c3c4,1);
      uVar4 = (uint)param_1;
      if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
      }
      uVar5 = (uint)param_1;
      if (uVar4 != 0) {
        piVar3 = (int *)(psVar1 + 2);
        if (uVar5 != 0 && uVar5 < 0x61) {
          piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
        }
        *psVar1 = *psVar1 + -1;
        if ((ushort)psVar1[1] == uVar5) {
          if (piVar3 != (int *)0x0) {
            uVar4 = 0;
            do {
              if (*piVar3 != 0) {
                iVar2 = FUN_800eed0c(*piVar3);
                uVar4 = uVar4 * 0x20 + iVar2 + 1;
                if (0x60 < uVar4) {
                  uVar4 = 0xffffffff;
                }
                goto LAB_801d7b54;
              }
              uVar4 = uVar4 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar4 < 3);
          }
          uVar4 = 0xffffffff;
LAB_801d7b54:
          psVar1[1] = (short)uVar4;
        }
      }
    }
    if (_DAT_8099c3c8 != 0) {
      psVar1 = (short *)FUN_800ece90(_DAT_8099c3c8,1);
      uVar4 = (uint)param_1;
      if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
      }
      uVar5 = (uint)param_1;
      if (uVar4 != 0) {
        piVar3 = (int *)(psVar1 + 2);
        if (uVar5 != 0 && uVar5 < 0x61) {
          piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
        }
        *psVar1 = *psVar1 + -1;
        if ((ushort)psVar1[1] == uVar5) {
          if (piVar3 != (int *)0x0) {
            uVar4 = 0;
            do {
              if (*piVar3 != 0) {
                iVar2 = FUN_800eed0c(*piVar3);
                uVar4 = uVar4 * 0x20 + iVar2 + 1;
                if (0x60 < uVar4) {
                  uVar4 = 0xffffffff;
                }
                goto LAB_801d7c8c;
              }
              uVar4 = uVar4 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar4 < 3);
          }
          uVar4 = 0xffffffff;
LAB_801d7c8c:
          psVar1[1] = (short)uVar4;
        }
      }
    }
    _DAT_8099c3cc = FUN_801d90bc(_DAT_8099c3cc,0x8200030,1,param_1);
  }
  if (_DAT_8099c3d0 != 0) {
    psVar1 = (short *)FUN_800ece90(_DAT_8099c3d0,1);
    uVar4 = (uint)param_1;
    if ((psVar1 + 2 == (short *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(psVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = (uint)param_1;
    if (uVar4 != 0) {
      piVar3 = (int *)(psVar1 + 2);
      if (uVar5 != 0 && uVar5 < 0x61) {
        piVar3[uVar5 - 1 >> 5] = piVar3[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
      *psVar1 = *psVar1 + -1;
      if ((ushort)psVar1[1] == uVar5) {
        if (piVar3 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar3 != 0) {
              iVar2 = FUN_800eed0c(*piVar3);
              uVar4 = uVar4 * 0x20 + iVar2 + 1;
              if (0x60 < uVar4) {
                uVar4 = 0xffffffff;
              }
              goto LAB_801d7de8;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < 3);
        }
        uVar4 = 0xffffffff;
LAB_801d7de8:
        psVar1[1] = (short)uVar4;
      }
    }
  }
  _DAT_8099c3d4 = FUN_801d90bc(_DAT_8099c3d4,0x210007,1,param_1);
  return;
}


/* 0x801d7e30 */

void FUN_801d7e30(void)

{
  return;
}


/* 0x801d7e38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801d7e38(uint *param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x8000000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x800000;
    }
    if (uVar1 != 0) {
      uVar1 = (uint)_DAT_80999bf0;
      if (uVar1 == 0 || 10 < uVar1) {
        uVar1 = _DAT_80999c18 << 1;
      }
      else {
        uVar1 = uVar1 << 1;
      }
      goto LAB_801d7eb8;
    }
  }
  uVar1 = (uint)_DAT_80999bf2 + (uint)_DAT_80999bee;
LAB_801d7eb8:
  return uVar1 & 0xffff;
}


/* 0x801d7ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d7ec0(ushort param_1)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;

  if (_DAT_8099c3d8 == (short *)0x0) {
    psVar1 = (short *)FUN_805f84d4(0x10);
    uVar2 = 0;
    _DAT_8099c3d8 = psVar1;
    do {
      psVar1 = psVar1 + 2;
      psVar1[0] = 0;
      psVar1[1] = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    *_DAT_8099c3d8 = 0;
    _DAT_8099c3d8[1] = 0x60;
  }
  uVar2 = (uint)param_1;
  if ((_DAT_8099c3d8 + 2 == (short *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(_DAT_8099c3d8 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
  }
  uVar3 = (uint)param_1;
  if (uVar2 == 0) {
    if (uVar3 != 0 && uVar3 < 0x61) {
      *(uint *)(_DAT_8099c3d8 + (uVar3 - 1 >> 5) * 2 + 2) =
           *(uint *)(_DAT_8099c3d8 + (uVar3 - 1 >> 5) * 2 + 2) | 1 << (uVar3 - 1 & 0x1f);
    }
    *_DAT_8099c3d8 = *_DAT_8099c3d8 + 1;
    if (uVar3 < (ushort)_DAT_8099c3d8[1]) {
      _DAT_8099c3d8[1] = param_1;
    }
  }
  return;
}


/* 0x801d8028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d8028(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  do {
    puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c);
    if (puVar2 != (uint *)0x0 && uVar1 != (param_1 & 0xffff)) {
      *puVar2 = *puVar2 | 0x4000000;
      FUN_801d17b0();
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x61);
  _DAT_8099c3a4 = _DAT_8099c3a4 + 1;
  _DAT_8099c3a8 = FUN_800eee08(3);
  return;
}


/* 0x801d80e0 */

void FUN_801d80e0(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;

  iVar2 = FUN_800e8f68();
  if (iVar2 != 0) {
    uVar6 = param_1 & 0xffff;
    puVar7 = *(uint **)(uVar6 * 4 + -0x7f66625c);
    FUN_805e5050(iVar2 + 0x134,0,0x34);
    uVar3 = FUN_80105db0(uVar6);
    *(undefined4 *)(iVar2 + 0xe4) = 9;
    FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(uVar6,iVar2 + 0x13a);
    *(undefined1 *)(iVar2 + 0x140) = 0;
    *(undefined1 *)(iVar2 + 0x141) = 0x26;
    *(undefined1 *)(iVar2 + 0x142) = 0x42;
    *(undefined1 *)(iVar2 + 0x143) = 0x42;
    *(undefined1 *)(iVar2 + 0x144) = 3;
    FUN_805e4eb0(iVar2 + 0x14c,(int)puVar7 + 0x56,6);
    uVar1 = *(undefined2 *)(puVar7 + 0x15);
    *(char *)(iVar2 + 0x14a) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar2 + 0x14b) = (char)uVar1;
    uVar6 = puVar7[0x17];
    *(char *)(iVar2 + 0x152) = (char)(uVar6 >> 0x18);
    *(char *)(iVar2 + 0x153) = (char)(uVar6 >> 0x10);
    *(char *)(iVar2 + 0x154) = (char)(uVar6 >> 8);
    *(char *)(iVar2 + 0x155) = (char)uVar6;
    FUN_805e4eb0(iVar2 + 0x158,(int)puVar7 + 0x62,6);
    uVar1 = *(undefined2 *)(puVar7 + 0x18);
    *(char *)(iVar2 + 0x156) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar2 + 0x157) = (char)uVar1;
    uVar1 = *(undefined2 *)(puVar7 + 0x1a);
    *(char *)(iVar2 + 0x15e) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar2 + 0x15f) = (char)uVar1;
    *(char *)(iVar2 + 0x160) = (char)*(undefined2 *)((int)puVar7 + 0x82);
    *(undefined1 *)(iVar2 + 0x161) = 0;
    *(char *)(iVar2 + 0x162) = (char)*(undefined2 *)(puVar7 + 0x20);
    *(undefined1 *)(iVar2 + 0x163) = 0;
    *(char *)(iVar2 + 0x164) = (char)*(undefined2 *)((int)puVar7 + 0x7e);
    *(undefined1 *)(iVar2 + 0x165) = 0;
    *(char *)(iVar2 + 0x166) = (char)*(undefined2 *)(puVar7 + 0x1f);
    *(undefined1 *)(iVar2 + 0x167) = 0;
    uVar6 = 0;
    if (puVar7 != (uint *)0x0) {
      uVar6 = *puVar7 & 0x2000000;
    }
    if (uVar6 != 0) {
      *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x80;
      iVar5 = (param_1 & 0xffff) * 0x60;
      *(int *)(iVar5 + -0x7f666074) = *(int *)(iVar5 + -0x7f666074) + 1;
    }
    if (*(char *)(puVar7 + 0x29) != '\0') {
      *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 1;
      iVar5 = (param_1 & 0xffff) * 0x60;
      *(int *)(iVar5 + -0x7f666084) = *(int *)(iVar5 + -0x7f666084) + 1;
      uVar4 = FUN_80405e80(0);
      *(undefined4 *)(iVar5 + -0x7f666080) = uVar4;
    }
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(undefined4 *)(iVar2 + 0x34) = 0x168;
    FUN_800ab90c(iVar2,0,uVar3,0);
    iVar2 = (param_1 & 0xffff) * 0x60;
    *(int *)(iVar2 + -0x7f6660a8) = *(int *)(iVar2 + -0x7f6660a8) + 1;
  }
  return;
}


/* 0x801d8400 */

void FUN_801d8400(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800e8f68();
  param_1 = param_1 & 0xffff;
  if (iVar1 != 0) {
    FUN_805e5050(iVar1 + 0x134,0,0x15);
    uVar2 = FUN_80105db0(param_1);
    *(undefined4 *)(iVar1 + 0xe4) = 9;
    FUN_805e4eb0(iVar1 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(param_1,iVar1 + 0x13a);
    *(undefined1 *)(iVar1 + 0x140) = 0;
    *(undefined1 *)(iVar1 + 0x141) = 0x26;
    *(undefined1 *)(iVar1 + 0x142) = 0x42;
    *(undefined1 *)(iVar1 + 0x143) = 0x42;
    *(undefined1 *)(iVar1 + 0x144) = 3;
    *(undefined1 *)(iVar1 + 0x148) = 0x80;
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    *(undefined4 *)(iVar1 + 0x34) = 0x168;
    FUN_800ab90c(iVar1,0,uVar2,0);
    *(int *)(param_1 * 0x60 + -0x7f6660a4) = *(int *)(param_1 * 0x60 + -0x7f6660a4) + 1;
  }
  return;
}


/* 0x801d8530 */

void FUN_801d8530(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar5;
  undefined4 uVar4;
  uint uVar6;
  int iVar7;
  uint *puVar8;

  iVar2 = FUN_800e8f68();
  if (iVar2 == 0) {
    return;
  }
  uVar6 = param_1 & 0xffff;
  puVar8 = *(uint **)(uVar6 * 4 + -0x7f66625c);
  FUN_805e5050(iVar2 + 0x134,0,0x35);
  uVar3 = FUN_80105db0(uVar6);
  *(undefined4 *)(iVar2 + 0xe4) = 9;
  FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff60,6);
  FUN_800d8490(uVar6,iVar2 + 0x13a);
  *(undefined1 *)(iVar2 + 0x140) = 0;
  *(undefined1 *)(iVar2 + 0x141) = 0x27;
  *(undefined1 *)(iVar2 + 0x142) = 0x42;
  *(undefined1 *)(iVar2 + 0x143) = 0x42;
  *(undefined1 *)(iVar2 + 0x144) = 3;
  *(undefined1 *)(iVar2 + 0x147) = 2;
  *(undefined1 *)(iVar2 + 0x148) = 2;
  FUN_805e4eb0(iVar2 + 0x14c,(int)puVar8 + 0x56,6);
  uVar1 = *(undefined2 *)(puVar8 + 0x15);
  *(char *)(iVar2 + 0x14a) = (char)((ushort)uVar1 >> 8);
  *(char *)(iVar2 + 0x14b) = (char)uVar1;
  uVar6 = puVar8[0x17];
  *(char *)(iVar2 + 0x152) = (char)(uVar6 >> 0x18);
  *(char *)(iVar2 + 0x153) = (char)(uVar6 >> 0x10);
  *(char *)(iVar2 + 0x154) = (char)(uVar6 >> 8);
  *(char *)(iVar2 + 0x155) = (char)uVar6;
  FUN_805e4eb0(iVar2 + 0x158,(int)puVar8 + 0x62,6);
  uVar1 = *(undefined2 *)(puVar8 + 0x18);
  *(char *)(iVar2 + 0x156) = (char)((ushort)uVar1 >> 8);
  *(char *)(iVar2 + 0x157) = (char)uVar1;
  uVar1 = *(undefined2 *)(puVar8 + 0x1a);
  *(char *)(iVar2 + 0x15e) = (char)((ushort)uVar1 >> 8);
  *(char *)(iVar2 + 0x15f) = (char)uVar1;
  *(char *)(iVar2 + 0x160) = (char)*(undefined2 *)((int)puVar8 + 0x82);
  *(undefined1 *)(iVar2 + 0x161) = 0;
  *(char *)(iVar2 + 0x162) = (char)*(undefined2 *)(puVar8 + 0x20);
  *(undefined1 *)(iVar2 + 0x163) = 0;
  *(char *)(iVar2 + 0x164) = (char)*(undefined2 *)((int)puVar8 + 0x7e);
  *(undefined1 *)(iVar2 + 0x165) = 0;
  *(char *)(iVar2 + 0x166) = (char)*(undefined2 *)(puVar8 + 0x1f);
  *(undefined1 *)(iVar2 + 0x167) = 0;
  uVar6 = puVar8[7];
  if (uVar6 == 2) {
    bVar5 = *(byte *)(iVar2 + 0x149) | 0xc;
  }
  else if (uVar6 < 3) {
    if (uVar6 != 1) goto LAB_801d8798;
    bVar5 = *(byte *)(iVar2 + 0x149) | 8;
  }
  else {
    if (4 < uVar6) goto LAB_801d8798;
    bVar5 = *(byte *)(iVar2 + 0x149) | 4;
  }
  *(byte *)(iVar2 + 0x149) = bVar5;
LAB_801d8798:
  uVar6 = 0;
  if (puVar8 != (uint *)0x0) {
    uVar6 = *puVar8 & 0x1000;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x40;
  }
  uVar6 = 0;
  if (puVar8 != (uint *)0x0) {
    uVar6 = *puVar8 & 0x800;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 2;
  }
  if (puVar8[0x2c] == 1) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x10;
  }
  if (puVar8[0x2c] == 2) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x20;
  }
  if (*(char *)(puVar8 + 0x29) != '\0') {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 1;
    iVar7 = (param_1 & 0xffff) * 0x60;
    *(int *)(iVar7 + -0x7f666084) = *(int *)(iVar7 + -0x7f666084) + 1;
    uVar4 = FUN_80405e80(0);
    *(undefined4 *)(iVar7 + -0x7f666080) = uVar4;
  }
  *(undefined4 *)(iVar2 + 0xbc) = 0x134;
  *(undefined4 *)(iVar2 + 0x34) = 0x169;
  FUN_800ab90c(iVar2,0,uVar3,0);
  iVar2 = (param_1 & 0xffff) * 0x60;
  *(int *)(iVar2 + -0x7f6660a0) = *(int *)(iVar2 + -0x7f6660a0) + 1;
  return;
}


/* 0x801d88ec */

undefined4 FUN_801d88ec(void)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while ((puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c), puVar2 == (uint *)0x0 ||
         ((*puVar2 & 0x200000) == 0))) {
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
    if (0x60 < uVar3) {
      return 0;
    }
  }
  return 1;
}


/* 0x801d8944 */

void FUN_801d8944(void)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while( true ) {
    puVar2 = *(uint **)(uVar1 * 4 + -0x7f66625c);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = *puVar2 & 0xffdfffff;
    }
    uVar3 = uVar3 + 1;
    if (0x60 < uVar3) break;
    uVar1 = (uint)uVar3;
  }
  return;
}


/* 0x801d8998 */

void FUN_801d8998(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  while( true ) {
    iVar2 = *(int *)(uVar1 * 4 + -0x7f66625c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    uVar3 = uVar3 + 1;
    if (0x60 < uVar3) break;
    uVar1 = (uint)uVar3;
  }
  return;
}


/* 0x801d89d8 */

void FUN_801d89d8(void)

{
  char cVar2;
  uint uVar1;
  uint *puVar3;
  ushort uVar4;

  cVar2 = FUN_801d88ec();
  uVar4 = 1;
  if (cVar2 != '\x01') {
    uVar1 = 1;
    do {
      puVar3 = *(uint **)(uVar1 * 4 + -0x7f66625c);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *puVar3 | 0x400000;
      }
      uVar4 = uVar4 + 1;
      uVar1 = (uint)uVar4;
    } while (uVar4 < 0x61);
  }
  return;
}


/* 0x801d8a4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d8a4c(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  ushort uVar7;
  uint uVar8;

  puVar6 = (ushort *)&DAT_80999bcc;
  uVar8 = 0;
  uVar7 = 1;
  uVar1 = 1;
  do {
    iVar5 = *(int *)(uVar1 * 4 + -0x7f66625c);
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x10) == 1)) &&
       ((*(short *)(iVar5 + 0x60) != _DAT_80999bd8 ||
        (iVar2 = FUN_805e4e60(iVar5 + 0x62,&DAT_80999bda,6), iVar2 != 0)))) {
      if ((*puVar6 <= *(ushort *)(iVar5 + 0x54)) &&
         ((*(ushort *)(iVar5 + 0x54) != *puVar6 ||
          (iVar2 = FUN_805e4e60(iVar5 + 0x56,puVar6 + 1,6), -1 < iVar2)))) {
        if (*(ushort *)(iVar5 + 0x54) == *puVar6) {
          iVar2 = FUN_805e4e60(iVar5 + 0x56,puVar6 + 1,6);
          piVar4 = (int *)(uVar1 * 4 + -0x7f6663e0);
          if ((iVar2 == 0) &&
             ((piVar3 = (int *)((uVar8 & 0xfff) * 4 + -0x7f6663e0),
              (uint)(*(int *)(iVar5 + 0x5c) + *piVar4) < (uint)(*(int *)(puVar6 + 4) + *piVar3) ||
              ((*(int *)(iVar5 + 0x5c) + *piVar4 == *(int *)(puVar6 + 4) + *piVar3 &&
               (((*(ushort *)(iVar5 + 0x60) < puVar6[6] ||
                 ((*(ushort *)(iVar5 + 0x60) == puVar6[6] &&
                  (iVar2 = FUN_805e4e60(iVar5 + 0x62,puVar6 + 7,6), iVar2 < 0)))) ||
                ((*(ushort *)(iVar5 + 0x60) == puVar6[6] &&
                 ((iVar2 = FUN_805e4e60(iVar5 + 0x62,puVar6 + 7,6), iVar2 == 0 &&
                  (*(ushort *)(iVar5 + 0x68) < puVar6[10])))))))))))) goto LAB_801d8c14;
        }
        if ((*(ushort *)(iVar5 + 0x68) != puVar6[10]) || (uVar8 <= *(ushort *)(iVar5 + 0xc)))
        goto LAB_801d8c1c;
      }
LAB_801d8c14:
      puVar6 = (ushort *)(iVar5 + 0x54);
      uVar8 = (uint)*(ushort *)(iVar5 + 0xc);
    }
LAB_801d8c1c:
    uVar7 = uVar7 + 1;
    uVar1 = (uint)uVar7;
    if (0x60 < uVar7) {
      if ((_DAT_80999bf8 != *puVar6) ||
         (iVar5 = FUN_805e4e60(&DAT_80999bfa,puVar6 + 1,6), iVar5 != 0)) {
        FUN_801d9720(*(undefined4 *)puVar6,*(undefined4 *)(puVar6 + 2));
        FUN_801d97d0(CONCAT22(_DAT_80999bf8,_DAT_80999bfa),CONCAT22(_DAT_80999bfc,_DAT_80999bfe),
                     *(undefined4 *)puVar6,*(undefined4 *)(puVar6 + 2));
      }
      FUN_805e4eb0(&DAT_80999bf8,puVar6,0x18);
      _DAT_80999bec = (undefined2)uVar8;
      if (uVar8 == 0) {
        FUN_805e4eb0(&DAT_80999bee,&DAT_80999be4,8);
      }
      else {
        _DAT_80999c00 = *(int *)((uVar8 & 0xfff) * 4 + -0x7f6663e0) + *(int *)(puVar6 + 4);
        iVar5 = *(int *)((uVar8 & 0xfff) * 4 + -0x7f66625c);
        if ((*(ushort *)(iVar5 + 0x78) & 0xf) < 8) {
          uVar7 = *(ushort *)(iVar5 + 0x78) >> 4;
        }
        else {
          uVar7 = (*(ushort *)(iVar5 + 0x78) >> 4) + 1;
        }
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        FUN_805e4eb0(&DAT_80999bee,iVar5 + 0x7c,8);
        _DAT_80999bf4 = _DAT_80999bf4 + uVar7;
      }
      return;
    }
  } while( true );
}


/* 0x801d8df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d8df8(void)

{
  bool bVar1;
  uint uVar2;
  char cVar4;
  int iVar3;
  uint *puVar5;
  ushort uVar6;

  uVar6 = 1;
  uVar2 = 1;
  do {
    puVar5 = *(uint **)(uVar2 * 4 + -0x7f66625c);
    if (puVar5 != (uint *)0x0) {
      FUN_805e4eb0((int)puVar5 + 0x26,&DAT_80999bfa,6);
      *(undefined2 *)(puVar5 + 9) = _DAT_80999bf8;
      puVar5[0xb] = _DAT_80999c00;
      FUN_805e4eb0((int)puVar5 + 0x32,0x80999bc4,6);
      *(short *)(puVar5 + 0xc) = _DAT_80999bc2;
      *(undefined2 *)(puVar5 + 0xe) = *(undefined2 *)(puVar5 + 3);
      FUN_805e4eb0(puVar5 + 0x1b,&DAT_80999bee,8);
      if (puVar5[4] == 0) {
        puVar5[8] = 0;
      }
      else if (puVar5[4] == 3) {
LAB_801d9000:
        puVar5[8] = 2;
LAB_801d9004:
        uVar2 = *puVar5 | 0x40000000;
LAB_801d900c:
        *puVar5 = uVar2;
      }
      else if (puVar5[4] == 2) {
        puVar5[8] = 2;
        bVar1 = false;
        if (((*(short *)((int)puVar5 + 0x72) == *(short *)((int)puVar5 + 0x82)) &&
            (*(short *)(puVar5 + 0x1c) == *(short *)(puVar5 + 0x20))) &&
           (*(short *)((int)puVar5 + 0x6e) == *(short *)((int)puVar5 + 0x7e))) {
          bVar1 = *(short *)(puVar5 + 0x1f) == *(short *)(puVar5 + 0x1b);
        }
        cVar4 = FUN_801d6b70(puVar5 + 9,puVar5 + 0x15);
        if (cVar4 == '\0' || (bool)(bVar1 ^ 1)) goto LAB_801d9004;
      }
      else if (puVar5[4] == 1) {
        if (puVar5[6] == 0) {
          if (*(short *)(puVar5 + 3) == _DAT_80999bec) {
            puVar5[8] = 1;
            uVar2 = *puVar5 & 0xbfffffff;
          }
          else {
            cVar4 = FUN_801d6c14(puVar5 + 0x15,puVar5 + 9);
            if (cVar4 != '\x01') goto LAB_801d9000;
            if ((*(short *)(puVar5 + 0x18) == _DAT_80999bc2) &&
               (iVar3 = FUN_805e4e60((int)puVar5 + 0x62,0x80999bc4,6), iVar3 == 0)) {
              puVar5[8] = 4;
              uVar2 = *puVar5 & 0xbfffffff;
            }
            else {
              puVar5[8] = 3;
              uVar2 = *puVar5 & 0xbfffffff;
            }
          }
        }
        else {
          puVar5[8] = 4;
          uVar2 = *puVar5 & 0xbfffffff;
        }
        goto LAB_801d900c;
      }
    }
    uVar6 = uVar6 + 1;
    uVar2 = (uint)uVar6;
    if (0x60 < uVar6) {
      return;
    }
  } while( true );
}


/* 0x801d9054 */

void FUN_801d9054(void)

{
  FUN_801d8a4c();
  FUN_801d8df8();
  return;
}


/* 0x801d907c */

void FUN_801d907c(void)

{
  undefined1 auStack_28 [24];
  undefined4 local_10 [2];

  local_10[0] = FUN_80405e80(0);
  FUN_80406340(local_10,auStack_28);
  FUN_805f2918(s_t__s_80799308,auStack_28);
  return;
}


/* 0x801d90bc */

int FUN_801d90bc(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  short *psVar1;
  uint uVar2;

  if (param_1 == 0) {
    param_1 = FUN_801d91ec(0,param_2,param_3,param_4);
  }
  psVar1 = (short *)FUN_800ece90(param_1,1);
  uVar2 = (uint)param_4;
  if ((psVar1 + 2 == (short *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(psVar1 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
  }
  if (uVar2 == 0) {
    uVar2 = (uint)param_4;
    if (uVar2 != 0 && uVar2 < 0x61) {
      *(uint *)(psVar1 + (uVar2 - 1 >> 5) * 2 + 2) =
           *(uint *)(psVar1 + (uVar2 - 1 >> 5) * 2 + 2) | 1 << (uVar2 - 1 & 0x1f);
    }
    *psVar1 = *psVar1 + 1;
    if ((*psVar1 == 1) || (uVar2 < (ushort)psVar1[1])) {
      psVar1[1] = param_4;
    }
  }
  return param_1;
}


/* 0x801d91ec */

int FUN_801d91ec(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  uint uVar2;

  if (param_1 == 0) {
    param_1 = FUN_800e8c6c(10,1);
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  FUN_800ecd04(param_1,param_3);
  puVar1 = (undefined4 *)FUN_800ecd24(param_1,1,0x10);
  uVar2 = 0;
  *(undefined2 *)((int)puVar1 + 2) = param_4;
  *(undefined2 *)puVar1 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return param_1;
}


/* 0x801d9294 */

bool FUN_801d9294(undefined2 param_1)

{
  undefined1 auStack_28 [24];
  int local_10 [2];

  local_10[0] = 0;
  FUN_805f2cf0(auStack_28,&DAT_80799310,param_1);
  FUN_80135840(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,auStack_28,local_10);
  return local_10[0] != 0;
}


/* 0x801d92e4 */

undefined4 FUN_801d92e4(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_1;
  if (uVar2 == 2) {
    uVar1 = 200000;
  }
  else if (uVar2 < 3) {
    uVar1 = 2000000;
  }
  else if (uVar2 == 3) {
    uVar1 = 20000;
  }
  else if (uVar2 == 4) {
    uVar1 = 2000;
  }
  else {
    uVar1 = 2000000;
  }
  return uVar1;
}


/* 0x801d9340 */

void FUN_801d9340(uint param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];
  undefined1 auStack_20 [8];

  uVar4 = param_1 & 0xffff;
  local_28[0] = 2000000;
  puVar5 = *(uint **)(uVar4 * 4 + -0x7f66625c);
  iVar1 = FUN_801d9294(uVar4);
  if (iVar1 == 0) {
    puVar2 = param_2;
    if (param_2 == (undefined1 *)0x0) {
      puVar2 = auStack_20;
      iVar1 = FUN_800d89a8(uVar4,puVar2);
      if (iVar1 == 0) {
        puVar3 = &DAT_80799318;
        goto LAB_801d9400;
      }
    }
    local_28[0] = FUN_801d92e4(puVar2);
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      local_28[0] = *param_3;
      goto LAB_801d9424;
    }
    puVar3 = &DAT_80799314;
LAB_801d9400:
    FUN_805f2cf0(auStack_40,puVar3,uVar4);
    FUN_80135840(s_STP_PORT_807468b0,s_RSTP_COST_PATH__s_80747938,auStack_40,local_28);
  }
LAB_801d9424:
  *(undefined4 *)((param_1 & 0xffff) * 4 + -0x7f6663e0) = local_28[0];
  if ((param_2 != (undefined1 *)0x0) && (puVar5[1] == 2)) {
    if (*(int *)(param_2 + 4) == 2) {
      uVar4 = *puVar5 | 0x8000000;
    }
    else {
      uVar4 = *puVar5 & 0xf7ffffff;
    }
    *puVar5 = uVar4;
  }
  return;
}


/* 0x801d94ac */

undefined4 FUN_801d94ac(int param_1)

{
  int iVar1;
  ushort local_40;
  undefined1 auStack_3e [6];
  uint local_38;
  ushort local_34;
  undefined1 auStack_32 [6];
  ushort local_2c;
  ushort local_28;
  undefined1 auStack_26 [6];
  uint local_20;
  ushort local_1c;
  undefined1 auStack_1a [6];
  ushort local_14;

  FUN_805e4eb0(&local_40,param_1 + 0x3c,0x18);
  FUN_805e4eb0(&local_28,param_1 + 0x54,0x18);
  if ((((((local_40 != local_28) || (iVar1 = FUN_805e4e60(auStack_3e,auStack_26,6), iVar1 != 0)) ||
        (local_38 != local_20)) ||
       ((local_34 != local_1c || (iVar1 = FUN_805e4e60(auStack_32,auStack_1a,6), iVar1 != 0)))) ||
      (local_2c != local_14)) && (local_28 <= local_40)) {
    if (local_40 != local_28) {
      return 0;
    }
    iVar1 = FUN_805e4e60(auStack_3e,auStack_26,6);
    if (-1 < iVar1) {
      if (local_40 != local_28) {
        return 0;
      }
      iVar1 = FUN_805e4e60(auStack_3e,auStack_26,6);
      if (iVar1 != 0) {
        return 0;
      }
      if (local_20 <= local_38) {
        if (local_38 != local_20) {
          return 0;
        }
        if ((local_1c <= local_34) &&
           ((local_34 != local_1c || (iVar1 = FUN_805e4e60(auStack_32,auStack_1a,6), -1 < iVar1))))
        {
          if (local_38 != local_20) {
            return 0;
          }
          if (local_34 != local_1c) {
            return 0;
          }
          iVar1 = FUN_805e4e60(auStack_32,auStack_1a,6);
          if (iVar1 != 0) {
            return 0;
          }
          if (local_14 <= local_2c) {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}


/* 0x801d9670 */

undefined1 FUN_801d9670(void)

{
  return DAT_80797470;
}


/* 0x801d9680 */

bool FUN_801d9680(void)

{
  int iVar1;
  undefined1 auStack_28 [24];
  int local_10 [2];

  FUN_805f2cf0(auStack_28,&DAT_8079931c,1);
  iVar1 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,auStack_28,local_10);
  return iVar1 != 0 && local_10[0] == 2;
}


/* 0x801d96dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d96dc(void)

{
  FUN_80112280(_DAT_8099c3d8);
  FUN_805f84f8(_DAT_8099c3d8);
  _DAT_8099c3d8 = 0;
  return;
}


/* 0x801d9720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d9720(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 9;
  iVar2 = -0x7f663ba4;
  iVar1 = -0x7f663b94;
  do {
    FUN_805e4eb0(iVar1,iVar2,0x10);
    iVar2 = iVar2 + -0x10;
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + -0x10;
  } while (0 < iVar3);
  _DAT_8099c3e4 = param_1;
  _DAT_8099c3e8 = param_2;
  _DAT_8099c3e0 = FUN_80405e80(0);
  _DAT_8099c3dc = 1;
  return;
}


/* 0x801d97d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d97d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 auStack_f8 [240];

  FUN_80408034(auStack_f8,0xf0,*(undefined4 *)(_DAT_8096982c + 4),s_RSTP_80799320,param_1 >> 0x10,
               param_1 >> 8 & 0xff,param_1 & 0xff,param_2 >> 0x18,param_2 >> 0x10 & 0xff,
               param_2 >> 8 & 0xff,param_2 & 0xff,param_3 >> 0x10,param_3 >> 8 & 0xff,param_3 & 0xff
               ,param_4 >> 0x18,param_4 >> 0x10 & 0xff,param_4 >> 8 & 0xff,param_4 & 0xff);
  FUN_800cfcf0(0x347,auStack_f8);
  return;
}


/* 0x801d9894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9894(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660a0);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9924(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660b4);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d99b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d99b4(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660a8);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9a44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9a44(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660bc);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9ad4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9ad4(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660a4);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9b64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9b64(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f6660b8);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9bf4(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f66608c);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9c84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9c84(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f666084);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9d14(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f66607c);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9da4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9da4(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f666074);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9e34(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f666070);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9ec4(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f666094);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801d9f54(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = 0;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f66625c) != 0) {
    uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x60 + -0x7f666064);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar1;
}


/* 0x801d9fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d9fe4(uint param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;

  FUN_805e5050(param_2,0,6);
  *param_3 = 0;
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_2,iVar1 + 0x56,6);
    *param_3 = *(undefined2 *)(iVar1 + 0x54);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801da090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801da090(uint param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;

  FUN_805e5050(param_2,0,6);
  *param_3 = 0;
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_2,iVar1 + 0x62,6);
    *param_3 = *(undefined2 *)(iVar1 + 0x60);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return;
}


/* 0x801da13c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801da13c(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x5c);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar2;
}


/* 0x801da1bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_801da1bc(uint param_1)

{
  int *piVar1;
  undefined2 uVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined2 *)(*piVar1 + 0x68);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar2;
}


/* 0x801da23c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_801da23c(uint param_1)

{
  uint *puVar1;
  uint uVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  puVar1 = *(uint **)((param_1 & 0xffff) * 4 + -0x7f66625c);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1 & 0x100;
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar2 != 0;
}


/* 0x801da2bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801da2bc(uint param_1)

{
  int *piVar1;
  uint uVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(uint *)(*piVar1 + 0x1c);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar2 & 0xffff;
}


/* 0x801da340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801da340(int param_1,char param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;

  uVar1 = *(ushort *)(param_1 + 0xc);
  uVar3 = uVar1 & 0xfff;
  iVar2 = FUN_800d88f0(uVar3);
  if ((iVar2 == 0) && ((uVar1 & 0xfff) != 0 && uVar3 < 0x31)) {
    if (param_2 == '\0') {
      FUN_8034b6e8(uVar3,*(undefined4 *)(_DAT_8091d6d0 + 0x14));
    }
    else {
      FUN_8034b644(uVar3,*(undefined4 *)(_DAT_8091d6d0 + 0x14));
    }
  }
  return;
}


/* 0x801da3cc */

undefined4
FUN_801da3cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  puVar1 = (undefined4 *)0x0;
  if (param_4 != 0) {
    puVar1 = &local_10;
    local_10 = param_5;
    local_c = param_4;
  }
  local_18 = param_3;
  local_14 = param_2;
  uVar2 = FUN_800c3ee4(&local_18,puVar1,param_7,param_6);
  FUN_800c42c8(param_1,uVar2);
  return uVar2;
}


/* 0x801da438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801da438(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(_DAT_8091d6d0 + 0x10);
  iVar1 = FUN_800c3e10(&DAT_8066d5b8,0x10);
  if (iVar1 == 0) {
    FUN_800c4fa8(param_1);
  }
  else if (((iVar5 == 0) || (iVar2 = FUN_800f0888(iVar5), iVar2 == 0)) ||
          (iVar2 = FUN_800e8e34(), iVar2 == 0)) {
    FUN_800c4fa8(param_1);
    FUN_800c4d50(iVar1);
  }
  else {
    *(undefined4 *)(iVar2 + 0x38) = 0x2000022;
    FUN_800ecd04(iVar2,3);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,0,4);
    *puVar3 = param_1;
    piVar4 = (int *)FUN_800ecd24(iVar2,1,4);
    *piVar4 = iVar1;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
    *puVar3 = 0;
    FUN_800f06d4(iVar5,iVar2);
  }
  return;
}


/* 0x801da560 */

void FUN_801da560(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint local_res0 [4];
  undefined1 auStack_60 [32];
  undefined4 local_40;
  undefined1 auStack_38 [8];
  undefined1 local_30;
  undefined1 local_2f;
  uint local_28;
  undefined4 local_24;
  undefined2 local_20;

  iVar2 = *(int *)(param_1 * 4 + -0x7f66625c);
  if (iVar2 != 0) {
    local_res0[0] = param_1;
    local_28 = param_1;
    FUN_805e5050(auStack_60,0,0x28);
    FUN_801da3cc(auStack_60,&DAT_8066e18c,0x12,&local_28,1,local_res0,2);
    local_24 = FUN_801daad0(local_res0[0] & 0xffff);
    FUN_801da3cc(auStack_60,&DAT_8066e3cc,0x12,&local_28,1,&local_24,0x41);
    FUN_801da3cc(auStack_60,&DAT_80668770,0xb,&local_28,1,iVar2 + 0x9c,2);
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    FUN_801da090(local_res0[0] & 0xffff,auStack_38,&local_20);
    uVar1 = FUN_800c3ad0(auStack_38,6);
    FUN_801da3cc(auStack_60,&DAT_8066884c,0xb,&local_28,1,uVar1,4);
    local_20 = FUN_801da1bc(local_res0[0] & 0xffff);
    local_30 = (undefined1)((ushort)local_20 >> 8);
    local_2f = (undefined1)local_20;
    uVar1 = FUN_800c3ad0(&local_30,2);
    FUN_801da3cc(auStack_60,&DAT_80668878,0xb,&local_28,1,uVar1,4);
    local_28 = 0;
    uVar1 = FUN_800c3ad0(iVar2 + 0x94,6);
    FUN_801da3cc(auStack_60,&DAT_807992c4,0x11,&local_28,1,uVar1,4);
    FUN_801da3cc(auStack_60,&DAT_80799280,0x11,&local_28,1,iVar2 + 0x90,2);
    FUN_801da438(local_40);
  }
  return;
}


/* 0x801da770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_801da770(uint param_1)

{
  uint uVar1;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar1 = (uint)DAT_8099c47c;
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return (uVar1 & 0x80 >> (param_1 & 0x1f)) != 0;
}


/* 0x801da7dc */

bool FUN_801da7dc(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_80999f34 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  return uVar1 != 0;
}


/* 0x801da850 */

bool FUN_801da850(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_80999f28 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  return uVar1 != 0;
}


/* 0x801da8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801da8c4(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0;
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  uVar5 = 0;
  piVar3 = (int *)&DAT_80999f28;
  do {
    if (*piVar3 != 0) {
      iVar1 = FUN_800eed0c(*piVar3);
      uVar5 = uVar5 * 0x20 + iVar1 + 1;
      if (uVar5 < 0x61) goto LAB_801da954;
      break;
    }
    uVar5 = uVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar5 < 3);
  uVar5 = 0xffffffff;
LAB_801da954:
  if (0 < (int)uVar5) {
    uVar4 = uVar5 - 1;
    do {
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(&DAT_80999f28 + (uVar4 >> 5) * 4) & 1 << (uVar4 & 0x1f);
      }
      iVar6 = iVar6 + (uint)(uVar2 != 0);
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 1;
    } while ((int)uVar5 < 0x61);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return iVar6;
}


/* 0x801daa00 */

void FUN_801daa00(uint param_1,byte param_2,char param_3)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_801da770(0);
  if ((cVar1 == '\x01') && (iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c), iVar2 != 0)) {
    if (*(char *)(iVar2 + 0x89) == '\x01') {
      if ((param_3 == '\x01') && (*(byte *)(iVar2 + 0x88) < param_2)) {
        *(byte *)(iVar2 + 0x88) = *(char *)(iVar2 + 0x88) + (param_2 - *(char *)(iVar2 + 0x88));
      }
    }
    else {
      *(byte *)(iVar2 + 0x88) = param_2;
      *(undefined1 *)(iVar2 + 0x89) = 1;
    }
  }
  return;
}


/* 0x801daad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801daad0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x84);
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return uVar2;
}


/* 0x801dab4c */

byte FUN_801dab4c(uint param_1)

{
  uint *puVar1;
  byte bVar2;

  puVar1 = *(uint **)((param_1 & 0xffff) * 4 + -0x7f66625c);
  bVar2 = 6;
  if (puVar1 != (uint *)0x0) {
    if (*(char *)((int)puVar1 + 0x8a) == '\x01') {
      bVar2 = 7;
    }
    else if ((*puVar1 & 0x200) == 0) {
      bVar2 = 1;
    }
    else if (puVar1[0x2c] == 1) {
      bVar2 = 4;
    }
    else if (puVar1[0x2c] == 2) {
      bVar2 = 5;
    }
    else if (puVar1[0x2c] == 0) {
      bVar2 = -(puVar1[0x2b] == 0xe) & 3U | 2;
    }
  }
  return bVar2;
}


/* 0x801dabf4 */

undefined4 FUN_801dabf4(void)

{
  return 0;
}


/* 0x801dac00 */

void FUN_801dac00(int param_1)

{
  if (DAT_80797470 == '\0' && param_1 == 1) {
    DAT_80797470 = '\x01';
    FUN_803092f0(&DAT_806dff60,0,1,2);
    FUN_801cde3c(1);
    FUN_801cdc14();
  }
  else if (DAT_80797470 == '\x01' && param_1 == 2) {
    DAT_80797470 = '\0';
    FUN_80309b88(&DAT_806dff60,0);
    FUN_801cdd64();
    FUN_801cdcc0();
  }
  return;
}


/* 0x801dacb4 */

undefined4 FUN_801dacb4(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  bVar1 = *(byte *)(param_1 + 10);
  iVar4 = 0;
  iVar5 = 0;
  if (2 < bVar1) {
    if (bVar1 < 6) {
      iVar5 = *(int *)(param_2 + 0x1c);
      bVar2 = true;
      iVar6 = *(int *)(iVar5 + 0xc);
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar5 = *(int *)(iVar5 + 0x10);
      goto LAB_801dad28;
    }
    if (bVar1 < 0xe) {
      bVar2 = false;
      if (10 < bVar1) {
        iVar5 = *(int *)(param_2 + 0x1c);
        bVar2 = true;
        iVar6 = *(int *)(iVar5 + 0x2c);
        iVar4 = *(int *)(iVar5 + 0x34);
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      goto LAB_801dad28;
    }
  }
  bVar2 = false;
LAB_801dad28:
  if ((!bVar2) ||
     ((uVar3 = 0xc, iVar6 <= (iVar4 + -100) * 2 && (uVar3 = 0xc, (iVar5 + 100) * 2 <= iVar6)))) {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x801dad60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dad60(int param_1)

{
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  if ((uint)_DAT_80999bc2 != *(uint *)(param_1 + 8)) {
    DAT_8099c3b0 = 1;
    _DAT_80999bc2 = (ushort)*(undefined4 *)(param_1 + 8) & 0xf000 | _DAT_80999bc2 & 0xfff;
  }
  if ((uint)_DAT_80999be4 != *(int *)(param_1 + 0x14) / 100) {
    DAT_8099c3b0 = 1;
    _DAT_80999be4 = (ushort)(*(int *)(param_1 + 0x14) / 100);
  }
  if ((uint)_DAT_80999be6 != *(int *)(param_1 + 0x10) / 100) {
    DAT_8099c3b0 = 1;
    _DAT_80999be6 = (ushort)(*(int *)(param_1 + 0x10) / 100);
  }
  if ((uint)_DAT_80999be8 != *(int *)(param_1 + 0xc) / 100) {
    DAT_8099c3b0 = 1;
    _DAT_80999be8 = (ushort)(*(int *)(param_1 + 0xc) / 100);
  }
  _DAT_80999c14 = (uint)_DAT_80999be4;
  _DAT_80999c18 = (uint)_DAT_80999be6;
  FUN_801dac00(*(undefined4 *)(param_1 + 4));
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return 0;
}


/* 0x801daf14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801daf14(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;

  uVar1 = *param_1;
  uVar5 = uVar1 & 0xffff;
  piVar8 = (int *)(uVar5 * 4 + -0x7f66625c);
  puVar6 = (uint *)*piVar8;
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  if (param_2 == 2) {
    if (puVar6 != (uint *)0x0) {
      FUN_801db4b0(uVar5);
      DAT_8099c3b0 = 1;
    }
  }
  else {
    if (puVar6 == (uint *)0x0) {
      FUN_801ce26c(uVar5);
      iVar7 = *piVar8;
      iVar2 = FUN_801d5aa4(0xffffffff,0,0xffffffff,0xa0,uVar5);
      FUN_801db650(iVar2,3);
      *(ushort *)(iVar7 + 0xc) =
           (ushort)(((param_1[3] & 0xffff) >> 4) << 0xc) | *(ushort *)(iVar7 + 0xc) & 0xfff;
      *(undefined2 *)(iVar7 + 0x38) = *(undefined2 *)(iVar7 + 0xc);
      FUN_801d9340(uVar5,0,iVar2 + 0x14);
      if (param_1[6] == 1) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      else if ((param_1[6] == 2) && (uVar5 != 0 && uVar5 < 0x61)) {
        *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) & ~(1 << (uVar5 - 1 & 0x1f));
      }
      uVar5 = uVar1 & 0xffff;
      if (param_1[7] == 1) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          *(uint *)(&DAT_80999f34 + (uVar5 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f34 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      else {
        uVar1 = uVar1 & 0xffff;
        if ((param_1[7] == 2) && (uVar1 != 0 && uVar1 < 0x61)) {
          *(uint *)(&DAT_80999f34 + (uVar1 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f34 + (uVar1 - 1 >> 5) * 4) & ~(1 << (uVar1 - 1 & 0x1f));
        }
      }
      *(undefined4 *)(iVar7 + 0x84) = 0;
      *(undefined1 *)(iVar7 + 0x88) = 0;
      *(undefined1 *)(iVar7 + 0x89) = 0;
      DAT_8099c3b0 = 1;
      uVar3 = *(undefined4 *)(_DAT_8091d6d0 + 0x18);
      goto LAB_801db474;
    }
    if ((*(ushort *)(puVar6 + 3) >> 8 & 0xf0) != (param_1[3] & 0xffff)) {
      *(ushort *)(puVar6 + 3) =
           (ushort)(((param_1[3] & 0xffff) >> 4) << 0xc) | *(ushort *)(puVar6 + 3) & 0xfff;
      DAT_8099c3b0 = 1;
    }
    if (param_1[6] == 1) {
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) & 1 << (uVar5 - 1 & 0x1f);
      }
      uVar4 = uVar1 & 0xffff;
      if (uVar5 == 0) {
        if (uVar4 != 0 && uVar4 < 0x61) {
          *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) | 1 << (uVar4 - 1 & 0x1f);
        }
        puVar6[0x21] = 0;
        uVar5 = 0;
        if (puVar6 != (uint *)0x0) {
          uVar5 = *puVar6 & 0x200;
        }
        if (uVar5 != 0) {
          DAT_80999bc1 = 1;
          FUN_801d15d0(uVar1 & 0xffff);
          DAT_80999bc1 = 0;
        }
      }
    }
    else {
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(&DAT_80999f28 + (uVar5 - 1 >> 5) * 4) & 1 << (uVar5 - 1 & 0x1f);
      }
      uVar4 = uVar1 & 0xffff;
      if (uVar5 != 0) {
        if (uVar4 != 0 && uVar4 < 0x61) {
          *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
        }
        puVar6[0x21] = 0;
        uVar5 = 0;
        if (puVar6 != (uint *)0x0) {
          uVar5 = *puVar6 & 0x200;
        }
        if (uVar5 != 0) {
          DAT_80999bc1 = 1;
          FUN_801d15d0(uVar1 & 0xffff);
          DAT_80999bc1 = 0;
          FUN_801d4370(uVar1 & 0xffff);
        }
      }
    }
    uVar5 = uVar1 & 0xffff;
    if (param_1[7] == 1) {
      if (uVar5 != 0 && uVar5 < 0x61) {
        *(uint *)(&DAT_80999f34 + (uVar5 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80999f34 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
      }
      puVar6[0x21] = 0;
    }
    else {
      uVar1 = uVar1 & 0xffff;
      if (param_1[7] == 2) {
        if (uVar1 != 0 && uVar1 < 0x61) {
          *(uint *)(&DAT_80999f34 + (uVar1 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f34 + (uVar1 - 1 >> 5) * 4) & ~(1 << (uVar1 - 1 & 0x1f));
        }
        puVar6[0x21] = 0;
        if (*(char *)((int)puVar6 + 0x8a) == '\x01') {
          *(undefined1 *)((int)puVar6 + 0x8a) = 0;
          *(undefined2 *)(puVar6 + 0x23) = 0;
          FUN_800dcd7c(uVar1,1,0);
        }
      }
    }
  }
  uVar3 = *(undefined4 *)(_DAT_8091d6d0 + 0x18);
LAB_801db474:
  FUN_80621a38(uVar3);
  return 0;
}


/* 0x801db4b0 */

void FUN_801db4b0(ushort param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;

  uVar2 = (uint)param_1;
  piVar1 = (int *)(uVar2 * 4 + -0x7f66625c);
  if (*piVar1 != 0) {
    puVar3 = (uint *)*piVar1;
    if (uVar2 != 0 && uVar2 < 0x61) {
      *(uint *)(&DAT_80999f28 + (uVar2 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80999f28 + (uVar2 - 1 >> 5) * 4) & ~(1 << (uVar2 - 1 & 0x1f));
    }
    uVar2 = 0;
    if (puVar3 != (uint *)0x0) {
      uVar2 = *puVar3 & 0x200;
    }
    if ((uVar2 != 0) && (puVar3[0x2c] != 2)) {
      FUN_801d7174(param_1);
    }
    *(undefined4 *)((uint)param_1 * 4 + -0x7f6663e0) = 0;
    FUN_805f84f8(puVar3);
    *(undefined4 *)((uint)param_1 * 4 + -0x7f66625c) = 0;
  }
  return;
}


/* 0x801db59c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801db59c(uint *param_1)

{
  if (DAT_8079789b == '\x02') {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
    if (((param_1[4] & 0x4000000) != 0) && ((uint)DAT_80999c11 != *param_1)) {
      DAT_8099c3b0 = 1;
      DAT_80999c11 = (byte)*param_1;
    }
    if ((param_1[4] & 0x8000000) != 0) {
      FUN_801dac00(param_1[3]);
    }
    FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  }
  return 0;
}


/* 0x801db650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801db650(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;

  uVar1 = *param_1;
  if (DAT_8079789b != '\x02') {
    return 0;
  }
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  if ((DAT_80999bc0 == '\0') || (piVar2 = (int *)((uVar1 & 0xffff) * 4 + -0x7f66625c), *piVar2 == 0)
     ) goto LAB_801db868;
  puVar4 = (uint *)*piVar2;
  if (param_1[1] == 1) {
    uVar3 = 0;
    if (puVar4 != (uint *)0x0) {
      uVar3 = *puVar4 & 0x10000000;
    }
    if (uVar3 == 0) {
      uVar3 = *puVar4 | 0x10000000;
LAB_801db72c:
      *puVar4 = uVar3;
      DAT_8099c3b0 = 1;
    }
  }
  else {
    uVar3 = 0;
    if (puVar4 != (uint *)0x0) {
      uVar3 = *puVar4 & 0x10000000;
    }
    if (uVar3 != 0) {
      uVar3 = *puVar4 & 0xefffffff;
      goto LAB_801db72c;
    }
  }
  uVar3 = param_1[3];
  if (uVar3 == 2) {
    if (puVar4[1] != 1) {
      puVar4[1] = 1;
    }
    *puVar4 = *puVar4 & 0xf7ffffff;
    DAT_8099c3b0 = 1;
  }
  else if ((int)uVar3 < 3) {
    if (uVar3 == 1) {
      if (puVar4[1] != 0) {
        DAT_8099c3b0 = 1;
      }
      puVar4[1] = 0;
      *puVar4 = *puVar4 | 0x8000000;
    }
  }
  else if (uVar3 == 3) {
    if (puVar4[1] != 2) {
      DAT_8099c3b0 = 1;
    }
    puVar4[1] = 2;
  }
  if ((1 < DAT_80999c11) && (param_1[6] == 1)) {
    *puVar4 = *puVar4 | 0x40;
    FUN_801d1f10(uVar1 & 0xffff);
  }
  puVar4 = (uint *)((uVar1 & 0xffff) * 4 + -0x7f6663e0);
  if (*puVar4 != param_1[5]) {
    *puVar4 = param_1[5];
    DAT_8099c3b0 = 1;
  }
LAB_801db868:
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return 0;
}


/* 0x801db898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801db898(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0xffff;
  if ((*(int *)(param_1 * 4 + -0x7f66625c) == 0) && (DAT_80797474 != 0)) {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
    iVar1 = FUN_803bd9dc(0xffffffff,0,0xffffffff,0xa0,param_1);
    if (((iVar1 != 0) &&
        (((iVar1 = FUN_801daf14(iVar1,3), iVar1 == 0 &&
          (iVar1 = FUN_801d5aa4(0xffffffff,0,0xffffffff,0xa0,param_1), iVar1 != 0)) &&
         (iVar1 = FUN_801db650(iVar1,3), iVar1 == 0)))) && (DAT_80999bc0 != '\0')) {
      DAT_80999bc1 = 1;
      FUN_801d1f10(param_1);
      FUN_801d2400(param_1);
      FUN_801d3ac0(param_1);
      FUN_801d4370(param_1);
      FUN_801d17b0(param_1);
      FUN_801dbd20(param_1,0);
      DAT_80999bc1 = 0;
    }
    FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  }
  return;
}


/* 0x801dba14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801dba14(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_58 [14];
  byte local_20;

  if (DAT_80797474 != 0) {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
    uVar3 = (uint)param_1[1];
    iVar4 = 0;
    uVar2 = uVar3;
    uVar1 = local_58[0];
    while ((uVar2 < 0x61 && (iVar4 < (int)(uint)*param_1))) {
      if ((param_1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
      }
      local_58[0] = uVar3 & 0xffff;
      if (uVar2 != 0) {
        if (local_58[0] != 0 && local_58[0] < 0x61) {
          *(uint *)(&DAT_80999f28 + (local_58[0] - 1 >> 5) * 4) =
               *(uint *)(&DAT_80999f28 + (local_58[0] - 1 >> 5) * 4) &
               ~(1 << (local_58[0] - 1 & 0x1f));
        }
        iVar4 = iVar4 + 1;
        local_20 = local_20 | 1;
        FUN_801daf14(local_58,2);
        uVar1 = local_58[0];
      }
      local_58[0] = uVar1;
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
      uVar1 = local_58[0];
    }
    local_58[0] = uVar1;
    FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  }
  return;
}


/* 0x801dbb8c */

void FUN_801dbb8c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  iVar1 = (*param_1 & 0xffff) * 4;
  puVar4 = *(uint **)(iVar1 + -0x7f66625c);
  param_1[5] = *(uint *)(iVar1 + -0x7f6663e0);
  if (0 < (int)param_1[5]) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x20;
  }
  if (puVar4 == (uint *)0x0) {
    param_1[2] = param_1[1];
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 4;
    if ((param_1[3] == 1) || (uVar2 = 2, param_1[3] == 3)) {
      param_1[4] = 1;
      goto LAB_801dbc74;
    }
  }
  else {
    if ((*puVar4 & 0x100) == 0) {
      param_1[2] = 2;
    }
    else {
      param_1[2] = 1;
    }
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 4;
    uVar3 = 0;
    if (puVar4 != (uint *)0x0) {
      uVar3 = *puVar4 & 0x8000000;
    }
    uVar2 = 2;
    if (uVar3 != 0) {
      uVar2 = 1;
    }
  }
  param_1[4] = uVar2;
LAB_801dbc74:
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x10;
  return;
}


/* 0x801dbc88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dbc88(undefined4 *param_1)

{
  FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    DAT_8099c47c = **(undefined1 **)*param_1;
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    _DAT_8099c47e = (undefined2)param_1[1];
  }
  FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
  return 0;
}


/* 0x801dbd20 */

void FUN_801dbd20(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  cVar1 = FUN_801dbe4c(iVar2);
  do {
    switch(*(undefined4 *)(iVar2 + 0xa8)) {
    case 0:
      cVar1 = FUN_801dbeb8(iVar2);
      break;
    case 1:
      cVar1 = FUN_801dbf44(iVar2);
      break;
    case 2:
      cVar1 = FUN_801dbf6c(iVar2);
      break;
    case 3:
      cVar1 = FUN_801dbfd8(iVar2);
      break;
    case 4:
      cVar1 = FUN_801dbfe8(iVar2,param_2);
      break;
    case 5:
      cVar1 = FUN_801dc158(iVar2,param_2);
      break;
    case 6:
      cVar1 = FUN_801dc214(iVar2);
      break;
    case 7:
      cVar1 = FUN_801dc204(iVar2);
      break;
    case 8:
      cVar1 = FUN_801dc1f4(iVar2);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801dbe4c */

undefined4 FUN_801dbe4c(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x200;
  }
  if ((((uVar1 == 0) && (param_1[4] != 0)) || (DAT_80999bc1 == '\x01')) && (param_1[0x2a] != 0)) {
    param_1[0x2a] = 0;
    FUN_801dc224();
  }
  return 0;
}


/* 0x801dbeb8 */

undefined4 FUN_801dbeb8(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x200;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 0x4000;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1 & 0x40000000;
      }
      if (uVar1 == 0) {
        return 0;
      }
    }
    param_1[0x2a] = 0;
    FUN_801dc224();
    uVar2 = 0;
  }
  else {
    param_1[0x2a] = 1;
    FUN_801dc328();
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801dbf44 */

undefined4 FUN_801dbf44(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 2;
  FUN_801dc36c();
  return 0;
}


/* 0x801dbf6c */

undefined4 FUN_801dbf6c(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1 & 0x400000;
  }
  uVar1 = 0;
  if (uVar2 != 0) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x40000000;
    }
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      param_1[0x2a] = 3;
      FUN_801dc3d4();
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x801dbfd8 */

undefined4 FUN_801dbfd8(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 4;
  return 0;
}


/* 0x801dbfe8 */

undefined4 FUN_801dbfe8(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1 & 0x40000000;
  }
  if (uVar2 != 0) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x400000;
    }
    if (uVar2 != 0) {
      param_1[0x2a] = 3;
      FUN_801dc3d4(param_1);
      return 1;
    }
  }
  if ((param_1[4] == 1) && (*(char *)((int)param_1 + 0xa2) == '\0')) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x40000000;
    }
    if (uVar2 == 0) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1 & 0x4000;
      }
      if (uVar2 == 0) {
        param_1[0x2a] = 2;
        iVar3 = (*(ushort *)(param_1 + 3) & 0xfff) * 0x60;
        *(int *)(iVar3 + -0x7f66606c) = *(int *)(iVar3 + -0x7f66606c) + 1;
        uVar1 = FUN_80405e80(0);
        *(undefined4 *)(iVar3 + -0x7f666068) = uVar1;
        FUN_801dc36c(param_1);
        return 0;
      }
    }
  }
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1 & 0x4000;
  }
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1 & 0x40000000;
    }
    if (uVar2 == 0) {
      param_1[0x2a] = 5;
      FUN_801dc4f0(param_1);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x801dc158 */

undefined4 FUN_801dc158(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 8;
    FUN_801dc584();
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    *(undefined4 *)(param_1 + 0xa8) = 7;
    FUN_801dc670();
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    *(undefined4 *)(param_1 + 0xa8) = 6;
    FUN_801dc6bc();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x14) == 3) {
      *(undefined4 *)(param_1 + 0xa8) = 4;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x801dc1f4 */

undefined4 FUN_801dc1f4(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 4;
  return 1;
}


/* 0x801dc204 */

undefined4 FUN_801dc204(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 4;
  return 0;
}


/* 0x801dc214 */

undefined4 FUN_801dc214(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 4;
  return 0;
}


/* 0x801dc224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801dc224(uint *param_1)

{
  *param_1 = *param_1 & 0xffffbfff;
  *param_1 = *param_1 & 0xffff7fff;
  *param_1 = *param_1 & 0xfffeffff;
  *param_1 = *param_1 & 0xbfffffff;
  *param_1 = *param_1 & 0xfffff7ff;
  *param_1 = *param_1 & 0xfffffffe;
  *param_1 = *param_1 & 0xfffffbff;
  if (*(char *)((int)param_1 + 0xa2) != '\0') {
    *(undefined1 *)((int)param_1 + 0xa2) = 0;
    _DAT_8099c3b6 = _DAT_8099c3b6 + -1;
  }
  param_1[4] = 0;
  *param_1 = *param_1 | 0x200000;
  *param_1 = *param_1 & 0xffbfffff;
  if (DAT_80999bc1 == '\0') {
    FUN_801d1f10(*(ushort *)(param_1 + 3) & 0xfff);
    FUN_801d4d70();
  }
  return;
}


/* 0x801dc328 */

void FUN_801dc328(int param_1)

{
  FUN_805e4eb0(param_1 + 0x54,param_1 + 0x24,0x18);
  FUN_805e4eb0(param_1 + 0x7c,param_1 + 0x6c,8);
  return;
}


/* 0x801dc36c */

void FUN_801dc36c(uint *param_1)

{
  param_1[4] = 3;
  *param_1 = *param_1 | 0x200000;
  *param_1 = *param_1 & 0xffbfffff;
  if (DAT_80999bc1 == '\0') {
    FUN_801d1f10(*(ushort *)(param_1 + 3) & 0xfff);
    FUN_801d4d70();
  }
  return;
}


/* 0x801dc3d4 */

void FUN_801dc3d4(uint *param_1)

{
  uint uVar1;
  int iVar2;

  FUN_805e4eb0(param_1 + 0x15,param_1 + 9,0x18);
  FUN_805e4eb0(param_1 + 0x1f,param_1 + 0x1b,8);
  *param_1 = *param_1 & 0xbfffffff;
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 1;
  }
  if ((uVar1 != 0) && (iVar2 = FUN_801d94ac(param_1), iVar2 == 0)) {
    *param_1 = *param_1 & 0xfffffffe;
  }
  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1 & 0x1000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1 & 1;
    }
    if (uVar1 == 0) {
      *param_1 = *param_1 & 0xffffefff;
    }
  }
  *param_1 = *param_1 & 0xfffffbff;
  *param_1 = *param_1 & 0xfffff7ff;
  param_1[4] = 2;
  *param_1 = *param_1 | 0x80;
  FUN_801d2400(*(ushort *)(param_1 + 3) & 0xfff);
  FUN_801d4370(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801dc4f0 */

void FUN_801dc4f0(uint *param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_801d63e0();
  param_1[5] = uVar1;
  FUN_801d631c(param_1,param_2);
  FUN_801d6e5c(param_1,param_2);
  FUN_801d15d0(*(ushort *)(param_1 + 3) & 0xfff);
  FUN_801dc700(*(ushort *)(param_1 + 3) & 0xfff);
  *param_1 = *param_1 & 0xffffbfff;
  FUN_801d17b0(*(ushort *)(param_1 + 3) & 0xfff);
  FUN_801d1f10(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801dc584 */

void FUN_801dc584(uint *param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_1 + 0x15,param_1 + 0xf,0x18);
  FUN_805e4eb0(param_1 + 0x1f,param_1 + 0x1d,8);
  FUN_801d6138(param_1,param_2);
  *param_1 = *param_1 & 0xfffff7ff;
  *param_1 = *param_1 & 0xfffffffe;
  *param_1 = *param_1 & 0xffffefff;
  FUN_801d6dc8(param_1,param_2);
  param_1[4] = 1;
  *param_1 = *param_1 | 0x200000;
  *param_1 = *param_1 & 0xffbfffff;
  if (DAT_80999bc1 == '\0') {
    FUN_801d1f10(*(ushort *)(param_1 + 3) & 0xfff);
    FUN_801d4d70();
  }
  return;
}


/* 0x801dc670 */

void FUN_801dc670(int param_1,undefined4 param_2)

{
  FUN_801d6138();
  FUN_801d6dc8(param_1,param_2);
  FUN_801d2400(*(ushort *)(param_1 + 0xc) & 0xfff);
  return;
}


/* 0x801dc6bc */

void FUN_801dc6bc(uint *param_1)

{
  *param_1 = *param_1 | 1;
  *param_1 = *param_1 & 0xfffff7ff;
  FUN_801d2400(*(ushort *)(param_1 + 3) & 0xfff);
  return;
}


/* 0x801dc700 */

void FUN_801dc700(uint param_1)

{
  char cVar2;
  int iVar1;
  int iVar3;

  iVar3 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66625c);
  cVar2 = FUN_801dc7b8(iVar3);
  do {
    iVar1 = *(int *)(iVar3 + 200);
    if (iVar1 == 1) {
      cVar2 = FUN_801dc818(iVar3);
    }
    else if (iVar1 == 0) {
      cVar2 = FUN_801dc7d4(iVar3);
    }
    else if (iVar1 == 2) {
      cVar2 = FUN_801dc860(iVar3);
    }
  } while (cVar2 == '\x01');
  return;
}


/* 0x801dc7b8 */

undefined4 FUN_801dc7b8(int param_1)

{
  if (DAT_80999bc1 == '\x01') {
    *(undefined4 *)(param_1 + 200) = 0;
  }
  return 0;
}


/* 0x801dc7d4 */

undefined4 FUN_801dc7d4(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x100;
  }
  if (uVar1 != 0) {
    param_1[0x32] = 1;
    FUN_801da340(param_1,1);
  }
  return 0;
}


/* 0x801dc818 */

bool FUN_801dc818(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x100;
  }
  if (uVar1 == 0) {
    param_1[0x32] = 2;
    FUN_801dc884();
  }
  return uVar1 == 0;
}


/* 0x801dc860 */

undefined4 FUN_801dc860(int param_1)

{
  *(undefined4 *)(param_1 + 200) = 0;
  FUN_801da340(param_1,0);
  return 0;
}


/* 0x801dc884 */

void FUN_801dc884(uint *param_1)

{
  *param_1 = *param_1 | 0x1000000;
  return;
}


/* 0x801dc8a0 */

void FUN_801dc8a0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  char cVar2;

  cVar2 = '\0';
  puVar1 = (undefined4 *)FUN_801fda24(param_2,param_3);
  FUN_801dca20(param_2,param_3);
  do {
    switch(*puVar1) {
    case 1:
      cVar2 = FUN_801dccf4(param_2,param_3);
      break;
    case 2:
      cVar2 = FUN_801dd1e8(param_2,param_3);
      break;
    case 3:
      cVar2 = FUN_801dd4e8(param_2,param_3);
      break;
    case 4:
      cVar2 = FUN_801dd714(param_1,param_2,param_3);
      break;
    case 5:
      cVar2 = FUN_801de08c(param_1,param_2,param_3);
      break;
    case 6:
      cVar2 = FUN_801deb2c(param_2,param_3);
      break;
    case 7:
      cVar2 = FUN_801ded60(param_2,param_3);
      break;
    case 8:
      cVar2 = FUN_801def94(param_2,param_3);
      break;
    case 9:
      cVar2 = FUN_801df1c0(param_2,param_3);
      break;
    case 10:
      cVar2 = FUN_801df3ec(param_2,param_3);
    }
  } while (cVar2 == '\x01');
  return;
}


/* 0x801dca20 */

/* WARNING: Removing unreachable block (ram,0x801dcb78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801dca20(ushort param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  uVar3 = (uint)param_1;
  iVar4 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  piVar1 = (int *)FUN_801fda24(uVar3);
  if (uVar3 == 0) {
    iVar2 = -0x7f66185c;
  }
  else {
    iVar2 = *(int *)(uVar3 * 4 + -0x7f661518);
  }
  uVar3 = 0;
  if (iVar4 != -0x14) {
    uVar3 = *(uint *)(iVar4 + 0x14) & 2;
  }
  if (((uVar3 != 0) || (*(int *)(*(int *)((uint)param_2 * 4 + iVar2) + 0x10) == 1)) &&
     (DAT_8099e770 != '\x01')) {
    return;
  }
  uVar3 = (uint)param_1;
  if (*piVar1 == 1) {
    return;
  }
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) goto LAB_801dccb8;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar3 = (uint)param_2;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799330,auStack_40,
                   &DAT_80799360,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_DISABLED_8079d0f4,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801dccb8:
  *piVar1 = 1;
  FUN_801df618(param_1,param_2);
  return;
}


/* 0x801dccf4 */

/* WARNING: Removing unreachable block (ram,0x801dce5c) */
/* WARNING: Removing unreachable block (ram,0x801dd060) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dccf4(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;

  uVar5 = (uint)param_1;
  iVar4 = (uint)param_2 * 4;
  iVar6 = *(int *)(iVar4 + -0x7f6614d4);
  piVar1 = (int *)FUN_801fda24(uVar5);
  if (uVar5 == 0) {
    uVar5 = 0;
    if (*(int *)(iVar4 + -0x7f66185c) != -0xac) {
      uVar5 = *(uint *)(*(int *)(iVar4 + -0x7f66185c) + 0xac) & 0x100;
    }
  }
  else {
    iVar4 = *(int *)(iVar4 + *(int *)(uVar5 * 4 + -0x7f661518));
    uVar5 = 0;
    if (iVar4 != -0x74) {
      uVar5 = *(uint *)(iVar4 + 0x74) & 0x100;
    }
  }
  uVar2 = 0;
  if (iVar6 != -0x14) {
    uVar2 = *(uint *)(iVar6 + 0x14) & 2;
  }
  uVar3 = (uint)param_1;
  if (uVar2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    if (*piVar1 == 1) {
      return 0;
    }
    uVar5 = (uint)param_1;
    if ((uVar5 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar5 == 0 || 0x10 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 == 0) goto LAB_801dd1a0;
    }
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar5 = (uint)param_2;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807993a0,auStack_48,
                     &DAT_807993d0,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_DISABLED_8079d0f4,param_1
                     ,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801dd1a0:
    *piVar1 = 1;
    FUN_801df618(param_1,param_2);
    return 1;
  }
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar5 == 0) goto LAB_801dcf9c;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar5 = (uint)param_2;
    if (uVar5 == 0 || 0x60 < uVar5) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799368,auStack_48,
                   &DAT_80799398,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_DAT_8079d0f8,param_1,param_2)
      ;
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801dcf9c:
  *piVar1 = 2;
  FUN_801df8d8(param_1,param_2);
  return 0;
}


/* 0x801dd1e8 */

/* WARNING: Removing unreachable block (ram,0x801dd368) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dd1e8(ushort param_1,ushort param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  uVar4 = (uint)param_1;
  uVar5 = (uint)param_2;
  piVar2 = (int *)FUN_801fda24(uVar4,uVar5);
  if (uVar4 == 0) {
    iVar3 = *(int *)(uVar5 * 4 + -0x7f66185c);
    uVar4 = 0;
    if (iVar3 != -0xac) {
      uVar4 = *(uint *)(iVar3 + 0xac) & 0x1000;
    }
    bVar1 = uVar4 != 0;
    uVar4 = 0;
    if (iVar3 != -0xac) {
      uVar4 = *(uint *)(iVar3 + 0xac) & 0x4000;
    }
  }
  else {
    iVar3 = *(int *)(uVar5 * 4 + *(int *)(uVar4 * 4 + -0x7f661518));
    uVar4 = 0;
    if (iVar3 != -0x74) {
      uVar4 = *(uint *)(iVar3 + 0x74) & 0x1000;
    }
    bVar1 = uVar4 != 0;
    uVar4 = 0;
    if (iVar3 != -0x74) {
      uVar4 = *(uint *)(iVar3 + 0x74) & 0x4000;
    }
  }
  if (!(bool)(bVar1 & uVar4 != 0)) {
    return 0;
  }
  uVar4 = (uint)param_1;
  if ((uVar4 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar4 == 0 || 0x10 < uVar4) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar4 == 0) goto LAB_801dd4a8;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar4 = (uint)param_2;
    if (uVar4 == 0 || 0x60 < uVar4) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar4 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807993d8,auStack_40,
                   &DAT_80799408,(&PTR_s_UNKNOW_8079d0f0)[*piVar2],PTR_s_UPDATE_8079d0fc,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801dd4a8:
  *piVar2 = 3;
  FUN_801dfcd4(param_1,param_2);
  return 1;
}


/* 0x801dd4e8 */

/* WARNING: Removing unreachable block (ram,0x801dd5ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dd4e8(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801dd6ec;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799410,auStack_38,
                   &DAT_80799440,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801dd6ec:
  *piVar1 = 4;
  return 0;
}


/* 0x801dd714 */

/* WARNING: Removing unreachable block (ram,0x801ddf54) */
/* WARNING: Removing unreachable block (ram,0x801ddd64) */
/* WARNING: Removing unreachable block (ram,0x801ddb5c) */
/* WARNING: Removing unreachable block (ram,0x801dd94c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801dd714(int param_1,ushort param_2,ushort param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  piVar5 = (int *)FUN_801fda24(param_2,(uint)param_3);
  iVar8 = *(int *)((uint)param_3 * 4 + -0x7f66185c);
  if (iVar8 == -0xac) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(iVar8 + 0xac) & 0x100;
  }
  bVar2 = uVar6 != 0;
  uVar6 = 0;
  if (iVar8 != -0xac) {
    uVar6 = *(uint *)(iVar8 + 0xac) & 0x4000;
  }
  bVar3 = uVar6 != 0;
  if (param_2 == 0) {
    uVar6 = 0;
    if (iVar8 != -0xac) {
      uVar6 = *(uint *)(iVar8 + 0xac) & 0x1000;
    }
    uVar7 = 0;
    if (iVar8 != -0xac) {
      uVar7 = *(uint *)(iVar8 + 0xac) & 0x4000;
    }
    cVar1 = *(char *)(iVar8 + 0xb4);
    iVar8 = *(int *)(iVar8 + 0x10);
  }
  else {
    iVar8 = *(int *)((uint)param_3 * 4 + *(int *)((uint)param_2 * 4 + -0x7f661518));
    bVar4 = !bVar2;
    bVar2 = false;
    if (bVar4) {
      uVar6 = 0;
      if (iVar8 != -0x74) {
        uVar6 = *(uint *)(iVar8 + 0x74) & 0x100;
      }
      bVar2 = uVar6 != 0;
    }
    if (iVar8 == -0x74) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(iVar8 + 0x74) & 0x4000;
    }
    if ((uVar6 != 0) || (bVar4 = false, bVar3)) {
      bVar4 = true;
    }
    bVar3 = bVar4;
    uVar6 = 0;
    if (iVar8 != -0x74) {
      uVar6 = *(uint *)(iVar8 + 0x74) & 0x1000;
    }
    uVar7 = 0;
    if (iVar8 != -0x74) {
      uVar7 = *(uint *)(iVar8 + 0x74) & 0x4000;
    }
    cVar1 = *(char *)(iVar8 + 0x7c);
    iVar8 = *(int *)(iVar8 + 0x10);
  }
  if (uVar6 == 0 || uVar7 == 0) {
    if ((iVar8 != 2 || cVar1 != '\0') || (uVar6 = (uint)param_2, uVar7 != 0 || bVar2)) {
      uVar6 = (uint)param_2;
      if ((!bVar2 || bVar3) || (param_1 == 0)) {
        uVar6 = (uint)param_2;
        if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar6 == 0 || 0x10 < uVar6) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
          }
          if (uVar6 == 0) {
            return 0;
          }
        }
        if ((_DAT_8091d6e0 & 1) == 0) {
          return 0;
        }
        uVar6 = (uint)param_3;
        if (uVar6 == 0 || 0x60 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 == 0) {
          return 0;
        }
        local_24 = FUN_80405e80(0);
        FUN_80406340(&local_24,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s_PIM__CURRENT_state_not_cha_807994f0,auStack_48,param_2,
                     param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
        return 0;
      }
      if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar6 == 0 || 0x10 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 == 0) goto LAB_801ddea4;
      }
      if ((_DAT_8091d6e0 & 1) != 0) {
        uVar6 = (uint)param_3;
        if (uVar6 == 0 || 0x60 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          local_28 = FUN_80405e80(0);
          FUN_80406340(&local_28,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807994b8,auStack_48,
                       &DAT_807994e8,(&PTR_s_UNKNOW_8079d0f0)[*piVar5],PTR_s_RECEIVE_8079d104,
                       param_2,param_3);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801ddea4:
      *piVar5 = 5;
      FUN_801e0254(param_1,param_2,param_3);
      return 1;
    }
    if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar6 == 0 || 0x10 < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
      }
      if (uVar6 == 0) goto LAB_801ddc9c;
    }
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar6 = (uint)param_3;
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
      }
      if (uVar6 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799480,auStack_48,
                     &DAT_807994b0,(&PTR_s_UNKNOW_8079d0f0)[*piVar5],PTR_DAT_8079d0f8,param_2,
                     param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801ddc9c:
    *piVar5 = 2;
    FUN_801df8d8(param_2,param_3);
    return 0;
  }
  uVar6 = (uint)param_2;
  if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar6 == 0 || 0x10 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 == 0) goto LAB_801dda8c;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar6 = (uint)param_3;
    if (uVar6 == 0 || 0x60 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799448,auStack_48,
                   &DAT_80799478,(&PTR_s_UNKNOW_8079d0f0)[*piVar5],PTR_s_UPDATE_8079d0fc,param_2,
                   param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801dda8c:
  *piVar5 = 3;
  FUN_801dfcd4(param_2,param_3);
  return 1;
}


/* 0x801de08c */

/* WARNING: Removing unreachable block (ram,0x801de7b4) */
/* WARNING: Removing unreachable block (ram,0x801de5c0) */
/* WARNING: Removing unreachable block (ram,0x801de3cc) */
/* WARNING: Removing unreachable block (ram,0x801de1d8) */
/* WARNING: Removing unreachable block (ram,0x801de9a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801de08c(undefined4 param_1,ushort param_2,ushort param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  uVar5 = 0;
  uVar3 = (uint)param_2;
  uVar4 = (uint)param_3;
  piVar1 = (int *)FUN_801fda24(uVar3,uVar4);
  if (uVar3 == 0) {
    iVar2 = *(int *)(uVar4 * 4 + -0x7f66185c);
  }
  else {
    iVar2 = *(int *)(uVar4 * 4 + *(int *)(uVar3 * 4 + -0x7f661518));
  }
  switch(*(undefined4 *)(iVar2 + 0x14)) {
  case 1:
    break;
  case 2:
    uVar3 = (uint)param_2;
    if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar3 == 0 || 0x10 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 == 0) goto LAB_801de50c;
    }
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar3 = (uint)param_3;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_34 = FUN_80405e80(0);
        FUN_80406340(&local_34,auStack_50);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799560,auStack_50,
                     &DAT_80799590,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_REPEATED_DSGN_8079d10c,
                     param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801de50c:
    *piVar1 = 7;
    FUN_801e0b04(param_1,param_2,param_3);
    return 1;
  case 3:
    uVar3 = (uint)param_2;
    if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar3 == 0 || 0x10 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 == 0) goto LAB_801de700;
    }
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar3 = (uint)param_3;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_30 = FUN_80405e80(0);
        FUN_80406340(&local_30,auStack_50);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799598,auStack_50,
                     &DAT_807995c8,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_INFERIOR_DSGN_8079d110,
                     param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801de700:
    *piVar1 = 8;
    FUN_801e0f10(param_1,param_2,param_3);
    return 1;
  case 4:
    uVar3 = (uint)param_2;
    if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar3 == 0 || 0x10 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 == 0) goto LAB_801de8f4;
    }
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar3 = (uint)param_3;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_50);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807995d0,auStack_50,
                     &DAT_80799600,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_NOT_DSGN_8079d114,param_2
                     ,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801de8f4:
    *piVar1 = 9;
    FUN_801e10f8(param_1,param_2,param_3);
    return 1;
  case 5:
    uVar3 = (uint)param_2;
    if ((uVar3 == 0) && (DAT_8091d6d6 != '\0')) {
LAB_801de9b0:
      if ((_DAT_8091d6e0 & 1) != 0) {
        uVar3 = (uint)param_3;
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          local_28[0] = FUN_80405e80(0);
          FUN_80406340(local_28,auStack_50);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799608,auStack_50,
                       &DAT_80799638,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_OTHER_8079d118,param_2,
                       param_3);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
    }
    else {
      if (uVar3 == 0 || 0x10 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) goto LAB_801de9b0;
    }
    *piVar1 = 10;
    FUN_801e1468(param_2,param_3);
    uVar5 = 1;
  default:
    goto switchD_801de138_default;
  }
  uVar3 = (uint)param_2;
  if ((uVar3 == 0) && (DAT_8091d6d6 != '\0')) {
LAB_801de1e0:
    if ((_DAT_8091d6e0 & 1) != 0) {
      uVar3 = (uint)param_3;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_38 = FUN_80405e80(0);
        FUN_80406340(&local_38,auStack_50);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799528,auStack_50,
                     &DAT_80799558,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_SUPERIOR_DSGN_8079d108,
                     param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  else {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) goto LAB_801de1e0;
  }
  *piVar1 = 6;
  FUN_801e030c(param_1,param_2,param_3);
  uVar5 = 1;
switchD_801de138_default:
  return uVar5;
}


/* 0x801deb2c */

/* WARNING: Removing unreachable block (ram,0x801debf4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801deb2c(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ded34;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799640,auStack_38,
                   &DAT_80799670,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ded34:
  *piVar1 = 4;
  return 1;
}


/* 0x801ded60 */

/* WARNING: Removing unreachable block (ram,0x801dee28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ded60(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801def68;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799678,auStack_38,
                   &DAT_807996a8,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801def68:
  *piVar1 = 4;
  return 1;
}


/* 0x801def94 */

/* WARNING: Removing unreachable block (ram,0x801df058) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801def94(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801df198;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807996b0,auStack_38,
                   &DAT_807996e0,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801df198:
  *piVar1 = 4;
  return 0;
}


/* 0x801df1c0 */

/* WARNING: Removing unreachable block (ram,0x801df284) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801df1c0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801df3c4;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807996e8,auStack_38,
                   &DAT_80799718,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801df3c4:
  *piVar1 = 4;
  return 0;
}


/* 0x801df3ec */

/* WARNING: Removing unreachable block (ram,0x801df4b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801df3ec(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda24(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801df5f0;
  }
  if ((_DAT_8091d6e0 & 1) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799720,auStack_38,
                   &DAT_80799750,(&PTR_s_UNKNOW_8079d0f0)[*piVar1],PTR_s_CURRENT_8079d100,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801df5f0:
  *piVar1 = 4;
  return 0;
}


/* 0x801df618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801df618(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    iVar1 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffeff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffff7f;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffffbf;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffffe;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffff7fff;
    *(undefined1 *)(iVar1 + 0xb4) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x800;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffefff;
  }
  else {
    iVar1 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffeff;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffff7f;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffbf;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffffe;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffff7fff;
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x800;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffefff;
  }
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_18[0] = FUN_80405e80(0);
        FUN_80406340(local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799758,auStack_30,
                     &DAT_80799788,s_DISABLED_80799790,&DAT_8079979c,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e4aa0(param_1);
  }
  return;
}


/* 0x801df8d8 */

/* WARNING: Removing unreachable block (ram,0x801df9f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801df8d8(ushort param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == 0) {
    iVar2 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(undefined4 *)(iVar2 + 0x10) = 4;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x800;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xffffefff;
  }
  else {
    iVar2 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(undefined4 *)(iVar2 + 0x10) = 4;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x800;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffefff;
  }
  if (DAT_8099e770 == '\0') {
    if (param_1 == 0) {
      local_40 = _DAT_8099e974;
      local_3c = _DAT_8099e978;
      uVar3 = (uint)param_2;
      iVar2 = *(int *)(uVar3 * 4 + -0x7f6614d4);
      if (DAT_8091d6f0 != '\0') {
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          local_20 = FUN_80405e80(0);
          FUN_80406340(&local_20,auStack_38);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807997a4,auStack_38,
                       &DAT_807997d4,&DAT_807997dc,&DAT_807997e4,0,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      FUN_801e4aa0(0);
      iVar1 = FUN_801fce7c(0);
      if (iVar1 == 0) {
        if ((local_40._0_2_ == _DAT_8099e974) &&
           (iVar1 = FUN_805e4e60((int)&local_40 + 2,&DAT_8099e976,6), iVar1 == 0)) {
          uVar3 = 0;
          if (iVar2 != -0x14) {
            uVar3 = *(uint *)(iVar2 + 0x14) & 0x10;
          }
          if (uVar3 != 0) {
            return;
          }
        }
      }
      FUN_801e14dc(param_2);
    }
    else {
      if (DAT_8091d6f0 != '\0') {
        uVar3 = (uint)param_2;
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          local_1c = FUN_80405e80(0);
          FUN_80406340(&local_1c,&local_40);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807997ec,&local_40,
                       &DAT_8079981c,&DAT_80799824,&DAT_8079982c,param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      FUN_801e4aa0(param_1);
    }
  }
  return;
}


/* 0x801dfcd4 */

/* WARNING: Removing unreachable block (ram,0x801e0114) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801dfcd4(ushort param_1,ushort param_2)

{
  bool bVar1;
  undefined2 uVar4;
  uint uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  iVar5 = (uint)param_2 * 4;
  iVar6 = *(int *)(iVar5 + -0x7f6614d4);
  if (param_1 == 0) {
    iVar5 = *(int *)(iVar5 + -0x7f66185c);
    *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xffffff7f;
    *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xffffffbf;
    uVar2 = 0;
    if (iVar5 != -0xac) {
      uVar2 = *(uint *)(iVar5 + 0xac) & 0x8000;
    }
    bVar1 = false;
    if (uVar2 != 0) {
      iVar3 = FUN_801fedf4(param_1,param_2,3);
      bVar1 = iVar3 != 0;
      if (bVar1) {
        if (*(char *)(iVar6 + 0xd) != '\0') {
          bVar1 = false;
          *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xffff7fff;
        }
      }
      else {
        *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xffff7fff;
      }
    }
    uVar2 = 0;
    if (iVar5 != -0xac) {
      uVar2 = *(uint *)(iVar5 + 0xac) & 0x20000;
    }
    if ((bool)(uVar2 != 0 & (bVar1 ^ 1U))) {
      *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffdffff;
    }
    FUN_805e4eb0(iVar5 + 0x74,iVar5 + 0x18,0x24);
    *(undefined2 *)(iVar5 + 0x9c) = *(undefined2 *)(iVar5 + 0x3c);
    *(undefined2 *)(iVar5 + 0x9a) = *(undefined2 *)(iVar5 + 0x3e);
    *(undefined2 *)(iVar5 + 0x98) = *(undefined2 *)(iVar5 + 0x40);
    *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)(iVar5 + 0x42);
    if (_DAT_8099e964 == 0) {
      uVar4 = *(undefined2 *)(iVar6 + 4);
    }
    else {
      uVar4 = _DAT_8099e994;
    }
    *(undefined2 *)(iVar5 + 0x9e) = uVar4;
    *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xffffbfff;
    *(undefined4 *)(iVar5 + 0x10) = 3;
    uVar2 = *(uint *)(iVar6 + 0x14) | 0x80;
  }
  else {
    iVar5 = *(int *)(iVar5 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xffffff7f;
    *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xffffffbf;
    uVar2 = 0;
    if (iVar5 != -0x74) {
      uVar2 = *(uint *)(iVar5 + 0x74) & 0x8000;
    }
    bVar1 = false;
    if (uVar2 != 0) {
      iVar3 = FUN_801fedf4(param_1,param_2,3);
      bVar1 = iVar3 != 0;
      if (bVar1) {
        if (*(char *)(iVar6 + 0xd) != '\0') {
          bVar1 = false;
          *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xffff7fff;
        }
      }
      else {
        *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xffff7fff;
      }
    }
    uVar2 = 0;
    if (iVar5 != -0x74) {
      uVar2 = *(uint *)(iVar5 + 0x74) & 0x20000;
    }
    if ((bool)(uVar2 != 0 & (bVar1 ^ 1U))) {
      *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xfffdffff;
    }
    FUN_805e4eb0(iVar5 + 0x50,iVar5 + 0x18,0x18);
    *(undefined2 *)(iVar5 + 0x68) = *(undefined2 *)(iVar5 + 0x30);
    *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xffffbfff;
    *(undefined4 *)(iVar5 + 0x10) = 3;
    uVar2 = *(uint *)(iVar6 + 0x14) | 0x100;
  }
  *(uint *)(iVar6 + 0x14) = uVar2;
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_20 = FUN_80405e80(0);
        FUN_80406340(&local_20,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799834,auStack_38,
                     &DAT_80799864,s_UPDATE_8079986c,&DAT_80799874,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    uVar2 = (uint)param_2;
    FUN_801e57e0(param_1,uVar2);
    if (DAT_8091d6f0 != '\0') {
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_1c = FUN_80405e80(0);
        FUN_80406340(&local_1c,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079987c,auStack_38,
                     &DAT_807998ac,s_UPDATE_807998b4,&DAT_807998bc,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e3220(param_2);
  }
  return;
}

