/* Ghidra pseudocode, grouped by entry address. */

/* 0x801e0254 */

void FUN_801e0254(undefined4 param_1,ushort param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = (uint)param_2;
  uVar4 = (uint)param_3;
  uVar1 = FUN_801ff3b0(param_1,uVar3,uVar4);
  if (uVar3 == 0) {
    iVar2 = *(int *)(uVar4 * 4 + -0x7f66185c);
  }
  else {
    iVar2 = *(int *)(uVar4 * 4 + *(int *)(uVar3 * 4 + -0x7f661518));
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  FUN_80200550(param_1,param_2,param_3);
  return;
}


/* 0x801e030c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e030c(undefined4 param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  iVar5 = *(int *)((uint)param_3 * 4 + -0x7f6614d4);
  if (iVar5 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar5 + 0x14) & 0x10;
  }
  if (uVar1 == 0) {
    uVar1 = *(uint *)(iVar5 + 0x14) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(iVar5 + 0x14) | 8;
  }
  *(uint *)(iVar5 + 0x14) = uVar1;
  uVar1 = (uint)param_2;
  if (uVar1 == 0) {
    uVar1 = (uint)param_3;
    iVar4 = *(int *)(uVar1 * 4 + -0x7f66185c);
    *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffff7fff;
    *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffffff7f;
    FUN_802006a0(param_1,0,uVar1);
    FUN_80201200(param_1,0,uVar1);
    uVar1 = 0;
    if (iVar4 != -0xac) {
      uVar1 = *(uint *)(iVar4 + 0xac) & 1;
    }
    if ((uVar1 != 0) && (iVar2 = FUN_801fedf4(param_2,param_3,2), iVar2 == 0)) {
      *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xfffffffe;
    }
    FUN_802000cc(param_1,param_2,param_3);
    uVar1 = 0;
    if (iVar4 != -0xac) {
      uVar1 = *(uint *)(iVar4 + 0xac) & 0x8000;
    }
    uVar3 = 0;
    if (iVar4 != -0xac) {
      uVar3 = *(uint *)(iVar4 + 0xac) & 0x20000;
    }
    if (uVar3 != 0 && uVar1 == 0) {
      *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xfffdffff;
    }
    FUN_80200854(param_2,param_3);
    FUN_802008d4(param_2,param_3);
    FUN_8020282c(param_2,param_3);
    *(undefined4 *)(iVar4 + 0x10) = 2;
    *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x800;
    *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffffefff;
  }
  else {
    uVar3 = (uint)param_3;
    iVar4 = *(int *)(uVar3 * 4 + *(int *)(uVar1 * 4 + -0x7f661518));
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xffff7fff;
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xffffff7f;
    FUN_802006a0(param_1,uVar1,uVar3);
    FUN_80201200(param_1,uVar1,uVar3);
    uVar1 = 0;
    if (iVar4 != -0x74) {
      uVar1 = *(uint *)(iVar4 + 0x74) & 1;
    }
    if ((uVar1 != 0) && (iVar2 = FUN_801fedf4(param_2,param_3,2), iVar2 == 0)) {
      *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xfffffffe;
    }
    FUN_802000cc(param_1,param_2,param_3);
    uVar1 = 0;
    if (iVar4 != -0x74) {
      uVar1 = *(uint *)(iVar4 + 0x74) & 0x8000;
    }
    uVar3 = 0;
    if (iVar4 != -0x74) {
      uVar3 = *(uint *)(iVar4 + 0x74) & 0x20000;
    }
    if (uVar3 != 0 && uVar1 == 0) {
      *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xfffdffff;
    }
    FUN_80200854(param_2,param_3);
    FUN_802008d4(param_2,param_3);
    FUN_8020282c(param_2,param_3);
    *(undefined4 *)(iVar4 + 0x10) = 2;
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 0x800;
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xffffefff;
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xfffffeff;
  }
  if (DAT_8099e770 != '\0') {
    return;
  }
  if (param_2 != 0) {
    if (DAT_8091d6f0 != '\0') {
      uVar1 = (uint)param_3;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799914,auStack_48,
                     &DAT_80799944,s_SUPERIOR_DSGN_8079994c,&DAT_8079995c,param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e4aa0(param_2);
    goto LAB_801e09a0;
  }
  local_50 = _DAT_8099e974;
  local_4c = _DAT_8099e978;
  if (DAT_8091d6f0 != '\0') {
    uVar1 = (uint)param_3;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807998c4,auStack_48,
                   &DAT_807998f4,s_SUPERIOR_DSGN_807998fc,&DAT_8079990c,0,param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e4aa0(0);
  uVar1 = 0;
  if (iVar5 != -0x14) {
    uVar1 = *(uint *)(iVar5 + 0x14) & 0x10;
  }
  if (uVar1 == 0) {
LAB_801e0830:
    FUN_801e14dc(param_3);
  }
  else if ((local_50._0_2_ != _DAT_8099e974) ||
          (iVar5 = FUN_805e4e60((int)&local_50 + 2,&DAT_8099e976,6), iVar5 != 0)) goto LAB_801e0830;
  iVar5 = *(int *)((uint)param_3 * 4 + -0x7f66185c);
  *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffffeff;
LAB_801e09a0:
  if (DAT_8091d6f0 != '\0') {
    uVar1 = (uint)param_3;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799964,auStack_48,
                   &DAT_80799994,s_SUPERIOR_DSGN_8079999c,&DAT_807999ac,param_2,param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f45b0(param_2,param_3);
  return;
}


/* 0x801e0b04 */

/* WARNING: Removing unreachable block (ram,0x801e0dcc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e0b04(undefined4 param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  iVar2 = *(int *)((uint)param_3 * 4 + -0x7f6614d4);
  if (iVar2 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x14) & 0x10;
  }
  if (uVar1 == 0) {
    uVar1 = *(uint *)(iVar2 + 0x14) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x14) | 8;
  }
  *(uint *)(iVar2 + 0x14) = uVar1;
  uVar1 = (uint)param_2;
  if (uVar1 == 0) {
    uVar1 = (uint)param_3;
    iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
    FUN_802006a0(param_1,0,uVar1);
    FUN_80201200(param_1,0,uVar1);
    FUN_802000cc(param_1,0,uVar1);
    FUN_8020282c(0,uVar1);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffffeff;
  }
  else {
    uVar3 = (uint)param_3;
    iVar2 = *(int *)(uVar3 * 4 + *(int *)(uVar1 * 4 + -0x7f661518));
    FUN_802006a0(param_1,uVar1,uVar3);
    FUN_80201200(param_1,uVar1,uVar3);
    FUN_802000cc(param_1,uVar1,uVar3);
    FUN_8020282c(uVar1,uVar3);
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffeff;
  }
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      uVar1 = (uint)param_3;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_28 = FUN_80405e80(0);
        FUN_80406340(&local_28,auStack_40);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____807999b4,auStack_40,
                     &DAT_807999e4,s_REPEATED_DSGN_807999ec,&DAT_807999fc,param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    uVar1 = (uint)param_3;
    FUN_801e57e0(param_2,uVar1);
    if (DAT_8091d6f0 != '\0') {
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_24 = FUN_80405e80(0);
        FUN_80406340(&local_24,auStack_40);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799a04,auStack_40,
                     &DAT_80799a34,s_REPEATED_DSGN_80799a3c,&DAT_80799a4c,param_2,param_3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f45b0(param_2,param_3);
  }
  return;
}


/* 0x801e0f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e0f10(undefined4 param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_2 == 0) {
    iVar2 = *(int *)((uint)param_3 * 4 + -0x7f66185c);
    FUN_802003c8(param_1,0);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffffeff;
  }
  else {
    iVar2 = *(int *)((uint)param_3 * 4 + *(int *)((uint)param_2 * 4 + -0x7f661518));
    FUN_802003c8();
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffeff;
  }
  if (DAT_8091d6f0 != '\0') {
    uVar1 = (uint)param_3;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799a54,auStack_30,
                   &DAT_80799a84,&DAT_80799a8c,&DAT_80799a94,param_2,param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e57e0(param_2,param_3);
  return;
}


/* 0x801e10f8 */

/* WARNING: Removing unreachable block (ram,0x801e1324) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e10f8(undefined4 param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  uVar3 = (uint)param_2;
  if (uVar3 == 0) {
    uVar3 = (uint)param_3;
    iVar2 = *(int *)(uVar3 * 4 + -0x7f66185c);
    FUN_802000cc(param_1,0,uVar3);
    FUN_80201200(param_1,0,uVar3);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffffeff;
  }
  else {
    uVar1 = (uint)param_3;
    iVar2 = *(int *)(uVar1 * 4 + *(int *)(uVar3 * 4 + -0x7f661518));
    FUN_802000cc(param_1,uVar3,uVar1);
    FUN_80201200(param_1,uVar3,uVar1);
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffeff;
  }
  if (DAT_8091d6f0 != '\0') {
    uVar3 = (uint)param_3;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_28 = FUN_80405e80(0);
      FUN_80406340(&local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799a9c,auStack_40,
                   &DAT_80799acc,s_NOT_DSGN_80799ad4,&DAT_80799ae0,param_2,param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  uVar3 = (uint)param_3;
  FUN_801e57e0(param_2,uVar3);
  if (DAT_8091d6f0 != '\0') {
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_24 = FUN_80405e80(0);
      FUN_80406340(&local_24,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____80799ae8,auStack_40,
                   &DAT_80799b18,s_NOT_DSGN_80799b20,&DAT_80799b2c,param_2,param_3);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f45b0(param_2,param_3);
  return;
}


/* 0x801e1468 */

void FUN_801e1468(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffeff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffeff;
  }
  return;
}


/* 0x801e14dc */

void FUN_801e14dc(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    piVar1 = (int *)(uVar3 * 4 + -0x7f661518);
    if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x278) != '\0')) {
      iVar2 = *(int *)((param_1 & 0xffff) * 4 + *piVar1);
      *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x800;
      *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffefff;
      FUN_801e4aa0();
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x11);
  return;
}


/* 0x801e15a0 */

void FUN_801e15a0(ushort param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  cVar1 = '\0';
  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  FUN_801e1670();
  do {
    uVar2 = *(uint *)(iVar3 + 0x20);
    if (uVar2 == 2) {
      cVar1 = FUN_801e1b70(param_1);
    }
    else if (uVar2 < 3) {
      if (uVar2 == 1) {
        cVar1 = FUN_801e1830(param_1);
      }
    }
    else if (uVar2 == 3) {
      cVar1 = FUN_801e1d5c(param_1);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801e1670 */

/* WARNING: Removing unreachable block (ram,0x801e16cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e1670(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if ((DAT_8099e770 == '\x01') &&
     (iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4), *(int *)(iVar2 + 0x20) != 1)) {
    if ((_DAT_8091d6e0 & 0x40) != 0) {
      uVar1 = (uint)param_1;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_18[0] = FUN_80405e80(0);
        FUN_80406340(local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799b40,auStack_30,
                     &DAT_80799b70,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(iVar2 + 0x20)],
                     PTR_s_CHECKING_RSTP_8079d030,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar2 + 0x20) = 1;
    FUN_801e2118(param_1);
  }
  return;
}


/* 0x801e1830 */

/* WARNING: Removing unreachable block (ram,0x801e187c) */
/* WARNING: Removing unreachable block (ram,0x801e1a04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e1830(ushort param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  pcVar3 = *(char **)((uint)param_1 * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (*pcVar3 == '\0') {
    if ((_DAT_8091d6e0 & 0x40) != 0) {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_18 = FUN_80405e80(0);
        FUN_80406340(&local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799b78,auStack_30,
                     &DAT_80799ba8,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(pcVar3 + 0x20)],
                     PTR_s_SENSING_8079d038,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    pcVar3[0x20] = '\0';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\x03';
    FUN_801e21c0(param_1);
    uVar1 = 1;
  }
  else if (*pcVar3 != DAT_8099ecb3) {
    uVar2 = 0;
    if (pcVar3 != (char *)0xffffffec) {
      uVar2 = *(uint *)(pcVar3 + 0x14) & 2;
    }
    if (uVar2 != 0) {
      return 0;
    }
    if ((_DAT_8091d6e0 & 0x40) != 0) {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_14 = FUN_80405e80(0);
        FUN_80406340(&local_14,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799bb0,auStack_30,
                     &DAT_80799be0,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(pcVar3 + 0x20)],
                     PTR_s_CHECKING_RSTP_8079d030,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    pcVar3[0x20] = '\0';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\x01';
    FUN_801e2118(param_1);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x801e1b70 */

/* WARNING: Removing unreachable block (ram,0x801e1bf0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e1b70(ushort param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  pcVar2 = *(char **)((uint)param_1 * 4 + -0x7f6614d4);
  if (*pcVar2 != '\0') {
    uVar1 = 0;
    if (pcVar2 != (char *)0xffffffec) {
      uVar1 = *(uint *)(pcVar2 + 0x14) & 2;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (pcVar2 != (char *)0xffffffec) {
        uVar1 = *(uint *)(pcVar2 + 0x14) & 0x200;
      }
      if (uVar1 == 0) {
        return 0;
      }
    }
  }
  if ((_DAT_8091d6e0 & 0x40) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799be8,auStack_30,
                   &DAT_80799c18,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(pcVar2 + 0x20)],
                   PTR_s_SENSING_8079d038,param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  pcVar2[0x20] = '\0';
  pcVar2[0x21] = '\0';
  pcVar2[0x22] = '\0';
  pcVar2[0x23] = '\x03';
  FUN_801e21c0(param_1);
  return 1;
}


/* 0x801e1d5c */

/* WARNING: Removing unreachable block (ram,0x801e1fac) */
/* WARNING: Removing unreachable block (ram,0x801e1e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e1d5c(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (iVar2 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x14) & 2;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (iVar2 != -0x14) {
      uVar1 = *(uint *)(iVar2 + 0x14) & 0x200;
    }
    if (uVar1 == 0) {
      if (1 < DAT_8099ecbe) {
        uVar1 = 0;
        if (iVar2 != -0x14) {
          uVar1 = *(uint *)(iVar2 + 0x14) & 0x8000;
        }
        if (uVar1 == 0) {
          uVar1 = 0;
          if (iVar2 != -0x14) {
            uVar1 = *(uint *)(iVar2 + 0x14) & 0x800;
          }
          if (uVar1 != 0) goto LAB_801e1e24;
        }
      }
      uVar1 = 0;
      if (iVar2 != -0x14) {
        uVar1 = *(uint *)(iVar2 + 0x14) & 0x8000;
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = 0;
      if (iVar2 != -0x14) {
        uVar1 = *(uint *)(iVar2 + 0x14) & 0x1000;
      }
      if (uVar1 == 0) {
        return 0;
      }
      if ((_DAT_8091d6e0 & 0x40) != 0) {
        uVar1 = (uint)param_1;
        if (uVar1 == 0 || 0x60 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          local_14 = FUN_80405e80(0);
          FUN_80406340(&local_14,auStack_30);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799c58,auStack_30,
                       &DAT_80799c88,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(iVar2 + 0x20)],
                       PTR_s_SELECTING_STP_8079d034,param_1);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      *(undefined4 *)(iVar2 + 0x20) = 2;
      FUN_801e2184(param_1);
      return 1;
    }
  }
LAB_801e1e24:
  if ((_DAT_8091d6e0 & 0x40) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18 = FUN_80405e80(0);
      FUN_80406340(&local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799c20,auStack_30,
                   &DAT_80799c50,(&PTR_s_UNKNOWN_8079d02c)[*(int *)(iVar2 + 0x20)],
                   PTR_s_CHECKING_RSTP_8079d030,param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x20) = 1;
  FUN_801e2118(param_1);
  return 1;
}


/* 0x801e2118 */

void FUN_801e2118(uint param_1)

{
  uint uVar1;
  undefined1 *puVar2;

  puVar2 = *(undefined1 **)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(puVar2 + 0x14) = *(uint *)(puVar2 + 0x14) & 0xfffffdff;
  if (DAT_8099ecbe < 2) {
    uVar1 = *(uint *)(puVar2 + 0x14) & 0xffff7fff;
  }
  else {
    uVar1 = *(uint *)(puVar2 + 0x14) | 0x8000;
  }
  *(uint *)(puVar2 + 0x14) = uVar1;
  *puVar2 = DAT_8099ecb3;
  return;
}


/* 0x801e2184 */

void FUN_801e2184(uint param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(puVar1 + 0x14) = *(uint *)(puVar1 + 0x14) & 0xffff7fff;
  *puVar1 = DAT_8099ecb3;
  return;
}


/* 0x801e21c0 */

void FUN_801e21c0(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffff7ff;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffefff;
  return;
}


/* 0x801e2200 */

void FUN_801e2200(undefined4 param_1,ushort param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;

  cVar2 = '\0';
  iVar3 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  FUN_801e22c0();
  do {
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 == 1) {
      cVar2 = FUN_801e24d0(param_1,param_2);
    }
    else if (iVar1 == 2) {
      cVar2 = FUN_801e26c4(param_1,param_2);
    }
  } while (cVar2 == '\x01');
  return;
}


/* 0x801e22c0 */

/* WARNING: Removing unreachable block (ram,0x801e236c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e22c0(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (iVar3 != -0x14) {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x400;
  }
  uVar2 = 0;
  if (iVar3 != -0x14) {
    uVar2 = *(uint *)(iVar3 + 0x14) & 2;
  }
  if ((DAT_8099e770 == '\x01') ||
     ((uVar1 != 0 || DAT_8099ecb3 != *(char *)(iVar3 + 2) && (uVar2 == 0)))) {
    if ((_DAT_8091d6e0 & 8) != 0) {
      uVar1 = (uint)param_1;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_18[0] = FUN_80405e80(0);
        FUN_80406340(local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799c90,auStack_30,
                     &DAT_80799cc0,(&PTR_s_UNKNOWN_8079d008)[*(int *)(iVar3 + 0x24)],
                     PTR_s_DISCARD_8079d00c,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar3 + 0x24) = 1;
    FUN_801e28c8(param_1);
  }
  return;
}


/* 0x801e24d0 */

/* WARNING: Removing unreachable block (ram,0x801e2554) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e24d0(undefined4 param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  iVar3 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  uVar2 = 0;
  if (iVar3 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x400;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 2;
    }
    if (uVar1 == 0) {
      return 0;
    }
    if ((_DAT_8091d6e0 & 8) != 0) {
      uVar1 = (uint)param_2;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_20[0] = FUN_80405e80(0);
        FUN_80406340(local_20,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799cc8,auStack_38,
                     &DAT_80799cf8,(&PTR_s_UNKNOWN_8079d008)[*(int *)(iVar3 + 0x24)],
                     PTR_s_RECEIVE_8079d010,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar3 + 0x24) = 2;
    FUN_801e2bc8(param_1,param_2);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801e26c4 */

/* WARNING: Removing unreachable block (ram,0x801e2758) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e26c4(undefined4 param_1,ushort param_2)

{
  char cVar2;
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar4 = 0;
  iVar3 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  cVar2 = FUN_801fe7bc();
  uVar1 = 0;
  if (iVar3 != -0x14) {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x400;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 2;
    }
    if (uVar1 != 0) {
      if (cVar2 != '\0') {
        return 0;
      }
      if ((_DAT_8091d6e0 & 8) != 0) {
        uVar1 = (uint)param_2;
        if (uVar1 == 0 || 0x60 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          local_20[0] = FUN_80405e80(0);
          FUN_80406340(local_20,auStack_38);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799d00,auStack_38,
                       &DAT_80799d30,(&PTR_s_UNKNOWN_8079d008)[*(int *)(iVar3 + 0x24)],
                       PTR_s_RECEIVE_8079d010,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      *(undefined4 *)(iVar3 + 0x24) = 2;
      FUN_801e2bc8(param_1,param_2);
      uVar4 = 1;
    }
  }
  return uVar4;
}


/* 0x801e28c8 */

/* WARNING: Removing unreachable block (ram,0x801e2964) */
/* WARNING: Removing unreachable block (ram,0x801e2a94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e28c8(ushort param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = (uint)param_1;
  iVar1 = *(int *)(uVar2 * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffbff;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffff7ff;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffefff;
  FUN_801feefc(uVar2);
  *(undefined1 *)(iVar1 + 2) = DAT_8099ecb3;
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_20 = FUN_80405e80(0);
        FUN_80406340(&local_20,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799d38,auStack_38,
                     &DAT_80799d68,s_DISCARD_80799d70,&DAT_80799d78,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    uVar2 = (uint)param_1;
    FUN_801f7230(uVar2);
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799d80,auStack_38,
                     &DAT_80799db0,s_DISCARD_80799db8,&DAT_80799dc0,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e15a0(param_1);
  }
  return;
}


/* 0x801e2bc8 */

/* WARNING: Removing unreachable block (ram,0x801e2c9c) */
/* WARNING: Removing unreachable block (ram,0x801e2ddc) */
/* WARNING: Removing unreachable block (ram,0x801e2f0c) */
/* WARNING: Removing unreachable block (ram,0x801e30d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e2bc8(undefined4 param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar5 = (uint)param_2;
  iVar6 = *(int *)(uVar5 * 4 + -0x7f6614d4);
  FUN_801fefb0(param_1,uVar5);
  iVar2 = FUN_801ff110(param_1,uVar5);
  if (iVar2 == 0) {
    uVar5 = *(uint *)(iVar6 + 0x14) & 0xffffffef;
  }
  else {
    uVar5 = *(uint *)(iVar6 + 0x14) | 0x10;
  }
  *(uint *)(iVar6 + 0x14) = uVar5;
  uVar5 = (uint)param_2;
  FUN_80200984(param_1,uVar5);
  *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) & 0xfffffffe;
  *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) & 0xfffffbff;
  *(undefined1 *)(iVar6 + 2) = DAT_8099ecb3;
  if (DAT_8091d6f0 != '\0') {
    if (uVar5 == 0 || 0x60 < uVar5) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799dc8,auStack_48,
                   &DAT_80799df8,s_RECEIVE_80799e00,&DAT_80799e08,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  uVar5 = (uint)param_2;
  FUN_801f7230(uVar5);
  cVar1 = DAT_8091d6f0;
  *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) & 0xfffffbff;
  if (cVar1 != '\0') {
    if (uVar5 == 0 || 0x60 < uVar5) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      local_2c = FUN_80405e80(0);
      FUN_80406340(&local_2c,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799e10,auStack_48,
                   &DAT_80799e40,s_RECEIVE_80799e48,&DAT_80799e50,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  uVar5 = (uint)param_2;
  FUN_801e15a0(uVar5);
  if (DAT_8091d6f0 != '\0') {
    if (uVar5 == 0 || 0x60 < uVar5) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      local_28 = FUN_80405e80(0);
      FUN_80406340(&local_28,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799e58,auStack_48,
                   &DAT_80799e88,s_RECEIVE_80799e90,&DAT_80799e98,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801dc8a0(param_1,0,param_2);
  uVar5 = 0;
  if (iVar6 != -0x14) {
    uVar5 = *(uint *)(iVar6 + 0x14) & 0x10;
  }
  iVar2 = 0;
  if (uVar5 != 0) {
    uVar5 = (uint)param_2;
    while (iVar2 = FUN_801fdad4(param_1,iVar2), iVar2 != 0) {
      uVar7 = *(ushort *)(iVar2 + 1) & 0xfff;
      if ((((*(ushort *)(iVar2 + 1) & 0xfff) != 0 && uVar7 < 0x11) &&
          (piVar3 = (int *)(uVar7 * 4 + -0x7f661518), *piVar3 != 0)) &&
         (*(char *)(*piVar3 + 0x278) != '\0')) {
        if (DAT_8091d6f0 != '\0') {
          if (uVar5 == 0 || 0x60 < uVar5) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
          }
          if (uVar4 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799ea0,auStack_48,
                         &DAT_80799ed0,s_RECEIVE_80799ed8,&DAT_80799ee0,uVar5);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801dc8a0(param_1,uVar7,param_2);
      }
    }
  }
  return;
}


/* 0x801e3220 */

/* WARNING: Removing unreachable block (ram,0x801e3264) */
/* WARNING: Removing unreachable block (ram,0x801e32f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e3220(ushort param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  iVar3 = *(int *)(uVar2 * 4 + -0x7f6614d4);
  cVar1 = '\0';
  if (DAT_8099e770 == '\0') {
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(&DAT_8099ecd0 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      return;
    }
  }
  if (DAT_8099eccd == '\x01') {
    if ((_DAT_8091d6e0 & 0x80) != 0) {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_20[0] = FUN_80405e80(0);
        FUN_80406340(local_20,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799ef0,auStack_38,
                     &DAT_80799f20,&DAT_80799f28,s_LOCKED_80799f2c,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  else {
    FUN_801e34e4(param_1);
    do {
      switch(*(undefined4 *)(iVar3 + 0x28)) {
      case 1:
        cVar1 = FUN_801e36c0(param_1);
        break;
      case 2:
        cVar1 = FUN_801e3868(param_1);
        break;
      case 3:
        cVar1 = FUN_801e3a10(param_1);
        break;
      case 4:
        cVar1 = FUN_801e4280(param_1);
        break;
      case 5:
        cVar1 = FUN_801e4428(param_1);
        break;
      case 6:
        cVar1 = FUN_801e45d0(param_1);
      }
    } while (cVar1 == '\x01');
  }
  return;
}


/* 0x801e34e4 */

/* WARNING: Removing unreachable block (ram,0x801e355c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e34e4(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (DAT_8099e770 != '\x01') {
    uVar1 = 0;
    if (iVar2 != -0x14) {
      uVar1 = *(uint *)(iVar2 + 0x14) & 2;
    }
    if (uVar1 != 0) {
      return;
    }
  }
  if (*(int *)(iVar2 + 0x28) != 1) {
    if ((_DAT_8091d6e0 & 0x80) != 0) {
      uVar1 = (uint)param_1;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_18[0] = FUN_80405e80(0);
        FUN_80406340(local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799f34,auStack_30,
                     &DAT_80799f64,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],
                     PTR_s_TX_INIT_8079d070,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar2 + 0x28) = 1;
    FUN_801e4778(param_1);
  }
  return;
}


/* 0x801e36c0 */

/* WARNING: Removing unreachable block (ram,0x801e3700) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e36c0(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x80) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799f6c,auStack_30,
                   &DAT_80799f9c,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],PTR_DAT_8079d078,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x28) = 3;
  FUN_801e4a64(param_1);
  return 0;
}


/* 0x801e3868 */

/* WARNING: Removing unreachable block (ram,0x801e38a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e3868(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x80) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799fa4,auStack_30,
                   &DAT_80799fd4,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],PTR_DAT_8079d078,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x28) = 3;
  FUN_801e4a64(param_1);
  return 1;
}


/* 0x801e3a10 */

/* WARNING: Removing unreachable block (ram,0x801e3ce8) */
/* WARNING: Removing unreachable block (ram,0x801e3fbc) */
/* WARNING: Removing unreachable block (ram,0x801e3e4c) */
/* WARNING: Removing unreachable block (ram,0x801e3a78) */
/* WARNING: Removing unreachable block (ram,0x801e4118) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e3a10(ushort param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  uVar10 = 0;
  iVar8 = (uint)param_1 * 4;
  iVar9 = *(int *)(iVar8 + -0x7f6614d4);
  iVar2 = FUN_80203c6c();
  if (iVar2 == 0) {
    return 0;
  }
  if (*(char *)(iVar9 + 1) == '\0') {
    if ((_DAT_8091d6e0 & 0x80) != 0) {
      uVar5 = (uint)param_1;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_30 = FUN_80405e80(0);
        FUN_80406340(&local_30,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___80799fdc,auStack_48,
                     &DAT_8079a00c,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],
                     PTR_s_TX_PERIODIC_8079d074,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar9 + 0x28) = 2;
    FUN_801e47b4(param_1);
    uVar10 = 1;
  }
  else {
    bVar1 = 0;
    if (*(byte *)(iVar9 + 0xe) < DAT_8099ecbc) {
      uVar7 = 1;
      uVar5 = 1;
      do {
        piVar6 = (int *)(uVar5 * 4 + -0x7f661518);
        if (((*piVar6 != 0) && (*(char *)(*piVar6 + 0x278) != '\0')) &&
           (*(int *)(*(int *)(iVar8 + *piVar6) + 0x6c) == 6)) {
          bVar1 = 1;
          break;
        }
        uVar7 = uVar7 + 1;
        uVar5 = (uint)uVar7;
      } while (uVar7 < 0x11);
      uVar5 = 0;
      if (iVar9 != -0x14) {
        uVar5 = *(uint *)(iVar9 + 0x14) & 0x8000;
      }
      uVar3 = 0;
      if (iVar9 != -0x14) {
        uVar3 = *(uint *)(iVar9 + 0x14) & 0x80;
      }
      uVar4 = 0;
      if (iVar9 != -0x14) {
        uVar4 = *(uint *)(iVar9 + 0x14) & 0x100;
      }
      if (uVar5 == 0) {
        if (uVar3 != 0) {
          if (*(int *)(*(int *)(iVar8 + -0x7f66185c) + 0xa4) == 3) {
            if ((_DAT_8091d6e0 & 0x80) != 0) {
              uVar5 = (uint)param_1;
              if (uVar5 == 0 || 0x60 < uVar5) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
              }
              if (uVar5 != 0) {
                local_2c = FUN_80405e80(0);
                FUN_80406340(&local_2c,auStack_48);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a014,auStack_48
                             ,&DAT_8079a044,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],
                             PTR_s_TX_CONFIG_8079d07c,param_1);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
            *(undefined4 *)(iVar9 + 0x28) = 4;
            FUN_801e48f8(param_1);
            uVar10 = 1;
          }
          else {
            if (*(int *)(*(int *)(iVar8 + -0x7f66185c) + 0xa4) != 2) {
              return 0;
            }
            if ((_DAT_8091d6e0 & 0x80) != 0) {
              uVar5 = (uint)param_1;
              if (uVar5 == 0 || 0x60 < uVar5) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
              }
              if (uVar5 != 0) {
                local_28 = FUN_80405e80(0);
                FUN_80406340(&local_28,auStack_48);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a04c,auStack_48
                             ,&DAT_8079a07c,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],
                             PTR_s_TX_TCN_8079d080,param_1);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
            *(undefined4 *)(iVar9 + 0x28) = 5;
            FUN_801e4978(param_1);
            uVar10 = 1;
          }
        }
      }
      else {
        if ((uVar3 == 0) && (!(bool)(uVar4 != 0 & (bVar1 ^ 1)))) {
          return 0;
        }
        if ((_DAT_8091d6e0 & 0x80) != 0) {
          uVar5 = (uint)param_1;
          if (uVar5 == 0 || 0x60 < uVar5) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
          }
          if (uVar5 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a084,auStack_48,
                         &DAT_8079a0b4,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],
                         PTR_s_TX_RSTP_8079d084,param_1);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        *(undefined4 *)(iVar9 + 0x28) = 6;
        FUN_801e49e4(param_1);
        uVar10 = 1;
      }
    }
    else {
      if ((_DAT_8091d6e0 & 0x80) == 0) {
        return 0;
      }
      uVar5 = (uint)param_1;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 == 0) {
        return 0;
      }
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a0bc,auStack_48,
                   &DAT_8079a0ec,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],
                   (&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar9 + 0x28)],param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  return uVar10;
}


/* 0x801e4280 */

/* WARNING: Removing unreachable block (ram,0x801e42c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e4280(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x80) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a0f4,auStack_30,
                   &DAT_8079a124,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],PTR_DAT_8079d078,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x28) = 3;
  FUN_801e4a64(param_1);
  return 0;
}


/* 0x801e4428 */

/* WARNING: Removing unreachable block (ram,0x801e4468) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e4428(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x80) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a12c,auStack_30,
                   &DAT_8079a15c,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],PTR_DAT_8079d078,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x28) = 3;
  FUN_801e4a64(param_1);
  return 0;
}


/* 0x801e45d0 */

/* WARNING: Removing unreachable block (ram,0x801e4610) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e45d0(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x80) != 0) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079a164,auStack_30,
                   &DAT_8079a194,(&PTR_s_UNKNOWN_8079d06c)[*(int *)(iVar2 + 0x28)],PTR_DAT_8079d078,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x28) = 3;
  FUN_801e4a64(param_1);
  return 0;
}


/* 0x801e4778 */

void FUN_801e4778(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x80;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x100;
  *(undefined1 *)(iVar1 + 0xe) = 0;
  return;
}


/* 0x801e47b4 */

void FUN_801e47b4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;

  bVar1 = 0;
  uVar6 = 1;
  iVar3 = (param_1 & 0xffff) * 4;
  iVar7 = *(int *)(iVar3 + -0x7f6614d4);
  iVar8 = *(int *)(iVar3 + -0x7f66185c);
  uVar2 = 1;
  do {
    piVar4 = (int *)(uVar2 * 4 + -0x7f661518);
    if ((*piVar4 != 0) && (*(char *)(*piVar4 + 0x278) != '\0')) {
      iVar5 = *(int *)(iVar3 + *piVar4);
      if (*(int *)(iVar5 + 0x6c) == 3) {
        bVar1 = 1;
        break;
      }
      if ((*(int *)(iVar5 + 0x6c) == 2) && (*(char *)(iVar5 + 0x7b) != '\0')) {
        bVar1 = 1;
        break;
      }
    }
    uVar6 = uVar6 + 1;
    uVar2 = (uint)uVar6;
  } while (uVar6 < 0x11);
  uVar2 = 0;
  if (iVar7 != -0x14) {
    uVar2 = *(uint *)(iVar7 + 0x14) & 0x80;
  }
  if ((uVar2 == 0) &&
     ((*(int *)(iVar8 + 0xa4) == 3 ||
      ((*(int *)(iVar8 + 0xa4) == 2 && (*(char *)(iVar8 + 0xb3) != '\0')))))) {
    *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) | 0x80;
  }
  uVar2 = 0;
  if (iVar7 != -0x14) {
    uVar2 = *(uint *)(iVar7 + 0x14) & 0x100;
  }
  if ((bool)(bVar1 & uVar2 == 0)) {
    *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) | 0x100;
  }
  return;
}


/* 0x801e48f8 */

void FUN_801e48f8(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff7f;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffeff;
  FUN_80201a84();
  *(char *)(iVar1 + 0xe) = *(char *)(iVar1 + 0xe) + '\x01';
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffeffff;
  return;
}


/* 0x801e4978 */

void FUN_801e4978(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff7f;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffeff;
  FUN_802017d4();
  *(char *)(iVar1 + 0xe) = *(char *)(iVar1 + 0xe) + '\x01';
  return;
}


/* 0x801e49e4 */

void FUN_801e49e4(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff7f;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffeff;
  FUN_80201e60();
  *(char *)(iVar1 + 0xe) = *(char *)(iVar1 + 0xe) + '\x01';
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffeffff;
  return;
}


/* 0x801e4a64 */

void FUN_801e4a64(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 4;
  *(char *)(*(int *)(iVar1 + -0x7f6614d4) + 1) =
       (char)*(undefined2 *)(*(int *)(iVar1 + -0x7f66185c) + 0x9e);
  return;
}


/* 0x801e4aa0 */

void FUN_801e4aa0(ushort param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (param_1 == 0) {
    piVar2 = (int *)&DAT_8099e998;
  }
  else {
    piVar2 = (int *)(*(int *)((uint)param_1 * 4 + -0x7f661518) + 0x1cc);
  }
  FUN_801e4b64(param_1);
  do {
    if (*piVar2 == 1) {
      iVar1 = FUN_801e4cc4(param_1);
    }
    else if (*piVar2 == 2) {
      iVar1 = FUN_801e4e0c(param_1);
    }
  } while (iVar1 == 1);
  return;
}


/* 0x801e4b64 */

/* WARNING: Removing unreachable block (ram,0x801e4bd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e4b64(ushort param_1)

{
  int *piVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (DAT_8099e770 == '\x01') {
    if (param_1 == 0) {
      piVar1 = (int *)&DAT_8099e998;
    }
    else {
      piVar1 = (int *)(*(int *)((uint)param_1 * 4 + -0x7f661518) + 0x1cc);
    }
    if (*piVar1 != 1) {
      if ((_DAT_8091d6e0 & 2) != 0) {
        local_18[0] = FUN_80405e80(0);
        FUN_80406340(local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a1a0,auStack_30,
                     &DAT_8079a1d0,(&PTR_s_UNKNOWN_8079d194)[*piVar1],PTR_s_INIT_TREE_8079d198,
                     param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
      *piVar1 = 1;
      FUN_801e5024(param_1);
    }
  }
  return;
}


/* 0x801e4cc4 */

/* WARNING: Removing unreachable block (ram,0x801e4d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e4cc4(ushort param_1)

{
  int *piVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    piVar1 = (int *)&DAT_8099e998;
  }
  else {
    piVar1 = (int *)(*(int *)((uint)param_1 * 4 + -0x7f661518) + 0x1cc);
  }
  if ((_DAT_8091d6e0 & 2) != 0) {
    local_18[0] = FUN_80405e80(0);
    FUN_80406340(local_18,auStack_30);
    FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a1d8,auStack_30,
                 &DAT_8079a208,(&PTR_s_UNKNOWN_8079d194)[*piVar1],PTR_s_ROLE_SELECTION_8079d19c,
                 param_1);
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
  }
  *piVar1 = 2;
  FUN_801e5044(param_1);
  return 0;
}


/* 0x801e4e0c */

/* WARNING: Removing unreachable block (ram,0x801e4f2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e4e0c(ushort param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  int *piVar5;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  bVar4 = false;
  if (param_1 == 0) {
    piVar5 = (int *)&DAT_8099e998;
  }
  else {
    piVar5 = (int *)(*(int *)((uint)param_1 * 4 + -0x7f661518) + 0x1cc);
  }
  uVar3 = 1;
  if (param_1 == 0) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
      if (iVar2 != 0) {
        uVar1 = 0;
        if (iVar2 != -0xac) {
          uVar1 = *(uint *)(iVar2 + 0xac) & 0x800;
        }
        if (uVar1 != 0) {
          bVar4 = true;
          break;
        }
      }
      uVar3 = uVar3 + 1;
      uVar1 = (uint)uVar3;
    } while (uVar3 < 0x61);
  }
  else {
    do {
      iVar2 = *(int *)((uint)uVar3 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
      if (iVar2 != 0) {
        uVar1 = 0;
        if (iVar2 != -0x74) {
          uVar1 = *(uint *)(iVar2 + 0x74) & 0x800;
        }
        if (uVar1 != 0) {
          bVar4 = true;
          break;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x61);
  }
  if (bVar4) {
    if ((_DAT_8091d6e0 & 2) != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a210,auStack_30,
                   &DAT_8079a240,(&PTR_s_UNKNOWN_8079d194)[*piVar5],PTR_s_ROLE_SELECTION_8079d19c,
                   param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
    *piVar5 = 2;
    FUN_801e5044(param_1);
  }
  return 0;
}


/* 0x801e5024 */

void FUN_801e5024(undefined2 param_1)

{
  FUN_80203930(param_1);
  return;
}


/* 0x801e5044 */

/* WARNING: Removing unreachable block (ram,0x801e5514) */
/* WARNING: Removing unreachable block (ram,0x801e527c) */
/* WARNING: Removing unreachable block (ram,0x801e5290) */
/* WARNING: Removing unreachable block (ram,0x801e5294) */
/* WARNING: Removing unreachable block (ram,0x801e5234) */
/* WARNING: Removing unreachable block (ram,0x801e50d8) */
/* WARNING: Removing unreachable block (ram,0x801e5120) */
/* WARNING: Removing unreachable block (ram,0x801e5134) */
/* WARNING: Removing unreachable block (ram,0x801e5138) */
/* WARNING: Removing unreachable block (ram,0x801e53bc) */
/* WARNING: Removing unreachable block (ram,0x801e5684) */
/* WARNING: Removing unreachable block (ram,0x801e5164) */
/* WARNING: Removing unreachable block (ram,0x801e51e0) */
/* WARNING: Removing unreachable block (ram,0x801e51f0) */
/* WARNING: Removing unreachable block (ram,0x801e51f8) */
/* WARNING: Removing unreachable block (ram,0x801e51fc) */
/* WARNING: Removing unreachable block (ram,0x801e52c0) */
/* WARNING: Removing unreachable block (ram,0x801e533c) */
/* WARNING: Removing unreachable block (ram,0x801e534c) */
/* WARNING: Removing unreachable block (ram,0x801e5354) */
/* WARNING: Removing unreachable block (ram,0x801e5358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e5044(ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  uVar3 = (uint)param_1;
  FUN_801ff03c(uVar3);
  FUN_80202a48(uVar3);
  FUN_80200fdc(uVar3);
  if (uVar3 == 0) {
    uVar1 = _DAT_8099e964;
  }
  else {
    uVar1 = *(ushort *)(*(int *)(uVar3 * 4 + -0x7f661518) + 0x1ae);
  }
  uVar3 = uVar1 & 0xfff;
  if ((uVar1 & 0xfff) != 0) {
    FUN_801dc8a0(0,param_1,uVar3);
    FUN_801e57e0(param_1,uVar3);
  }
  uVar4 = 1;
  uVar2 = 1;
  do {
    if ((uVar2 != uVar3) && (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0)) {
      if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 2) != 0)) {
        uVar2 = (uint)uVar4;
        if (uVar2 == 0 || 0x60 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          local_28 = FUN_80405e80(0);
          FUN_80406340(&local_28,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a2e8,auStack_48,
                       &DAT_8079a318,s_ROLE_SELECTION_8079a320,&DAT_8079a330,param_1,uVar4);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      FUN_801dc8a0(0,param_1,uVar4);
      if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 2) != 0)) {
        uVar2 = (uint)uVar4;
        if (uVar2 == 0 || 0x60 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          local_24 = FUN_80405e80(0);
          FUN_80406340(&local_24,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a338,auStack_48,
                       &DAT_8079a368,s_ROLE_SELECTION_8079a370,&DAT_8079a380,param_1,uVar4);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      FUN_801e57e0(param_1,uVar4);
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x61);
  if ((uVar1 & 0xfff) != 0) {
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 2) != 0)) {
      uVar2 = (uint)uVar4;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_20[0] = FUN_80405e80(0);
        FUN_80406340(local_20,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a388,auStack_48,
                     &DAT_8079a3b8,s_ROLE_SELECTION_8079a3c0,&DAT_8079a3d0,param_1,uVar3);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e57e0(param_1,uVar3);
  }
  return;
}


/* 0x801e57e0 */

/* WARNING: Removing unreachable block (ram,0x801e58ac) */
/* WARNING: Removing unreachable block (ram,0x801e5d40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e57e0(ushort param_1,ushort param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  cVar2 = '\0';
  uVar3 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar3,param_2);
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) goto LAB_801e59f0;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar3 = (uint)param_2;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_20 = FUN_80405e80(0);
      FUN_80406340(&local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a3e0,auStack_38,
                   &DAT_8079a410,s_ENTER_8079a418,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],param_1,param_2
                  );
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e59f0:
  FUN_801e5ea4(param_1,param_2);
  do {
    switch(*piVar1) {
    case 1:
      cVar2 = FUN_801e6b98(param_1,param_2);
      break;
    case 2:
      cVar2 = FUN_801e6dd8(param_1,param_2);
      break;
    case 3:
      cVar2 = FUN_801e7168(param_1,param_2);
      break;
    case 4:
      cVar2 = FUN_801e7e08(param_1,param_2);
      break;
    case 5:
      cVar2 = FUN_801e8ed8(param_1,param_2);
      break;
    case 6:
      cVar2 = FUN_801e9118(param_1,param_2);
      break;
    case 7:
      cVar2 = FUN_801e9358(param_1,param_2);
      break;
    case 8:
      cVar2 = FUN_801e9598(param_1,param_2);
      break;
    case 9:
      cVar2 = FUN_801e97d8(param_1,param_2);
      break;
    case 10:
      cVar2 = FUN_801e9a10(param_1,param_2);
      break;
    case 0xb:
      cVar2 = FUN_801e9c50(param_1,param_2);
      break;
    case 0xc:
      cVar2 = FUN_801ea600(param_1,param_2);
      break;
    case 0xd:
      cVar2 = FUN_801eb9a0(param_1,param_2);
      break;
    case 0xe:
      cVar2 = FUN_801ebbe0(param_1,param_2);
      break;
    case 0xf:
      cVar2 = FUN_801ebe20(param_1,param_2);
      break;
    case 0x10:
      cVar2 = FUN_801ec060(param_1,param_2);
      break;
    case 0x11:
      cVar2 = FUN_801ec2a0(param_1,param_2);
      break;
    case 0x12:
      cVar2 = FUN_801ec4e0(param_1,param_2);
      break;
    case 0x13:
      cVar2 = FUN_801ec720(param_1,param_2);
      break;
    case 0x14:
      cVar2 = FUN_801ed204(param_1,param_2);
      break;
    case 0x15:
      cVar2 = FUN_801ee520(param_1,param_2);
      break;
    case 0x16:
      cVar2 = FUN_801ee760(param_1,param_2);
      break;
    case 0x17:
      cVar2 = FUN_801ee9a0(param_1,param_2);
      break;
    case 0x18:
      cVar2 = FUN_801eebe0(param_1,param_2);
      break;
    case 0x19:
      cVar2 = FUN_801eee20(param_1,param_2);
      break;
    case 0x1a:
      cVar2 = FUN_801ef058(param_1,param_2);
      break;
    case 0x1b:
      cVar2 = FUN_801ef298(param_1,param_2);
      break;
    case 0x1c:
      cVar2 = FUN_801f1148(param_1,param_2);
      break;
    case 0x1d:
      cVar2 = FUN_801f0cc8(param_1,param_2);
      break;
    case 0x1e:
      cVar2 = FUN_801f0f08(param_1,param_2);
      break;
    case 0x1f:
      cVar2 = FUN_801f01d0(param_1,param_2);
      break;
    case 0x20:
      cVar2 = FUN_801f14d8(param_1,param_2);
    }
  } while (cVar2 == '\x01');
  uVar3 = (uint)param_1;
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) {
      return;
    }
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar3 = (uint)param_2;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_1c = FUN_80405e80(0);
      FUN_80406340(&local_1c,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a420,auStack_38,
                   &DAT_8079a450,&DAT_8079a458,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x801e5ea4 */

/* WARNING: Removing unreachable block (ram,0x801e644c) */
/* WARNING: Removing unreachable block (ram,0x801e6640) */
/* WARNING: Removing unreachable block (ram,0x801e6834) */
/* WARNING: Removing unreachable block (ram,0x801e6258) */
/* WARNING: Removing unreachable block (ram,0x801e6050) */
/* WARNING: Removing unreachable block (ram,0x801e6a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e5ea4(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar5 = (int *)(iVar3 + 0xbc);
    if (iVar3 == -0xac) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(iVar3 + 0xac) & 0x1000;
    }
    uVar2 = 0;
    if (iVar3 != -0xac) {
      uVar2 = *(uint *)(iVar3 + 0xac) & 0x4000;
    }
    iVar4 = *(int *)(iVar3 + 0xa4);
    iVar3 = *(int *)(iVar3 + 0xa8);
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar5 = (int *)(iVar3 + 0x84);
    if (iVar3 == -0x74) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(iVar3 + 0x74) & 0x1000;
    }
    uVar2 = 0;
    if (iVar3 != -0x74) {
      uVar2 = *(uint *)(iVar3 + 0x74) & 0x4000;
    }
    iVar4 = *(int *)(iVar3 + 0x6c);
    iVar3 = *(int *)(iVar3 + 0x70);
  }
  if (DAT_8099e770 != '\x01') {
    if (iVar4 == iVar3) {
      return;
    }
    if (uVar1 == 0 || uVar2 != 0) {
      return;
    }
    if (iVar3 != 1) {
      if (iVar3 != 6) {
        if (iVar3 != 2) {
          if (iVar3 != 3) {
            uVar1 = (uint)param_1;
            if (1 < iVar3 - 4U) {
              return;
            }
            if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
              if (uVar1 == 0 || 0x10 < uVar1) {
                uVar1 = 0;
              }
              else {
                uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
              }
              if (uVar1 == 0) goto LAB_801e6b68;
            }
            if ((_DAT_8091d6e0 & 4) != 0) {
              uVar1 = (uint)param_2;
              if (uVar1 == 0 || 0x60 < uVar1) {
                uVar1 = 0;
              }
              else {
                uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
              }
              if (uVar1 != 0) {
                local_1c = FUN_80405e80(0);
                FUN_80406340(&local_1c,auStack_48);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a578,auStack_48,
                             &DAT_8079a5a8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],
                             PTR_s_BLOCK_PORT_8079d234,param_1,param_2);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
LAB_801e6b68:
            *piVar5 = 0x1c;
            FUN_801f1ad4(param_1,param_2);
            return;
          }
          uVar1 = (uint)param_1;
          if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar1 == 0 || 0x10 < uVar1) {
              uVar1 = 0;
            }
            else {
              uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
            }
            if (uVar1 == 0) goto LAB_801e6974;
          }
          if ((_DAT_8091d6e0 & 4) != 0) {
            uVar1 = (uint)param_2;
            if (uVar1 == 0 || 0x60 < uVar1) {
              uVar1 = 0;
            }
            else {
              uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
            }
            if (uVar1 != 0) {
              local_20 = FUN_80405e80(0);
              FUN_80406340(&local_20,auStack_48);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a540,auStack_48,
                           &DAT_8079a570,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],PTR_s_DSGN_PORT_8079d214
                           ,param_1,param_2);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
LAB_801e6974:
          *piVar5 = 0x14;
          FUN_801ef4d8(param_1,param_2);
          return;
        }
        uVar1 = (uint)param_1;
        if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar1 == 0 || 0x10 < uVar1) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
          }
          if (uVar1 == 0) goto LAB_801e6780;
        }
        if ((_DAT_8091d6e0 & 4) != 0) {
          uVar1 = (uint)param_2;
          if (uVar1 == 0 || 0x60 < uVar1) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
          }
          if (uVar1 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a508,auStack_48,
                         &DAT_8079a538,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],PTR_s_ROOT_PORT_8079d1f4,
                         param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801e6780:
        *piVar5 = 0xc;
        FUN_801ec960(param_1,param_2);
        return;
      }
      uVar1 = (uint)param_1;
      if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar1 == 0 || 0x10 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 == 0) goto LAB_801e658c;
      }
      if ((_DAT_8091d6e0 & 4) != 0) {
        uVar1 = (uint)param_2;
        if (uVar1 == 0 || 0x60 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          local_28 = FUN_80405e80(0);
          FUN_80406340(&local_28,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a4d0,auStack_48,
                       &DAT_8079a500,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],PTR_s_MASTER_PORT_8079d1d4,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801e658c:
      *piVar5 = 4;
      FUN_801e9e90(param_1,param_2);
      return;
    }
    uVar1 = (uint)param_1;
    if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar1 == 0 || 0x10 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 == 0) goto LAB_801e6398;
    }
    if ((_DAT_8091d6e0 & 4) != 0) {
      uVar1 = (uint)param_2;
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a498,auStack_48,
                     &DAT_8079a4c8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],PTR_s_DISABLE_PORT_8079d1cc,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801e6398:
    *piVar5 = 2;
    FUN_801e7994(param_1,param_2);
    return;
  }
  uVar1 = (uint)param_1;
  if (*piVar5 == 1) {
    return;
  }
  if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar1 == 0 || 0x10 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801e6190;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a460,auStack_48,
                   &DAT_8079a490,(&PTR_s_UNKNOWN_8079d1c4)[*piVar5],PTR_s_INIT_PORT_8079d1c8,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e6190:
  *piVar5 = 1;
  FUN_801e7570(param_1,param_2);
  return;
}


/* 0x801e6b98 */

/* WARNING: Removing unreachable block (ram,0x801e6c60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e6b98(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e6da0;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a5b0,auStack_38,
                   &DAT_8079a5e0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DISABLE_PORT_8079d1cc,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e6da0:
  *piVar1 = 2;
  FUN_801e7994(param_1,param_2);
  return 1;
}


/* 0x801e6dd8 */

/* WARNING: Removing unreachable block (ram,0x801e6fe8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e6dd8(ushort param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  uVar6 = (uint)param_1;
  uVar7 = (uint)param_2;
  piVar4 = (int *)FUN_801fd9cc(uVar6,uVar7);
  if (uVar6 == 0) {
    iVar5 = *(int *)(uVar7 * 4 + -0x7f66185c);
    uVar6 = 0;
    if (iVar5 != -0xac) {
      uVar6 = *(uint *)(iVar5 + 0xac) & 0x1000;
    }
    bVar1 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0xac) {
      uVar6 = *(uint *)(iVar5 + 0xac) & 0x4000;
    }
    bVar2 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0xac) {
      uVar6 = *(uint *)(iVar5 + 0xac) & 0x20;
    }
    bVar3 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0xac) {
      uVar6 = *(uint *)(iVar5 + 0xac) & 8;
    }
  }
  else {
    iVar5 = *(int *)(uVar7 * 4 + *(int *)(uVar6 * 4 + -0x7f661518));
    uVar6 = 0;
    if (iVar5 != -0x74) {
      uVar6 = *(uint *)(iVar5 + 0x74) & 0x1000;
    }
    bVar1 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0x74) {
      uVar6 = *(uint *)(iVar5 + 0x74) & 0x4000;
    }
    bVar2 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0x74) {
      uVar6 = *(uint *)(iVar5 + 0x74) & 0x20;
    }
    bVar3 = uVar6 != 0;
    uVar6 = 0;
    if (iVar5 != -0x74) {
      uVar6 = *(uint *)(iVar5 + 0x74) & 8;
    }
  }
  if (!(bool)(bVar1 & (bVar2 ^ 1U))) {
    return 0;
  }
  if (!(bool)((bVar3 ^ 1U) & uVar6 == 0)) {
    return 0;
  }
  uVar6 = (uint)param_1;
  if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar6 == 0 || 0x10 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 == 0) goto LAB_801e7128;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar6 = (uint)param_2;
    if (uVar6 == 0 || 0x60 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a5e8,auStack_40,
                   &DAT_8079a618,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_DISABLED_PORT_8079d1d0,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e7128:
  *piVar4 = 3;
  FUN_801e7d30(param_1,param_2);
  return 0;
}


/* 0x801e7168 */

/* WARNING: Removing unreachable block (ram,0x801e73ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e7168(ushort param_1,ushort param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  uVar8 = (uint)param_1;
  piVar2 = (int *)FUN_801fd9cc(uVar8);
  if (uVar8 == 0) {
    iVar7 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    uVar8 = 0;
    if (iVar7 != -0xac) {
      uVar8 = *(uint *)(iVar7 + 0xac) & 0x1000;
    }
    uVar3 = 0;
    if (iVar7 != -0xac) {
      uVar3 = *(uint *)(iVar7 + 0xac) & 0x4000;
    }
    uVar4 = 0;
    if (iVar7 != -0xac) {
      uVar4 = *(uint *)(iVar7 + 0xac) & 0x10000;
    }
    uVar5 = 0;
    if (iVar7 != -0xac) {
      uVar5 = *(uint *)(iVar7 + 0xac) & 0x20000;
    }
    uVar6 = 0;
    if (iVar7 != -0xac) {
      uVar6 = *(uint *)(iVar7 + 0xac) & 0x400;
    }
    bVar1 = *(byte *)(iVar7 + 0xb0);
  }
  else {
    iVar7 = *(int *)((uint)param_2 * 4 + *(int *)(uVar8 * 4 + -0x7f661518));
    uVar8 = 0;
    if (iVar7 != -0x74) {
      uVar8 = *(uint *)(iVar7 + 0x74) & 0x1000;
    }
    uVar3 = 0;
    if (iVar7 != -0x74) {
      uVar3 = *(uint *)(iVar7 + 0x74) & 0x4000;
    }
    uVar4 = 0;
    if (iVar7 != -0x74) {
      uVar4 = *(uint *)(iVar7 + 0x74) & 0x10000;
    }
    uVar5 = 0;
    if (iVar7 != -0x74) {
      uVar5 = *(uint *)(iVar7 + 0x74) & 0x20000;
    }
    uVar6 = 0;
    if (iVar7 != -0x74) {
      uVar6 = *(uint *)(iVar7 + 0x74) & 0x400;
    }
    bVar1 = *(byte *)(iVar7 + 0x78);
  }
  if (uVar8 == 0 || uVar3 != 0) {
    return 0;
  }
  if ((uVar4 == 0 && _DAT_8099e98e == bVar1) && (uVar6 == 0 && uVar5 != 0)) {
    return 0;
  }
  uVar8 = (uint)param_1;
  if ((uVar8 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar8 == 0 || 0x10 < uVar8) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((uVar8 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar8 - 1 & 0x1f);
    }
    if (uVar8 == 0) goto LAB_801e752c;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar8 = (uint)param_2;
    if (uVar8 == 0 || 0x60 < uVar8) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((uVar8 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar8 - 1 & 0x1f);
    }
    if (uVar8 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a620,auStack_40,
                   &DAT_8079a650,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],PTR_s_DISABLED_PORT_8079d1d0,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e752c:
  *piVar2 = 3;
  FUN_801e7d30(param_1,param_2);
  return 0;
}


/* 0x801e7570 */

/* WARNING: Removing unreachable block (ram,0x801e76e0) */
/* WARNING: Removing unreachable block (ram,0x801e783c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e7570(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    iVar1 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(undefined4 *)(iVar1 + 0xa4) = 1;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffffef;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffffb;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffdffff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x10000;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x400;
    *(undefined1 *)(iVar1 + 0xb1) = DAT_8099e98d;
    *(undefined1 *)(iVar1 + 0xb0) = DAT_8099e98f;
    *(undefined1 *)(iVar1 + 0xb2) = 0;
  }
  else {
    iVar1 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(undefined4 *)(iVar1 + 0x6c) = 1;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffef;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffffb;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffdffff;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x10000;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x400;
    *(undefined1 *)(iVar1 + 0x79) = DAT_8099e98d;
    *(undefined1 *)(iVar1 + 0x78) = DAT_8099e98f;
    *(undefined1 *)(iVar1 + 0x7a) = 0;
  }
  if (DAT_8099e770 == '\0') {
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_18 = FUN_80405e80(0);
        FUN_80406340(&local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a658,auStack_30,
                     &DAT_8079a688,s_INIT_PORT_8079a690,&DAT_8079a69c,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f1ee0(param_1,param_2);
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_14 = FUN_80405e80(0);
        FUN_80406340(&local_14,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a6a4,auStack_30,
                     &DAT_8079a6d4,s_INIT_PORT_8079a6dc,&DAT_8079a6e8,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f45b0(param_1,param_2);
  }
  return;
}


/* 0x801e7994 */

/* WARNING: Removing unreachable block (ram,0x801e7a7c) */
/* WARNING: Removing unreachable block (ram,0x801e7bd8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e7994(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    iVar1 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar1 + 0xa8);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffffef;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffffb;
  }
  else {
    iVar1 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x70);
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffef;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffffb;
  }
  if (DAT_8099e770 == '\0') {
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_18 = FUN_80405e80(0);
        FUN_80406340(&local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a6f0,auStack_30,
                     &DAT_8079a720,s_DISABLE_PORT_8079a728,&DAT_8079a738,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f1ee0(param_1,param_2);
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_14 = FUN_80405e80(0);
        FUN_80406340(&local_14,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a740,auStack_30,
                     &DAT_8079a770,s_DISABLE_PORT_8079a778,&DAT_8079a788,param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f45b0(param_1,param_2);
  }
  return;
}


/* 0x801e7d30 */

void FUN_801e7d30(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(undefined1 *)(iVar1 + 0xb0) = DAT_8099e98f;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x20000;
    *(undefined1 *)(iVar1 + 0xb1) = 0;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffeffff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffbff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(undefined1 *)(iVar1 + 0x78) = DAT_8099e98f;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x20000;
    *(undefined1 *)(iVar1 + 0x79) = 0;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffeffff;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffbff;
  }
  return;
}


/* 0x801e7e08 */

/* WARNING: Removing unreachable block (ram,0x801e8948) */
/* WARNING: Removing unreachable block (ram,0x801e8d54) */
/* WARNING: Removing unreachable block (ram,0x801e8b58) */
/* WARNING: Removing unreachable block (ram,0x801e8724) */
/* WARNING: Removing unreachable block (ram,0x801e8520) */
/* WARNING: Removing unreachable block (ram,0x801e82e4) */
/* WARNING: Removing unreachable block (ram,0x801e80dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e7e08(ushort param_1,ushort param_2)

{
  bool bVar1;
  int *piVar2;
  char cVar14;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined1 auStack_58 [24];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  uVar17 = (uint)param_1;
  uVar15 = (uint)param_2;
  piVar2 = (int *)FUN_801fd9cc(uVar17,uVar15);
  iVar18 = *(int *)(uVar15 * 4 + -0x7f6614d4);
  iVar16 = *(int *)(uVar15 * 4 + *(int *)(uVar17 * 4 + -0x7f661518));
  cVar14 = FUN_802039c8(uVar17,uVar15);
  uVar15 = 0;
  if (iVar18 != -0x14) {
    uVar15 = *(uint *)(iVar18 + 0x14) & 1;
  }
  uVar17 = 0;
  if (iVar16 != -0x74) {
    uVar17 = *(uint *)(iVar16 + 0x74) & 0x1000;
  }
  uVar3 = 0;
  if (iVar16 != -0x74) {
    uVar3 = *(uint *)(iVar16 + 0x74) & 0x4000;
  }
  uVar4 = 0;
  if (iVar16 != -0x74) {
    uVar4 = *(uint *)(iVar16 + 0x74) & 0x10000;
  }
  uVar5 = 0;
  if (iVar16 != -0x74) {
    uVar5 = *(uint *)(iVar16 + 0x74) & 0x20000;
  }
  bVar1 = uVar5 == 0;
  uVar5 = 0;
  if (iVar16 != -0x74) {
    uVar5 = *(uint *)(iVar16 + 0x74) & 0x10;
  }
  uVar6 = 0;
  if (iVar16 != -0x74) {
    uVar6 = *(uint *)(iVar16 + 0x74) & 0x20;
  }
  uVar7 = 0;
  if (iVar16 != -0x74) {
    uVar7 = *(uint *)(iVar16 + 0x74) & 4;
  }
  uVar8 = 0;
  if (iVar16 != -0x74) {
    uVar8 = *(uint *)(iVar16 + 0x74) & 8;
  }
  uVar9 = 0;
  if (iVar16 != -0x74) {
    uVar9 = *(uint *)(iVar16 + 0x74) & 0x400;
  }
  uVar10 = 0;
  if (iVar16 != -0x74) {
    uVar10 = *(uint *)(iVar16 + 0x74) & 1;
  }
  uVar11 = 0;
  if (iVar16 != -0x74) {
    uVar11 = *(uint *)(iVar16 + 0x74) & 0x8000;
  }
  uVar12 = 0;
  if (iVar16 != -0x74) {
    uVar12 = *(uint *)(iVar16 + 0x74) & 0x40;
  }
  uVar13 = 0;
  if (iVar16 != -0x74) {
    uVar13 = *(uint *)(iVar16 + 0x74) & 2;
  }
  if (uVar17 == 0 || uVar3 != 0) {
    return 0;
  }
  if (uVar12 == 0 || uVar10 != 0) {
    if ((cVar14 == '\0' || uVar10 != 0) && ((uVar12 != 0 & uVar10) == 0)) {
      if (((uVar6 != 0 || uVar8 != 0) || (!bVar1)) &&
         (((uVar11 == 0 || !bVar1 && ((uVar15 & bVar1) == 0)) && (uVar4 == 0 || bVar1)))) {
        if (uVar9 == 0 || *(char *)(iVar16 + 0x79) != '\0') {
          if ((((uVar4 == 0 || !bVar1) && (uVar9 == 0 || *(char *)(iVar16 + 0x79) == '\0')) &&
              (uVar13 == 0)) ||
             ((uVar15 != 0 || (uVar15 = (uint)param_1, uVar7 == 0 && uVar5 == 0)))) {
            if (*(char *)(iVar16 + 0x78) != '\0' && cVar14 == '\0') {
              return 0;
            }
            if (uVar5 != 0) {
              if (uVar7 != 0) {
                return 0;
              }
              uVar15 = (uint)param_1;
              if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
                if (uVar15 == 0 || 0x10 < uVar15) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f)
                  ;
                }
                if (uVar15 == 0) goto LAB_801e8e94;
              }
              if ((_DAT_8091d6e0 & 4) != 0) {
                uVar15 = (uint)param_2;
                if (uVar15 == 0 || 0x60 < uVar15) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f)
                  ;
                }
                if (uVar15 != 0) {
                  local_28[0] = FUN_80405e80(0);
                  FUN_80406340(local_28,auStack_58);
                  FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a8e0,
                               auStack_58,&DAT_8079a910,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],
                               PTR_s_MASTER_FORWARD_8079d1e8,param_1,param_2);
                  if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_802923d0(9,0x8099ecf0);
                  }
                  FUN_8032734c(0,0);
                }
              }
LAB_801e8e94:
              *piVar2 = 9;
              FUN_801ea020(param_1,param_2);
              return 1;
            }
            uVar15 = (uint)param_1;
            if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
              if (uVar15 == 0 || 0x10 < uVar15) {
                uVar15 = 0;
              }
              else {
                uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
              }
              if (uVar15 == 0) goto LAB_801e8c98;
            }
            if ((_DAT_8091d6e0 & 4) != 0) {
              uVar15 = (uint)param_2;
              if (uVar15 == 0 || 0x60 < uVar15) {
                uVar15 = 0;
              }
              else {
                uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
              }
              if (uVar15 != 0) {
                local_2c = FUN_80405e80(0);
                FUN_80406340(&local_2c,auStack_58);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a8a8,auStack_58,
                             &DAT_8079a8d8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],
                             PTR_s_MASTER_LEARN_8079d1ec,param_1,param_2);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
LAB_801e8c98:
            *piVar2 = 10;
            FUN_801ea234(param_1,param_2);
            return 1;
          }
          if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar15 == 0 || 0x10 < uVar15) {
              uVar15 = 0;
            }
            else {
              uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
            }
            if (uVar15 == 0) goto LAB_801e8a88;
          }
          if ((_DAT_8091d6e0 & 4) != 0) {
            uVar15 = (uint)param_2;
            if (uVar15 == 0 || 0x60 < uVar15) {
              uVar15 = 0;
            }
            else {
              uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
            }
            if (uVar15 != 0) {
              local_30 = FUN_80405e80(0);
              FUN_80406340(&local_30,auStack_58);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a870,auStack_58,
                           &DAT_8079a8a0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],
                           PTR_s_MASTER_DISCARD_8079d1f0,param_1,param_2);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
LAB_801e8a88:
          *piVar2 = 0xb;
          FUN_801ea408(param_1,param_2);
          return 1;
        }
        uVar15 = (uint)param_1;
        if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar15 == 0 || 0x10 < uVar15) {
            uVar15 = 0;
          }
          else {
            uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
          }
          if (uVar15 == 0) goto LAB_801e8864;
        }
        if ((_DAT_8091d6e0 & 4) != 0) {
          uVar15 = (uint)param_2;
          if (uVar15 == 0 || 0x60 < uVar15) {
            uVar15 = 0;
          }
          else {
            uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
          }
          if (uVar15 != 0) {
            local_34 = FUN_80405e80(0);
            FUN_80406340(&local_34,auStack_58);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a838,auStack_58,
                         &DAT_8079a868,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],
                         PTR_s_MASTER_RETIRED_8079d1e4,param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801e8864:
        *piVar2 = 8;
        FUN_801e9fe0(param_1,param_2);
        return 1;
      }
      uVar15 = (uint)param_1;
      if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar15 == 0 || 0x10 < uVar15) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
        }
        if (uVar15 == 0) goto LAB_801e8660;
      }
      if ((_DAT_8091d6e0 & 4) != 0) {
        uVar15 = (uint)param_2;
        if (uVar15 == 0 || 0x60 < uVar15) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
        }
        if (uVar15 != 0) {
          local_38 = FUN_80405e80(0);
          FUN_80406340(&local_38,auStack_58);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a800,auStack_58,
                       &DAT_8079a830,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],PTR_s_MASTER_SYNCED_8079d1e0
                       ,param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801e8660:
      *piVar2 = 7;
      FUN_801e9f88(param_1,param_2);
      return 1;
    }
    uVar15 = (uint)param_1;
    if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar15 == 0 || 0x10 < uVar15) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
      }
      if (uVar15 == 0) goto LAB_801e8424;
    }
    if ((_DAT_8091d6e0 & 4) != 0) {
      uVar15 = (uint)param_2;
      if (uVar15 == 0 || 0x60 < uVar15) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
      }
      if (uVar15 != 0) {
        local_3c = FUN_80405e80(0);
        FUN_80406340(&local_3c,auStack_58);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a7c8,auStack_58,
                     &DAT_8079a7f8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],PTR_s_MASTER_AGREED_8079d1dc,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801e8424:
    *piVar2 = 6;
    FUN_801e9f28(param_1,param_2);
    return 1;
  }
  uVar15 = (uint)param_1;
  if ((uVar15 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar15 == 0 || 0x10 < uVar15) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar15 - 1 & 0x1f);
    }
    if (uVar15 == 0) goto LAB_801e821c;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar15 = (uint)param_2;
    if (uVar15 == 0 || 0x60 < uVar15) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(uint *)((uVar15 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar15 - 1 & 0x1f);
    }
    if (uVar15 != 0) {
      local_40 = FUN_80405e80(0);
      FUN_80406340(&local_40,auStack_58);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a790,auStack_58,
                   &DAT_8079a7c0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar2],PTR_s_MASTER_PROPOSED_8079d1d8,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e821c:
  *piVar2 = 5;
  FUN_801e9ec8(param_1,param_2);
  return 1;
}


/* 0x801e8ed8 */

/* WARNING: Removing unreachable block (ram,0x801e8fa0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e8ed8(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e90e0;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a918,auStack_38,
                   &DAT_8079a948,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e90e0:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e9118 */

/* WARNING: Removing unreachable block (ram,0x801e91e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e9118(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e9320;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a950,auStack_38,
                   &DAT_8079a980,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e9320:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e9358 */

/* WARNING: Removing unreachable block (ram,0x801e9420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e9358(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e9560;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a988,auStack_38,
                   &DAT_8079a9b8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e9560:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e9598 */

/* WARNING: Removing unreachable block (ram,0x801e9660) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e9598(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e97a0;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a9c0,auStack_38,
                   &DAT_8079a9f0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e97a0:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e97d8 */

/* WARNING: Removing unreachable block (ram,0x801e989c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e97d8(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e99dc;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079a9f8,auStack_38,
                   &DAT_8079aa28,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e99dc:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 0;
}


/* 0x801e9a10 */

/* WARNING: Removing unreachable block (ram,0x801e9ad8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e9a10(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e9c18;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aa30,auStack_38,
                   &DAT_8079aa60,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e9c18:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e9c50 */

/* WARNING: Removing unreachable block (ram,0x801e9d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801e9c50(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801e9e58;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aa68,auStack_38,
                   &DAT_8079aa98,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_MASTER_PORT_8079d1d4,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801e9e58:
  *piVar1 = 4;
  FUN_801e9e90(param_1,param_2);
  return 1;
}


/* 0x801e9e90 */

void FUN_801e9e90(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
  *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x70);
  return;
}


/* 0x801e9ec8 */

void FUN_801e9ec8(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
  FUN_80201150();
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffbf;
  return;
}


/* 0x801e9f28 */

void FUN_801e9f28(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffbf;
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffeffff;
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 1;
  return;
}


/* 0x801e9f88 */

void FUN_801e9f88(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
  *(undefined1 *)(iVar1 + 0x79) = 0;
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x20000;
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffeffff;
  return;
}


/* 0x801e9fe0 */

void FUN_801e9fe0(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
  *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffbff;
  return;
}


/* 0x801ea020 */

/* WARNING: Removing unreachable block (ram,0x801ea0dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ea020(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar3 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  iVar2 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
  *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 4;
  *(undefined1 *)(iVar2 + 0x78) = 0;
  uVar1 = 0;
  if (iVar3 != -0x14) {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x8000;
  }
  if (uVar1 == 0) {
    uVar1 = *(uint *)(iVar2 + 0x74) & 0xffff7fff;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x74) | 0x8000;
  }
  *(uint *)(iVar2 + 0x74) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aaa0,auStack_30,
                   &DAT_8079aad0,s_MASTER_FORWARD_8079aad8,&DAT_8079aae8,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801ea234 */

/* WARNING: Removing unreachable block (ram,0x801ea2b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ea234(ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
  *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 0x10;
  uVar1 = FUN_80203e20();
  *(undefined1 *)(iVar3 + 0x78) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aaf0,auStack_30,
                   &DAT_8079ab20,s_MASTER_LEARN_8079ab28,&DAT_8079ab38,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801ea408 */

/* WARNING: Removing unreachable block (ram,0x801ea4a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ea408(ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
  *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xffffffef;
  *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xfffffffb;
  *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xfffffffd;
  uVar1 = FUN_80203e20();
  *(undefined1 *)(iVar3 + 0x78) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ab40,auStack_30,
                   &DAT_8079ab70,s_MASTER_DISCARD_8079ab78,&DAT_8079ab88,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801ea600 */

/* WARNING: Removing unreachable block (ram,0x801eb814) */
/* WARNING: Removing unreachable block (ram,0x801eb5f0) */
/* WARNING: Removing unreachable block (ram,0x801eb3d4) */
/* WARNING: Removing unreachable block (ram,0x801eb1e0) */
/* WARNING: Removing unreachable block (ram,0x801eafe4) */
/* WARNING: Removing unreachable block (ram,0x801eadd8) */
/* WARNING: Removing unreachable block (ram,0x801eabd0) */
/* WARNING: Removing unreachable block (ram,0x801ea9c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ea600(ushort param_1,ushort param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  int *piVar6;
  char cVar15;
  char cVar16;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auStack_68 [24];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  uint local_2c;

  bVar5 = DAT_8099ecbe;
  uVar18 = (uint)param_1;
  local_2c = (uint)_DAT_8099e98c;
  uVar19 = (uint)param_2;
  piVar6 = (int *)FUN_801fd9cc(uVar18,uVar19);
  cVar15 = FUN_802039c8(uVar18,uVar19);
  cVar16 = FUN_80203d7c(uVar18,uVar19);
  if (uVar18 == 0) {
    iVar17 = *(int *)(uVar19 * 4 + -0x7f66185c);
    uVar18 = 0;
    if (iVar17 != -0xac) {
      uVar18 = *(uint *)(iVar17 + 0xac) & 0x1000;
    }
    uVar19 = 0;
    if (iVar17 != -0xac) {
      uVar19 = *(uint *)(iVar17 + 0xac) & 0x4000;
    }
    uVar7 = 0;
    if (iVar17 != -0xac) {
      uVar7 = *(uint *)(iVar17 + 0xac) & 0x10000;
    }
    uVar8 = 0;
    if (iVar17 != -0xac) {
      uVar8 = *(uint *)(iVar17 + 0xac) & 0x20000;
    }
    uVar9 = 0;
    if (iVar17 != -0xac) {
      uVar9 = *(uint *)(iVar17 + 0xac) & 0x10;
    }
    uVar10 = 0;
    if (iVar17 != -0xac) {
      uVar10 = *(uint *)(iVar17 + 0xac) & 4;
    }
    uVar11 = 0;
    if (iVar17 != -0xac) {
      uVar11 = *(uint *)(iVar17 + 0xac) & 0x400;
    }
    uVar12 = 0;
    if (iVar17 != -0xac) {
      uVar12 = *(uint *)(iVar17 + 0xac) & 1;
    }
    uVar13 = 0;
    if (iVar17 != -0xac) {
      uVar13 = *(uint *)(iVar17 + 0xac) & 0x8000;
    }
    uVar14 = 0;
    if (iVar17 != -0xac) {
      uVar14 = *(uint *)(iVar17 + 0xac) & 0x40;
    }
    cVar1 = *(char *)(iVar17 + 0xb0);
    cVar2 = *(char *)(iVar17 + 0xb2);
    bVar3 = *(byte *)(iVar17 + 0xb1);
  }
  else {
    iVar17 = *(int *)(uVar19 * 4 + *(int *)(uVar18 * 4 + -0x7f661518));
    uVar18 = 0;
    if (iVar17 != -0x74) {
      uVar18 = *(uint *)(iVar17 + 0x74) & 0x1000;
    }
    uVar19 = 0;
    if (iVar17 != -0x74) {
      uVar19 = *(uint *)(iVar17 + 0x74) & 0x4000;
    }
    uVar7 = 0;
    if (iVar17 != -0x74) {
      uVar7 = *(uint *)(iVar17 + 0x74) & 0x10000;
    }
    uVar8 = 0;
    if (iVar17 != -0x74) {
      uVar8 = *(uint *)(iVar17 + 0x74) & 0x20000;
    }
    uVar9 = 0;
    if (iVar17 != -0x74) {
      uVar9 = *(uint *)(iVar17 + 0x74) & 0x10;
    }
    uVar10 = 0;
    if (iVar17 != -0x74) {
      uVar10 = *(uint *)(iVar17 + 0x74) & 4;
    }
    uVar11 = 0;
    if (iVar17 != -0x74) {
      uVar11 = *(uint *)(iVar17 + 0x74) & 0x400;
    }
    uVar12 = 0;
    if (iVar17 != -0x74) {
      uVar12 = *(uint *)(iVar17 + 0x74) & 1;
    }
    uVar13 = 0;
    if (iVar17 != -0x74) {
      uVar13 = *(uint *)(iVar17 + 0x74) & 0x8000;
    }
    uVar14 = 0;
    if (iVar17 != -0x74) {
      uVar14 = *(uint *)(iVar17 + 0x74) & 0x40;
    }
    cVar1 = *(char *)(iVar17 + 0x78);
    cVar2 = *(char *)(iVar17 + 0x7a);
    bVar3 = *(byte *)(iVar17 + 0x79);
  }
  bVar4 = uVar10 == 0;
  if (uVar18 == 0 || uVar19 != 0) {
    return 0;
  }
  if (uVar14 == 0 || uVar12 != 0) {
    if ((cVar15 == '\0' || uVar12 != 0) && ((uVar14 != 0 & uVar12) == 0)) {
      if ((uVar13 == 0 || uVar8 != 0) && (uVar7 == 0 || uVar8 == 0)) {
        if (!bVar4 || uVar11 != 0) {
          if (bVar3 == local_2c) {
            uVar18 = (uint)param_1;
            if (uVar11 == 0 || bVar4) {
              if (((cVar1 != '\0') && ((cVar16 == '\0' || cVar2 != '\0' || (bVar5 < 2)))) ||
                 (uVar18 = (uint)param_1, uVar9 != 0)) {
                if (cVar1 != '\0') {
                  if (cVar16 == '\0' || cVar2 != '\0') {
                    return 0;
                  }
                  if (bVar5 < 2) {
                    return 0;
                  }
                }
                if (uVar9 == 0 || !bVar4) {
                  return 0;
                }
                uVar18 = (uint)param_1;
                if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
                  if (uVar18 == 0 || 0x10 < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) &
                             1 << (uVar18 - 1 & 0x1f);
                  }
                  if (uVar18 == 0) goto LAB_801eb954;
                }
                if ((_DAT_8091d6e0 & 4) != 0) {
                  uVar18 = (uint)param_2;
                  if (uVar18 == 0 || 0x60 < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) &
                             1 << (uVar18 - 1 & 0x1f);
                  }
                  if (uVar18 != 0) {
                    local_34[0] = FUN_80405e80(0);
                    FUN_80406340(local_34,auStack_68);
                    FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ad18,
                                 auStack_68,&DAT_8079ad48,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],
                                 PTR_s_ROOT_FORWARD_8079d208,param_1,param_2);
                    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                      FUN_802923d0(9,0x8099ecf0);
                    }
                    FUN_8032734c(0,0);
                  }
                }
LAB_801eb954:
                *piVar6 = 0x11;
                FUN_801ecd80(param_1,param_2);
                return 1;
              }
              if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
                if (uVar18 == 0 || 0x10 < uVar18) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f)
                  ;
                }
                if (uVar18 == 0) goto LAB_801eb730;
              }
              if ((_DAT_8091d6e0 & 4) != 0) {
                uVar18 = (uint)param_2;
                if (uVar18 == 0 || 0x60 < uVar18) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f)
                  ;
                }
                if (uVar18 != 0) {
                  local_38 = FUN_80405e80(0);
                  FUN_80406340(&local_38,auStack_68);
                  FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ace0,
                               auStack_68,&DAT_8079ad10,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],
                               PTR_s_ROOT_LEARN_8079d20c,param_1,param_2);
                  if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_802923d0(9,0x8099ecf0);
                  }
                  FUN_8032734c(0,0);
                }
              }
LAB_801eb730:
              *piVar6 = 0x12;
              FUN_801ecf80(param_1,param_2);
              return 1;
            }
            if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
              if (uVar18 == 0 || 0x10 < uVar18) {
                uVar18 = 0;
              }
              else {
                uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
              }
              if (uVar18 == 0) goto LAB_801eb514;
            }
            if ((_DAT_8091d6e0 & 4) != 0) {
              uVar18 = (uint)param_2;
              if (uVar18 == 0 || 0x60 < uVar18) {
                uVar18 = 0;
              }
              else {
                uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
              }
              if (uVar18 != 0) {
                local_3c = FUN_80405e80(0);
                FUN_80406340(&local_3c,auStack_68);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aca8,auStack_68,
                             &DAT_8079acd8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],
                             PTR_s_REROOTED_8079d210,param_1,param_2);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
LAB_801eb514:
            *piVar6 = 0x13;
            FUN_801ed190(param_1,param_2);
            return 1;
          }
          uVar18 = (uint)param_1;
          if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar18 == 0 || 0x10 < uVar18) {
              uVar18 = 0;
            }
            else {
              uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
            }
            if (uVar18 == 0) goto LAB_801eb320;
          }
          if ((_DAT_8091d6e0 & 4) != 0) {
            uVar18 = (uint)param_2;
            if (uVar18 == 0 || 0x60 < uVar18) {
              uVar18 = 0;
            }
            else {
              uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
            }
            if (uVar18 != 0) {
              local_40 = FUN_80405e80(0);
              FUN_80406340(&local_40,auStack_68);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ac70,auStack_68,
                           &DAT_8079aca0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],PTR_s_ROOT_PORT_8079d1f4
                           ,param_1,param_2);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
LAB_801eb320:
          *piVar6 = 0xc;
          FUN_801ec960(param_1,param_2);
          return 1;
        }
        uVar18 = (uint)param_1;
        if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar18 == 0 || 0x10 < uVar18) {
            uVar18 = 0;
          }
          else {
            uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
          }
          if (uVar18 == 0) goto LAB_801eb124;
        }
        if ((_DAT_8091d6e0 & 4) != 0) {
          uVar18 = (uint)param_2;
          if (uVar18 == 0 || 0x60 < uVar18) {
            uVar18 = 0;
          }
          else {
            uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
          }
          if (uVar18 != 0) {
            local_44 = FUN_80405e80(0);
            FUN_80406340(&local_44,auStack_68);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ac38,auStack_68,
                         &DAT_8079ac68,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],PTR_s_REROOT_8079d204,
                         param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801eb124:
        *piVar6 = 0x10;
        FUN_801ecd60(param_1,param_2);
        return 1;
      }
      uVar18 = (uint)param_1;
      if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar18 == 0 || 0x10 < uVar18) {
          uVar18 = 0;
        }
        else {
          uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
        }
        if (uVar18 == 0) goto LAB_801eaf18;
      }
      if ((_DAT_8091d6e0 & 4) != 0) {
        uVar18 = (uint)param_2;
        if (uVar18 == 0 || 0x60 < uVar18) {
          uVar18 = 0;
        }
        else {
          uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
        }
        if (uVar18 != 0) {
          local_48 = FUN_80405e80(0);
          FUN_80406340(&local_48,auStack_68);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ac00,auStack_68,
                       &DAT_8079ac30,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],PTR_s_ROOT_SYNCED_8079d200,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801eaf18:
      *piVar6 = 0xf;
      FUN_801eccc4(param_1,param_2);
      return 1;
    }
    uVar18 = (uint)param_1;
    if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar18 == 0 || 0x10 < uVar18) {
        uVar18 = 0;
      }
      else {
        uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
      }
      if (uVar18 == 0) goto LAB_801ead10;
    }
    if ((_DAT_8091d6e0 & 4) != 0) {
      uVar18 = (uint)param_2;
      if (uVar18 == 0 || 0x60 < uVar18) {
        uVar18 = 0;
      }
      else {
        uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
      }
      if (uVar18 != 0) {
        local_4c = FUN_80405e80(0);
        FUN_80406340(&local_4c,auStack_68);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079abc8,auStack_68,
                     &DAT_8079abf8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],PTR_s_ROOT_AGREED_8079d1fc,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801ead10:
    *piVar6 = 0xe;
    FUN_801eca74(param_1,param_2);
    return 1;
  }
  uVar18 = (uint)param_1;
  if ((uVar18 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar18 == 0 || 0x10 < uVar18) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar18 - 1 & 0x1f);
    }
    if (uVar18 == 0) goto LAB_801eab08;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar18 = (uint)param_2;
    if (uVar18 == 0 || 0x60 < uVar18) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(uint *)((uVar18 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar18 - 1 & 0x1f);
    }
    if (uVar18 != 0) {
      local_50 = FUN_80405e80(0);
      FUN_80406340(&local_50,auStack_68);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ab90,auStack_68,
                   &DAT_8079abc0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar6],PTR_s_ROOT_PROPOSED_8079d1f8,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801eab08:
  *piVar6 = 0xd;
  FUN_801ec9d4(param_1,param_2);
  return 1;
}


/* 0x801eb9a0 */

/* WARNING: Removing unreachable block (ram,0x801eba68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801eb9a0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ebba8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ad50,auStack_38,
                   &DAT_8079ad80,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ebba8:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ebbe0 */

/* WARNING: Removing unreachable block (ram,0x801ebca8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ebbe0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ebde8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ad88,auStack_38,
                   &DAT_8079adb8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ebde8:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ebe20 */

/* WARNING: Removing unreachable block (ram,0x801ebee8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ebe20(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ec028;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079adc0,auStack_38,
                   &DAT_8079adf0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ec028:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ec060 */

/* WARNING: Removing unreachable block (ram,0x801ec128) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ec060(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ec268;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079adf8,auStack_38,
                   &DAT_8079ae28,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ec268:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ec2a0 */

/* WARNING: Removing unreachable block (ram,0x801ec368) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ec2a0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ec4a8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ae30,auStack_38,
                   &DAT_8079ae60,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ec4a8:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ec4e0 */

/* WARNING: Removing unreachable block (ram,0x801ec5a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ec4e0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ec6e8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079ae68,auStack_38,
                   &DAT_8079ae98,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ec6e8:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ec720 */

/* WARNING: Removing unreachable block (ram,0x801ec7e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ec720(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ec928;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aea0,auStack_38,
                   &DAT_8079aed0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ROOT_PORT_8079d1f4,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ec928:
  *piVar1 = 0xc;
  FUN_801ec960(param_1,param_2);
  return 1;
}


/* 0x801ec960 */

void FUN_801ec960(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar1 + 0xa8);
    *(undefined1 *)(iVar1 + 0xb1) = DAT_8099e98d;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x70);
    *(undefined1 *)(iVar1 + 0x79) = DAT_8099e98d;
  }
  return;
}


/* 0x801ec9d4 */

void FUN_801ec9d4(uint param_1,uint param_2)

{
  int iVar1;

  param_1 = param_1 & 0xffff;
  FUN_80201150(param_1);
  if (param_1 == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffffbf;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)(param_1 * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffbf;
  }
  return;
}


/* 0x801eca74 */

/* WARNING: Removing unreachable block (ram,0x801ecb6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801eca74(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = (uint)param_2 * 4;
  iVar3 = *(int *)(iVar2 + -0x7f6614d4);
  if (param_1 == 0) {
    iVar2 = *(int *)(iVar2 + -0x7f66185c);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xffffffbf;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffeffff;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 1;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x80;
  }
  else {
    iVar2 = *(int *)(iVar2 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffffbf;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffeffff;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 1;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x100;
  }
  *(uint *)(iVar3 + 0x14) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aed8,auStack_30,
                   &DAT_8079af08,s_ROOT_AGREED_8079af10,&DAT_8079af1c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e3220(param_2);
  return;
}


/* 0x801eccc4 */

void FUN_801eccc4(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x20000;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffeffff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x20000;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffeffff;
  }
  return;
}


/* 0x801ecd60 */

void FUN_801ecd60(undefined2 param_1)

{
  FUN_80200f34(param_1);
  return;
}


/* 0x801ecd80 */

/* WARNING: Removing unreachable block (ram,0x801ece28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ecd80(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    iVar1 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(undefined1 *)(iVar1 + 0xb0) = 0;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 4;
  }
  else {
    iVar1 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(undefined1 *)(iVar1 + 0x78) = 0;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 4;
  }
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079af24,auStack_30,
                   &DAT_8079af54,s_ROOT_FORWARD_8079af5c,&DAT_8079af6c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801ecf80 */

/* WARNING: Removing unreachable block (ram,0x801ed038) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ecf80(ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0xb0) = uVar1;
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 0x10;
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0x78) = uVar1;
    *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 0x10;
  }
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079af74,auStack_30,
                   &DAT_8079afa4,s_ROOT_LEARN_8079afac,&DAT_8079afb8,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801ed190 */

void FUN_801ed190(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffbff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffbff;
  }
  return;
}


/* 0x801ed204 */

/* WARNING: Removing unreachable block (ram,0x801edf38) */
/* WARNING: Removing unreachable block (ram,0x801ee394) */
/* WARNING: Removing unreachable block (ram,0x801ee160) */
/* WARNING: Removing unreachable block (ram,0x801edd14) */
/* WARNING: Removing unreachable block (ram,0x801edb10) */
/* WARNING: Removing unreachable block (ram,0x801ed8d4) */
/* WARNING: Removing unreachable block (ram,0x801ed6d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ed204(ushort param_1,ushort param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int *piVar9;
  char cVar25;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar26;
  undefined1 auStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];

  piVar9 = (int *)FUN_801fd9cc(param_1,(uint)param_2);
  iVar26 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  cVar25 = FUN_802039c8(param_1);
  uVar10 = 0;
  if (iVar26 != -0x14) {
    uVar10 = *(uint *)(iVar26 + 0x14) & 1;
  }
  if (param_1 == 0) {
    iVar26 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    uVar11 = 0;
    if (iVar26 != -0xac) {
      uVar11 = *(uint *)(iVar26 + 0xac) & 0x1000;
    }
    uVar12 = 0;
    if (iVar26 != -0xac) {
      uVar12 = *(uint *)(iVar26 + 0xac) & 0x4000;
    }
    uVar13 = 0;
    if (iVar26 != -0xac) {
      uVar13 = *(uint *)(iVar26 + 0xac) & 0x10000;
    }
    uVar14 = 0;
    if (iVar26 != -0xac) {
      uVar14 = *(uint *)(iVar26 + 0xac) & 0x20000;
    }
    uVar15 = 0;
    if (iVar26 != -0xac) {
      uVar15 = *(uint *)(iVar26 + 0xac) & 0x10;
    }
    uVar16 = 0;
    if (iVar26 != -0xac) {
      uVar16 = *(uint *)(iVar26 + 0xac) & 0x20;
    }
    uVar17 = 0;
    if (iVar26 != -0xac) {
      uVar17 = *(uint *)(iVar26 + 0xac) & 4;
    }
    uVar18 = 0;
    if (iVar26 != -0xac) {
      uVar18 = *(uint *)(iVar26 + 0xac) & 8;
    }
    uVar19 = 0;
    if (iVar26 != -0xac) {
      uVar19 = *(uint *)(iVar26 + 0xac) & 0x400;
    }
    uVar20 = 0;
    if (iVar26 != -0xac) {
      uVar20 = *(uint *)(iVar26 + 0xac) & 1;
    }
    uVar21 = 0;
    if (iVar26 != -0xac) {
      uVar21 = *(uint *)(iVar26 + 0xac) & 0x8000;
    }
    uVar22 = 0;
    if (iVar26 != -0xac) {
      uVar22 = *(uint *)(iVar26 + 0xac) & 0x80;
    }
    uVar23 = 0;
    if (iVar26 != -0xac) {
      uVar23 = *(uint *)(iVar26 + 0xac) & 0x40;
    }
    uVar24 = 0;
    if (iVar26 != -0xac) {
      uVar24 = *(uint *)(iVar26 + 0xac) & 2;
    }
    cVar1 = *(char *)(iVar26 + 0xb0);
    cVar2 = *(char *)(iVar26 + 0xb1);
  }
  else {
    iVar26 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    uVar11 = 0;
    if (iVar26 != -0x74) {
      uVar11 = *(uint *)(iVar26 + 0x74) & 0x1000;
    }
    uVar12 = 0;
    if (iVar26 != -0x74) {
      uVar12 = *(uint *)(iVar26 + 0x74) & 0x4000;
    }
    uVar13 = 0;
    if (iVar26 != -0x74) {
      uVar13 = *(uint *)(iVar26 + 0x74) & 0x10000;
    }
    uVar14 = 0;
    if (iVar26 != -0x74) {
      uVar14 = *(uint *)(iVar26 + 0x74) & 0x20000;
    }
    uVar15 = 0;
    if (iVar26 != -0x74) {
      uVar15 = *(uint *)(iVar26 + 0x74) & 0x10;
    }
    uVar16 = 0;
    if (iVar26 != -0x74) {
      uVar16 = *(uint *)(iVar26 + 0x74) & 0x20;
    }
    uVar17 = 0;
    if (iVar26 != -0x74) {
      uVar17 = *(uint *)(iVar26 + 0x74) & 4;
    }
    uVar18 = 0;
    if (iVar26 != -0x74) {
      uVar18 = *(uint *)(iVar26 + 0x74) & 8;
    }
    uVar19 = 0;
    if (iVar26 != -0x74) {
      uVar19 = *(uint *)(iVar26 + 0x74) & 0x400;
    }
    uVar20 = 0;
    if (iVar26 != -0x74) {
      uVar20 = *(uint *)(iVar26 + 0x74) & 1;
    }
    uVar21 = 0;
    if (iVar26 != -0x74) {
      uVar21 = *(uint *)(iVar26 + 0x74) & 0x8000;
    }
    uVar22 = 0;
    if (iVar26 != -0x74) {
      uVar22 = *(uint *)(iVar26 + 0x74) & 0x80;
    }
    uVar23 = 0;
    if (iVar26 != -0x74) {
      uVar23 = *(uint *)(iVar26 + 0x74) & 0x40;
    }
    uVar24 = 0;
    if (iVar26 != -0x74) {
      uVar24 = *(uint *)(iVar26 + 0x74) & 2;
    }
    cVar1 = *(char *)(iVar26 + 0x78);
    cVar2 = *(char *)(iVar26 + 0x79);
  }
  bVar3 = uVar13 != 0;
  bVar4 = uVar14 == 0;
  bVar5 = uVar15 != 0;
  bVar6 = uVar17 != 0;
  bVar7 = uVar19 != 0;
  bVar8 = uVar21 != 0;
  if (uVar11 == 0 || uVar12 != 0) {
    return 0;
  }
  if ((bVar6 || bVar8) || (((uVar22 != 0 ^ 1) & (uVar10 ^ 1)) == 0)) {
    if ((cVar25 == '\0') || (uVar11 = (uint)param_1, uVar23 == 0 && uVar20 == 1)) {
      if ((((uVar16 != 0 || uVar18 != 0) || (!bVar4)) && (!bVar8 || !bVar4)) &&
         (((uVar10 & bVar4) == 0 && (!bVar3 || bVar4)))) {
        if (!bVar7 || cVar2 != '\0') {
          if ((((!bVar3 || !bVar4) && (!bVar7 || cVar2 == '\0')) && (uVar24 == 0)) ||
             ((uVar10 != 0 || (uVar11 = (uint)param_1, !bVar6 && !bVar5)))) {
            if (((!bVar8 && cVar1 != '\0') && (uVar10 == 0)) ||
               ((cVar2 != '\0' && bVar7 || (uVar11 = (uint)param_1, bVar3 || bVar5)))) {
              if ((!bVar8 && cVar1 != '\0') && (uVar10 == 0)) {
                return 0;
              }
              if (cVar2 != '\0' && bVar7) {
                return 0;
              }
              if (bVar3) {
                return 0;
              }
              if (!bVar5 || bVar6) {
                return 0;
              }
              uVar10 = (uint)param_1;
              if ((uVar10 != 0) || (DAT_8091d6d6 == '\0')) {
                if (uVar10 == 0 || 0x10 < uVar10) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar10 - 1 & 0x1f)
                  ;
                }
                if (uVar10 == 0) goto LAB_801ee4d4;
              }
              if ((_DAT_8091d6e0 & 4) != 0) {
                uVar10 = (uint)param_2;
                if (uVar10 == 0 || 0x60 < uVar10) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f)
                  ;
                }
                if (uVar10 != 0) {
                  local_30[0] = FUN_80405e80(0);
                  FUN_80406340(local_30,auStack_60);
                  FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b110,
                               auStack_60,&DAT_8079b140,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],
                               PTR_s_DSGN_FORWARD_8079d228,param_1,param_2);
                  if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_802923d0(9,0x8099ecf0);
                  }
                  FUN_8032734c(0,0);
                }
              }
LAB_801ee4d4:
              *piVar9 = 0x19;
              FUN_801efae8(param_1,param_2);
              return 1;
            }
            if ((uVar11 != 0) || (DAT_8091d6d6 == '\0')) {
              if (uVar11 == 0 || 0x10 < uVar11) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(uint *)((uVar11 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar11 - 1 & 0x1f);
              }
              if (uVar10 == 0) goto LAB_801ee2a0;
            }
            if ((_DAT_8091d6e0 & 4) != 0) {
              uVar10 = (uint)param_2;
              if (uVar10 == 0 || 0x60 < uVar10) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
              }
              if (uVar10 != 0) {
                local_34 = FUN_80405e80(0);
                FUN_80406340(&local_34,auStack_60);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b0d8,auStack_60,
                             &DAT_8079b108,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],
                             PTR_s_DSGN_LEARN_8079d22c,param_1,param_2);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
LAB_801ee2a0:
            *piVar9 = 0x1a;
            FUN_801efd68(param_1,param_2);
            return 1;
          }
          if ((uVar11 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar11 == 0 || 0x10 < uVar11) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(uint *)((uVar11 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar11 - 1 & 0x1f);
            }
            if (uVar10 == 0) goto LAB_801ee078;
          }
          if ((_DAT_8091d6e0 & 4) != 0) {
            uVar10 = (uint)param_2;
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
            }
            if (uVar10 != 0) {
              local_38 = FUN_80405e80(0);
              FUN_80406340(&local_38,auStack_60);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b0a0,auStack_60,
                           &DAT_8079b0d0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],
                           PTR_s_DSGN_DISCARD_8079d230,param_1,param_2);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
LAB_801ee078:
          *piVar9 = 0x1b;
          FUN_801eff78(param_1,param_2);
          return 1;
        }
        uVar10 = (uint)param_1;
        if ((uVar10 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar10 == 0 || 0x10 < uVar10) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar10 - 1 & 0x1f);
          }
          if (uVar10 == 0) goto LAB_801ede54;
        }
        if ((_DAT_8091d6e0 & 4) != 0) {
          uVar10 = (uint)param_2;
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
          }
          if (uVar10 != 0) {
            local_3c = FUN_80405e80(0);
            FUN_80406340(&local_3c,auStack_60);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b068,auStack_60,
                         &DAT_8079b098,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],
                         PTR_s_DSGN_RETIRED_8079d224,param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801ede54:
        *piVar9 = 0x18;
        FUN_801efa74(param_1,param_2);
        return 1;
      }
      uVar10 = (uint)param_1;
      if ((uVar10 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar10 == 0 || 0x10 < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar10 - 1 & 0x1f);
        }
        if (uVar10 == 0) goto LAB_801edc50;
      }
      if ((_DAT_8091d6e0 & 4) != 0) {
        uVar10 = (uint)param_2;
        if (uVar10 == 0 || 0x60 < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
        }
        if (uVar10 != 0) {
          local_40 = FUN_80405e80(0);
          FUN_80406340(&local_40,auStack_60);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b030,auStack_60,
                       &DAT_8079b060,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],PTR_s_DSGN_SYNCED_8079d220,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801edc50:
      *piVar9 = 0x17;
      FUN_801ef9d0(param_1,param_2);
      return 1;
    }
    if ((uVar11 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar11 == 0 || 0x10 < uVar11) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)((uVar11 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar11 - 1 & 0x1f);
      }
      if (uVar10 == 0) goto LAB_801eda14;
    }
    if ((_DAT_8091d6e0 & 4) != 0) {
      uVar10 = (uint)param_2;
      if (uVar10 == 0 || 0x60 < uVar10) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
      }
      if (uVar10 != 0) {
        local_44 = FUN_80405e80(0);
        FUN_80406340(&local_44,auStack_60);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079aff8,auStack_60,
                     &DAT_8079b028,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],PTR_s_DSGN_AGREED_8079d21c,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801eda14:
    *piVar9 = 0x16;
    FUN_801ef780(param_1,param_2);
    return 1;
  }
  uVar10 = (uint)param_1;
  if ((uVar10 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar10 == 0 || 0x10 < uVar10) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar10 - 1 & 0x1f);
    }
    if (uVar10 == 0) goto LAB_801ed810;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar10 = (uint)param_2;
    if (uVar10 == 0 || 0x60 < uVar10) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((uVar10 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar10 - 1 & 0x1f);
    }
    if (uVar10 != 0) {
      local_48 = FUN_80405e80(0);
      FUN_80406340(&local_48,auStack_60);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079afc0,auStack_60,
                   &DAT_8079aff0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar9],PTR_s_DSGN_PROPOSE_8079d218,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ed810:
  *piVar9 = 0x15;
  FUN_801ef53c(param_1,param_2);
  return 1;
}


/* 0x801ee520 */

/* WARNING: Removing unreachable block (ram,0x801ee5e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ee520(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ee728;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b148,auStack_38,
                   &DAT_8079b178,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ee728:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801ee760 */

/* WARNING: Removing unreachable block (ram,0x801ee828) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ee760(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ee968;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b180,auStack_38,
                   &DAT_8079b1b0,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ee968:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801ee9a0 */

/* WARNING: Removing unreachable block (ram,0x801eea68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ee9a0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801eeba8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b1b8,auStack_38,
                   &DAT_8079b1e8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801eeba8:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801eebe0 */

/* WARNING: Removing unreachable block (ram,0x801eeca8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801eebe0(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801eede8;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b1f0,auStack_38,
                   &DAT_8079b220,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801eede8:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801eee20 */

/* WARNING: Removing unreachable block (ram,0x801eeee4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801eee20(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ef024;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b228,auStack_38,
                   &DAT_8079b258,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ef024:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 0;
}


/* 0x801ef058 */

/* WARNING: Removing unreachable block (ram,0x801ef120) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ef058(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ef260;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b260,auStack_38,
                   &DAT_8079b290,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ef260:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801ef298 */

/* WARNING: Removing unreachable block (ram,0x801ef360) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ef298(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fd9cc(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801ef4a0;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b298,auStack_38,
                   &DAT_8079b2c8,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_DSGN_PORT_8079d214,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801ef4a0:
  *piVar1 = 0x14;
  FUN_801ef4d8(param_1,param_2);
  return 1;
}


/* 0x801ef4d8 */

void FUN_801ef4d8(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar1 + 0xa8);
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x70);
  }
  return;
}


/* 0x801ef53c */

/* WARNING: Removing unreachable block (ram,0x801ef628) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ef53c(ushort param_1,ushort param_2)

{
  undefined1 uVar2;
  uint uVar1;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar4 = (uint)param_2 * 4;
  iVar3 = *(int *)(iVar4 + -0x7f6614d4);
  if (param_1 == 0) {
    *(uint *)(*(int *)(iVar4 + -0x7f66185c) + 0xac) =
         *(uint *)(*(int *)(iVar4 + -0x7f66185c) + 0xac) | 0x80;
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 0x100000;
    }
    if (uVar1 == 0) {
      uVar2 = DAT_8099e98f;
    }
    else {
      uVar2 = DAT_8099ecb3;
    }
    *(undefined1 *)(iVar3 + 2) = uVar2;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x80;
  }
  else {
    iVar4 = *(int *)(iVar4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 0x80;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x100;
  }
  *(uint *)(iVar3 + 0x14) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b2d0,auStack_30,
                   &DAT_8079b300,s_DESIGNATED_PROPOSE_8079b308,&DAT_8079b31c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e3220(param_2);
  return;
}


/* 0x801ef780 */

/* WARNING: Removing unreachable block (ram,0x801ef878) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ef780(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = (uint)param_2 * 4;
  iVar3 = *(int *)(iVar2 + -0x7f6614d4);
  if (param_1 == 0) {
    iVar2 = *(int *)(iVar2 + -0x7f66185c);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xffffffbf;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffeffff;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 1;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x80;
  }
  else {
    iVar2 = *(int *)(iVar2 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffffbf;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffeffff;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 1;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x100;
  }
  *(uint *)(iVar3 + 0x14) = uVar1;
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b324,auStack_30,
                   &DAT_8079b354,s_DESIGNATED_AGREED_8079b35c,&DAT_8079b370,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e3220(param_2);
  return;
}


/* 0x801ef9d0 */

void FUN_801ef9d0(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(undefined1 *)(iVar1 + 0xb1) = 0;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x20000;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffeffff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(undefined1 *)(iVar1 + 0x79) = 0;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x20000;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffeffff;
  }
  return;
}


/* 0x801efa74 */

void FUN_801efa74(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffbff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffbff;
  }
  return;
}


/* 0x801efae8 */

/* WARNING: Removing unreachable block (ram,0x801efc10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801efae8(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = (uint)param_2 * 4;
  iVar3 = *(int *)(iVar2 + -0x7f6614d4);
  if (param_1 == 0) {
    iVar2 = *(int *)(iVar2 + -0x7f66185c);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 4;
    *(undefined1 *)(iVar2 + 0xb0) = 0;
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 0x8000;
    }
    if (uVar1 == 0) {
      *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xffff7fff;
    }
    else {
      *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x8000;
    }
  }
  else {
    iVar2 = *(int *)(iVar2 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 4;
    *(undefined1 *)(iVar2 + 0x78) = 0;
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 0x8000;
    }
    if (uVar1 == 0) {
      uVar1 = *(uint *)(iVar2 + 0x74) & 0xffff7fff;
    }
    else {
      uVar1 = *(uint *)(iVar2 + 0x74) | 0x8000;
    }
    *(uint *)(iVar2 + 0x74) = uVar1;
  }
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
    uVar1 = (uint)param_2;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      local_18[0] = FUN_80405e80(0);
      FUN_80406340(local_18,auStack_30);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b378,auStack_30,
                   &DAT_8079b3a8,s_DESIGNATED_FORWARD_8079b3b0,&DAT_8079b3c4,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801efd68 */

/* WARNING: Removing unreachable block (ram,0x801efe20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801efd68(ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 0x10;
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0xb0) = uVar1;
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 0x10;
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0x78) = uVar1;
  }
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b3cc,auStack_30,
                   &DAT_8079b3fc,s_DESIGNATED_LEARN_8079b404,&DAT_8079b418,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}


/* 0x801eff78 */

/* WARNING: Removing unreachable block (ram,0x801f0078) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801eff78(ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) & 0xffffffef;
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) & 0xfffffffb;
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) & 0xfffffffd;
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0xb0) = uVar1;
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xffffffef;
    *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xfffffffb;
    *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xfffffffd;
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar3 + 0x78) = uVar1;
  }
  if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b420,auStack_30,
                   &DAT_8079b450,s_DESIGNATED_DISCARD_8079b458,&DAT_8079b46c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f1ee0(param_1,param_2);
  return;
}

