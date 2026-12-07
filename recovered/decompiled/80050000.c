/* Ghidra pseudocode, grouped by entry address. */

/* 0x80050024 */

undefined4 FUN_80050024(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  local_20[0] = 0;
  FUN_80621c94(*param_1,0xffffffff);
  iVar3 = 0;
  uVar4 = 0;
  if (param_1[0x66] == 0) {
LAB_80050084:
    uVar2 = 8;
  }
  else if (param_1[1] == 3) {
    if (param_2 == 0) goto LAB_80050084;
    if (param_1[0x67] != 0) {
      FUN_80028188(param_1[0x67]);
      param_1[0x67] = 0;
    }
    uVar2 = FUN_8002d010();
    iVar3 = FUN_80028ab0(uVar2);
    if (((iVar3 == 0) || (iVar1 = FUN_80028dd0(iVar3,param_2,param_3), iVar1 == 0)) ||
       (iVar1 = FUN_8005ce00(iVar3,param_1 + 0x67,0,0), iVar1 == 0)) {
      uVar2 = 7;
    }
    else {
      iVar1 = FUN_8004f9c0(param_1[3],local_20);
      uVar2 = 1;
      if (iVar1 != 0) {
        iVar1 = FUN_8004e6f0(param_1[0x67],local_20[0]);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar4 = 1;
          goto LAB_8005014c;
        }
        uVar2 = 3;
      }
    }
  }
  else {
    uVar2 = 8;
  }
  if (param_1[0x67] != 0) {
    FUN_80028188(param_1[0x67]);
    param_1[0x67] = 0;
  }
LAB_8005014c:
  if (iVar3 != 0) {
    FUN_80028be0(iVar3);
  }
  if (local_20[0] != 0) {
    FUN_800601c0();
  }
  param_1[2] = uVar2;
  FUN_80621a38(*param_1);
  return uVar4;
}


/* 0x800501a8 */

bool FUN_800501a8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80051c1c(param_1,5);
  return iVar1 == 0;
}


/* 0x800501c8 */

bool FUN_800501c8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80051c1c(param_1,6);
  return iVar1 == 0;
}


/* 0x800501e8 */

bool FUN_800501e8(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_f0 [20];
  int local_dc;
  undefined1 auStack_a8 [80];
  undefined1 auStack_58 [80];

  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    if ((1 < *(uint *)(param_1 + 4)) && (bVar2 = false, *(uint *)(param_1 + 4) < 5)) {
      iVar1 = FUN_805e97b4(*(undefined4 *)(param_1 + 0xc),auStack_f0);
      if (iVar1 == 0) {
        bVar2 = local_dc != 0;
      }
      else {
        FUN_805f2cf0(auStack_a8,s_key_stat_failed_with_rv____i_806c6858,iVar1);
        FUN_805f2cf0(auStack_58,s__s__i__s_806c6878,s_certIsKeyPresent_806c6884,0x33c,auStack_a8);
        FUN_805f2918(auStack_58);
        bVar2 = false;
      }
    }
  }
  return bVar2;
}


/* 0x80050294 */

bool FUN_80050294(int param_1)

{
  int iVar1;
  bool bVar2;
  int local_18;
  int local_14;

  bVar2 = false;
  local_18 = 0;
  local_14 = 0;
  if (((((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) && (*(int *)(param_1 + 0xc) != 0)) &&
      ((iVar1 = FUN_8004f9c0(*(undefined4 *)(param_1 + 0xc),&local_18), iVar1 != 0 &&
       (iVar1 = FUN_8004f440(*(undefined4 *)(param_1 + 0x10),&local_14), iVar1 != 0)))) &&
     ((iVar1 = FUN_8004e6f0(local_14,local_18), iVar1 != 0 &&
      ((2 < *(uint *)(param_1 + 4) && (*(uint *)(param_1 + 4) < 5)))))) {
    iVar1 = FUN_80050378(param_1);
    bVar2 = iVar1 != 0;
  }
  if (local_18 != 0) {
    FUN_800601c0();
  }
  if (local_14 != 0) {
    FUN_80028188();
  }
  return bVar2;
}


/* 0x80050378 */

bool FUN_80050378(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      return false;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = FUN_8004e6f0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14));
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x800503cc */

undefined4 FUN_800503cc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 4) == 3)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800503f0 */

undefined4 FUN_800503f0(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [48];

  uVar3 = 0;
  if (param_1[6] == 0) {
    uVar1 = 2;
  }
  else {
    FUN_80621c94(*param_1,0xffffffff);
    iVar2 = FUN_80050d1c(param_1,auStack_78,0x28);
    if (iVar2 != 0) {
      iVar2 = FUN_80050c50(param_1,auStack_48,0x28);
      if (iVar2 != 0) {
        iVar2 = FUN_805e5520(auStack_78,auStack_48,0x28);
        *param_2 = (uint)(iVar2 == 0);
        uVar1 = 0;
        uVar3 = 1;
        goto LAB_80050484;
      }
    }
    uVar1 = 7;
  }
LAB_80050484:
  param_1[2] = uVar1;
  FUN_80621a38(*param_1);
  return uVar3;
}


/* 0x800504b8 */

undefined4 FUN_800504b8(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0x800504c4 */

undefined1 FUN_800504c4(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a0);
}


/* 0x800504d0 */

undefined1 FUN_800504d0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a1);
}


/* 0x800504dc */

int FUN_800504dc(int param_1)

{
  undefined1 auStack_10 [8];

  if ((~*(byte *)(param_1 + 0x4d) & 1) != 0) {
    FUN_805e6fe0(auStack_10);
    FUN_805e5c00(auStack_10,param_1 + 0x50);
  }
  return param_1 + 0x50;
}


/* 0x8005052c */

int FUN_8005052c(int param_1)

{
  int local_10 [2];

  if ((~*(byte *)(param_1 + 0x4d) & 2) != 0) {
    FUN_805e6fe0(local_10);
    local_10[0] = local_10[0] + 0x1e13380;
    FUN_805e5c00(local_10,param_1 + 0x74);
  }
  return param_1 + 0x74;
}


/* 0x80050590 */

int FUN_80050590(int param_1)

{
  uint local_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];

  if ((~*(byte *)(param_1 + 0x4d) & 4) != 0) {
    FUN_8021f0e8(1,&local_18,auStack_14,auStack_10);
    if (local_18 != 0) {
      FUN_805f2cf0(param_1 + 0x98,s__ld__ld__ld__ld_806c6898,local_18 >> 0x18,
                   local_18 >> 0x10 & 0xff,local_18 >> 8 & 0xff,local_18 & 0xff);
    }
  }
  return param_1 + 0x98;
}


/* 0x80050614 */

int FUN_80050614(int param_1)

{
  return param_1 + 0x165;
}


/* 0x8005061c */

int FUN_8005061c(int param_1)

{
  return param_1 + 0x13c;
}


/* 0x80050624 */

int FUN_80050624(int param_1)

{
  return param_1 + 0x113;
}


/* 0x8005062c */

int FUN_8005062c(int param_1)

{
  return param_1 + 0xea;
}


/* 0x80050634 */

int FUN_80050634(int param_1)

{
  return param_1 + 0xc1;
}


/* 0x8005063c */

void FUN_8005063c(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    FUN_805e4eb0(param_1 + 0x50,param_2,0x24);
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | 1;
  }
  return;
}


/* 0x80050688 */

void FUN_80050688(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    FUN_805e4eb0(param_1 + 0x74,param_2,0x24);
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | 2;
  }
  return;
}


/* 0x800506d4 */

void FUN_800506d4(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0x98);
    *(undefined1 *)(param_1 + param_3 + 0x98) = 0;
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | 4;
  }
  return;
}


/* 0x8005073c */

void FUN_8005073c(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0x165);
    *(undefined1 *)(param_1 + param_3 + 0x165) = 0;
  }
  return;
}


/* 0x80050798 */

void FUN_80050798(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0x13c);
    *(undefined1 *)(param_1 + param_3 + 0x13c) = 0;
  }
  return;
}


/* 0x800507f4 */

void FUN_800507f4(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0x113);
    *(undefined1 *)(param_1 + param_3 + 0x113) = 0;
  }
  return;
}


/* 0x80050850 */

void FUN_80050850(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0xea);
    *(undefined1 *)(param_1 + param_3 + 0xea) = 0;
  }
  return;
}


/* 0x800508ac */

void FUN_800508ac(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0 && param_2 != 0) && (param_3 < 0x29)) {
    FUN_805e5570(param_1 + 0xc1);
    *(undefined1 *)(param_1 + param_3 + 0xc1) = 0;
  }
  return;
}


/* 0x80050908 */

undefined4 FUN_80050908(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_800512d4(**(undefined4 **)(**(int **)(param_1 + 0x18) + 0x10));
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar3 = 1;
    }
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar3;
}


/* 0x8005097c */

undefined4 FUN_8005097c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_800512d4(*(undefined4 *)(*(int *)(**(int **)(param_1 + 0x18) + 0x10) + 4));
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar3 = 1;
    }
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar3;
}


/* 0x800509f0 */

undefined4 FUN_800509f0(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;

  iVar8 = 0;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
LAB_80050a4c:
    uVar1 = 2;
  }
  else {
    uVar1 = FUN_8002d010();
    iVar8 = FUN_80028ab0(uVar1);
    if (iVar8 == 0) goto LAB_80050a4c;
    piVar2 = (int *)FUN_8006c1d8(*(undefined4 *)(param_1 + 0x18));
    if (*piVar2 < 5) {
      iVar3 = FUN_80016a10(piVar2);
      if (iVar3 < 0) {
        puVar6 = &DAT_806c68a8;
        iVar3 = -iVar3;
      }
      else {
        puVar6 = &DAT_806c68ac;
      }
      iVar3 = FUN_8002ce54(iVar8,s__s_lu___s0x_lx__806c68b0,puVar6,iVar3,puVar6,iVar3);
      if (0 < iVar3) {
LAB_80050b70:
        FUN_80028cd0(iVar8,param_2,param_3);
        uVar9 = 1;
        uVar1 = 0;
        goto LAB_80050b8c;
      }
      uVar1 = 7;
    }
    else {
      pcVar7 = &DAT_806c68d0;
      if (piVar2[1] == 0x102) {
        pcVar7 = s__Negative__806c68c4;
      }
      iVar3 = FUN_8002ce54(iVar8,s__12s_s_806c68d4,&DAT_806c68dc,pcVar7);
      uVar1 = 7;
      if (0 < iVar3) {
        iVar3 = 0;
        if (0 < *piVar2) {
          do {
            puVar4 = (undefined1 *)(piVar2[2] + iVar3);
            iVar3 = iVar3 + 1;
            iVar5 = FUN_8002ce54(iVar8,s__02x_c_806c68e0,*puVar4,-(iVar3 != *piVar2) & 0x3aU | 10);
            if (iVar5 < 1) {
              uVar1 = 7;
              goto LAB_80050b88;
            }
          } while (iVar3 < *piVar2);
        }
        goto LAB_80050b70;
      }
    }
  }
LAB_80050b88:
  *param_2 = 0;
LAB_80050b8c:
  if (iVar8 != 0) {
    FUN_80028be0(iVar8);
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar9;
}


/* 0x80050bd0 */

undefined4 FUN_80050bd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 2;
  }
  else {
    iVar1 = FUN_8006c928(*(undefined4 *)(param_1 + 0x18));
    uVar3 = 1;
    if (iVar1 != 0) {
      uVar4 = 1;
      uVar2 = FUN_800362ec(*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10));
      uVar3 = 0;
      *param_2 = uVar2;
    }
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  return uVar4;
}


/* 0x80050c50 */

undefined4 FUN_80050c50(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c190(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68e8,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar4 = 1;
        goto LAB_80050cf0;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_80050cf0:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x80050d1c */

undefined4 FUN_80050d1c(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68ec,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      if (iVar2 != 0) {
        uVar4 = 1;
        uVar1 = 0;
        goto LAB_80050dbc;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_80050dbc:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x80050de8 */

undefined4 FUN_80050de8(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68f0,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar4 = 1;
        goto LAB_80050e88;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_80050e88:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x80050eb4 */

undefined4 FUN_80050eb4(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68f4,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      if (iVar2 != 0) {
        uVar4 = 1;
        uVar1 = 0;
        goto LAB_80050f54;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_80050f54:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x80050f80 */

undefined4 FUN_80050f80(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68f8,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      if (iVar2 != 0) {
        uVar4 = 1;
        uVar1 = 0;
        goto LAB_80051020;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_80051020:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x8005104c */

undefined4 FUN_8005104c(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c68fc,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      if (iVar2 != 0) {
        uVar4 = 1;
        uVar1 = 0;
        goto LAB_800510ec;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_800510ec:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x80051118 */

undefined4 FUN_80051118(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8006c1c8(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_80057ee4(&DAT_806c6900,0);
    uVar1 = 7;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80071ce8(iVar2,iVar3,param_2,param_3);
      if (iVar2 != 0) {
        uVar4 = 1;
        uVar1 = 0;
        goto LAB_800511b8;
      }
      uVar1 = 7;
    }
  }
  *param_2 = 0;
LAB_800511b8:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar4;
}


/* 0x800511e4 */

undefined4 FUN_800511e4(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8005143c(*(undefined4 *)(param_1 + 0x18),param_2);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
      goto LAB_80051238;
    }
    uVar1 = 7;
  }
  *param_2 = 0;
LAB_80051238:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar3;
}


/* 0x8005125c */

undefined4 FUN_8005125c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = FUN_8005159c(*(undefined4 *)(param_1 + 0x18),param_2);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
      goto LAB_800512b0;
    }
    uVar1 = 7;
  }
  *param_2 = 0;
LAB_800512b0:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return uVar3;
}


/* 0x800512d4 */

undefined4 FUN_800512d4(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_805e5050(param_2,0,4);
    param_2[5] = (uint)(*(byte **)(param_1 + 8))[1] + (**(byte **)(param_1 + 8) - 0x30) * 10 + -0x30
    ;
    if (param_2[5] < 0x32) {
      param_2[5] = param_2[5] + 100;
    }
    param_2[4] = (uint)*(byte *)(*(int *)(param_1 + 8) + 3) +
                 (*(byte *)(*(int *)(param_1 + 8) + 2) - 0x30) * 10 + -0x31;
    param_2[3] = (uint)*(byte *)(*(int *)(param_1 + 8) + 5) +
                 (*(byte *)(*(int *)(param_1 + 8) + 4) - 0x30) * 10 + -0x30;
    param_2[2] = (uint)*(byte *)(*(int *)(param_1 + 8) + 7) +
                 (*(byte *)(*(int *)(param_1 + 8) + 6) - 0x30) * 10 + -0x30;
    param_2[1] = (uint)*(byte *)(*(int *)(param_1 + 8) + 9) +
                 (*(byte *)(*(int *)(param_1 + 8) + 8) - 0x30) * 10 + -0x30;
    uVar1 = 1;
    *param_2 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0xb) +
               (*(byte *)(*(int *)(param_1 + 8) + 10) - 0x30) * 10 + -0x30;
  }
  return uVar1;
}


/* 0x8005143c */

undefined4 FUN_8005143c(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined1 auStack_58 [56];
  undefined1 auStack_20 [8];
  uint local_18 [2];

  uVar1 = FUN_8004a344();
  uVar6 = 0;
  local_18[0] = 0x30;
  iVar2 = FUN_8006d3b4(param_1,uVar1,auStack_58,local_18);
  if (iVar2 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_80604a5c(param_2,0x30);
    local_18[0] = 0;
    do {
      FUN_805f2cf0(auStack_20,s__2_2x_806c6904,auStack_58[local_18[0]]);
      FUN_805e5090(param_2,auStack_20);
      if ((local_18[0] != 0) && ((local_18[0] + 1 & 1) == 0)) {
        FUN_805e5090(param_2,&DAT_806c690c);
      }
      local_18[0] = local_18[0] + 1;
    } while (local_18[0] < 0x10);
    uVar3 = FUN_805e5490(param_2);
    local_18[0] = 0;
    if (uVar3 != 0) {
      do {
        pbVar5 = param_2 + local_18[0];
        if ((*pbVar5 < 0x61) || (0x7a < *pbVar5)) {
          bVar4 = param_2[local_18[0]];
        }
        else {
          bVar4 = *pbVar5 - 0x20;
        }
        *pbVar5 = bVar4;
        local_18[0] = local_18[0] + 1;
      } while (local_18[0] < uVar3);
    }
    uVar6 = 1;
  }
  return uVar6;
}


/* 0x8005159c */

undefined4 FUN_8005159c(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined1 auStack_58 [56];
  undefined1 auStack_20 [8];
  uint local_18 [2];

  uVar1 = FUN_8004a224();
  uVar6 = 0;
  local_18[0] = 0x33;
  iVar2 = FUN_8006d3b4(param_1,uVar1,auStack_58,local_18);
  if (iVar2 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_80604a5c(param_2,0x33);
    local_18[0] = 0;
    do {
      FUN_805f2cf0(auStack_20,s__2_2x_806c6910,auStack_58[local_18[0]]);
      FUN_805e5090(param_2,auStack_20);
      if ((local_18[0] != 0) && ((local_18[0] + 1 & 1) == 0)) {
        FUN_805e5090(param_2,&DAT_806c6918);
      }
      local_18[0] = local_18[0] + 1;
    } while (local_18[0] < 0x14);
    uVar3 = FUN_805e5490(param_2);
    local_18[0] = 0;
    if (uVar3 != 0) {
      do {
        pbVar5 = param_2 + local_18[0];
        if ((*pbVar5 < 0x61) || (0x7a < *pbVar5)) {
          bVar4 = param_2[local_18[0]];
        }
        else {
          bVar4 = *pbVar5 - 0x20;
        }
        *pbVar5 = bVar4;
        local_18[0] = local_18[0] + 1;
      } while (local_18[0] < uVar3);
    }
    uVar6 = 1;
  }
  return uVar6;
}


/* 0x80051700 */

byte FUN_80051700(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar3 = 0;
  if (((*(int *)(param_1 + 0x194) == 0x200) || (*(int *)(param_1 + 0x194) == 0x300)) ||
     (*(int *)(param_1 + 0x194) == 0x400)) {
    iVar3 = FUN_8005fa00(*(undefined4 *)(param_1 + 0x194),0x23,0,0);
    if (iVar3 == 0) {
      bVar2 = 5;
    }
    else {
      iVar1 = FUN_8004f844(*(undefined4 *)(param_1 + 0xc),iVar3);
      bVar2 = -(iVar1 == 0) & 6;
    }
  }
  else {
    bVar2 = 5;
  }
  if (iVar3 != 0) {
    FUN_800601c0(iVar3);
  }
  return bVar2;
}


/* 0x800517b0 */

int FUN_800517b0(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [80];

  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_800601c0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_80028188(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar1 = FUN_8004f9c0(*(undefined4 *)(param_1 + 0xc),param_1 + 0x14);
  iVar5 = 1;
  if (iVar1 == 0) {
    FUN_805f2cf0(auStack_b0,s_key_file_not_found_806c8114);
    pcVar2 = s__s__i__s_806c8128;
    pcVar3 = s_CertLoadReqHandler_806c8134;
    uVar4 = 0x87;
  }
  else {
    iVar1 = FUN_8004f440(*(undefined4 *)(param_1 + 0x10),param_1 + 0x18);
    iVar5 = 2;
    if (iVar1 == 0) {
      FUN_805f2cf0(auStack_b0,s_cert_file_not_found_806c8148);
      pcVar2 = s__s__i__s_806c8160;
      pcVar3 = s_CertLoadReqHandler_806c816c;
      uVar4 = 0x92;
    }
    else {
      iVar1 = FUN_8004e6f0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14));
      if (iVar1 != 0) {
        return 0;
      }
      iVar5 = 3;
      FUN_805f2cf0(auStack_b0,s_cert_key_mismatch_806c8180);
      pcVar2 = s__s__i__s_806c8194;
      pcVar3 = s_CertLoadReqHandler_806c81a0;
      uVar4 = 0x9d;
    }
  }
  FUN_805f2cf0(auStack_60,pcVar2,pcVar3,uVar4,auStack_b0);
  FUN_805f2918(auStack_60);
  if ((*(int *)(param_1 + 0x14) != 0) && (iVar5 != 3)) {
    FUN_800601c0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_80028188(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar5;
}


/* 0x80051958 */

undefined4 FUN_80051958(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_800601c0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_80028188(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar1 = FUN_8004f9c0(*(undefined4 *)(param_1 + 0xc),param_1 + 0x14);
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = FUN_8004e8c8(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
    uVar2 = 4;
    if (iVar1 != 0) {
      iVar1 = FUN_8004f6e8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 6;
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_800601c0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_80028188(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar2;
}


/* 0x80051a40 */

undefined4 FUN_80051a40(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 400) != 0) {
    FUN_800601c0(*(undefined4 *)(param_1 + 400));
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 0x198) != 0) {
    FUN_80027e54(*(undefined4 *)(param_1 + 0x198));
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  iVar1 = FUN_8004f9c0(*(undefined4 *)(param_1 + 0xc),param_1 + 400);
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = FUN_8004e78c(param_1 + 0x1c,*(undefined4 *)(param_1 + 400),param_1 + 0x198);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = 4;
  }
  if (*(int *)(param_1 + 400) != 0) {
    FUN_800601c0(*(undefined4 *)(param_1 + 400));
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 0x198) != 0) {
    FUN_80027e54(*(undefined4 *)(param_1 + 0x198));
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  return uVar2;
}


/* 0x80051b10 */

undefined4 FUN_80051b10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  uVar2 = 0;
  local_18[0] = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x19c) == 0)) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_8004f9c0(*(undefined4 *)(param_1 + 0xc),local_18);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_8004e6f0(*(undefined4 *)(param_1 + 0x19c),local_18[0]);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = FUN_8004f6e8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x19c));
        if (iVar1 == 0) {
          uVar2 = 6;
        }
      }
    }
  }
  if (local_18[0] != 0) {
    FUN_800601c0();
  }
  return uVar2;
}


/* 0x80051bc8 */

void FUN_80051bc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,s_CERT_FATAL_ERR__event__i__state___806c81b4,param_1,param_2,param_3);
  FUN_800edcbc(s_cert_sm_c_806c81e4,0x172,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x80051c1c */

uint FUN_80051c1c(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  FUN_80621c94(*param_1,0xffffffff);
  iVar2 = param_1[1];
joined_r0x80051c60:
  if (param_2 == 0) {
    param_1[1] = iVar2;
    param_1[2] = uVar3;
    FUN_80621a38(*param_1);
    return uVar3;
  }
  iVar4 = 0;
  FUN_805f2918(s_CERT_state___s_reason___s_806c81f0,(&PTR_s_state_down_806c8020)[iVar2 * 2],
               (&PTR_s_event_null_806c8024)[param_2 * 2]);
  switch(iVar2) {
  case 0:
    if (param_2 == 1) {
      uVar3 = FUN_800517b0(param_1);
      if (uVar3 == 1) {
switchD_80051e44_caseD_1:
        iVar2 = 1;
      }
      else {
        if (uVar3 != 0) {
          param_2 = 1;
          if (uVar3 < 4) goto switchD_80051e44_caseD_2;
          uVar1 = uVar3;
          goto LAB_80051ed4;
        }
        iVar2 = 4;
      }
    }
    else if (param_2 != 0) goto LAB_80051ed0;
    break;
  case 1:
    switch(param_2) {
    case 0:
      goto switchD_80051cb8_default;
    default:
switchD_80051e90_caseD_5:
LAB_80051ed0:
      uVar1 = 9;
      break;
    case 2:
      uVar3 = FUN_80051700(param_1);
      if (uVar3 == 5) {
        uVar1 = 5;
      }
      else {
        if (uVar3 < 6) {
          if (uVar3 == 0) goto switchD_80051e44_caseD_2;
        }
        else if (uVar3 == 6) goto switchD_80051cb8_default;
        uVar1 = uVar3;
      }
    }
LAB_80051ed4:
    FUN_80051bc8(param_2,iVar2,uVar1);
    break;
  case 2:
    switch(param_2) {
    case 0:
      break;
    default:
      goto switchD_80051e90_caseD_5;
    case 2:
switchD_80051e90_caseD_2:
      iVar2 = 1;
      iVar4 = 2;
      break;
    case 3:
      uVar3 = FUN_80051958(param_1);
      if (uVar3 == 1) {
        iVar2 = 1;
        break;
      }
      param_2 = 0;
      if (uVar3 != 0) goto joined_r0x80051c60;
LAB_80051ec0:
      iVar2 = 0;
      iVar4 = 1;
      break;
    case 4:
      uVar3 = FUN_80051a40(param_1);
      if (uVar3 == 1) {
        iVar2 = 1;
      }
      else {
        if (uVar3 != 0) goto LAB_80051ed0;
        iVar2 = 3;
      }
    }
    break;
  case 3:
    switch(param_2) {
    case 0:
      break;
    default:
      goto switchD_80051e90_caseD_5;
    case 2:
      goto switchD_80051e90_caseD_2;
    case 3:
switchD_80051e90_caseD_3:
      iVar2 = 2;
      iVar4 = 3;
      break;
    case 4:
switchD_80051e90_caseD_4:
      iVar2 = 2;
      iVar4 = 4;
      break;
    case 5:
      uVar3 = FUN_80051b10(param_1);
      switch(uVar3) {
      case 0:
        goto switchD_80051e90_caseD_1;
      case 1:
        goto switchD_80051e44_caseD_1;
      case 2:
      case 3:
switchD_80051e44_caseD_2:
        iVar2 = 2;
        break;
      default:
        uVar1 = uVar3;
        goto LAB_80051ed4;
      case 6:
        break;
      }
      break;
    case 6:
      iVar4 = FUN_80050294(param_1);
      iVar2 = 2;
      if (iVar4 != 0) {
        iVar2 = 4;
      }
      iVar4 = 0;
    }
    break;
  case 4:
    switch(param_2) {
    case 0:
      goto switchD_80051cb8_default;
    case 1:
switchD_80051e90_caseD_1:
      break;
    case 2:
      goto switchD_80051e90_caseD_2;
    case 3:
      goto switchD_80051e90_caseD_3;
    case 4:
      goto switchD_80051e90_caseD_4;
    default:
      goto switchD_80051e90_caseD_5;
    }
    goto LAB_80051ec0;
  }
switchD_80051cb8_default:
  param_2 = iVar4;
  goto joined_r0x80051c60;
}


/* 0x80051f30 */

void FUN_80051f30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    FUN_80029194(iVar2,0x6a,0,param_2);
    FUN_8005208c(param_1,iVar2);
    FUN_80028be0(iVar2);
  }
  return;
}


/* 0x80051fa4 */

void FUN_80051fa4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    FUN_80029194(iVar2,0x6a,0,param_2);
    FUN_800521fc(param_1,iVar2);
    FUN_80028be0(iVar2);
  }
  return;
}


/* 0x80052018 */

void FUN_80052018(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    FUN_80029194(iVar2,0x6a,0,param_2);
    FUN_8005228c(param_1,iVar2);
    FUN_80028be0(iVar2);
  }
  return;
}


/* 0x8005208c */

void FUN_8005208c(int param_1,undefined4 param_2)

{
  FUN_8002ce54(param_2,s_num_items____lu_806c8210,*(undefined4 *)(param_1 + 0x24));
  FUN_8002ce54(param_2,s_num_nodes____u_806c8230,*(undefined4 *)(param_1 + 0xc));
  FUN_8002ce54(param_2,s_num_alloc_nodes____u_806c824c,*(undefined4 *)(param_1 + 0x10));
  FUN_8002ce54(param_2,s_num_expands____lu_806c8268,*(undefined4 *)(param_1 + 0x28));
  FUN_8002ce54(param_2,s_num_expand_reallocs____lu_806c8288,*(undefined4 *)(param_1 + 0x2c));
  FUN_8002ce54(param_2,s_num_contracts____lu_806c82a8,*(undefined4 *)(param_1 + 0x30));
  FUN_8002ce54(param_2,s_num_contract_reallocs____lu_806c82c8,*(undefined4 *)(param_1 + 0x34));
  FUN_8002ce54(param_2,s_num_hash_calls____lu_806c82e8,*(undefined4 *)(param_1 + 0x38));
  FUN_8002ce54(param_2,s_num_comp_calls____lu_806c8308,*(undefined4 *)(param_1 + 0x3c));
  FUN_8002ce54(param_2,s_num_insert____lu_806c8328,*(undefined4 *)(param_1 + 0x40));
  FUN_8002ce54(param_2,s_num_replace____lu_806c8348,*(undefined4 *)(param_1 + 0x44));
  FUN_8002ce54(param_2,s_num_delete____lu_806c8368,*(undefined4 *)(param_1 + 0x48));
  FUN_8002ce54(param_2,s_num_no_delete____lu_806c8388,*(undefined4 *)(param_1 + 0x4c));
  FUN_8002ce54(param_2,s_num_retrieve____lu_806c83a8,*(undefined4 *)(param_1 + 0x50));
  FUN_8002ce54(param_2,s_num_retrieve_miss____lu_806c83c8,*(undefined4 *)(param_1 + 0x54));
  FUN_8002ce54(param_2,s_num_hash_comps____lu_806c83e8,*(undefined4 *)(param_1 + 0x58));
  return;
}


/* 0x800521fc */

void FUN_800521fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (param_1[3] != 0) {
    do {
      iVar2 = 0;
      for (iVar1 = *(int *)(uVar3 * 4 + *param_1); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + 1;
      }
      FUN_8002ce54(param_2,s_node__6u__>__3u_806c8408,uVar3,iVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[3]);
  }
  return;
}


/* 0x8005228c */

void FUN_8005228c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = 0;
  uVar4 = 0;
  uVar6 = 0;
  if (param_1[3] != 0) {
    piVar3 = (int *)*param_1;
    do {
      iVar2 = 0;
      for (iVar1 = *piVar3; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + 1;
      }
      if (iVar2 != 0) {
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 + iVar2;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < (uint)param_1[3]);
  }
  FUN_8002ce54(param_2,s__lu_nodes_used_out_of__u_806c841c,uVar6,param_1[3]);
  FUN_8002ce54(param_2,s__lu_items_806c8438,uVar5);
  if (uVar6 != 0) {
    if (param_1[3] == 0) {
      trap(0x1c00);
    }
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    if (param_1[3] == 0) {
      trap(0x1c00);
    }
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    if (param_1[3] == 0) {
      trap(0x1c00);
    }
    FUN_8002ce54(param_2,s_load__d__02d_actual_load__d__02d_806c8444,uVar5 / (uint)param_1[3],
                 ((uVar5 % (uint)param_1[3]) * 100) / (uint)param_1[3],uVar5 / uVar6,
                 ((uVar5 % uVar6) * 100) / uVar6);
  }
  return;
}


/* 0x80052440 */

int * FUN_80052440(code *param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar1 = (int *)FUN_80014db8(0x60,s_plhash_c_806c849f + 1,0x77);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_80014db8(0x40,s_lhash_c_806c84a8,0x79);
    *piVar1 = iVar2;
    iVar2 = 0;
    if (*piVar1 == 0) {
      FUN_800150b8(piVar1);
      piVar3 = (int *)0x0;
    }
    else {
      do {
        iVar4 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar4 + *piVar1) = 0;
      } while (iVar2 < 0x10);
      if (param_2 == (code *)0x0) {
        param_2 = thunk_FUN_805e5124;
      }
      piVar1[1] = (int)param_2;
      if (param_1 == (code *)0x0) {
        param_1 = FUN_80052ddc;
      }
      piVar1[2] = (int)param_1;
      piVar1[3] = 8;
      piVar1[4] = 0x10;
      piVar1[5] = 0;
      piVar1[6] = 8;
      piVar1[7] = 0x200;
      piVar1[8] = 0x100;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      piVar3 = piVar1;
    }
  }
  return piVar3;
}


/* 0x80052580 */

void FUN_80052580(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 != (int *)0x0) {
    uVar2 = 0;
    if (param_1[3] != 0) {
      do {
        iVar1 = *(int *)(uVar2 * 4 + *param_1);
        while (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 4);
          FUN_800150b8();
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_1[3]);
    }
    FUN_800150b8(*param_1);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8005261c */

undefined8 FUN_8005261c(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];

  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(uint *)(param_1 + 0xc) == 0) {
    trap(0x1c00);
  }
  if (*(uint *)(param_1 + 0x1c) <= (uint)(*(int *)(param_1 + 0x24) << 8) / *(uint *)(param_1 + 0xc))
  {
    FUN_800529d8();
  }
  piVar1 = (int *)FUN_80052ca8(param_1,param_2,local_18);
  if (*piVar1 == 0) {
    puVar2 = (undefined4 *)FUN_80014db8(0xc,s_lhash_c_806c84b0,0xc1);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      uVar4 = *(undefined4 *)(param_1 + 0x5c);
    }
    else {
      *puVar2 = param_2;
      puVar2[1] = 0;
      puVar2[2] = local_18[0];
      *piVar1 = (int)puVar2;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      uVar3 = 0;
      uVar4 = 0;
    }
  }
  else {
    uVar3 = *(undefined4 *)*piVar1;
    *(undefined4 *)*piVar1 = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    uVar4 = uVar3;
  }
  return CONCAT44(uVar4,uVar3);
}


/* 0x80052750 */

undefined4 FUN_80052750(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_18 [8];

  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar1 = (int *)FUN_80052ca8(param_1,param_2,auStack_18);
  if (*piVar1 == 0) {
    uVar2 = 0;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  }
  else {
    puVar3 = (undefined4 *)*piVar1;
    *piVar1 = puVar3[1];
    uVar2 = *puVar3;
    FUN_800150b8();
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    if (0x10 < *(uint *)(param_1 + 0xc)) {
      if (*(uint *)(param_1 + 0xc) == 0) {
        trap(0x1c00);
      }
      if ((uint)(*(int *)(param_1 + 0x24) << 8) / *(uint *)(param_1 + 0xc) <=
          *(uint *)(param_1 + 0x20)) {
        FUN_80052b64(param_1);
      }
    }
  }
  return uVar2;
}


/* 0x80052840 */

undefined8 FUN_80052840(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [8];

  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar1 = (int *)FUN_80052ca8(param_1,param_2,auStack_10);
  if (*piVar1 == 0) {
    uVar2 = 0;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    uVar2 = *(undefined4 *)*piVar1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x50);
  }
  return CONCAT44(uVar3,uVar2);
}


/* 0x800528b4 */

void FUN_800528b4(int *param_1,int param_2,code *param_3,code *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = param_1[3];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    puVar1 = *(undefined4 **)(iVar2 * 4 + *param_1);
    while (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)puVar1[1];
      if (param_2 == 0) {
        (*param_3)(*puVar1);
        puVar1 = puVar3;
      }
      else {
        (*param_4)(*puVar1,param_5);
        puVar1 = puVar3;
      }
    }
  }
  return;
}


/* 0x80052980 */

void FUN_80052980(undefined4 param_1,undefined4 param_2)

{
  FUN_800528b4(param_1,0,param_2,0,0);
  return;
}


/* 0x800529ac */

void FUN_800529ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_800528b4(param_1,1,0,param_2,param_3);
  return;
}


/* 0x800529d8 */

uint FUN_800529d8(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  param_1[3] = param_1[3] + 1;
  param_1[10] = param_1[10] + 1;
  uVar1 = param_1[5];
  param_1[5] = uVar1 + 1;
  piVar2 = (int *)(*param_1 + uVar1 * 4);
  piVar5 = (int *)(*param_1 + (uVar1 + param_1[6]) * 4);
  *piVar5 = 0;
  uVar6 = param_1[4];
  while (iVar4 = *piVar2, iVar4 != 0) {
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    if (*(uint *)(iVar4 + 8) % uVar6 == uVar1) {
      piVar2 = (int *)(*piVar2 + 4);
    }
    else {
      *piVar2 = *(int *)(*piVar2 + 4);
      *(int *)(iVar4 + 4) = *piVar5;
      *piVar5 = iVar4;
    }
  }
  uVar1 = (uint)((uint)param_1[5] < (uint)param_1[6]);
  if (uVar1 == 0) {
    uVar1 = param_1[4] << 1;
    iVar4 = FUN_80014ea8(*param_1,param_1[4] << 3,s_lhash_c_806c84b8,0x156);
    if (iVar4 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      uVar1 = param_1[0x17];
      param_1[5] = 0;
    }
    else {
      uVar6 = param_1[4];
      if (uVar6 < uVar1) {
        puVar3 = (undefined4 *)(uVar6 * 4 + iVar4);
        do {
          *puVar3 = 0;
          uVar6 = uVar6 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar6 < uVar1);
      }
      param_1[6] = param_1[4];
      param_1[4] = uVar1;
      param_1[0xb] = param_1[0xb] + 1;
      uVar1 = param_1[0xb];
      param_1[5] = 0;
      *param_1 = iVar4;
    }
  }
  return uVar1;
}


/* 0x80052b64 */

int * FUN_80052b64(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = (param_1[5] + param_1[6]) * 4 + *param_1;
  iVar3 = *(int *)(iVar1 + -4);
  *(undefined4 *)(iVar1 + -4) = 0;
  if (param_1[5] == 0) {
    iVar1 = FUN_80014ea8(*param_1,param_1[6] << 2,s_lhash_c_806c84c0,0x172);
    if (iVar1 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      return (int *)param_1[0x17];
    }
    param_1[0xd] = param_1[0xd] + 1;
    param_1[4] = (uint)param_1[4] >> 1;
    param_1[6] = (uint)param_1[6] >> 1;
    param_1[5] = param_1[6] + -1;
    *param_1 = iVar1;
  }
  else {
    param_1[5] = param_1[5] + -1;
  }
  param_1[3] = param_1[3] + -1;
  param_1[0xc] = param_1[0xc] + 1;
  piVar2 = (int *)(param_1[5] * 4 + *param_1);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    *piVar2 = iVar3;
  }
  else {
    for (; *(int *)(iVar1 + 4) != 0; iVar1 = *(int *)(iVar1 + 4)) {
    }
    *(int *)(iVar1 + 4) = iVar3;
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x80052ca8 */

int * FUN_80052ca8(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;

  uVar1 = (*(code *)param_1[2])(param_2);
  param_1[0xe] = param_1[0xe] + 1;
  *param_3 = uVar1;
  uVar6 = uVar1 % (uint)param_1[6];
  if (param_1[6] == 0) {
    trap(0x1c00);
  }
  if ((uVar6 < (uint)param_1[5]) && (uVar6 = uVar1 % (uint)param_1[4], param_1[4] == 0)) {
    trap(0x1c00);
  }
  pcVar5 = (code *)param_1[1];
  piVar4 = (int *)(*param_1 + uVar6 * 4);
  puVar3 = (undefined4 *)*piVar4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return piVar4;
    }
    param_1[0x16] = param_1[0x16] + 1;
    if (puVar3[2] == uVar1) {
      param_1[0xf] = param_1[0xf] + 1;
      iVar2 = (*pcVar5)(*puVar3,param_2);
      if (iVar2 == 0) {
        return piVar4;
      }
    }
    piVar4 = puVar3 + 1;
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}


/* 0x80052ddc */

uint FUN_80052ddc(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar5 = 0x100;
    bVar1 = *param_1;
    while (bVar1 != 0) {
      uVar3 = *param_1 | uVar5;
      param_1 = param_1 + 1;
      uVar5 = uVar5 + 0x100;
      uVar2 = (uVar3 >> 2 ^ uVar3) & 0xf;
      uVar4 = (uVar4 << uVar2 | uVar4 >> (0x20 - uVar2 & 0x1f)) ^ uVar3 * uVar3;
      bVar1 = *param_1;
    }
    uVar4 = uVar4 >> 0x10 ^ uVar4;
  }
  return uVar4;
}


/* 0x80052e64 */

undefined4 FUN_80052e64(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}


/* 0x80052e80 */

undefined4 FUN_80052e80(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;

  if (param_3 == 0) {
    return 1;
  }
  uVar5 = *(int *)(param_1 + 0x10) + param_3 * 8;
  if (uVar5 < *(uint *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  *(uint *)(param_1 + 0x10) = uVar5;
  iVar8 = param_1 + 0x18;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar12 = *(int *)(param_1 + 0x58) >> 2;
    uVar4 = *(uint *)(param_1 + 0x58) & 3;
    if (*(int *)(param_1 + 0x58) + param_3 < 0x40) {
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
      if (uVar4 + param_3 < 4) {
        uVar5 = *(uint *)(iVar12 * 4 + iVar8);
        if (uVar4 == 1) {
LAB_80053094:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
          if (param_3 != 1) {
LAB_800530ac:
            uVar4 = (uint)*param_2 << 0x10;
            goto LAB_8005321c;
          }
          goto LAB_80053220;
        }
        if (uVar4 < 2) {
          if (uVar4 != 0) {
            puVar2 = (uint *)(iVar12 * 4 + iVar8);
            goto LAB_80053228;
          }
          uVar5 = (uint)*param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 - 1;
          if (param_3 != 0) goto LAB_80053094;
          goto LAB_80053220;
        }
        if (uVar4 == 2) goto LAB_800530ac;
        iVar3 = iVar12 << 2;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x58) >> 2;
        uVar7 = *(uint *)(param_1 + 0x58) & 3;
        if (uVar4 != 0) {
          uVar5 = *(uint *)(iVar12 * 4 + iVar8);
        }
        if (uVar4 == 1) {
LAB_80053120:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80053130:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80053140:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x18;
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
        }
        else {
          if (1 < uVar4) {
            if (uVar4 == 2) goto LAB_80053130;
            if (uVar4 != 3) {
              puVar2 = (uint *)(iVar12 * 4 + iVar8);
              goto LAB_80053158;
            }
            goto LAB_80053140;
          }
          if (uVar4 == 0) {
            uVar5 = (uint)*param_2;
            param_2 = param_2 + 1;
            goto LAB_80053120;
          }
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
        }
LAB_80053158:
        *puVar2 = uVar5;
        iVar12 = iVar12 + 1;
        if (iVar12 < iVar3) {
          puVar6 = (undefined4 *)(iVar12 * 4 + iVar8);
          do {
            bVar1 = *param_2;
            pbVar9 = param_2 + 1;
            pbVar10 = param_2 + 2;
            pbVar11 = param_2 + 3;
            param_2 = param_2 + 4;
            iVar12 = iVar12 + 1;
            *puVar6 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
            puVar6 = puVar6 + 1;
          } while (iVar12 < iVar3);
        }
        uVar5 = 0;
        if (uVar7 == 0) {
          return 1;
        }
        param_2 = param_2 + uVar7;
        if (uVar7 == 2) {
LAB_80053204:
          param_2 = param_2 + -1;
          uVar5 = uVar5 | (uint)*param_2 << 8;
        }
        else {
          if (2 < uVar7) {
            iVar3 = iVar12 << 2;
            if (uVar7 != 3) goto LAB_80053224;
            param_2 = param_2 + -1;
            uVar5 = (uint)*param_2 << 0x10;
            goto LAB_80053204;
          }
          if (uVar7 != 1) {
            puVar2 = (uint *)(iVar12 * 4 + iVar8);
            goto LAB_80053228;
          }
        }
        uVar4 = (uint)param_2[-1];
LAB_8005321c:
        uVar5 = uVar4 | uVar5;
LAB_80053220:
        iVar3 = iVar12 << 2;
      }
LAB_80053224:
      puVar2 = (uint *)(iVar3 + iVar8);
LAB_80053228:
      *puVar2 = uVar5;
      return 1;
    }
    uVar5 = *(uint *)(iVar12 * 4 + iVar8);
    if (uVar4 == 1) {
LAB_80052f68:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80052f78:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80052f88:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x18;
      puVar2 = (uint *)(iVar12 * 4 + iVar8);
    }
    else {
      if (1 < uVar4) {
        if (uVar4 == 2) goto LAB_80052f78;
        if (uVar4 != 3) {
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
          goto LAB_80052fa0;
        }
        goto LAB_80052f88;
      }
      if (uVar4 == 0) {
        uVar5 = (uint)*param_2;
        param_2 = param_2 + 1;
        goto LAB_80052f68;
      }
      puVar2 = (uint *)(iVar12 * 4 + iVar8);
    }
LAB_80052fa0:
    *puVar2 = uVar5;
    iVar12 = iVar12 + 1;
    if (iVar12 < 0x10) {
      puVar6 = (undefined4 *)(iVar12 * 4 + iVar8);
      do {
        bVar1 = *param_2;
        pbVar9 = param_2 + 1;
        pbVar10 = param_2 + 2;
        pbVar11 = param_2 + 3;
        param_2 = param_2 + 4;
        iVar12 = iVar12 + 1;
        *puVar6 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
        puVar6 = puVar6 + 1;
      } while (iVar12 < 0x10);
    }
    FUN_800535e8(param_1,iVar8,1);
    iVar8 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    param_3 = (param_3 - 0x40) + iVar8;
  }
  uVar5 = param_3 >> 6;
  if (uVar5 != 0) {
    FUN_80053dc4(param_1,param_2,uVar5);
    param_2 = param_2 + uVar5 * 0x40;
    param_3 = param_3 + uVar5 * -0x40;
  }
  puVar2 = (uint *)(param_1 + 0x18);
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x58) = param_3;
  uVar5 = param_3 & 3;
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    bVar1 = *param_2;
    pbVar9 = param_2 + 1;
    pbVar10 = param_2 + 2;
    pbVar11 = param_2 + 3;
    param_2 = param_2 + 4;
    *puVar2 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
    puVar2 = puVar2 + 1;
  }
  uVar4 = 0;
  param_2 = param_2 + uVar5;
  if (uVar5 == 2) {
LAB_800532f8:
    uVar4 = uVar4 | (uint)param_2[-1] << 8;
    param_2 = param_2 + -2;
  }
  else {
    if (2 < uVar5) {
      param_2 = param_2 + -1;
      if (uVar5 != 3) goto LAB_80053314;
      uVar4 = (uint)*param_2 << 0x10;
      goto LAB_800532f8;
    }
    param_2 = param_2 + -1;
    if (uVar5 != 1) goto LAB_80053314;
  }
  uVar4 = *param_2 | uVar4;
LAB_80053314:
  *puVar2 = uVar4;
  return 1;
}


/* 0x8005333c */

void FUN_8005333c(undefined4 param_1,undefined4 param_2)

{
  FUN_80053dc4(param_1,param_2,1);
  return;
}


/* 0x8005335c */

undefined4 FUN_8005335c(undefined1 *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;

  pbVar8 = &DAT_8064d810;
  puVar9 = param_2 + 6;
  uVar3 = param_2[0x16] & 3;
  iVar6 = (int)param_2[0x16] >> 2;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = puVar9[iVar6];
  }
  if (uVar3 == 1) {
LAB_800533f8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 8;
LAB_80053408:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 0x10;
  }
  else {
    if (uVar3 < 2) {
      if (uVar3 != 0) goto LAB_8005342c;
      uVar7 = (uint)DAT_8064d810;
      pbVar8 = &DAT_8064d811;
      goto LAB_800533f8;
    }
    if (uVar3 == 2) goto LAB_80053408;
    if (uVar3 != 3) goto LAB_8005342c;
  }
  uVar7 = uVar7 | (uint)*pbVar8 << 0x18;
LAB_8005342c:
  puVar9[iVar6] = uVar7;
  iVar6 = iVar6 + 1;
  bVar2 = iVar6 < 0xe;
  if (0xe < iVar6) {
    if (iVar6 < 0x10) {
      puVar9[iVar6] = 0;
    }
    FUN_800535e8(param_2,puVar9,1);
    iVar6 = 0;
    bVar2 = true;
  }
  if (bVar2) {
    puVar4 = puVar9 + iVar6;
    do {
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 0xe);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_800535e8(param_2,puVar9,1);
  uVar5 = *param_2;
  *param_1 = (char)uVar5;
  param_1[1] = (char)((uint)uVar5 >> 8);
  param_1[2] = (char)((uint)uVar5 >> 0x10);
  param_1[3] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[1];
  param_1[4] = (char)uVar5;
  param_1[5] = (char)((uint)uVar5 >> 8);
  param_1[6] = (char)((uint)uVar5 >> 0x10);
  param_1[7] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[2];
  param_1[8] = (char)uVar5;
  param_1[9] = (char)((uint)uVar5 >> 8);
  param_1[10] = (char)((uint)uVar5 >> 0x10);
  param_1[0xb] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[3];
  param_1[0xc] = (char)uVar5;
  param_1[0xd] = (char)((uint)uVar5 >> 8);
  param_1[0xe] = (char)((uint)uVar5 >> 0x10);
  param_1[0xf] = (char)((uint)uVar5 >> 0x18);
  param_2[0x16] = 0;
  return 1;
}


/* 0x800535a0 */

undefined4 FUN_800535a0(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x16] = 0;
  return 1;
}


/* 0x800535e8 */

void FUN_800535e8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar1 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar6 = param_1[3];
  iVar8 = param_3 + -1;
  if (param_3 != 0) {
    do {
      uVar2 = iVar1 + *param_2 + ((uVar4 ^ uVar6) & uVar3 ^ uVar6);
      uVar2 = uVar2 * 8 | uVar2 >> 0x1d;
      uVar6 = uVar6 + param_2[1] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4);
      uVar7 = uVar6 * 0x80 | uVar6 >> 0x19;
      uVar4 = uVar4 + param_2[2] + ((uVar2 ^ uVar3) & uVar7 ^ uVar3);
      uVar5 = uVar4 * 0x800 | uVar4 >> 0x15;
      uVar3 = uVar3 + param_2[3] + ((uVar7 ^ uVar2) & uVar5 ^ uVar2);
      uVar4 = uVar3 * 0x80000 | uVar3 >> 0xd;
      uVar2 = uVar2 + param_2[4] + ((uVar5 ^ uVar7) & uVar4 ^ uVar7);
      uVar6 = uVar2 * 8 | uVar2 >> 0x1d;
      uVar7 = uVar7 + param_2[5] + ((uVar4 ^ uVar5) & uVar6 ^ uVar5);
      uVar2 = uVar7 * 0x80 | uVar7 >> 0x19;
      uVar5 = uVar5 + param_2[6] + ((uVar6 ^ uVar4) & uVar2 ^ uVar4);
      uVar3 = uVar5 * 0x800 | uVar5 >> 0x15;
      uVar4 = uVar4 + param_2[7] + ((uVar2 ^ uVar6) & uVar3 ^ uVar6);
      uVar4 = uVar4 * 0x80000 | uVar4 >> 0xd;
      uVar6 = uVar6 + param_2[8] + ((uVar3 ^ uVar2) & uVar4 ^ uVar2);
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[9] + ((uVar4 ^ uVar3) & uVar6 ^ uVar3);
      uVar2 = uVar2 * 0x80 | uVar2 >> 0x19;
      uVar3 = uVar3 + param_2[10] + ((uVar6 ^ uVar4) & uVar2 ^ uVar4);
      uVar3 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xb] + ((uVar2 ^ uVar6) & uVar3 ^ uVar6);
      uVar4 = uVar4 * 0x80000 | uVar4 >> 0xd;
      uVar6 = uVar6 + param_2[0xc] + ((uVar3 ^ uVar2) & uVar4 ^ uVar2);
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[0xd] + ((uVar4 ^ uVar3) & uVar6 ^ uVar3);
      uVar2 = uVar2 * 0x80 | uVar2 >> 0x19;
      uVar3 = uVar3 + param_2[0xe] + ((uVar6 ^ uVar4) & uVar2 ^ uVar4);
      uVar3 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xf] + ((uVar2 ^ uVar6) & uVar3 ^ uVar6);
      uVar4 = uVar4 * 0x80000 | uVar4 >> 0xd;
      uVar6 = uVar6 + *param_2 + (uVar4 & (uVar3 | uVar2) | uVar3 & uVar2) + 0x5a827999;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[4] + (uVar6 & (uVar4 | uVar3) | uVar4 & uVar3) + 0x5a827999;
      uVar2 = uVar2 * 0x20 | uVar2 >> 0x1b;
      uVar3 = uVar3 + param_2[8] + (uVar2 & (uVar6 | uVar4) | uVar6 & uVar4) + 0x5a827999;
      uVar3 = uVar3 * 0x200 | uVar3 >> 0x17;
      uVar4 = uVar4 + param_2[0xc] + (uVar3 & (uVar2 | uVar6) | uVar2 & uVar6) + 0x5a827999;
      uVar4 = uVar4 * 0x2000 | uVar4 >> 0x13;
      uVar6 = uVar6 + param_2[1] + (uVar4 & (uVar3 | uVar2) | uVar3 & uVar2) + 0x5a827999;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[5] + (uVar6 & (uVar4 | uVar3) | uVar4 & uVar3) + 0x5a827999;
      uVar2 = uVar2 * 0x20 | uVar2 >> 0x1b;
      uVar3 = uVar3 + param_2[9] + (uVar2 & (uVar6 | uVar4) | uVar6 & uVar4) + 0x5a827999;
      uVar3 = uVar3 * 0x200 | uVar3 >> 0x17;
      uVar4 = uVar4 + param_2[0xd] + (uVar3 & (uVar2 | uVar6) | uVar2 & uVar6) + 0x5a827999;
      uVar4 = uVar4 * 0x2000 | uVar4 >> 0x13;
      uVar6 = uVar6 + param_2[2] + (uVar4 & (uVar3 | uVar2) | uVar3 & uVar2) + 0x5a827999;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[6] + (uVar6 & (uVar4 | uVar3) | uVar4 & uVar3) + 0x5a827999;
      uVar2 = uVar2 * 0x20 | uVar2 >> 0x1b;
      uVar3 = uVar3 + param_2[10] + (uVar2 & (uVar6 | uVar4) | uVar6 & uVar4) + 0x5a827999;
      uVar3 = uVar3 * 0x200 | uVar3 >> 0x17;
      uVar4 = uVar4 + param_2[0xe] + (uVar3 & (uVar2 | uVar6) | uVar2 & uVar6) + 0x5a827999;
      uVar4 = uVar4 * 0x2000 | uVar4 >> 0x13;
      uVar6 = uVar6 + param_2[3] + (uVar4 & (uVar3 | uVar2) | uVar3 & uVar2) + 0x5a827999;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[7] + (uVar6 & (uVar4 | uVar3) | uVar4 & uVar3) + 0x5a827999;
      uVar2 = uVar2 * 0x20 | uVar2 >> 0x1b;
      uVar3 = uVar3 + param_2[0xb] + (uVar2 & (uVar6 | uVar4) | uVar6 & uVar4) + 0x5a827999;
      uVar3 = uVar3 * 0x200 | uVar3 >> 0x17;
      uVar4 = uVar4 + param_2[0xf] + (uVar3 & (uVar2 | uVar6) | uVar2 & uVar6) + 0x5a827999;
      uVar4 = uVar4 * 0x2000 | uVar4 >> 0x13;
      uVar6 = uVar6 + *param_2 + (uVar4 ^ uVar3 ^ uVar2) + 0x6ed9eba1;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[8] + (uVar6 ^ uVar4 ^ uVar3) + 0x6ed9eba1;
      uVar2 = uVar2 * 0x200 | uVar2 >> 0x17;
      uVar3 = uVar3 + param_2[4] + (uVar2 ^ uVar6 ^ uVar4) + 0x6ed9eba1;
      uVar3 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xc] + (uVar3 ^ uVar2 ^ uVar6) + 0x6ed9eba1;
      uVar4 = uVar4 * 0x8000 | uVar4 >> 0x11;
      uVar6 = uVar6 + param_2[2] + (uVar4 ^ uVar3 ^ uVar2) + 0x6ed9eba1;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[10] + (uVar6 ^ uVar4 ^ uVar3) + 0x6ed9eba1;
      uVar2 = uVar2 * 0x200 | uVar2 >> 0x17;
      uVar3 = uVar3 + param_2[6] + (uVar2 ^ uVar6 ^ uVar4) + 0x6ed9eba1;
      uVar3 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xe] + (uVar3 ^ uVar2 ^ uVar6) + 0x6ed9eba1;
      uVar4 = uVar4 * 0x8000 | uVar4 >> 0x11;
      uVar6 = uVar6 + param_2[1] + (uVar4 ^ uVar3 ^ uVar2) + 0x6ed9eba1;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[9] + (uVar6 ^ uVar4 ^ uVar3) + 0x6ed9eba1;
      uVar2 = uVar2 * 0x200 | uVar2 >> 0x17;
      uVar3 = uVar3 + param_2[5] + (uVar2 ^ uVar6 ^ uVar4) + 0x6ed9eba1;
      uVar3 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xd] + (uVar3 ^ uVar2 ^ uVar6) + 0x6ed9eba1;
      uVar4 = uVar4 * 0x8000 | uVar4 >> 0x11;
      uVar6 = uVar6 + param_2[3] + (uVar4 ^ uVar3 ^ uVar2) + 0x6ed9eba1;
      uVar6 = uVar6 * 8 | uVar6 >> 0x1d;
      uVar2 = uVar2 + param_2[0xb] + (uVar6 ^ uVar4 ^ uVar3) + 0x6ed9eba1;
      uVar5 = uVar2 * 0x200 | uVar2 >> 0x17;
      uVar3 = uVar3 + param_2[7] + (uVar5 ^ uVar6 ^ uVar4) + 0x6ed9eba1;
      uVar2 = uVar3 * 0x800 | uVar3 >> 0x15;
      uVar4 = uVar4 + param_2[0xf] + (uVar2 ^ uVar5 ^ uVar6) + 0x6ed9eba1;
      *param_1 = *param_1 + uVar6;
      iVar1 = *param_1;
      param_1[1] = param_1[1] + (uVar4 * 0x8000 | uVar4 >> 0x11);
      uVar3 = param_1[1];
      param_1[2] = param_1[2] + uVar2;
      uVar4 = param_1[2];
      iVar8 = iVar8 + -1;
      param_2 = param_2 + 0x10;
      param_1[3] = param_1[3] + uVar5;
      uVar6 = param_1[3];
    } while (iVar8 != -1);
  }
  return;
}


/* 0x80053dc4 */

void FUN_80053dc4(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int local_244;

  iVar19 = *param_1;
  uVar18 = param_1[1];
  uVar17 = param_1[2];
  uVar16 = param_1[3];
  local_244 = param_3 + -1;
  if (param_3 != 0) {
    do {
      iVar1 = CONCAT13(param_2[3],CONCAT12(param_2[2],CONCAT11(param_2[1],*param_2)));
      uVar20 = iVar19 + iVar1 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16);
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      iVar19 = CONCAT13(param_2[7],CONCAT12(param_2[6],CONCAT11(param_2[5],param_2[4])));
      uVar16 = uVar16 + iVar19 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17);
      uVar16 = uVar16 * 0x80 | uVar16 >> 0x19;
      iVar2 = CONCAT13(param_2[0xb],CONCAT12(param_2[10],CONCAT11(param_2[9],param_2[8])));
      uVar17 = uVar17 + iVar2 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18);
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      iVar11 = CONCAT13(param_2[0xf],CONCAT12(param_2[0xe],CONCAT11(param_2[0xd],param_2[0xc])));
      uVar18 = uVar18 + iVar11 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20);
      uVar18 = uVar18 * 0x80000 | uVar18 >> 0xd;
      iVar15 = CONCAT13(param_2[0x13],CONCAT12(param_2[0x12],CONCAT11(param_2[0x11],param_2[0x10])))
      ;
      uVar20 = uVar20 + iVar15 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16);
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      iVar8 = CONCAT13(param_2[0x17],CONCAT12(param_2[0x16],CONCAT11(param_2[0x15],param_2[0x14])));
      uVar16 = uVar16 + iVar8 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17);
      iVar3 = CONCAT13(param_2[0x1b],CONCAT12(param_2[0x1a],CONCAT11(param_2[0x19],param_2[0x18])));
      uVar16 = uVar16 * 0x80 | uVar16 >> 0x19;
      uVar17 = uVar17 + iVar3 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18);
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      iVar9 = CONCAT13(param_2[0x1f],CONCAT12(param_2[0x1e],CONCAT11(param_2[0x1d],param_2[0x1c])));
      uVar18 = uVar18 + iVar9 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20);
      uVar18 = uVar18 * 0x80000 | uVar18 >> 0xd;
      iVar12 = CONCAT13(param_2[0x23],CONCAT12(param_2[0x22],CONCAT11(param_2[0x21],param_2[0x20])))
      ;
      uVar20 = uVar20 + iVar12 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16);
      iVar4 = CONCAT13(param_2[0x27],CONCAT12(param_2[0x26],CONCAT11(param_2[0x25],param_2[0x24])));
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar4 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17);
      uVar16 = uVar16 * 0x80 | uVar16 >> 0x19;
      iVar14 = CONCAT13(param_2[0x2b],CONCAT12(param_2[0x2a],CONCAT11(param_2[0x29],param_2[0x28])))
      ;
      uVar17 = uVar17 + iVar14 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18);
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      iVar7 = CONCAT13(param_2[0x2f],CONCAT12(param_2[0x2e],CONCAT11(param_2[0x2d],param_2[0x2c])));
      uVar18 = uVar18 + iVar7 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20);
      uVar18 = uVar18 * 0x80000 | uVar18 >> 0xd;
      iVar10 = CONCAT13(param_2[0x33],CONCAT12(param_2[0x32],CONCAT11(param_2[0x31],param_2[0x30])))
      ;
      uVar20 = uVar20 + iVar10 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16);
      iVar5 = CONCAT13(param_2[0x37],CONCAT12(param_2[0x36],CONCAT11(param_2[0x35],param_2[0x34])));
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar5 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17);
      uVar16 = uVar16 * 0x80 | uVar16 >> 0x19;
      iVar13 = CONCAT13(param_2[0x3b],CONCAT12(param_2[0x3a],CONCAT11(param_2[0x39],param_2[0x38])))
      ;
      iVar6 = CONCAT13(param_2[0x3f],CONCAT12(param_2[0x3e],CONCAT11(param_2[0x3d],param_2[0x3c])));
      uVar17 = uVar17 + iVar13 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18);
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      uVar18 = uVar18 + iVar6 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20);
      uVar18 = uVar18 * 0x80000 | uVar18 >> 0xd;
      uVar20 = uVar20 + iVar1 + (uVar18 & (uVar17 | uVar16) | uVar17 & uVar16) + 0x5a827999;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar15 + (uVar20 & (uVar18 | uVar17) | uVar18 & uVar17) + 0x5a827999;
      uVar16 = uVar16 * 0x20 | uVar16 >> 0x1b;
      uVar17 = uVar17 + iVar12 + (uVar16 & (uVar20 | uVar18) | uVar20 & uVar18) + 0x5a827999;
      uVar17 = uVar17 * 0x200 | uVar17 >> 0x17;
      uVar18 = uVar18 + iVar10 + (uVar17 & (uVar16 | uVar20) | uVar16 & uVar20) + 0x5a827999;
      uVar18 = uVar18 * 0x2000 | uVar18 >> 0x13;
      uVar20 = uVar20 + iVar19 + (uVar18 & (uVar17 | uVar16) | uVar17 & uVar16) + 0x5a827999;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar8 + (uVar20 & (uVar18 | uVar17) | uVar18 & uVar17) + 0x5a827999;
      uVar16 = uVar16 * 0x20 | uVar16 >> 0x1b;
      uVar17 = uVar17 + iVar4 + (uVar16 & (uVar20 | uVar18) | uVar20 & uVar18) + 0x5a827999;
      uVar17 = uVar17 * 0x200 | uVar17 >> 0x17;
      uVar18 = uVar18 + iVar5 + (uVar17 & (uVar16 | uVar20) | uVar16 & uVar20) + 0x5a827999;
      uVar18 = uVar18 * 0x2000 | uVar18 >> 0x13;
      uVar20 = uVar20 + iVar2 + (uVar18 & (uVar17 | uVar16) | uVar17 & uVar16) + 0x5a827999;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar3 + (uVar20 & (uVar18 | uVar17) | uVar18 & uVar17) + 0x5a827999;
      uVar16 = uVar16 * 0x20 | uVar16 >> 0x1b;
      uVar17 = uVar17 + iVar14 + (uVar16 & (uVar20 | uVar18) | uVar20 & uVar18) + 0x5a827999;
      uVar17 = uVar17 * 0x200 | uVar17 >> 0x17;
      uVar18 = uVar18 + iVar13 + (uVar17 & (uVar16 | uVar20) | uVar16 & uVar20) + 0x5a827999;
      uVar18 = uVar18 * 0x2000 | uVar18 >> 0x13;
      uVar20 = uVar20 + iVar11 + (uVar18 & (uVar17 | uVar16) | uVar17 & uVar16) + 0x5a827999;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar9 + (uVar20 & (uVar18 | uVar17) | uVar18 & uVar17) + 0x5a827999;
      uVar16 = uVar16 * 0x20 | uVar16 >> 0x1b;
      uVar17 = uVar17 + iVar7 + (uVar16 & (uVar20 | uVar18) | uVar20 & uVar18) + 0x5a827999;
      uVar17 = uVar17 * 0x200 | uVar17 >> 0x17;
      uVar18 = uVar18 + iVar6 + (uVar17 & (uVar16 | uVar20) | uVar16 & uVar20) + 0x5a827999;
      uVar18 = uVar18 * 0x2000 | uVar18 >> 0x13;
      uVar20 = uVar20 + iVar1 + (uVar18 ^ uVar17 ^ uVar16) + 0x6ed9eba1;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar12 + (uVar20 ^ uVar18 ^ uVar17) + 0x6ed9eba1;
      uVar16 = uVar16 * 0x200 | uVar16 >> 0x17;
      uVar17 = uVar17 + iVar15 + (uVar16 ^ uVar20 ^ uVar18) + 0x6ed9eba1;
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      uVar18 = uVar18 + iVar10 + (uVar17 ^ uVar16 ^ uVar20) + 0x6ed9eba1;
      uVar18 = uVar18 * 0x8000 | uVar18 >> 0x11;
      uVar20 = uVar20 + iVar2 + (uVar18 ^ uVar17 ^ uVar16) + 0x6ed9eba1;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar14 + (uVar20 ^ uVar18 ^ uVar17) + 0x6ed9eba1;
      uVar16 = uVar16 * 0x200 | uVar16 >> 0x17;
      uVar17 = uVar17 + iVar3 + (uVar16 ^ uVar20 ^ uVar18) + 0x6ed9eba1;
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      uVar18 = uVar18 + iVar13 + (uVar17 ^ uVar16 ^ uVar20) + 0x6ed9eba1;
      uVar18 = uVar18 * 0x8000 | uVar18 >> 0x11;
      uVar20 = uVar20 + iVar19 + (uVar18 ^ uVar17 ^ uVar16) + 0x6ed9eba1;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar4 + (uVar20 ^ uVar18 ^ uVar17) + 0x6ed9eba1;
      uVar16 = uVar16 * 0x200 | uVar16 >> 0x17;
      uVar17 = uVar17 + iVar8 + (uVar16 ^ uVar20 ^ uVar18) + 0x6ed9eba1;
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      uVar18 = uVar18 + iVar5 + (uVar17 ^ uVar16 ^ uVar20) + 0x6ed9eba1;
      uVar18 = uVar18 * 0x8000 | uVar18 >> 0x11;
      uVar20 = uVar20 + iVar11 + (uVar18 ^ uVar17 ^ uVar16) + 0x6ed9eba1;
      uVar20 = uVar20 * 8 | uVar20 >> 0x1d;
      uVar16 = uVar16 + iVar7 + (uVar20 ^ uVar18 ^ uVar17) + 0x6ed9eba1;
      uVar16 = uVar16 * 0x200 | uVar16 >> 0x17;
      uVar17 = uVar17 + iVar9 + (uVar16 ^ uVar20 ^ uVar18) + 0x6ed9eba1;
      uVar17 = uVar17 * 0x800 | uVar17 >> 0x15;
      uVar18 = uVar18 + iVar6 + (uVar17 ^ uVar16 ^ uVar20) + 0x6ed9eba1;
      *param_1 = *param_1 + uVar20;
      iVar19 = *param_1;
      param_1[1] = param_1[1] + (uVar18 * 0x8000 | uVar18 >> 0x11);
      uVar18 = param_1[1];
      param_2 = param_2 + 0x40;
      param_1[2] = param_1[2] + uVar17;
      uVar17 = param_1[2];
      local_244 = local_244 + -1;
      param_1[3] = param_1[3] + uVar16;
      uVar16 = param_1[3];
    } while (local_244 != -1);
  }
  return;
}


/* 0x80054ad0 */

int FUN_80054ad0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_70 [96];

  if (param_3 == 0) {
    param_3 = -0x7f6dc240;
  }
  FUN_800535a0(auStack_70);
  FUN_80052e80(auStack_70,param_1,param_2);
  FUN_8005335c(param_3,auStack_70);
  FUN_800151c0(auStack_70,0x5c);
  return param_3;
}


/* 0x80054b50 */

undefined4 FUN_80054b50(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;

  if (param_3 == 0) {
    return 1;
  }
  uVar5 = *(int *)(param_1 + 0x10) + param_3 * 8;
  if (uVar5 < *(uint *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  *(uint *)(param_1 + 0x10) = uVar5;
  iVar8 = param_1 + 0x18;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar12 = *(int *)(param_1 + 0x58) >> 2;
    uVar4 = *(uint *)(param_1 + 0x58) & 3;
    if (*(int *)(param_1 + 0x58) + param_3 < 0x40) {
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
      if (uVar4 + param_3 < 4) {
        uVar5 = *(uint *)(iVar12 * 4 + iVar8);
        if (uVar4 == 1) {
LAB_80054d64:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
          if (param_3 != 1) {
LAB_80054d7c:
            uVar4 = (uint)*param_2 << 0x10;
            goto LAB_80054eec;
          }
          goto LAB_80054ef0;
        }
        if (uVar4 < 2) {
          if (uVar4 != 0) {
            puVar2 = (uint *)(iVar12 * 4 + iVar8);
            goto LAB_80054ef8;
          }
          uVar5 = (uint)*param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 - 1;
          if (param_3 != 0) goto LAB_80054d64;
          goto LAB_80054ef0;
        }
        if (uVar4 == 2) goto LAB_80054d7c;
        iVar3 = iVar12 << 2;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x58) >> 2;
        uVar7 = *(uint *)(param_1 + 0x58) & 3;
        if (uVar4 != 0) {
          uVar5 = *(uint *)(iVar12 * 4 + iVar8);
        }
        if (uVar4 == 1) {
LAB_80054df0:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80054e00:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80054e10:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x18;
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
        }
        else {
          if (1 < uVar4) {
            if (uVar4 == 2) goto LAB_80054e00;
            if (uVar4 != 3) {
              puVar2 = (uint *)(iVar12 * 4 + iVar8);
              goto LAB_80054e28;
            }
            goto LAB_80054e10;
          }
          if (uVar4 == 0) {
            uVar5 = (uint)*param_2;
            param_2 = param_2 + 1;
            goto LAB_80054df0;
          }
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
        }
LAB_80054e28:
        *puVar2 = uVar5;
        iVar12 = iVar12 + 1;
        if (iVar12 < iVar3) {
          puVar6 = (undefined4 *)(iVar12 * 4 + iVar8);
          do {
            bVar1 = *param_2;
            pbVar9 = param_2 + 1;
            pbVar10 = param_2 + 2;
            pbVar11 = param_2 + 3;
            param_2 = param_2 + 4;
            iVar12 = iVar12 + 1;
            *puVar6 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
            puVar6 = puVar6 + 1;
          } while (iVar12 < iVar3);
        }
        uVar5 = 0;
        if (uVar7 == 0) {
          return 1;
        }
        param_2 = param_2 + uVar7;
        if (uVar7 == 2) {
LAB_80054ed4:
          param_2 = param_2 + -1;
          uVar5 = uVar5 | (uint)*param_2 << 8;
        }
        else {
          if (2 < uVar7) {
            iVar3 = iVar12 << 2;
            if (uVar7 != 3) goto LAB_80054ef4;
            param_2 = param_2 + -1;
            uVar5 = (uint)*param_2 << 0x10;
            goto LAB_80054ed4;
          }
          if (uVar7 != 1) {
            puVar2 = (uint *)(iVar12 * 4 + iVar8);
            goto LAB_80054ef8;
          }
        }
        uVar4 = (uint)param_2[-1];
LAB_80054eec:
        uVar5 = uVar4 | uVar5;
LAB_80054ef0:
        iVar3 = iVar12 << 2;
      }
LAB_80054ef4:
      puVar2 = (uint *)(iVar3 + iVar8);
LAB_80054ef8:
      *puVar2 = uVar5;
      return 1;
    }
    uVar5 = *(uint *)(iVar12 * 4 + iVar8);
    if (uVar4 == 1) {
LAB_80054c38:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80054c48:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80054c58:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x18;
      puVar2 = (uint *)(iVar12 * 4 + iVar8);
    }
    else {
      if (1 < uVar4) {
        if (uVar4 == 2) goto LAB_80054c48;
        if (uVar4 != 3) {
          puVar2 = (uint *)(iVar12 * 4 + iVar8);
          goto LAB_80054c70;
        }
        goto LAB_80054c58;
      }
      if (uVar4 == 0) {
        uVar5 = (uint)*param_2;
        param_2 = param_2 + 1;
        goto LAB_80054c38;
      }
      puVar2 = (uint *)(iVar12 * 4 + iVar8);
    }
LAB_80054c70:
    *puVar2 = uVar5;
    iVar12 = iVar12 + 1;
    if (iVar12 < 0x10) {
      puVar6 = (undefined4 *)(iVar12 * 4 + iVar8);
      do {
        bVar1 = *param_2;
        pbVar9 = param_2 + 1;
        pbVar10 = param_2 + 2;
        pbVar11 = param_2 + 3;
        param_2 = param_2 + 4;
        iVar12 = iVar12 + 1;
        *puVar6 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
        puVar6 = puVar6 + 1;
      } while (iVar12 < 0x10);
    }
    FUN_800552b8(param_1,iVar8,1);
    iVar8 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    param_3 = (param_3 - 0x40) + iVar8;
  }
  uVar5 = param_3 >> 6;
  if (uVar5 != 0) {
    FUN_800561dc(param_1,param_2,uVar5);
    param_2 = param_2 + uVar5 * 0x40;
    param_3 = param_3 + uVar5 * -0x40;
  }
  puVar2 = (uint *)(param_1 + 0x18);
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x58) = param_3;
  uVar5 = param_3 & 3;
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    bVar1 = *param_2;
    pbVar9 = param_2 + 1;
    pbVar10 = param_2 + 2;
    pbVar11 = param_2 + 3;
    param_2 = param_2 + 4;
    *puVar2 = CONCAT13(*pbVar11,CONCAT12(*pbVar10,CONCAT11(*pbVar9,bVar1)));
    puVar2 = puVar2 + 1;
  }
  uVar4 = 0;
  param_2 = param_2 + uVar5;
  if (uVar5 == 2) {
LAB_80054fc8:
    uVar4 = uVar4 | (uint)param_2[-1] << 8;
    param_2 = param_2 + -2;
  }
  else {
    if (2 < uVar5) {
      param_2 = param_2 + -1;
      if (uVar5 != 3) goto LAB_80054fe4;
      uVar4 = (uint)*param_2 << 0x10;
      goto LAB_80054fc8;
    }
    param_2 = param_2 + -1;
    if (uVar5 != 1) goto LAB_80054fe4;
  }
  uVar4 = *param_2 | uVar4;
LAB_80054fe4:
  *puVar2 = uVar4;
  return 1;
}


/* 0x8005500c */

void FUN_8005500c(undefined4 param_1,undefined4 param_2)

{
  FUN_800561dc(param_1,param_2,1);
  return;
}


/* 0x8005502c */

undefined4 FUN_8005502c(undefined1 *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;

  pbVar8 = &DAT_8064d820;
  puVar9 = param_2 + 6;
  uVar3 = param_2[0x16] & 3;
  iVar6 = (int)param_2[0x16] >> 2;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = puVar9[iVar6];
  }
  if (uVar3 == 1) {
LAB_800550c8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 8;
LAB_800550d8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 0x10;
  }
  else {
    if (uVar3 < 2) {
      if (uVar3 != 0) goto LAB_800550fc;
      uVar7 = (uint)DAT_8064d820;
      pbVar8 = &DAT_8064d821;
      goto LAB_800550c8;
    }
    if (uVar3 == 2) goto LAB_800550d8;
    if (uVar3 != 3) goto LAB_800550fc;
  }
  uVar7 = uVar7 | (uint)*pbVar8 << 0x18;
LAB_800550fc:
  puVar9[iVar6] = uVar7;
  iVar6 = iVar6 + 1;
  bVar2 = iVar6 < 0xe;
  if (0xe < iVar6) {
    if (iVar6 < 0x10) {
      puVar9[iVar6] = 0;
    }
    FUN_800552b8(param_2,puVar9,1);
    iVar6 = 0;
    bVar2 = true;
  }
  if (bVar2) {
    puVar4 = puVar9 + iVar6;
    do {
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 0xe);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_800552b8(param_2,puVar9,1);
  uVar5 = *param_2;
  *param_1 = (char)uVar5;
  param_1[1] = (char)((uint)uVar5 >> 8);
  param_1[2] = (char)((uint)uVar5 >> 0x10);
  param_1[3] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[1];
  param_1[4] = (char)uVar5;
  param_1[5] = (char)((uint)uVar5 >> 8);
  param_1[6] = (char)((uint)uVar5 >> 0x10);
  param_1[7] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[2];
  param_1[8] = (char)uVar5;
  param_1[9] = (char)((uint)uVar5 >> 8);
  param_1[10] = (char)((uint)uVar5 >> 0x10);
  param_1[0xb] = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_2[3];
  param_1[0xc] = (char)uVar5;
  param_1[0xd] = (char)((uint)uVar5 >> 8);
  param_1[0xe] = (char)((uint)uVar5 >> 0x10);
  param_1[0xf] = (char)((uint)uVar5 >> 0x18);
  param_2[0x16] = 0;
  return 1;
}


/* 0x80055270 */

undefined4 FUN_80055270(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x16] = 0;
  return 1;
}


/* 0x800552b8 */

void FUN_800552b8(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_1b4;

  iVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  uVar1 = param_1[3];
  local_1b4 = param_3 + -1;
  if (param_3 != 0) {
    do {
      uVar5 = iVar4 + *param_2 + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xd76aa478;
      uVar5 = (uVar5 * 0x80 | uVar5 >> 0x19) + uVar3;
      uVar1 = uVar1 + param_2[1] + ((uVar3 ^ uVar2) & uVar5 ^ uVar2) + 0xe8c7b756;
      uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
      uVar2 = uVar2 + param_2[2] + ((uVar5 ^ uVar3) & uVar1 ^ uVar3) + 0x242070db;
      uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
      uVar3 = uVar3 + param_2[3] + ((uVar1 ^ uVar5) & uVar2 ^ uVar5) + 0xc1bdceee;
      uVar3 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
      uVar5 = uVar5 + param_2[4] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xf57c0faf;
      uVar5 = (uVar5 * 0x80 | uVar5 >> 0x19) + uVar3;
      uVar1 = uVar1 + param_2[5] + ((uVar3 ^ uVar2) & uVar5 ^ uVar2) + 0x4787c62a;
      uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
      uVar2 = uVar2 + param_2[6] + ((uVar5 ^ uVar3) & uVar1 ^ uVar3) + 0xa8304613;
      uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
      uVar3 = uVar3 + param_2[7] + ((uVar1 ^ uVar5) & uVar2 ^ uVar5) + 0xfd469501;
      uVar3 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
      uVar5 = uVar5 + param_2[8] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x698098d8;
      uVar5 = (uVar5 * 0x80 | uVar5 >> 0x19) + uVar3;
      uVar1 = uVar1 + param_2[9] + ((uVar3 ^ uVar2) & uVar5 ^ uVar2) + 0x8b44f7af;
      uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
      uVar2 = uVar2 + param_2[10] + (((uVar5 ^ uVar3) & uVar1 ^ uVar3) - 0xa44f);
      uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
      uVar3 = uVar3 + param_2[0xb] + ((uVar1 ^ uVar5) & uVar2 ^ uVar5) + 0x895cd7be;
      uVar3 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
      uVar5 = uVar5 + param_2[0xc] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x6b901122;
      uVar5 = (uVar5 * 0x80 | uVar5 >> 0x19) + uVar3;
      uVar1 = uVar1 + param_2[0xd] + ((uVar3 ^ uVar2) & uVar5 ^ uVar2) + 0xfd987193;
      uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
      uVar2 = uVar2 + param_2[0xe] + ((uVar5 ^ uVar3) & uVar1 ^ uVar3) + 0xa679438e;
      uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
      uVar3 = uVar3 + param_2[0xf] + ((uVar1 ^ uVar5) & uVar2 ^ uVar5) + 0x49b40821;
      uVar3 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
      uVar5 = uVar5 + param_2[1] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0xf61e2562;
      uVar5 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar3;
      uVar1 = uVar1 + param_2[6] + ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + 0xc040b340;
      uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
      uVar2 = uVar2 + param_2[0xb] + ((uVar1 ^ uVar5) & uVar3 ^ uVar5) + 0x265e5a51;
      uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
      uVar3 = uVar3 + *param_2 + ((uVar2 ^ uVar1) & uVar5 ^ uVar1) + 0xe9b6c7aa;
      uVar3 = (uVar3 * 0x100000 | uVar3 >> 0xc) + uVar2;
      uVar5 = uVar5 + param_2[5] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0xd62f105d;
      uVar5 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar3;
      uVar1 = uVar1 + param_2[10] + ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + 0x2441453;
      uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
      uVar2 = uVar2 + param_2[0xf] + ((uVar1 ^ uVar5) & uVar3 ^ uVar5) + 0xd8a1e681;
      uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
      uVar3 = uVar3 + param_2[4] + ((uVar2 ^ uVar1) & uVar5 ^ uVar1) + 0xe7d3fbc8;
      uVar3 = (uVar3 * 0x100000 | uVar3 >> 0xc) + uVar2;
      uVar5 = uVar5 + param_2[9] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0x21e1cde6;
      uVar5 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar3;
      uVar1 = uVar1 + param_2[0xe] + ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + 0xc33707d6;
      uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
      uVar2 = uVar2 + param_2[3] + ((uVar1 ^ uVar5) & uVar3 ^ uVar5) + 0xf4d50d87;
      uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
      uVar3 = uVar3 + param_2[8] + ((uVar2 ^ uVar1) & uVar5 ^ uVar1) + 0x455a14ed;
      uVar3 = (uVar3 * 0x100000 | uVar3 >> 0xc) + uVar2;
      uVar5 = uVar5 + param_2[0xd] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0xa9e3e905;
      uVar5 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar3;
      uVar1 = uVar1 + param_2[2] + ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + 0xfcefa3f8;
      uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
      uVar2 = uVar2 + param_2[7] + ((uVar1 ^ uVar5) & uVar3 ^ uVar5) + 0x676f02d9;
      uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
      uVar3 = uVar3 + param_2[0xc] + ((uVar2 ^ uVar1) & uVar5 ^ uVar1) + 0x8d2a4c8a;
      uVar3 = (uVar3 * 0x100000 | uVar3 >> 0xc) + uVar2;
      uVar5 = uVar5 + param_2[5] + ((uVar3 ^ uVar2 ^ uVar1) - 0x5c6be);
      uVar5 = (uVar5 * 0x10 | uVar5 >> 0x1c) + uVar3;
      uVar1 = uVar1 + param_2[8] + (uVar5 ^ uVar3 ^ uVar2) + 0x8771f681;
      uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
      uVar2 = uVar2 + param_2[0xb] + (uVar1 ^ uVar5 ^ uVar3) + 0x6d9d6122;
      uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
      uVar3 = uVar3 + param_2[0xe] + (uVar2 ^ uVar1 ^ uVar5) + 0xfde5380c;
      uVar3 = (uVar3 * 0x800000 | uVar3 >> 9) + uVar2;
      uVar5 = uVar5 + param_2[1] + (uVar3 ^ uVar2 ^ uVar1) + 0xa4beea44;
      uVar5 = (uVar5 * 0x10 | uVar5 >> 0x1c) + uVar3;
      uVar1 = uVar1 + param_2[4] + (uVar5 ^ uVar3 ^ uVar2) + 0x4bdecfa9;
      uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
      uVar2 = uVar2 + param_2[7] + (uVar1 ^ uVar5 ^ uVar3) + 0xf6bb4b60;
      uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
      uVar3 = uVar3 + param_2[10] + (uVar2 ^ uVar1 ^ uVar5) + 0xbebfbc70;
      uVar3 = (uVar3 * 0x800000 | uVar3 >> 9) + uVar2;
      uVar5 = uVar5 + param_2[0xd] + (uVar3 ^ uVar2 ^ uVar1) + 0x289b7ec6;
      uVar5 = (uVar5 * 0x10 | uVar5 >> 0x1c) + uVar3;
      uVar1 = uVar1 + *param_2 + (uVar5 ^ uVar3 ^ uVar2) + 0xeaa127fa;
      uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
      uVar2 = uVar2 + param_2[3] + (uVar1 ^ uVar5 ^ uVar3) + 0xd4ef3085;
      uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
      uVar3 = uVar3 + param_2[6] + (uVar2 ^ uVar1 ^ uVar5) + 0x4881d05;
      uVar3 = (uVar3 * 0x800000 | uVar3 >> 9) + uVar2;
      uVar5 = uVar5 + param_2[9] + (uVar3 ^ uVar2 ^ uVar1) + 0xd9d4d039;
      uVar5 = (uVar5 * 0x10 | uVar5 >> 0x1c) + uVar3;
      uVar1 = uVar1 + param_2[0xc] + (uVar5 ^ uVar3 ^ uVar2) + 0xe6db99e5;
      uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
      uVar2 = uVar2 + param_2[0xf] + (uVar1 ^ uVar5 ^ uVar3) + 0x1fa27cf8;
      uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
      uVar3 = uVar3 + param_2[2] + (uVar2 ^ uVar1 ^ uVar5) + 0xc4ac5665;
      uVar3 = (uVar3 * 0x800000 | uVar3 >> 9) + uVar2;
      uVar5 = uVar5 + *param_2 + ((~uVar1 | uVar3) ^ uVar2) + 0xf4292244;
      uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar3;
      uVar1 = uVar1 + param_2[7] + ((~uVar2 | uVar5) ^ uVar3) + 0x432aff97;
      uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
      uVar2 = uVar2 + param_2[0xe] + ((~uVar3 | uVar1) ^ uVar5) + 0xab9423a7;
      uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
      uVar3 = uVar3 + param_2[5] + ((~uVar5 | uVar2) ^ uVar1) + 0xfc93a039;
      uVar3 = (uVar3 * 0x200000 | uVar3 >> 0xb) + uVar2;
      uVar5 = uVar5 + param_2[0xc] + ((~uVar1 | uVar3) ^ uVar2) + 0x655b59c3;
      uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar3;
      uVar1 = uVar1 + param_2[3] + ((~uVar2 | uVar5) ^ uVar3) + 0x8f0ccc92;
      uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
      uVar2 = uVar2 + param_2[10] + (((~uVar3 | uVar1) ^ uVar5) - 0x100b83);
      uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
      uVar3 = uVar3 + param_2[1] + ((~uVar5 | uVar2) ^ uVar1) + 0x85845dd1;
      uVar3 = (uVar3 * 0x200000 | uVar3 >> 0xb) + uVar2;
      uVar5 = uVar5 + param_2[8] + ((~uVar1 | uVar3) ^ uVar2) + 0x6fa87e4f;
      uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar3;
      uVar1 = uVar1 + param_2[0xf] + ((~uVar2 | uVar5) ^ uVar3) + 0xfe2ce6e0;
      uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
      uVar2 = uVar2 + param_2[6] + ((~uVar3 | uVar1) ^ uVar5) + 0xa3014314;
      uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
      uVar3 = uVar3 + param_2[0xd] + ((~uVar5 | uVar2) ^ uVar1) + 0x4e0811a1;
      uVar3 = (uVar3 * 0x200000 | uVar3 >> 0xb) + uVar2;
      uVar5 = uVar5 + param_2[4] + ((~uVar1 | uVar3) ^ uVar2) + 0xf7537e82;
      uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar3;
      uVar1 = uVar1 + param_2[0xb] + ((~uVar2 | uVar5) ^ uVar3) + 0xbd3af235;
      uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
      uVar2 = uVar2 + param_2[2] + ((~uVar3 | uVar1) ^ uVar5) + 0x2ad7d2bb;
      uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
      uVar3 = uVar3 + param_2[9] + ((~uVar5 | uVar2) ^ uVar1) + 0xeb86d391;
      *param_1 = *param_1 + uVar5;
      iVar4 = *param_1;
      param_1[1] = param_1[1] + (uVar3 * 0x200000 | uVar3 >> 0xb) + uVar2;
      uVar3 = param_1[1];
      param_2 = param_2 + 0x10;
      param_1[2] = param_1[2] + uVar2;
      uVar2 = param_1[2];
      local_1b4 = local_1b4 + -1;
      param_1[3] = param_1[3] + uVar1;
      uVar1 = param_1[3];
    } while (local_1b4 != -1);
  }
  return;
}


/* 0x800561dc */

void FUN_800561dc(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int local_3dc;

  iVar19 = *param_1;
  uVar18 = param_1[1];
  uVar17 = param_1[2];
  uVar16 = param_1[3];
  local_3dc = param_3 + -1;
  if (param_3 != 0) {
    do {
      iVar6 = CONCAT13(param_2[3],CONCAT12(param_2[2],CONCAT11(param_2[1],*param_2)));
      uVar20 = iVar19 + iVar6 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + 0xd76aa478;
      uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
      iVar11 = CONCAT13(param_2[7],CONCAT12(param_2[6],CONCAT11(param_2[5],param_2[4])));
      uVar16 = uVar16 + iVar11 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17) + 0xe8c7b756;
      uVar16 = (uVar16 * 0x1000 | uVar16 >> 0x14) + uVar20;
      iVar14 = CONCAT13(param_2[0xb],CONCAT12(param_2[10],CONCAT11(param_2[9],param_2[8])));
      iVar8 = CONCAT13(param_2[0xf],CONCAT12(param_2[0xe],CONCAT11(param_2[0xd],param_2[0xc])));
      uVar17 = uVar17 + iVar14 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18) + 0x242070db;
      uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar16;
      uVar18 = uVar18 + iVar8 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20) + 0xc1bdceee;
      uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
      iVar13 = CONCAT13(param_2[0x13],CONCAT12(param_2[0x12],CONCAT11(param_2[0x11],param_2[0x10])))
      ;
      uVar20 = uVar20 + iVar13 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + 0xf57c0faf;
      uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
      iVar4 = CONCAT13(param_2[0x17],CONCAT12(param_2[0x16],CONCAT11(param_2[0x15],param_2[0x14])));
      uVar16 = uVar16 + iVar4 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17) + 0x4787c62a;
      uVar16 = (uVar16 * 0x1000 | uVar16 >> 0x14) + uVar20;
      iVar10 = CONCAT13(param_2[0x1b],CONCAT12(param_2[0x1a],CONCAT11(param_2[0x19],param_2[0x18])))
      ;
      uVar17 = uVar17 + iVar10 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18) + 0xa8304613;
      uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar16;
      iVar2 = CONCAT13(param_2[0x1f],CONCAT12(param_2[0x1e],CONCAT11(param_2[0x1d],param_2[0x1c])));
      uVar18 = uVar18 + iVar2 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20) + 0xfd469501;
      uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
      iVar7 = CONCAT13(param_2[0x23],CONCAT12(param_2[0x22],CONCAT11(param_2[0x21],param_2[0x20])));
      uVar20 = uVar20 + iVar7 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + 0x698098d8;
      uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
      iVar12 = CONCAT13(param_2[0x27],CONCAT12(param_2[0x26],CONCAT11(param_2[0x25],param_2[0x24])))
      ;
      uVar16 = uVar16 + iVar12 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17) + 0x8b44f7af;
      uVar16 = (uVar16 * 0x1000 | uVar16 >> 0x14) + uVar20;
      iVar3 = CONCAT13(param_2[0x2b],CONCAT12(param_2[0x2a],CONCAT11(param_2[0x29],param_2[0x28])));
      uVar17 = uVar17 + iVar3 + (((uVar20 ^ uVar18) & uVar16 ^ uVar18) - 0xa44f);
      uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar16;
      iVar9 = CONCAT13(param_2[0x2f],CONCAT12(param_2[0x2e],CONCAT11(param_2[0x2d],param_2[0x2c])));
      uVar18 = uVar18 + iVar9 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20) + 0x895cd7be;
      uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
      iVar1 = CONCAT13(param_2[0x33],CONCAT12(param_2[0x32],CONCAT11(param_2[0x31],param_2[0x30])));
      uVar20 = uVar20 + iVar1 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + 0x6b901122;
      uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
      iVar5 = CONCAT13(param_2[0x37],CONCAT12(param_2[0x36],CONCAT11(param_2[0x35],param_2[0x34])));
      uVar16 = uVar16 + iVar5 + ((uVar18 ^ uVar17) & uVar20 ^ uVar17) + 0xfd987193;
      uVar16 = (uVar16 * 0x1000 | uVar16 >> 0x14) + uVar20;
      iVar19 = CONCAT13(param_2[0x3b],CONCAT12(param_2[0x3a],CONCAT11(param_2[0x39],param_2[0x38])))
      ;
      iVar15 = CONCAT13(param_2[0x3f],CONCAT12(param_2[0x3e],CONCAT11(param_2[0x3d],param_2[0x3c])))
      ;
      uVar17 = uVar17 + iVar19 + ((uVar20 ^ uVar18) & uVar16 ^ uVar18) + 0xa679438e;
      uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar16;
      uVar18 = uVar18 + iVar15 + ((uVar16 ^ uVar20) & uVar17 ^ uVar20) + 0x49b40821;
      uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
      uVar20 = uVar20 + iVar11 + ((uVar18 ^ uVar17) & uVar16 ^ uVar17) + 0xf61e2562;
      uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
      uVar16 = uVar16 + iVar10 + ((uVar20 ^ uVar18) & uVar17 ^ uVar18) + 0xc040b340;
      uVar16 = (uVar16 * 0x200 | uVar16 >> 0x17) + uVar20;
      uVar17 = uVar17 + iVar9 + ((uVar16 ^ uVar20) & uVar18 ^ uVar20) + 0x265e5a51;
      uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar16;
      uVar18 = uVar18 + iVar6 + ((uVar17 ^ uVar16) & uVar20 ^ uVar16) + 0xe9b6c7aa;
      uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
      uVar20 = uVar20 + iVar4 + ((uVar18 ^ uVar17) & uVar16 ^ uVar17) + 0xd62f105d;
      uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
      uVar16 = uVar16 + iVar3 + ((uVar20 ^ uVar18) & uVar17 ^ uVar18) + 0x2441453;
      uVar16 = (uVar16 * 0x200 | uVar16 >> 0x17) + uVar20;
      uVar17 = uVar17 + iVar15 + ((uVar16 ^ uVar20) & uVar18 ^ uVar20) + 0xd8a1e681;
      uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar16;
      uVar18 = uVar18 + iVar13 + ((uVar17 ^ uVar16) & uVar20 ^ uVar16) + 0xe7d3fbc8;
      uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
      uVar20 = uVar20 + iVar12 + ((uVar18 ^ uVar17) & uVar16 ^ uVar17) + 0x21e1cde6;
      uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
      uVar16 = uVar16 + iVar19 + ((uVar20 ^ uVar18) & uVar17 ^ uVar18) + 0xc33707d6;
      uVar16 = (uVar16 * 0x200 | uVar16 >> 0x17) + uVar20;
      uVar17 = uVar17 + iVar8 + ((uVar16 ^ uVar20) & uVar18 ^ uVar20) + 0xf4d50d87;
      uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar16;
      uVar18 = uVar18 + iVar7 + ((uVar17 ^ uVar16) & uVar20 ^ uVar16) + 0x455a14ed;
      uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
      uVar20 = uVar20 + iVar5 + ((uVar18 ^ uVar17) & uVar16 ^ uVar17) + 0xa9e3e905;
      uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
      uVar16 = uVar16 + iVar14 + ((uVar20 ^ uVar18) & uVar17 ^ uVar18) + 0xfcefa3f8;
      uVar16 = (uVar16 * 0x200 | uVar16 >> 0x17) + uVar20;
      uVar17 = uVar17 + iVar2 + ((uVar16 ^ uVar20) & uVar18 ^ uVar20) + 0x676f02d9;
      uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar16;
      uVar18 = uVar18 + iVar1 + ((uVar17 ^ uVar16) & uVar20 ^ uVar16) + 0x8d2a4c8a;
      uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
      uVar20 = uVar20 + iVar4 + ((uVar18 ^ uVar17 ^ uVar16) - 0x5c6be);
      uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
      uVar16 = uVar16 + iVar7 + (uVar20 ^ uVar18 ^ uVar17) + 0x8771f681;
      uVar16 = (uVar16 * 0x800 | uVar16 >> 0x15) + uVar20;
      uVar17 = uVar17 + iVar9 + (uVar16 ^ uVar20 ^ uVar18) + 0x6d9d6122;
      uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar16;
      uVar18 = uVar18 + iVar19 + (uVar17 ^ uVar16 ^ uVar20) + 0xfde5380c;
      uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
      uVar20 = uVar20 + iVar11 + (uVar18 ^ uVar17 ^ uVar16) + 0xa4beea44;
      uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
      uVar16 = uVar16 + iVar13 + (uVar20 ^ uVar18 ^ uVar17) + 0x4bdecfa9;
      uVar16 = (uVar16 * 0x800 | uVar16 >> 0x15) + uVar20;
      uVar17 = uVar17 + iVar2 + (uVar16 ^ uVar20 ^ uVar18) + 0xf6bb4b60;
      uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar16;
      uVar18 = uVar18 + iVar3 + (uVar17 ^ uVar16 ^ uVar20) + 0xbebfbc70;
      uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
      uVar20 = uVar20 + iVar5 + (uVar18 ^ uVar17 ^ uVar16) + 0x289b7ec6;
      uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
      uVar16 = uVar16 + iVar6 + (uVar20 ^ uVar18 ^ uVar17) + 0xeaa127fa;
      uVar16 = (uVar16 * 0x800 | uVar16 >> 0x15) + uVar20;
      uVar17 = uVar17 + iVar8 + (uVar16 ^ uVar20 ^ uVar18) + 0xd4ef3085;
      uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar16;
      uVar18 = uVar18 + iVar10 + (uVar17 ^ uVar16 ^ uVar20) + 0x4881d05;
      uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
      uVar20 = uVar20 + iVar12 + (uVar18 ^ uVar17 ^ uVar16) + 0xd9d4d039;
      uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
      uVar16 = uVar16 + iVar1 + (uVar20 ^ uVar18 ^ uVar17) + 0xe6db99e5;
      uVar16 = (uVar16 * 0x800 | uVar16 >> 0x15) + uVar20;
      uVar17 = uVar17 + iVar15 + (uVar16 ^ uVar20 ^ uVar18) + 0x1fa27cf8;
      uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar16;
      uVar18 = uVar18 + iVar14 + (uVar17 ^ uVar16 ^ uVar20) + 0xc4ac5665;
      uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
      uVar20 = uVar20 + iVar6 + ((~uVar16 | uVar18) ^ uVar17) + 0xf4292244;
      uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
      uVar16 = uVar16 + iVar2 + ((~uVar17 | uVar20) ^ uVar18) + 0x432aff97;
      uVar16 = (uVar16 * 0x400 | uVar16 >> 0x16) + uVar20;
      uVar17 = uVar17 + iVar19 + ((~uVar18 | uVar16) ^ uVar20) + 0xab9423a7;
      uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar16;
      uVar18 = uVar18 + iVar4 + ((~uVar20 | uVar17) ^ uVar16) + 0xfc93a039;
      uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
      uVar20 = uVar20 + iVar1 + ((~uVar16 | uVar18) ^ uVar17) + 0x655b59c3;
      uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
      uVar16 = uVar16 + iVar8 + ((~uVar17 | uVar20) ^ uVar18) + 0x8f0ccc92;
      uVar16 = (uVar16 * 0x400 | uVar16 >> 0x16) + uVar20;
      uVar17 = uVar17 + iVar3 + (((~uVar18 | uVar16) ^ uVar20) - 0x100b83);
      uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar16;
      uVar18 = uVar18 + iVar11 + ((~uVar20 | uVar17) ^ uVar16) + 0x85845dd1;
      uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
      uVar20 = uVar20 + iVar7 + ((~uVar16 | uVar18) ^ uVar17) + 0x6fa87e4f;
      uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
      uVar16 = uVar16 + iVar15 + ((~uVar17 | uVar20) ^ uVar18) + 0xfe2ce6e0;
      uVar16 = (uVar16 * 0x400 | uVar16 >> 0x16) + uVar20;
      uVar17 = uVar17 + iVar10 + ((~uVar18 | uVar16) ^ uVar20) + 0xa3014314;
      uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar16;
      uVar18 = uVar18 + iVar5 + ((~uVar20 | uVar17) ^ uVar16) + 0x4e0811a1;
      uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
      uVar20 = uVar20 + iVar13 + ((~uVar16 | uVar18) ^ uVar17) + 0xf7537e82;
      uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
      uVar16 = uVar16 + iVar9 + ((~uVar17 | uVar20) ^ uVar18) + 0xbd3af235;
      uVar16 = (uVar16 * 0x400 | uVar16 >> 0x16) + uVar20;
      uVar17 = uVar17 + iVar14 + ((~uVar18 | uVar16) ^ uVar20) + 0x2ad7d2bb;
      uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar16;
      uVar18 = uVar18 + iVar12 + ((~uVar20 | uVar17) ^ uVar16) + 0xeb86d391;
      *param_1 = *param_1 + uVar20;
      iVar19 = *param_1;
      param_1[1] = param_1[1] + (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
      uVar18 = param_1[1];
      param_2 = param_2 + 0x40;
      param_1[2] = param_1[2] + uVar17;
      uVar17 = param_1[2];
      local_3dc = local_3dc + -1;
      param_1[3] = param_1[3] + uVar16;
      uVar16 = param_1[3];
    } while (local_3dc != -1);
  }
  return;
}


/* 0x800575a0 */

int FUN_800575a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_70 [96];

  if (param_3 == 0) {
    param_3 = -0x7f6dc230;
  }
  FUN_80055270(auStack_70);
  FUN_80054b50(auStack_70,param_1,param_2);
  FUN_8005502c(param_3,auStack_70);
  FUN_800151c0(auStack_70,0x5c);
  return param_3;
}


/* 0x80057620 */

void FUN_80057620(undefined4 *param_1,undefined4 *param_2)

{
  thunk_FUN_805e5124(*(undefined4 *)*param_1,*(undefined4 *)*param_2);
  return;
}


/* 0x80057650 */

void FUN_80057650(int *param_1,int *param_2)

{
  thunk_FUN_805e5124(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_2 + 4));
  return;
}


/* 0x80057680 */

uint FUN_80057680(int *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)param_1[1];
  iVar2 = *param_1;
  if (iVar2 == 1) {
    uVar4 = *puVar7;
  }
  else {
    if (iVar2 < 2) {
      if (iVar2 != 0) {
        return 0;
      }
      pbVar3 = (byte *)puVar7[4];
      iVar2 = 0;
      uVar6 = puVar7[3] << 0x14;
      if (0 < (int)puVar7[3]) {
        iVar5 = 0;
        do {
          bVar1 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          iVar2 = iVar2 + 1;
          uVar6 = uVar6 ^ (uint)bVar1 <<
                          (iVar5 + ((iVar5 / 6 + (iVar5 >> 0x1f) >> 2) - (iVar5 >> 0x1f)) * -0x18 &
                          0x1fU);
          iVar5 = iVar5 + 3;
        } while (iVar2 < (int)puVar7[3]);
      }
      goto LAB_80057784;
    }
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return 0;
      }
      uVar6 = puVar7[2];
      goto LAB_80057784;
    }
    uVar4 = puVar7[1];
  }
  uVar6 = FUN_80052ddc(uVar4);
LAB_80057784:
  return uVar6 & 0x3fffffff | *param_1 << 0x1e;
}


/* 0x800577ac */

int FUN_800577ac(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = *param_1 - *param_2;
  if (iVar1 == 0) {
    piVar4 = (int *)param_1[1];
    piVar3 = (int *)param_2[1];
    iVar2 = *param_1;
    if (iVar2 == 1) {
      iVar1 = -1;
      if ((*piVar4 != 0) && (iVar1 = 1, *piVar3 != 0)) {
        iVar1 = thunk_FUN_805e5124(*piVar4,*piVar3);
      }
    }
    else if (iVar2 < 2) {
      iVar1 = 0;
      if ((iVar2 == 0) && (iVar1 = piVar4[3] - piVar3[3], iVar1 == 0)) {
        iVar1 = FUN_805e4e60(piVar4[4],piVar3[4],piVar4[3]);
      }
    }
    else if (iVar2 == 2) {
      iVar1 = -1;
      if ((piVar4[1] != 0) && (iVar1 = 1, piVar3[1] != 0)) {
        iVar1 = thunk_FUN_805e5124(piVar4[1],piVar3[1]);
      }
    }
    else if (iVar2 == 3) {
      iVar1 = piVar4[2] - piVar3[2];
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x800578bc */

bool FUN_800578bc(void)

{
  bool bVar1;

  if (DAT_806d4b88 == 0) {
    DAT_806d4b88 = FUN_80052440(FUN_80057680,FUN_800577ac);
    bVar1 = DAT_806d4b88 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* 0x8005790c */

void FUN_8005790c(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  *(uint *)(*(int *)(param_1 + 4) + 0x14) = *(uint *)(*(int *)(param_1 + 4) + 0x14) | 0xd;
  return;
}


/* 0x8005792c */

undefined4 FUN_8005792c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  return *(undefined4 *)(iVar1 + 8);
}


/* 0x80057948 */

void FUN_80057948(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_80017288(*(undefined4 *)(param_1 + 4));
  }
  FUN_800150b8(param_1);
  return;
}


/* 0x8005799c */

void FUN_8005799c(void)

{
  FUN_8005790c();
  return;
}


/* 0x800579bc */

void FUN_800579bc(void)

{
  FUN_8005792c();
  return;
}


/* 0x800579dc */

void FUN_800579dc(void)

{
  FUN_80057948();
  return;
}


/* 0x800579fc */

void FUN_800579fc(void)

{
  int iVar1;

  iVar1 = DAT_806d4b88;
  if (DAT_806d4b88 != 0) {
    *(undefined4 *)(DAT_806d4b88 + 0x20) = 0;
    FUN_80052980(iVar1,FUN_8005799c);
    FUN_80052980(DAT_806d4b88,FUN_800579bc);
    FUN_80052980(DAT_806d4b88,FUN_800579dc);
    FUN_80052580(DAT_806d4b88);
    DAT_806d4b88 = 0;
  }
  return;
}


/* 0x80057a7c */

void FUN_80057a7c(int param_1)

{
  DAT_806d4b84 = DAT_806d4b84 + param_1;
  return;
}


/* 0x80057a98 */

int FUN_80057a98(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];

  FUN_805e5050(local_20,0,0x10);
  if ((DAT_806d4b88 == 0) && (iVar1 = FUN_800578bc(), iVar1 == 0)) {
    return 0;
  }
  piVar2 = (int *)FUN_80058940(param_1);
  if (piVar2 != (int *)0x0) {
    local_20[3] = FUN_80014db8(8,s_obj_dat_c_806d4b8c,0xf0);
    if (local_20[3] != 0) {
      if ((piVar2[3] != 0) && (*(int *)(param_1 + 0x10) != 0)) {
        local_20[0] = FUN_80014db8(8,s_obj_dat_c_806d4b98,0xf2);
      }
      if (*piVar2 != 0) {
        local_20[1] = FUN_80014db8(8,s_obj_dat_c_806d4ba4,0xf4);
      }
      if (piVar2[1] != 0) {
        local_20[2] = FUN_80014db8(8,s_obj_dat_c_806d4bb0,0xf6);
      }
      iVar1 = 0;
      piVar4 = local_20;
      do {
        iVar3 = DAT_806d4b88;
        if (*piVar4 != 0) {
          *(int *)*piVar4 = iVar1;
          *(int **)(*piVar4 + 4) = piVar2;
          iVar3 = FUN_8005261c(iVar3,*piVar4);
          if (iVar3 != 0) {
            FUN_800150b8(iVar3);
          }
        }
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar1 < 4);
      piVar2[5] = piVar2[5] & 0xfffffff2;
      return piVar2[2];
    }
  }
  iVar1 = 0;
  piVar4 = local_20;
  do {
    if (*piVar4 != 0) {
      FUN_800150b8(*piVar4);
    }
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar1 < 4);
  if (piVar2 != (int *)0x0) {
    FUN_800150b8(piVar2);
  }
  return 0;
}


/* 0x80057c48 */

undefined ** FUN_80057c48(uint param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  uint local_18;

  if (param_1 < 0x28a) {
    iVar1 = param_1 * 2;
    if ((param_1 == 0) || (iVar1 = param_1 << 1, *(int *)(&LAB_806c96a0 + param_1 * 0x18) != 0)) {
      return &PTR_s_UNDEF_806c9698 + (iVar1 + param_1) * 2;
    }
  }
  else if (DAT_806d4b88 != 0) {
    local_28 = 3;
    local_24 = auStack_20;
    local_18 = param_1;
    iVar1 = FUN_80052840(DAT_806d4b88,&local_28);
    if (iVar1 != 0) {
      return *(undefined ***)(iVar1 + 4);
    }
  }
  return (undefined **)0x0;
}


/* 0x80057ce4 */

undefined * FUN_80057ce4(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  uint local_18;

  if (param_1 < 0x28a) {
    if ((param_1 == 0) || (puVar1 = (undefined *)0x0, *(int *)(&LAB_806c96a0 + param_1 * 0x18) != 0)
       ) {
      puVar1 = (&PTR_s_UNDEF_806c9698)[param_1 * 6];
    }
  }
  else {
    if (DAT_806d4b88 != 0) {
      local_28 = 3;
      local_24 = auStack_20;
      local_18 = param_1;
      iVar2 = FUN_80052840(DAT_806d4b88,&local_28);
      if (iVar2 != 0) {
        return (undefined *)**(undefined4 **)(iVar2 + 4);
      }
    }
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* 0x80057d8c */

undefined * FUN_80057d8c(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  uint local_18;

  if (param_1 < 0x28a) {
    if ((param_1 == 0) || (puVar1 = (undefined *)0x0, *(int *)(&LAB_806c96a0 + param_1 * 0x18) != 0)
       ) {
      puVar1 = (&PTR_s_undefined_806c969c)[param_1 * 6];
    }
  }
  else {
    if (DAT_806d4b88 != 0) {
      local_28 = 3;
      local_24 = auStack_20;
      local_18 = param_1;
      iVar2 = FUN_80052840(DAT_806d4b88,&local_28);
      if (iVar2 != 0) {
        return *(undefined **)(*(int *)(iVar2 + 4) + 4);
      }
    }
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* 0x80057e34 */

undefined4 FUN_80057e34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_res0 [4];
  undefined4 local_10;
  int local_c;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    local_res0[0] = param_1;
    if (DAT_806d4b88 != 0) {
      local_10 = 0;
      local_c = param_1;
      iVar2 = FUN_80052840(DAT_806d4b88,&local_10);
      if (iVar2 != 0) {
        return *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      }
    }
    piVar3 = (int *)FUN_80058550(local_res0,&DAT_806d41e0,0x269,4,FUN_80058508);
    if (piVar3 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*piVar3 + 8);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}


/* 0x80057ee4 */

undefined4 FUN_80057ee4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20 [2];

  if ((param_2 == 0) &&
     ((iVar1 = FUN_80058474(), iVar1 != 0 || (iVar1 = FUN_800583e0(param_1), iVar1 != 0)))) {
    uVar2 = FUN_80057c48(iVar1);
  }
  else {
    iVar1 = FUN_80016d0c(0,0,param_1,0xffffffff);
    if (0 < iVar1) {
      uVar2 = FUN_8001cf44(0,iVar1,6);
      iVar3 = FUN_80014db8(uVar2,s_obj_dat_c_806d4bbc,0x1a4);
      if (iVar3 != 0) {
        local_20[0] = iVar3;
        FUN_8001cda0(local_20,0,iVar1,6,0);
        FUN_80016d0c(local_20[0],iVar1,param_1,0xffffffff);
        local_20[0] = iVar3;
        uVar2 = FUN_80016f8c(0,local_20,uVar2);
        FUN_800150b8(iVar3);
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80057ffc */

int FUN_80057ffc(char *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 auStack_50 [36];
  int local_2c;

  if (param_1 != (char *)0x0 && 0 < param_2) {
    *param_1 = '\0';
  }
  iVar3 = 0;
  if ((param_3 != 0) && (iVar3 = 0, *(int *)(param_3 + 0x10) != 0)) {
    if (((param_4 == 0) && (iVar3 = FUN_80057e34(param_3), iVar3 != 0)) &&
       ((iVar4 = FUN_80057d8c(iVar3), iVar4 != 0 || (iVar4 = FUN_80057ce4(iVar3), iVar4 != 0)))) {
      if (param_1 != (char *)0x0) {
        FUN_8003d3d8(param_1,iVar4,param_2);
      }
      iVar3 = FUN_805e5490(iVar4);
    }
    else {
      iVar4 = *(int *)(param_3 + 0xc);
      pbVar10 = *(byte **)(param_3 + 0x10);
      iVar9 = 0;
      local_2c = 1;
      iVar3 = 0;
      while (0 < iVar4) {
        uVar8 = 0;
        bVar2 = false;
        while( true ) {
          bVar1 = *pbVar10;
          iVar4 = iVar4 + -1;
          pbVar10 = pbVar10 + 1;
          if ((iVar4 == 0) && ((bVar1 & 0x80) != 0)) goto LAB_80058354;
          if (bVar2) {
            iVar5 = FUN_8003c6fc(iVar9,bVar1 & 0x7f);
            if (iVar5 == 0) goto LAB_80058354;
          }
          else {
            uVar8 = uVar8 | bVar1 & 0x7f;
          }
          if ((bVar1 & 0x80) == 0) break;
          if (!bVar2 && 0x1ffffff < uVar8) {
            if ((iVar9 == 0) && (iVar9 = FUN_80036490(0), iVar9 == 0)) {
              return -1;
            }
            iVar5 = FUN_80036ad0(iVar9,uVar8);
            bVar2 = true;
            if (iVar5 == 0) goto LAB_80058354;
          }
          if (bVar2) {
            iVar5 = FUN_8003bb70(iVar9,iVar9,7);
            if (iVar5 == 0) goto LAB_80058354;
          }
          else {
            uVar8 = uVar8 << 7;
          }
        }
        if (local_2c != 0) {
          local_2c = 0;
          if (uVar8 < 0x50) {
            cVar7 = (char)(uVar8 / 0x28);
            uVar8 = uVar8 % 0x28;
          }
          else {
            cVar7 = '\x02';
            if (!bVar2) {
              uVar8 = uVar8 - 0x50;
              cVar7 = '\x02';
            }
            else {
              iVar5 = FUN_8003c834(iVar9,0x50);
              if (iVar5 == 0) goto LAB_80058354;
            }
          }
          if (param_1 != (char *)0x0 && 1 < param_2) {
            *param_1 = cVar7 + '0';
            param_1 = param_1 + 1;
            param_2 = param_2 + -1;
            *param_1 = '\0';
          }
          iVar3 = iVar3 + 1;
        }
        if (bVar2) {
          iVar5 = FUN_8003a4dc(iVar9);
          if (iVar5 == 0) {
LAB_80058354:
            if (iVar9 == 0) {
              return -1;
            }
            FUN_800363e4(iVar9);
            return -1;
          }
          iVar6 = FUN_805e5490(iVar5);
          if (param_1 != (char *)0x0) {
            if (1 < param_2) {
              *param_1 = '.';
              param_1 = param_1 + 1;
              param_2 = param_2 + -1;
              *param_1 = '\0';
            }
            FUN_8003d3d8(param_1,iVar5,param_2);
            if (param_2 < iVar6) {
              param_1 = param_1 + param_2;
              param_2 = 0;
            }
            else {
              param_1 = param_1 + iVar6;
              param_2 = param_2 - iVar6;
            }
          }
          iVar3 = iVar3 + 1 + iVar6;
          FUN_800150b8(iVar5);
        }
        else {
          FUN_8002cf7c(auStack_50,0x1a,&DAT_806d4bc8,uVar8);
          iVar5 = FUN_805e5490(auStack_50);
          if (param_1 != (char *)0x0 && 0 < param_2) {
            FUN_8003d3d8(param_1,auStack_50,param_2);
            if (param_2 < iVar5) {
              param_1 = param_1 + param_2;
              param_2 = 0;
            }
            else {
              param_1 = param_1 + iVar5;
              param_2 = param_2 - iVar5;
            }
          }
          iVar3 = iVar3 + iVar5;
        }
      }
      if (iVar9 != 0) {
        FUN_800363e4(iVar9);
      }
    }
  }
  return iVar3;
}


/* 0x8005839c */

undefined4 FUN_8005839c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80057ee4(param_1,0);
  uVar2 = FUN_80057e34(uVar1);
  FUN_80017288(uVar1);
  return uVar2;
}


/* 0x800583e0 */

undefined4 FUN_800583e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined1 *local_10 [2];

  local_10[0] = auStack_30;
  local_2c = param_1;
  if (DAT_806d4b88 != 0) {
    local_18 = 2;
    local_14 = local_10[0];
    iVar1 = FUN_80052840(DAT_806d4b88,&local_18);
    if (iVar1 != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    }
  }
  piVar2 = (int *)FUN_80058550(local_10,&DAT_806d37d4,0x283,4,FUN_80057650);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*piVar2 + 8);
  }
  return uVar3;
}


/* 0x80058474 */

undefined4 FUN_80058474(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_30 [6];
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10 [2];

  local_10[0] = local_30;
  local_30[0] = param_1;
  if (DAT_806d4b88 != 0) {
    local_18 = 1;
    local_14 = local_10[0];
    iVar1 = FUN_80052840(DAT_806d4b88,&local_18);
    if (iVar1 != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    }
  }
  piVar2 = (int *)FUN_80058550(local_10,&PTR_PTR_806d2dc8,0x283,4,FUN_80057620);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*piVar2 + 8);
  }
  return uVar3;
}


/* 0x80058508 */

void FUN_80058508(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == *(int *)(*param_2 + 0xc)) {
    FUN_805e4e60(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(*param_2 + 0x10),
                 *(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


/* 0x80058550 */

int FUN_80058550(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_3 != 0) && (iVar2 = 0, 0 < param_3)) {
    iVar4 = param_3;
    do {
      param_3 = param_3 / 2;
      iVar3 = param_2 + param_3 * param_4;
      iVar1 = (*param_5)(param_1,iVar3);
      if (iVar1 < 0) {
        iVar4 = param_3;
      }
      else {
        iVar2 = param_3 + 1;
        if (iVar1 < 1) {
          return iVar3;
        }
      }
      param_3 = iVar2 + iVar4;
    } while (iVar2 < iVar4);
  }
  return 0;
}


/* 0x80058630 */

int FUN_80058630(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte abStack_211 [513];

  iVar7 = 0;
  uVar5 = 0;
  while( true ) {
    iVar2 = FUN_80028fcc(param_1,abStack_211 + 1,0x200);
    if ((iVar2 < 1) || (abStack_211[iVar2] = 0, (PTR_PTR_80916aa0[abStack_211[1]] & 7) == 0)) {
      return iVar7;
    }
    pbVar3 = abStack_211 + 1;
    if (((PTR_PTR_80916aa0[abStack_211[1]] & 4) != 0) || (pbVar4 = pbVar3, abStack_211[1] == 0x2e))
    {
      pbVar4 = abStack_211 + 2;
      while( true ) {
        while ((PTR_PTR_80916aa0[*pbVar4] & 4) != 0) {
          pbVar4 = pbVar4 + 1;
        }
        if (*pbVar4 != 0x2e) break;
        pbVar4 = pbVar4 + 1;
      }
    }
    if (*pbVar4 == 0) {
      pbVar4 = (byte *)0x0;
    }
    else {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
      }
      if (*pbVar4 == 0) {
        pbVar4 = (byte *)0x0;
      }
      else {
        pbVar6 = pbVar4;
        if (*pbVar4 != 0) {
          bVar1 = *pbVar4;
          while (((PTR_PTR_80916aa0[bVar1] & 0x28) == 0 && (pbVar6 = pbVar6 + 1, *pbVar6 != 0))) {
            bVar1 = *pbVar6;
          }
        }
        if (*pbVar6 == 0) {
          uVar5 = 0;
        }
        else {
          *pbVar6 = 0;
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
            pbVar6 = pbVar6 + 1;
            bVar1 = *pbVar6;
          }
          uVar5 = (uint)pbVar6 & -(uint)(*pbVar6 != 0);
        }
      }
    }
    if (pbVar3 == (byte *)0x0) break;
    if (abStack_211[1] == 0) {
      return iVar7;
    }
    iVar2 = FUN_80058824(pbVar3,pbVar4,uVar5);
    if (iVar2 == 0) {
      return iVar7;
    }
    iVar7 = iVar7 + 1;
  }
  return iVar7;
}


/* 0x80058824 */

undefined4 FUN_80058824(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar4 = 0;
  iVar1 = FUN_80016d0c(0,0,param_1,0xffffffff);
  if ((iVar1 < 1) || (iVar2 = FUN_80014db8(iVar1,s_obj_dat_c_806d4bd0,0x2ef), iVar2 == 0)) {
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_80016d0c(iVar2,iVar1,param_1,0xffffffff);
    if (iVar1 != 0) {
      uVar3 = FUN_80057a7c(1);
      iVar4 = FUN_80017344(uVar3,iVar2,iVar1,param_2,param_3);
      if (iVar4 != 0) {
        uVar5 = FUN_80057a98(iVar4);
      }
    }
    FUN_80017288(iVar4);
    FUN_800150b8(iVar2);
  }
  return uVar5;
}


/* 0x80058940 */

int * FUN_80058940(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((param_1[5] & 1U) == 0) {
    return param_1;
  }
  piVar1 = (int *)FUN_80017230();
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = FUN_80014db8(param_1[3],s_obj_lib_c_806d4be0,0x52);
  piVar1[4] = iVar2;
  if (piVar1[4] == 0) {
LAB_80058a98:
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (iVar4 != 0) {
      FUN_800150b8(iVar4);
    }
    if (piVar1[4] != 0) {
      FUN_800150b8(piVar1[4]);
    }
    FUN_800150b8(piVar1);
    return (int *)0x0;
  }
  FUN_805e4eb0(piVar1[4],param_1[4],param_1[3]);
  piVar1[3] = param_1[3];
  piVar1[2] = param_1[2];
  *piVar1 = 0;
  piVar1[1] = *piVar1;
  if (param_1[1] != 0) {
    iVar2 = FUN_805e5490(param_1[1]);
    iVar4 = FUN_80014db8(iVar2 + 1,s_obj_lib_c_806d4bec,0x5c);
    piVar1[1] = iVar4;
    if (piVar1[1] == 0) goto LAB_80058a98;
    FUN_805e4eb0(iVar4,param_1[1],iVar2 + 1);
  }
  if (*param_1 != 0) {
    iVar2 = FUN_805e5490(*param_1);
    iVar3 = FUN_80014db8(iVar2 + 1,s_obj_lib_c_806d4bf8,0x66);
    *piVar1 = iVar3;
    if (*piVar1 == 0) goto LAB_80058a98;
    FUN_805e4eb0(iVar3,*param_1,iVar2 + 1);
  }
  piVar1[5] = param_1[5] | 0xd;
  return piVar1;
}


/* 0x80058af4 */

void FUN_80058af4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
    FUN_805e4e60(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10),
                 *(undefined4 *)(param_1 + 0xc));
  }
  return;
}


/* 0x80058b60 */

bool FUN_80058b60(void)

{
  bool bVar1;

  if (DAT_806d4c20 == 0) {
    FUN_800152ac(3);
    DAT_806d4c20 = FUN_80052440(FUN_80058e00,FUN_80058d54);
    FUN_800152ac(2);
    bVar1 = DAT_806d4c20 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* 0x80058bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80058bc8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (_DAT_80923de0 == 0) {
    FUN_800152ac(3);
    _DAT_80923de0 = FUN_80069dcc();
    FUN_800152ac(2);
    if (_DAT_80923de0 == 0) {
      return 0;
    }
  }
  iVar1 = DAT_806d4c24;
  DAT_806d4c24 = DAT_806d4c24 + 1;
  iVar2 = FUN_8006a3c4(_DAT_80923de0);
  if (iVar2 < DAT_806d4c24) {
    do {
      FUN_800152ac(3);
      puVar3 = (undefined4 *)FUN_80014db8(0xc,s_o_names_c_806d4c28,0x51);
      FUN_800152ac(2);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar3 = FUN_80052ddc;
      puVar3[1] = thunk_FUN_805e5124;
      puVar3[2] = 0;
      iVar2 = iVar2 + 1;
      FUN_800152ac(3);
      FUN_8006a1e8(_DAT_80923de0,puVar3);
      FUN_800152ac(2);
    } while (iVar2 < DAT_806d4c24);
  }
  piVar4 = (int *)FUN_8006a3d8(_DAT_80923de0,iVar1);
  if (param_1 != 0) {
    *piVar4 = param_1;
  }
  if (param_2 != 0) {
    piVar4[1] = param_2;
  }
  if (param_3 != 0) {
    piVar4[2] = param_3;
  }
  return iVar1;
}


/* 0x80058d54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80058d54(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == *param_2) {
    if ((_DAT_80923de0 == 0) || (iVar1 = FUN_8006a3c4(), iVar1 <= *param_1)) {
      thunk_FUN_805e5124(param_1[2],param_2[2]);
    }
    else {
      iVar1 = FUN_8006a3d8(_DAT_80923de0,*param_1);
      (**(code **)(iVar1 + 4))(param_1[2],param_2[2]);
    }
  }
  return;
}


/* 0x80058e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80058e00(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  if ((_DAT_80923de0 == 0) || (iVar1 = FUN_8006a3c4(), iVar1 <= (int)*param_1)) {
    uVar3 = FUN_80052ddc(param_1[2]);
  }
  else {
    puVar2 = (undefined4 *)FUN_8006a3d8(_DAT_80923de0,*param_1);
    uVar3 = (*(code *)*puVar2)(param_1[2]);
  }
  return uVar3 ^ *param_1;
}


/* 0x80058e8c */

undefined4 FUN_80058e8c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint local_28 [2];
  int local_20;

  iVar2 = 0;
  if ((param_1 != 0) && ((DAT_806d4c20 != 0 || (iVar1 = FUN_80058b60(), iVar1 != 0)))) {
    local_28[0] = param_2 & 0xffff7fff;
    local_20 = param_1;
    while (iVar1 = FUN_80052840(DAT_806d4c20,local_28), iVar1 != 0) {
      if ((*(int *)(iVar1 + 4) == 0) || (iVar2 = iVar2 + 1, (param_2 & 0x8000) != 0)) {
        return *(undefined4 *)(iVar1 + 0xc);
      }
      if (10 < iVar2) {
        return 0;
      }
      local_20 = *(int *)(iVar1 + 0xc);
    }
  }
  return 0;
}


/* 0x80058f5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80058f5c(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;

  if ((DAT_806d4c20 == 0) && (iVar1 = FUN_80058b60(), iVar1 == 0)) {
    return 0;
  }
  puVar2 = (uint *)FUN_80014db8(0x10,s_o_names_c_806d4c34,0xba);
  iVar1 = DAT_806d4c20;
  if (puVar2 != (uint *)0x0) {
    puVar2[2] = param_1;
    puVar2[1] = param_2 & 0x8000;
    *puVar2 = param_2 & 0xffff7fff;
    puVar2[3] = param_3;
    piVar3 = (int *)FUN_8005261c(iVar1);
    if (piVar3 != (int *)0x0) {
      if ((_DAT_80923de0 != 0) && (iVar1 = FUN_8006a3c4(), *piVar3 < iVar1)) {
        iVar1 = FUN_8006a3d8(_DAT_80923de0,*piVar3);
        (**(code **)(iVar1 + 8))(piVar3[2],*piVar3,piVar3[3]);
      }
      FUN_800150b8(piVar3);
      return 1;
    }
    if (*(int *)(DAT_806d4c20 + 0x5c) == 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x80059090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80059090(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_18 [2];
  undefined4 local_10;

  if (DAT_806d4c20 == 0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = param_2 & 0xffff7fff;
    local_10 = param_1;
    piVar1 = (int *)FUN_80052750(DAT_806d4c20,local_18);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      if ((_DAT_80923de0 != 0) && (iVar3 = FUN_8006a3c4(), *piVar1 < iVar3)) {
        iVar3 = FUN_8006a3d8(_DAT_80923de0,*piVar1);
        (**(code **)(iVar3 + 8))(piVar1[2],*piVar1,piVar1[3]);
      }
      FUN_800150b8(piVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80059154 */

void FUN_80059154(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    (*(code *)param_2[1])(param_1,param_2[2]);
  }
  return;
}


/* 0x8005918c */

void FUN_8005918c(void)

{
  FUN_80059154();
  return;
}


/* 0x800591ac */

void FUN_800591ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  FUN_800529ac(DAT_806d4c20,FUN_8005918c,&local_18);
  return;
}


/* 0x80059220 */

void FUN_80059220(int *param_1,int *param_2)

{
  thunk_FUN_805e5124(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_2 + 8));
  return;
}


/* 0x80059250 */

void FUN_80059250(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  int local_24;
  int local_20;

  local_28 = param_1;
  iVar1 = FUN_80052e64(DAT_806d4c20);
  local_20 = FUN_80014db8(iVar1 << 2,s_o_names_c_806d4c40,0x137);
  local_24 = 0;
  FUN_800591ac(param_1,&LAB_800591e8,&local_28);
  FUN_805e3900(local_20,local_24,4,FUN_80059220);
  iVar1 = 0;
  if (0 < local_24) {
    do {
      (*param_2)(*(undefined4 *)(iVar1 * 4 + local_20),param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_24);
  }
  FUN_800150b8(local_20);
  return;
}


/* 0x80059328 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80059328(int *param_1)

{
  if ((param_1 != (int *)0x0) && ((_DAT_80923de4 < 0 || (_DAT_80923de4 == *param_1)))) {
    FUN_80059090(param_1[2],*param_1);
  }
  return;
}


/* 0x80059374 */

void FUN_80059374(void)

{
  FUN_80059328();
  return;
}


/* 0x80059394 */

void FUN_80059394(void)

{
  FUN_800150b8();
  return;
}


/* 0x800593b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800593b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_806d4c20;
  if (DAT_806d4c20 != 0) {
    uVar2 = *(undefined4 *)(DAT_806d4c20 + 0x20);
    _DAT_80923de4 = param_1;
    *(undefined4 *)(DAT_806d4c20 + 0x20) = 0;
    FUN_80052980(iVar1,FUN_80059374);
    if (param_1 < 0) {
      FUN_80052580(DAT_806d4c20);
      FUN_8006a2f4(_DAT_80923de0,FUN_80059394);
      DAT_806d4c20 = 0;
      _DAT_80923de0 = 0;
    }
    else {
      *(undefined4 *)(DAT_806d4c20 + 0x20) = uVar2;
    }
  }
  return;
}


/* 0x80059480 */

void FUN_80059480(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80027ddc,s_CERTIFICATE_REQUEST_806d4c60,param_1,param_2,param_3,param_4);
  return;
}


/* 0x800594c4 */

void FUN_800594c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80027ddc,s_CERTIFICATE_REQUEST_806d4c74,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059508 */

void FUN_80059508(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80027e04,s_CERTIFICATE_REQUEST_806d4c88,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059550 */

void FUN_80059550(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80027e04,s_CERTIFICATE_REQUEST_806d4c9c,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059598 */

void FUN_80059598(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80027e04,s_NEW_CERTIFICATE_REQUEST_806d4cb0,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x800595e0 */

void FUN_800595e0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80027e04,s_NEW_CERTIFICATE_REQUEST_806d4cc8,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059628 */

void FUN_80059628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80026394,s_X509_CRL_806d4ce0,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005966c */

void FUN_8005966c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80026394,s_X509_CRL_806d4cec,param_1,param_2,param_3,param_4);
  return;
}


/* 0x800596b0 */

void FUN_800596b0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_800263bc,s_X509_CRL_806d4cf8,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x800596f8 */

void FUN_800596f8(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_800263bc,s_X509_CRL_806d4d04,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059740 */

void FUN_80059740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80328ef0,s_PKCS7_806d4d10,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059784 */

void FUN_80059784(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80328ef0,s_PKCS7_806d4d18,param_1,param_2,param_3,param_4);
  return;
}


/* 0x800597c8 */

void FUN_800597c8(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80328f18,s_PKCS7_806d4d20,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059810 */

void FUN_80059810(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80328f18,s_PKCS7_806d4d28,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059858 */

void FUN_80059858(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_8001f38c,s_CERTIFICATE_806d4d30,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005989c */

void FUN_8005989c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_8001f38c,s_CERTIFICATE_806d4d3c,param_1,param_2,param_3,param_4);
  return;
}


/* 0x800598e0 */

void FUN_800598e0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8001f3b4,s_CERTIFICATE_806d4d48,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059928 */

void FUN_80059928(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8001f3b4,s_CERTIFICATE_806d4d54,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059970 */

int FUN_80059970(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8004b1d0(param_1);
    FUN_8004b3d8(param_1);
    if (iVar1 != 0) {
      if (param_2 == (int *)0x0) {
        return iVar1;
      }
      FUN_800601c0(*param_2);
      *param_2 = iVar1;
      return iVar1;
    }
  }
  return 0;
}


/* 0x800599e4 */

void FUN_800599e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8005cba0(param_1,0);
  FUN_80059970(uVar1,param_2);
  return;
}


/* 0x80059a1c */

void FUN_80059a1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8005cd54(param_1,0);
  FUN_80059970(uVar1,param_2);
  return;
}


/* 0x80059a54 */

void FUN_80059a54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005b2d0(FUN_8005e5cc,s_RSA_PRIVATE_KEY_806d4d60,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7);
  return;
}


/* 0x80059ab0 */

void FUN_80059ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005b1e4(FUN_8005e5cc,s_RSA_PRIVATE_KEY_806d4d70,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7);
  return;
}


/* 0x80059b0c */

void FUN_80059b0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_8005e5f4,s_RSA_PUBLIC_KEY_806d4d80,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059b50 */

void FUN_80059b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_8005e5f4,s_RSA_PUBLIC_KEY_806d4d90,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059b94 */

void FUN_80059b94(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8005e61c,s_RSA_PUBLIC_KEY_806d4da0,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059bdc */

void FUN_80059bdc(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8005e61c,s_RSA_PUBLIC_KEY_806d4db0,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059c24 */

void FUN_80059c24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_800271e0,s_PUBLIC_KEY_806d4dc0,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059c68 */

void FUN_80059c68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_800271e0,s_PUBLIC_KEY_806d4dcc,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059cac */

void FUN_80059cac(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80027278,s_PUBLIC_KEY_806d4dd8,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059cf4 */

void FUN_80059cf4(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80027278,s_PUBLIC_KEY_806d4de4,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059d3c */

int FUN_80059d3c(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8004b264(param_1);
    FUN_8004b3d8(param_1);
    if (iVar1 != 0) {
      if (param_2 == (int *)0x0) {
        return iVar1;
      }
      FUN_80049424(*param_2);
      *param_2 = iVar1;
      return iVar1;
    }
  }
  return 0;
}


/* 0x80059db0 */

void FUN_80059db0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8005cba0(param_1,0);
  FUN_80059d3c(uVar1,param_2);
  return;
}


/* 0x80059de8 */

void FUN_80059de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005b2d0(FUN_8004881c,s_DSA_PRIVATE_KEY_806d4df0,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7);
  return;
}


/* 0x80059e44 */

void FUN_80059e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005b1e4(FUN_8004881c,s_DSA_PRIVATE_KEY_806d4e00,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7);
  return;
}


/* 0x80059ea0 */

void FUN_80059ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_800272f4,s_PUBLIC_KEY_806d4e10,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059ee4 */

void FUN_80059ee4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_800272f4,s_PUBLIC_KEY_806d4e1c,param_1,param_2,param_3,param_4);
  return;
}


/* 0x80059f28 */

void FUN_80059f28(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8002738c,s_PUBLIC_KEY_806d4e28,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059f70 */

void FUN_80059f70(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8002738c,s_PUBLIC_KEY_806d4e34,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x80059fb8 */

void FUN_80059fb8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8005cd54(param_1,0);
  FUN_80059d3c(uVar1,param_2);
  return;
}


/* 0x80059ff0 */

void FUN_80059ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80048844,s_DSA_PARAMETERS_806d4e40,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a034 */

void FUN_8005a034(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80048844,s_DSA_PARAMETERS_806d4e50,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a078 */

void FUN_8005a078(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8004886c,s_DSA_PARAMETERS_806d4e60,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a0c0 */

void FUN_8005a0c0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8004886c,s_DSA_PARAMETERS_806d4e70,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a108 */

void FUN_8005a108(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_8003f324,s_DH_PARAMETERS_806d4e80,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a14c */

void FUN_8005a14c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_8003f324,s_DH_PARAMETERS_806d4e90,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a190 */

void FUN_8005a190(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8003f34c,s_DH_PARAMETERS_806d4ea0,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a1d8 */

void FUN_8005a1d8(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8003f34c,s_DH_PARAMETERS_806d4eb0,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a220 */

void FUN_8005a220(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;

  pcVar1 = s_RSA_PRIVATE_KEY_806d4ed0;
  if (*param_2 == 0x74) {
    pcVar1 = s_DSA_PRIVATE_KEY_806d4ec0;
  }
  FUN_8005b2d0(FUN_8001f2f0,pcVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005a290 */

void FUN_8005a290(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;

  pcVar1 = s_RSA_PRIVATE_KEY_806d4ef0;
  if (*param_2 == 0x74) {
    pcVar1 = s_DSA_PRIVATE_KEY_806d4ee0;
  }
  FUN_8005b1e4(FUN_8001f2f0,pcVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005a300 */

void FUN_8005a300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80027100,s_PUBLIC_KEY_806d4f00,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a344 */

void FUN_8005a344(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80027100,s_PUBLIC_KEY_806d4f0c,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005a388 */

void FUN_8005a388(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80027178,s_PUBLIC_KEY_806d4f18,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a3d0 */

void FUN_8005a3d0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80027178,s_PUBLIC_KEY_806d4f24,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005a440 */

undefined4 FUN_8005a440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_8005a4e4(iVar2,param_2,param_3,param_4);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005a4e4 */

undefined4 FUN_8005a4e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [24];
  int local_38 [3];
  undefined4 local_2c;

  piVar7 = (int *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_2c = param_4;
  if (param_2 == 0) {
    iVar2 = FUN_80069dcc();
    if (iVar2 == 0) {
LAB_8005a860:
      if (piVar7 != (int *)0x0) {
        FUN_8002664c(piVar7);
      }
      goto LAB_8005a874;
    }
  }
  else {
    iVar2 = param_2;
  }
  piVar7 = (int *)FUN_800265f0();
  if (piVar7 != (int *)0x0) {
LAB_8005a568:
    bVar1 = false;
    iVar3 = FUN_8005be38(param_1,&local_60,&local_5c,&local_58,&local_54);
    if (iVar3 != 0) {
      do {
        iVar3 = thunk_FUN_805e5124(local_60,s_CERTIFICATE_806d4f40);
        if ((iVar3 == 0) ||
           (iVar3 = thunk_FUN_805e5124(local_60,s_X509_CERTIFICATE_806d4f4c), iVar3 == 0)) {
          iVar3 = *piVar7;
          pcVar9 = FUN_80028110;
LAB_8005a604:
          if (iVar3 == 0) goto code_r0x8005a60c;
        }
        else {
          iVar3 = thunk_FUN_805e5124(local_60,s_TRUSTED_CERTIFICATE_806d4f60);
          if (iVar3 == 0) {
            iVar3 = *piVar7;
            pcVar9 = FUN_80028270;
            goto LAB_8005a604;
          }
          iVar3 = thunk_FUN_805e5124(local_60,s_X509_CRL_806d4f74);
          if (iVar3 == 0) {
            pcVar9 = FUN_80026394;
            if (piVar7[1] == 0) {
              piVar8 = piVar7 + 1;
              goto LAB_8005a784;
            }
          }
          else {
            iVar3 = thunk_FUN_805e5124(local_60,s_RSA_PRIVATE_KEY_806d4f80);
            if (iVar3 == 0) {
              pcVar9 = FUN_8005e5a4;
              if (piVar7[2] == 0) {
                piVar7[9] = 0;
                piVar7[8] = 0;
                iVar3 = FUN_80026ac4(iVar2);
                piVar7[2] = iVar3;
                uVar5 = FUN_8004b0b4();
                iVar3 = piVar7[2];
                *(undefined4 *)(iVar3 + 0xc) = uVar5;
                if (*(int *)(iVar3 + 0xc) == 0) break;
                puVar6 = *(undefined4 **)(piVar7[2] + 0xc);
                uVar5 = 6;
LAB_8005a754:
                *puVar6 = uVar5;
                piVar8 = (int *)(*(int *)(piVar7[2] + 0xc) + 0xc);
                iVar3 = FUN_805e5490(local_5c);
                if (10 < iVar3) {
                  bVar1 = true;
                }
                goto LAB_8005a784;
              }
            }
            else {
              iVar3 = thunk_FUN_805e5124(local_60,s_DSA_PRIVATE_KEY_806d4f90);
              pcVar9 = (code *)0x0;
              if (iVar3 != 0) {
                piVar8 = (int *)0x0;
                goto LAB_8005a784;
              }
              pcVar9 = FUN_800487f4;
              if (piVar7[2] == 0) {
                piVar7[9] = 0;
                piVar7[8] = 0;
                iVar3 = FUN_80026ac4(iVar2);
                piVar7[2] = iVar3;
                uVar5 = FUN_8004b0b4();
                iVar3 = piVar7[2];
                *(undefined4 *)(iVar3 + 0xc) = uVar5;
                if (*(int *)(iVar3 + 0xc) != 0) {
                  puVar6 = *(undefined4 **)(piVar7[2] + 0xc);
                  uVar5 = 0x74;
                  goto LAB_8005a754;
                }
                break;
              }
            }
          }
        }
        iVar3 = FUN_8006a1e8(iVar2,piVar7);
        if (iVar3 == 0) break;
        piVar7 = (int *)FUN_800265f0();
        if (piVar7 == (int *)0x0) goto LAB_8005a874;
      } while( true );
    }
    goto LAB_8005a860;
  }
LAB_8005a874:
  for (iVar3 = 0; iVar4 = FUN_8006a3c4(iVar2), iVar3 < iVar4; iVar3 = iVar3 + 1) {
    uVar5 = FUN_8006a3d8(iVar2,iVar3);
    FUN_8002664c(uVar5);
  }
  if (iVar2 != param_2) {
    FUN_8006a37c(iVar2);
  }
  if (local_60 != 0) {
    FUN_800150b8();
  }
  if (local_5c != 0) {
    FUN_800150b8();
  }
  if (local_58 != 0) {
    FUN_800150b8();
  }
  return 0;
code_r0x8005a60c:
  piVar8 = piVar7;
LAB_8005a784:
  if (pcVar9 != (code *)0x0) {
    if (bVar1) {
      iVar4 = FUN_8005b780(local_5c,piVar7 + 3);
      iVar3 = local_58;
      if (iVar4 == 0) goto LAB_8005a860;
      local_58 = 0;
      piVar7[9] = iVar3;
      piVar7[8] = local_54;
    }
    else {
      iVar3 = FUN_8005b780(local_5c,auStack_50);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_8005b600(auStack_50,local_58,&local_54,param_3,local_2c), iVar3 == 0))
      goto LAB_8005a860;
      local_38[0] = local_58;
      iVar3 = (*pcVar9)(piVar8,local_38,local_54);
      if (iVar3 == 0) goto LAB_8005a860;
    }
  }
  if (local_60 != 0) {
    FUN_800150b8();
  }
  if (local_5c != 0) {
    FUN_800150b8();
  }
  if (local_58 != 0) {
    FUN_800150b8();
  }
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  goto LAB_8005a568;
}


/* 0x8005a930 */

undefined4
FUN_8005a930(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_4b8 [144];
  undefined1 local_428 [1024];

  uVar5 = 0;
  if ((param_3 == (undefined4 *)0x0) || (iVar1 = FUN_80057ce4(*param_3), iVar1 != 0)) {
    if (param_2[2] != 0) {
      if ((param_2[9] == 0) || (param_2[8] < 1)) {
        iVar1 = FUN_80059a54(param_1,*(undefined4 *)(*(int *)(param_2[2] + 0xc) + 0xc),param_3,
                             param_4,param_5,param_6,param_7);
      }
      else {
        iVar4 = param_2[9];
        iVar3 = param_2[8];
        iVar1 = FUN_80057ce4(*(undefined4 *)param_2[3]);
        if (iVar1 == 0) goto LAB_8005aabc;
        iVar2 = FUN_805e5490(iVar1);
        if (0x400 < param_3[3] * 2 + iVar2 + 0x24U) {
          FUN_80013894(s_pem_info_c_806d4fa0,0x147,s_strlen_objstr__23_2_enc_>iv_len__806d4fac);
        }
        local_428[0] = 0;
        FUN_8005ac20(local_428,10);
        FUN_8005acc4(local_428,iVar1,param_3[3],param_2 + 4);
        iVar1 = FUN_8005bb38(param_1,s_RSA_PRIVATE_KEY_806d4fe0,local_428,iVar4,iVar3);
      }
      if (iVar1 < 1) goto LAB_8005aabc;
    }
    if ((*param_2 == 0) || (iVar1 = FUN_8005ce88(param_1,*param_2), 0 < iVar1)) {
      uVar5 = 1;
    }
  }
LAB_8005aabc:
  FUN_800151c0(auStack_4b8,0x8c);
  FUN_800151c0(local_428,0x400);
  return uVar5;
}


/* 0x8005ab10 */

int FUN_8005ab10(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;

  if (param_4 == 0) {
    pcVar2 = (char *)FUN_8004c2a0();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = s_Enter_PEM_pass_phrase__806d501c;
    }
    while (iVar1 = FUN_8004c2bc(param_1,param_2,pcVar2,param_3), iVar1 == 0) {
      iVar1 = FUN_805e5490(param_1);
      if (3 < iVar1) {
        return iVar1;
      }
      puVar3 = (undefined4 *)FUN_805e2bfc();
      FUN_805e09d0(*puVar3,s_phrase_is_too_short__needs_to_be_806d5034,4);
    }
    FUN_805e5050(param_1,0,param_2);
    param_2 = -1;
  }
  else {
    iVar1 = FUN_805e5490(param_4);
    if (iVar1 <= param_2) {
      param_2 = iVar1;
    }
    FUN_805e4eb0(param_1,param_4,param_2);
  }
  return param_2;
}


/* 0x8005ac20 */

void FUN_8005ac20(undefined4 param_1,int param_2)

{
  char *pcVar1;

  if (param_2 == 10) {
    pcVar1 = s_ENCRYPTED_806d5068;
  }
  else if (param_2 == 0x1e) {
    pcVar1 = s_MIC_CLEAR_806d5074;
  }
  else {
    pcVar1 = s_BAD_TYPE_806d508c;
    if (param_2 == 0x14) {
      pcVar1 = s_MIC_ONLY_806d5080;
    }
  }
  FUN_805e5090(param_1,s_Proc_Type__4__806d5098);
  FUN_805e5090(param_1,pcVar1);
  FUN_805e5090(param_1,&DAT_806d50a8);
  return;
}


/* 0x8005acc4 */

void FUN_8005acc4(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  FUN_805e5090(param_1,s_DEK_Info__806d50ac);
  FUN_805e5090(param_1,param_2);
  FUN_805e5090(param_1,&DAT_806d50b8);
  iVar2 = FUN_805e5490(param_1);
  iVar5 = 0;
  if (0 < param_3) {
    iVar6 = iVar2;
    do {
      pcVar4 = (char *)(param_1 + iVar6);
      *pcVar4 = s_0123456789ABCDEF_8064d830[*param_4 >> 4];
      bVar1 = *param_4;
      iVar6 = iVar6 + 2;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 1;
      pcVar4[1] = s_0123456789ABCDEF_8064d830[bVar1 & 0xf];
    } while (iVar5 < param_3);
  }
  puVar3 = (undefined1 *)(param_1 + iVar5 * 2 + iVar2);
  *puVar3 = 10;
  puVar3[1] = 0;
  return;
}


/* 0x8005adb4 */

undefined4
FUN_8005adb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_3);
    uVar1 = FUN_8005c340(param_1,param_2,iVar2,param_4,param_5,param_6);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005ae78 */

undefined4 FUN_8005ae78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = thunk_FUN_805e5124();
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_805e5124(param_1,s_ENCRYPTED_PRIVATE_KEY_806d50bc);
    if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(param_2,s_ANY_PRIVATE_KEY_806d50d4), iVar1 == 0)
       ) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_PRIVATE_KEY_806d50e4);
    if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(param_2,s_ANY_PRIVATE_KEY_806d50f0), iVar1 == 0)
       ) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_RSA_PRIVATE_KEY_806d5100);
    if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(param_2,s_ANY_PRIVATE_KEY_806d5110), iVar1 == 0)
       ) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_DSA_PRIVATE_KEY_806d5120);
    if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(param_2,s_ANY_PRIVATE_KEY_806d5130), iVar1 == 0)
       ) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_X509_CERTIFICATE_806d5140);
    if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(param_2,s_CERTIFICATE_806d5154), iVar1 == 0)) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_NEW_CERTIFICATE_REQUEST_806d5160);
    if ((iVar1 == 0) &&
       (iVar1 = thunk_FUN_805e5124(param_2,s_CERTIFICATE_REQUEST_806d5178), iVar1 == 0)) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_CERTIFICATE_806d518c);
    if ((iVar1 == 0) &&
       (iVar1 = thunk_FUN_805e5124(param_2,s_TRUSTED_CERTIFICATE_806d5198), iVar1 == 0)) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_X509_CERTIFICATE_806d51ac);
    if ((iVar1 == 0) &&
       (iVar1 = thunk_FUN_805e5124(param_2,s_TRUSTED_CERTIFICATE_806d51c0), iVar1 == 0)) {
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_CERTIFICATE_806d51d4);
    uVar2 = 0;
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_805e5124(param_2,s_PKCS7_806d51e0);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x8005b068 */

int FUN_8005b068(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  while( true ) {
    iVar2 = FUN_8005be38(param_5,&local_38,&local_34,&local_30,&local_2c);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_8005ae78(local_38,param_4);
    if (iVar2 != 0) break;
    FUN_800150b8(local_38);
    FUN_800150b8(local_34);
    FUN_800150b8(local_30);
  }
  iVar2 = FUN_8005b780(local_34,auStack_50);
  if (iVar2 != 0) {
    iVar2 = FUN_8005b600(auStack_50,local_30,&local_2c,param_6,param_7);
    bVar1 = true;
    if (iVar2 == 0) goto LAB_8005b174;
    *param_1 = local_30;
    *param_2 = local_2c;
    iVar3 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_38;
      iVar3 = 1;
    }
  }
  bVar1 = iVar3 == 0;
LAB_8005b174:
  if (bVar1 || param_3 == (undefined4 *)0x0) {
    FUN_800150b8(local_38);
  }
  FUN_800150b8(local_34);
  if (iVar3 == 0) {
    FUN_800150b8(local_30);
    return 0;
  }
  return iVar3;
}


/* 0x8005b1e4 */

undefined4
FUN_8005b1e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_3);
    uVar1 = FUN_8005b2d0(param_1,param_2,iVar2,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005b2d0 */

byte FUN_8005b2d0(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined1 *param_6,int param_7,code *param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_508 [144];
  undefined1 local_478 [1024];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  int local_48;
  int local_44;
  int local_40 [3];
  undefined4 local_34;
  undefined4 local_2c;

  iVar6 = 0;
  bVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  local_34 = param_2;
  local_2c = param_3;
  if ((param_5 == (undefined4 *)0x0) || (iVar5 = FUN_80057ce4(*param_5), iVar5 != 0)) {
    iVar6 = (*param_1)(param_4,0);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    else {
      iVar3 = FUN_80014db8(iVar6 + 0x14,s_pem_lib_c_806d51f4,0x134);
      if (iVar3 != 0) {
        local_48 = iVar3;
        local_40[0] = (*param_1)(param_4,&local_48);
        if (param_5 == (undefined4 *)0x0) {
          local_478[0] = 0;
        }
        else {
          if (param_6 == (undefined1 *)0x0) {
            if (param_8 == (code *)0x0) {
              param_7 = FUN_8005ab10(local_478,0x400,1,param_9);
            }
            else {
              param_7 = (*param_8)(local_478,0x400,1,param_9);
            }
            param_6 = local_478;
            if (param_7 < 1) goto LAB_8005b580;
          }
          FUN_8005dc54(iVar3,local_40[0],0);
          if (0x10 < (uint)param_5[3]) {
            FUN_80013894(s_pem_lib_c_806d5200,0x151,s_enc_>iv_len_<__sizeof_iv_806d520c);
          }
          iVar1 = FUN_8005dd1c(auStack_58,param_5[3]);
          if (iVar1 < 0) goto LAB_8005b580;
          uVar2 = FUN_8004a344(auStack_78);
          FUN_8004c3bc(param_5,uVar2,auStack_58,param_6,param_7,1,auStack_78,0);
          if (param_6 == local_478) {
            FUN_800151c0(local_478,0x400);
          }
          iVar1 = FUN_805e5490(iVar5);
          if (0x400 < param_5[3] * 2 + iVar1 + 0x24U) {
            FUN_80013894(s_pem_lib_c_806d5228,0x15a,s_strlen_objstr__23_2_enc_>iv_len__806d5234);
          }
          local_478[0] = 0;
          FUN_8005ac20(local_478,10);
          FUN_8005acc4(local_478,iVar5,param_5[3],auStack_58);
          FUN_8004b510(auStack_508);
          FUN_8004b8c4(auStack_508,param_5,0,auStack_78,auStack_58);
          FUN_8004b938(auStack_508,iVar3,&local_44,iVar3,local_40[0]);
          FUN_8004bb4c(auStack_508,iVar3 + local_44,local_40);
          FUN_8004bf20(auStack_508);
          local_40[0] = local_40[0] + local_44;
        }
        local_40[0] = FUN_8005bb38(local_2c,local_34,local_478,iVar3,local_40[0]);
        bVar4 = -(0 < local_40[0]) & 1;
      }
    }
  }
LAB_8005b580:
  FUN_800151c0(auStack_78,0x20);
  FUN_800151c0(auStack_58,0x10);
  FUN_800151c0(auStack_508,0x8c);
  FUN_800151c0(local_478,0x400);
  if (iVar3 != 0) {
    FUN_800151c0(iVar3,iVar6);
    FUN_800150b8(iVar3);
  }
  return bVar4;
}


/* 0x8005b600 */

undefined4 FUN_8005b600(int *param_1,int param_2,int *param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_4d8 [144];
  undefined1 auStack_448 [32];
  undefined1 auStack_428 [1024];
  int local_28;
  int local_24;

  iVar3 = *param_3;
  uVar1 = 1;
  if (*param_1 != 0) {
    if (param_4 == (code *)0x0) {
      iVar2 = FUN_8005ab10(auStack_428,0x400,0);
    }
    else {
      iVar2 = (*param_4)(auStack_428,0x400,0,param_5);
    }
    uVar1 = 0;
    if (0 < iVar2) {
      uVar1 = FUN_8004a344();
      FUN_8004c3bc(*param_1,uVar1,param_1 + 1,auStack_428,iVar2,1,auStack_448,0);
      local_24 = iVar3;
      FUN_8004b510(auStack_4d8);
      FUN_8004b910(auStack_4d8,*param_1,0,auStack_448,param_1 + 1);
      FUN_8004bc3c(auStack_4d8,param_2,&local_28,param_2,local_24);
      iVar3 = FUN_8004bdd8(auStack_4d8,param_2 + local_28,&local_24);
      FUN_8004bf20(auStack_4d8);
      FUN_800151c0(auStack_428,0x400);
      FUN_800151c0(auStack_448,0x20);
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        *param_3 = local_24 + local_28;
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x8005b780 */

bool FUN_8005b780(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  char *local_res0 [4];

  *param_2 = 0;
  bVar4 = true;
  if (((param_1 != (char *)0x0) && (bVar4 = true, *param_1 != '\0')) &&
     (bVar4 = true, *param_1 != '\n')) {
    local_res0[0] = param_1;
    iVar2 = FUN_805e5520(param_1,s_Proc_Type__806d5268,0xb);
    bVar4 = false;
    if (((iVar2 == 0) && (bVar4 = false, local_res0[0][0xb] == '4')) &&
       (bVar4 = false, local_res0[0][0xc] == ',')) {
      local_res0[0] = local_res0[0] + 0xd;
      iVar2 = FUN_805e5520(local_res0[0],s_ENCRYPTED_806d5274,9);
      bVar4 = false;
      if (iVar2 == 0) {
        cVar1 = *local_res0[0];
        for (; (cVar1 != '\n' && (*local_res0[0] != '\0')); local_res0[0] = local_res0[0] + 1) {
          cVar1 = local_res0[0][1];
        }
        cVar1 = *local_res0[0];
        local_res0[0] = local_res0[0] + 1;
        if (cVar1 != '\0') {
          iVar2 = FUN_805e5520(local_res0[0],s_DEK_Info__806d5280,10);
          if (iVar2 != 0) {
            return false;
          }
          pcVar5 = local_res0[0] + 10;
          uVar6 = (uint)(byte)local_res0[0][10];
          local_res0[0] = pcVar5;
          if (0x19 < uVar6 - 0x41 && uVar6 != 0x2d) goto LAB_8005b8f4;
          do {
            do {
              pcVar3 = local_res0[0] + 1;
              uVar6 = (uint)(byte)local_res0[0][1];
              local_res0[0] = pcVar3;
            } while (uVar6 - 0x41 < 0x1a || uVar6 == 0x2d);
LAB_8005b8f4:
          } while (uVar6 - 0x30 < 10);
          *local_res0[0] = '\0';
          FUN_80058474(pcVar5);
          iVar2 = FUN_8004a9f8(pcVar5);
          *param_2 = iVar2;
          *local_res0[0] = (char)uVar6;
          local_res0[0] = local_res0[0] + 1;
          if (iVar2 != 0) {
            iVar2 = FUN_8005b970(local_res0,param_2 + 1,*(undefined4 *)(iVar2 + 0xc));
            return iVar2 != 0;
          }
        }
        bVar4 = false;
      }
    }
  }
  return bVar4;
}


/* 0x8005b970 */

undefined4 FUN_8005b970(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;

  pbVar3 = (byte *)*param_1;
  if (0 < param_3) {
    puVar2 = param_2;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while ((int)puVar2 < (int)(param_2 + param_3));
  }
  uVar4 = 0;
  if (0 < param_3 << 1) {
    do {
      if ((*pbVar3 < 0x30) || (0x39 < *pbVar3)) {
        if ((*pbVar3 < 0x41) || (0x46 < *pbVar3)) {
          if (*pbVar3 < 0x61) {
            return 0;
          }
          if (0x66 < *pbVar3) {
            return 0;
          }
          bVar1 = *pbVar3 + 0xa9;
        }
        else {
          bVar1 = *pbVar3 - 0x37;
        }
      }
      else {
        bVar1 = *pbVar3 - 0x30;
      }
      pbVar3 = pbVar3 + 1;
      if ((uVar4 & 1) == 0) {
        bVar1 = bVar1 << 4;
      }
      param_2[(int)uVar4 / 2] = param_2[(int)uVar4 / 2] | bVar1;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < param_3 << 1);
  }
  *param_1 = pbVar3;
  return 1;
}


/* 0x8005ba84 */

undefined4
FUN_8005ba84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_8005bb38(iVar2,param_2,param_3,param_4,param_5);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005bb38 */

int FUN_8005bb38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_90 [96];
  int local_30 [2];

  FUN_8004c610(auStack_90);
  iVar1 = FUN_805e5490(param_2);
  iVar2 = FUN_80028dd0(param_1,s______BEGIN_806d528c,0xb);
  iVar3 = 0;
  if (iVar2 == 0xb) {
    iVar2 = FUN_80028dd0(param_1,param_2,iVar1);
    iVar3 = 0;
    if (iVar2 == iVar1) {
      iVar2 = FUN_80028dd0(param_1,s_______806d5298,6);
      iVar3 = 0;
      if (iVar2 == 6) {
        iVar2 = FUN_805e5490(param_3);
        if (0 < iVar2) {
          iVar3 = FUN_80028dd0(param_1,param_3,iVar2);
          if (iVar3 != iVar2) {
            return 0;
          }
          iVar2 = FUN_80028dd0(param_1,&DAT_806d52a0,1);
          if (iVar2 != 1) {
            return 0;
          }
        }
        iVar3 = FUN_80014db8(0x2000,s_pem_lib_c_806d52a4,0x22c);
        iVar2 = 0;
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar6 = 0;
          for (; 0 < param_5; param_5 = param_5 - iVar5) {
            iVar5 = param_5;
            if (0x1400 < param_5) {
              iVar5 = 0x1400;
            }
            FUN_8004c628(auStack_90,iVar3,local_30,param_4 + iVar2,iVar5);
            if ((local_30[0] != 0) && (iVar4 = FUN_80028dd0(param_1,iVar3), iVar4 != local_30[0])) {
              return 0;
            }
            iVar2 = iVar2 + iVar5;
            iVar6 = iVar6 + local_30[0];
          }
          FUN_8004c7e4(auStack_90,iVar3,local_30);
          if ((0 < local_30[0]) && (iVar2 = FUN_80028dd0(param_1,iVar3), iVar2 != local_30[0])) {
            return 0;
          }
          FUN_800150b8(iVar3);
          iVar2 = FUN_80028dd0(param_1,s______END_806d52b0,9);
          iVar3 = 0;
          if (iVar2 == 9) {
            iVar2 = FUN_80028dd0(param_1,param_2,iVar1);
            iVar3 = 0;
            if (iVar2 == iVar1) {
              iVar1 = FUN_80028dd0(param_1,s_______806d52bc,6);
              if (iVar1 == 6) {
                iVar3 = iVar6 + local_30[0];
              }
              else {
                iVar3 = 0;
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x8005bd84 */

undefined4
FUN_8005bd84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_8005be38(iVar2,param_2,param_3,param_4,param_5);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005be38 */

undefined4
FUN_8005be38(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            int *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_1b0 [96];
  byte local_150 [5];
  byte abStack_14b [4];
  byte abStack_147 [245];
  undefined1 local_52;
  int local_50;
  int local_4c [2];
  undefined4 *local_44;
  undefined4 *local_3c;
  undefined4 *local_34;
  int local_2c;

  bVar1 = false;
  local_2c = 0;
  local_50 = 0;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  iVar2 = FUN_8003d060();
  iVar3 = FUN_8003d060();
  iVar4 = FUN_8003d060();
  if ((iVar2 != 0 && iVar3 != 0) && (iVar4 != 0)) {
    local_52 = 0;
    do {
      do {
        iVar5 = FUN_80028fcc(param_1,local_150,0xfe);
        pbVar7 = local_150 + iVar5;
        iVar11 = iVar4;
        if (iVar5 < 1) goto LAB_8005c2e8;
        do {
          iVar8 = iVar5;
          if (0x20 < *pbVar7) {
            iVar8 = iVar8 + 1;
            break;
          }
          pbVar7 = pbVar7 + -1;
          iVar5 = iVar8 + -1;
        } while (-1 < iVar8 + -1);
        local_150[iVar8] = 10;
        local_150[iVar8 + 1] = 0;
        iVar5 = FUN_805e5520(local_150,s______BEGIN_806d52c4,0xb);
      } while (iVar5 != 0);
      iVar5 = FUN_805e5490(abStack_147 + 2);
      iVar8 = FUN_805e5520(local_150 + iVar5 + 5,s_______806d52d0,6);
    } while (iVar8 != 0);
    iVar8 = FUN_8003d0f8(iVar2,iVar5 + 9);
    if (iVar8 != 0) {
      FUN_805e4eb0(*(undefined4 *)(iVar2 + 4),abStack_147 + 2,iVar5 + -6);
      *(undefined1 *)(iVar5 + *(int *)(iVar2 + 4) + -6) = 0;
      iVar5 = FUN_8003d0f8(iVar3,0x100);
      if (iVar5 != 0) {
        puVar6 = *(undefined1 **)(iVar3 + 4);
        iVar5 = 0;
        while( true ) {
          *puVar6 = 0;
          iVar8 = FUN_80028fcc(param_1,local_150,0xfe);
          pbVar7 = local_150 + iVar8;
          if (iVar8 < 1) break;
          do {
            iVar9 = iVar8;
            if (0x20 < *pbVar7) {
              iVar9 = iVar9 + 1;
              break;
            }
            pbVar7 = pbVar7 + -1;
            iVar8 = iVar9 + -1;
          } while (-1 < iVar9 + -1);
          iVar8 = iVar9 + 1;
          local_150[iVar9] = 10;
          local_150[iVar8] = 0;
          if (local_150[0] == 10) break;
          iVar10 = iVar5 + iVar8;
          iVar9 = FUN_8003d0f8(iVar3,iVar10 + 9);
          if (iVar9 == 0) goto LAB_8005c2e8;
          iVar9 = FUN_805e5520(local_150,s______END_806d52d8,9);
          if (iVar9 == 0) {
            local_2c = 1;
            break;
          }
          FUN_805e4eb0(*(int *)(iVar3 + 4) + iVar5,local_150,iVar8);
          puVar6 = (undefined1 *)(*(int *)(iVar3 + 4) + iVar10);
          iVar5 = iVar10;
        }
        local_50 = 0;
        iVar8 = FUN_8003d0f8(iVar4,0x400);
        if (iVar8 != 0) {
          **(undefined1 **)(iVar4 + 4) = 0;
          if (local_2c == 0) {
            do {
              iVar5 = FUN_80028fcc(param_1,local_150,0xfe);
              pbVar7 = local_150 + iVar5;
              if (iVar5 < 1) goto LAB_8005c1d4;
              do {
                iVar8 = iVar5;
                if (0x20 < *pbVar7) {
                  iVar8 = iVar8 + 1;
                  break;
                }
                pbVar7 = pbVar7 + -1;
                iVar5 = iVar8 + -1;
              } while (-1 < iVar8 + -1);
              iVar5 = iVar8 + 1;
              local_150[iVar8] = 10;
              local_150[iVar5] = 0;
              if (iVar5 != 0x41) {
                bVar1 = true;
              }
              iVar8 = FUN_805e5520(local_150,s______END_806d52e4,9);
              if (iVar8 == 0) goto LAB_8005c1d4;
              if (0x41 < iVar5) goto LAB_8005c1d4;
              iVar8 = FUN_8003d218(iVar4,iVar5 + local_50 + 9);
              if (iVar8 == 0) goto LAB_8005c2e8;
              FUN_805e4eb0(*(int *)(iVar4 + 4) + local_50,local_150,iVar5);
              *(undefined1 *)(*(int *)(iVar4 + 4) + local_50 + iVar5) = 0;
              local_50 = local_50 + iVar5;
            } while (!bVar1);
            local_150[0] = 0;
            iVar4 = FUN_80028fcc(param_1,local_150,0xfe);
            pbVar7 = local_150 + iVar4;
            if (0 < iVar4) {
              do {
                iVar5 = iVar4;
                if (0x20 < *pbVar7) {
                  iVar5 = iVar5 + 1;
                  break;
                }
                pbVar7 = pbVar7 + -1;
                iVar4 = iVar5 + -1;
              } while (-1 < iVar5 + -1);
              local_150[iVar5] = 10;
              local_150[iVar5 + 1] = 0;
            }
          }
          else {
            iVar11 = iVar3;
            iVar3 = iVar4;
            local_50 = iVar5;
          }
LAB_8005c1d4:
          iVar4 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
          iVar5 = FUN_805e5520(local_150,s______END_806d52f0,9);
          if (iVar5 == 0) {
            iVar5 = FUN_805e5520(*(undefined4 *)(iVar2 + 4),abStack_147,iVar4);
            if ((iVar5 == 0) &&
               (iVar4 = FUN_805e5520(local_150 + iVar4 + 9,s_______806d52fc,6), iVar4 == 0)) {
              FUN_8004c9a8(auStack_1b0);
              iVar4 = FUN_8004c9c4(auStack_1b0,*(undefined4 *)(iVar11 + 4),&local_50,
                                   *(undefined4 *)(iVar11 + 4),local_50);
              if ((-1 < iVar4) &&
                 ((iVar4 = FUN_8004ce4c(auStack_1b0,*(int *)(iVar11 + 4) + local_50,local_4c),
                  -1 < iVar4 && (local_50 = local_50 + local_4c[0], local_50 != 0)))) {
                *local_44 = *(undefined4 *)(iVar2 + 4);
                *local_3c = *(undefined4 *)(iVar3 + 4);
                *local_34 = *(undefined4 *)(iVar11 + 4);
                *param_5 = local_50;
                FUN_800150b8(iVar2);
                FUN_800150b8(iVar3);
                FUN_800150b8(iVar11);
                return 1;
              }
            }
          }
        }
      }
    }
LAB_8005c2e8:
    FUN_8003d0a0(iVar2);
    FUN_8003d0a0(iVar3);
    FUN_8003d0a0(iVar11);
  }
  return 0;
}


/* 0x8005c340 */

undefined4
FUN_8005c340(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  local_18[0] = 0;
  local_20 = 0;
  iVar1 = FUN_8005b068(&local_20,&local_1c,0,param_2,param_3,param_5,param_6);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = local_20;
    uVar2 = (*param_1)(param_4,local_18,local_1c);
    FUN_800150b8(local_20);
  }
  return uVar2;
}


/* 0x8005c3e0 */

void FUN_8005c3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c4f8(param_1,param_2,0,param_3,0,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c428 */

void FUN_8005c428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c4f8(param_1,param_2,0,0xffffffff,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c46c */

void FUN_8005c46c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c4f8(param_1,param_2,1,0xffffffff,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c4b0 */

void FUN_8005c4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c4f8(param_1,param_2,1,param_3,0,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c4f8 */

undefined4
FUN_8005c4f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined1 *param_6,int param_7,code *param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_428 [1024];

  iVar1 = FUN_8004da34(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (param_5 == 0 && param_4 == -1) {
    if (param_3 == 0) {
      uVar2 = FUN_8005cb0c(param_1,iVar1);
    }
    else {
      uVar2 = FUN_8006d758(param_1,iVar1);
    }
    FUN_8001f4f0(iVar1);
  }
  else {
    if (param_6 == (undefined1 *)0x0) {
      if (param_8 == (code *)0x0) {
        param_7 = FUN_8005ab10(auStack_428,0x400,1,param_9);
      }
      else {
        param_7 = (*param_8)(auStack_428,0x400,1,param_9);
      }
      param_6 = auStack_428;
      if (param_7 < 1) {
        FUN_8001f4f0(iVar1);
        return 0;
      }
    }
    if (param_6 == auStack_428) {
      FUN_800151c0(param_6,param_7);
    }
    FUN_8001f4f0(iVar1);
    if (param_3 == 0) {
      uVar2 = FUN_8005c9f4(param_1,0);
    }
    else {
      uVar2 = FUN_8006d558(param_1,0);
    }
    FUN_80027b88(0);
  }
  return uVar2;
}


/* 0x8005c67c */

undefined4 FUN_8005c67c(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_410 [1024];

  iVar1 = FUN_8006d520(param_1,0);
  if (iVar1 != 0) {
    if (param_3 == (code *)0x0) {
      FUN_8005ab10(auStack_410,0x400,0,param_4);
    }
    else {
      (*param_3)(auStack_410,0x400,0,param_4);
    }
    FUN_80027b88(iVar1);
  }
  return 0;
}


/* 0x8005c704 */

void FUN_8005c704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c81c(param_1,param_2,1,0xffffffff,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c748 */

void FUN_8005c748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c81c(param_1,param_2,1,param_3,0,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c790 */

void FUN_8005c790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c81c(param_1,param_2,0,param_3,0,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c7d8 */

void FUN_8005c7d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8005c81c(param_1,param_2,0,0xffffffff,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8005c81c */

undefined4
FUN_8005c81c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8005c4f8(iVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8005c8ec */

undefined4 FUN_8005c8ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8005c67c(iVar1,param_2,param_3,param_4);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8005c96c */

void FUN_8005c96c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80027b10,s_ENCRYPTED_PRIVATE_KEY_806d5310,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005c9b0 */

void FUN_8005c9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80027b10,s_ENCRYPTED_PRIVATE_KEY_806d5328,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005c9f4 */

void FUN_8005c9f4(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80027b38,s_ENCRYPTED_PRIVATE_KEY_806d5340,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005ca3c */

void FUN_8005ca3c(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80027b38,s_ENCRYPTED_PRIVATE_KEY_806d5358,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005ca84 */

void FUN_8005ca84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_8001f478,s_PRIVATE_KEY_806d5370,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005cac8 */

void FUN_8005cac8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_8001f478,s_PRIVATE_KEY_806d537c,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005cb0c */

void FUN_8005cb0c(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_8001f4a0,s_PRIVATE_KEY_806d5388,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005cb54 */

void FUN_8005cb54(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_8001f4a0,s_PRIVATE_KEY_806d5394,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005cba0 */

undefined4 FUN_8005cba0(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined1 auStack_418 [1024];

  uVar4 = 0;
  local_420 = 0;
  local_41c = 0;
  local_428 = 0;
  iVar1 = FUN_8005b068(&local_428,&local_424,&local_420,s_ANY_PRIVATE_KEY_806d53a0,param_1,param_3,
                       param_4);
  if (iVar1 == 0) {
    return 0;
  }
  local_41c = local_428;
  iVar1 = thunk_FUN_805e5124(local_420,s_RSA_PRIVATE_KEY_806d53b0);
  uVar3 = 6;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_805e5124(local_420,s_DSA_PRIVATE_KEY_806d53c0);
    uVar3 = 0x74;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(local_420,s_PRIVATE_KEY_806d53d0);
      if (iVar1 == 0) {
        iVar1 = FUN_8001f478(0,&local_41c,local_424);
        if (iVar1 != 0) {
          uVar4 = FUN_8004d6c0(iVar1);
          FUN_8001f4f0(iVar1);
        }
      }
      else {
        iVar1 = thunk_FUN_805e5124(local_420,s_ENCRYPTED_PRIVATE_KEY_806d53dc);
        if ((iVar1 == 0) && (iVar1 = FUN_80027b10(0,&local_41c,local_424), iVar1 != 0)) {
          if (param_3 == (code *)0x0) {
            iVar2 = FUN_8005ab10(auStack_418,0x400,0,param_4);
          }
          else {
            iVar2 = (*param_3)(auStack_418,0x400,0,param_4);
          }
          if (0 < iVar2) {
            FUN_80027b88(iVar1);
          }
        }
      }
      goto LAB_8005cd18;
    }
  }
  uVar4 = FUN_8001e280(uVar3,param_2,&local_41c,local_424);
LAB_8005cd18:
  FUN_800150b8(local_420);
  FUN_800150b8(local_428);
  return uVar4;
}


/* 0x8005cd54 */

undefined4 FUN_8005cd54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_8005cba0(iVar2,param_2,param_3,param_4);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8005ce00 */

void FUN_8005ce00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80028110,s_CERTIFICATE_806d5400,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005ce44 */

void FUN_8005ce44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80028110,s_CERTIFICATE_806d540c,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005ce88 */

void FUN_8005ce88(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80028138,s_CERTIFICATE_806d5418,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005ced0 */

void FUN_8005ced0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80028138,s_CERTIFICATE_806d5424,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005cf20 */

void FUN_8005cf20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005c340(FUN_80028270,s_TRUSTED_CERTIFICATE_806d5430,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005cf64 */

void FUN_8005cf64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005adb4(FUN_80028270,s_TRUSTED_CERTIFICATE_806d5444,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8005cfa8 */

void FUN_8005cfa8(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b2d0(FUN_80028304,s_TRUSTED_CERTIFICATE_806d5458,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005cff0 */

void FUN_8005cff0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005b1e4(FUN_80028304,s_TRUSTED_CERTIFICATE_806d546c,param_1,param_2,0,0,0,0,0);
  return;
}


/* 0x8005d040 */

undefined ** FUN_8005d040(void)

{
  return &PTR_FUN_806d54cc;
}


/* 0x8005d050 */

void FUN_8005d050(void)

{
  FUN_800151c0(0x80923df0,0x413);
  DAT_806d5480 = 0;
  DAT_806d5484 = 0;
  FUN_800151c0(0x80924208,0x14);
  DAT_806d5488 = 0;
  DAT_806d548c = 0;
  DAT_806d5490 = 0;
  DAT_806d5494 = 0;
  return;
}


/* 0x8005d0b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005d0b8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_78;
  int local_74;
  byte local_70 [24];
  undefined1 auStack_58 [20];
  int local_44;
  byte *local_3c;

  local_44 = param_3;
  if (DAT_806d5498 == 0) {
    bVar2 = false;
  }
  else {
    FUN_80013670(5,0x13,s_md_rand_c_806d54e4,0xe8);
    iVar3 = FUN_80013634();
    bVar2 = DAT_806d549c == iVar3;
    FUN_80013670(6,0x13,s_md_rand_c_806d54f0,0xea);
  }
  if (!bVar2) {
    FUN_80013670(9,0x12,s_md_rand_c_806d54fc,0xef);
  }
  uVar10 = DAT_806d5484;
  local_78 = DAT_806d5488;
  local_74 = DAT_806d548c;
  FUN_805e4eb0(local_70,0x80924208,0x14);
  DAT_806d5484 = DAT_806d5484 + param_2;
  if ((int)DAT_806d5484 < 0x3ff) {
    if ((DAT_806d5480 < 0x3ff) && (DAT_806d5480 < (int)DAT_806d5484)) {
      DAT_806d5480 = DAT_806d5484;
    }
  }
  else {
    DAT_806d5480 = 0x3ff;
    DAT_806d5484 = (int)DAT_806d5484 % 0x3ff;
  }
  if (0 < param_2 % 0x14) {
    DAT_806d548c = DAT_806d548c + 1;
  }
  DAT_806d548c = DAT_806d548c + param_2 / 0x14;
  if (!bVar2) {
    FUN_80013670(10,0x12,s_md_rand_c_806d5508,0x10f);
  }
  FUN_8004a360(auStack_58);
  iVar3 = 0;
  if (0 < param_2) {
    local_3c = local_70;
    do {
      iVar4 = FUN_80614f78();
      if (_DAT_8091d854 == iVar4) {
        FUN_8025a55c();
      }
      iVar4 = 0x14;
      if (param_2 - iVar3 < 0x15) {
        iVar4 = param_2 - iVar3;
      }
      uVar5 = FUN_8004a224();
      FUN_8004a40c(auStack_58,uVar5,0);
      FUN_8004a4b8(auStack_58,local_70,0x14);
      iVar8 = uVar10 + iVar4 + -0x3ff;
      if (iVar8 < 1) {
        iVar7 = uVar10 + 0x80923df0;
        iVar8 = iVar4;
      }
      else {
        FUN_8004a4b8(auStack_58,uVar10 + 0x80923df0,iVar4 - iVar8);
        iVar7 = -0x7f6dc210;
      }
      iVar9 = 0;
      FUN_8004a4b8(auStack_58,iVar7,iVar8);
      FUN_8004a4b8(auStack_58,param_1,iVar4);
      FUN_8004a4b8(auStack_58,&local_78,8);
      FUN_8004a518(auStack_58,local_70,0);
      param_1 = param_1 + iVar4;
      local_74 = local_74 + 1;
      if (0 < iVar4) {
        pbVar6 = local_3c;
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          iVar9 = iVar9 + 1;
          *(byte *)(uVar10 + 0x80923df0) = *(byte *)(uVar10 + 0x80923df0) ^ bVar1;
          uVar10 = uVar10 + 1 & -(uint)((int)(uVar10 + 1) < 0x3ff);
        } while (iVar9 < iVar4);
      }
      iVar3 = iVar3 + 0x14;
    } while (iVar3 < param_2);
  }
  FUN_8004a7e0(auStack_58);
  if (!bVar2) {
    FUN_80013670(9,0x12,s_md_rand_c_806d5514,0x13b);
  }
  iVar3 = 0;
  uVar10 = 0x80924208;
  pbVar6 = local_70;
  do {
    bVar1 = *pbVar6;
    uVar10 = uVar10 + 1;
    pbVar6 = pbVar6 + 1;
    *(byte *)(iVar3 + -0x7f6dbdf8) = *(byte *)(iVar3 + -0x7f6dbdf8) ^ bVar1;
    iVar3 = iVar3 + 1;
  } while (uVar10 < 0x8092421c);
  if (DAT_806d5490 < 0x20) {
    DAT_806d5490 = DAT_806d5490 + local_44;
  }
  if (!bVar2) {
    FUN_80013670(10,0x12,s_md_rand_c_806d5520,0x146);
  }
  return;
}


/* 0x8005d4e0 */

void FUN_8005d4e0(undefined4 param_1,undefined4 param_2)

{
  FUN_8005d0b8(param_1,param_2,param_2);
  return;
}


/* 0x8005d500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8005d500(undefined1 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int local_70;
  undefined4 local_6c;
  byte local_68 [10];
  undefined1 auStack_5e [14];
  undefined1 auStack_50 [16];
  int local_40 [3];
  byte *local_34;
  undefined1 *local_2c;

  local_40[0] = FUN_80614f78();
  if (param_2 < 1) {
    uVar4 = 1;
  }
  else {
    FUN_8004a360(auStack_50);
    FUN_80013670(9,0x12,s_md_rand_c_806d5530,0x184);
    FUN_80013670(9,0x13,s_md_rand_c_806d553c,0x187);
    DAT_806d549c = FUN_80013634();
    FUN_80013670(10,0x13,s_md_rand_c_806d5548,0x189);
    DAT_806d5498 = 1;
    if (DAT_806d5494 == 0) {
      FUN_8005ddc0();
      DAT_806d5494 = 1;
    }
    bVar1 = 0x1f < DAT_806d5490;
    iVar2 = DAT_806d5490 - param_2;
    if ((!bVar1) && (DAT_806d5490 = iVar2, iVar2 < 0)) {
      DAT_806d5490 = 0;
    }
    iVar2 = 0x3ff;
    if (DAT_806d552c == 0) {
      do {
        FUN_8005d0b8(s______________________806d5554,0x14,0);
        iVar3 = FUN_80614f78();
        iVar2 = iVar2 + -0x14;
        if (_DAT_8091d854 == iVar3) {
          FUN_8025a55c();
        }
      } while (0 < iVar2);
      if (bVar1) {
        DAT_806d552c = 1;
      }
    }
    uVar9 = DAT_806d5484;
    iVar2 = DAT_806d5480;
    local_70 = DAT_806d5488;
    local_6c = DAT_806d548c;
    FUN_805e4eb0(local_68,0x80924208,0x14);
    DAT_806d5484 = DAT_806d5484 + ((param_2 + -1) / 10 + 1) * 10;
    if (DAT_806d5480 < (int)DAT_806d5484) {
      if (DAT_806d5480 == 0) {
        trap(0x1c00);
      }
      if ((DAT_806d5480 == -1) && (DAT_806d5484 == 0x80000000)) {
        trap(0x1800);
      }
      DAT_806d5484 = (int)DAT_806d5484 % DAT_806d5480;
    }
    DAT_806d5498 = 0;
    DAT_806d5488 = DAT_806d5488 + 1;
    FUN_80013670(10,0x12,s_md_rand_c_806d556c,0x1d4);
    if (0 < param_2) {
      local_34 = local_68;
      local_2c = auStack_5e;
      do {
        iVar3 = FUN_80614f78();
        if (_DAT_8091d854 == iVar3) {
          FUN_8025a55c();
        }
        iVar3 = 10;
        if (param_2 < 10) {
          iVar3 = param_2;
        }
        param_2 = param_2 - iVar3;
        uVar4 = FUN_8004a224();
        FUN_8004a40c(auStack_50,uVar4,0);
        if (local_40[0] != 0) {
          FUN_8004a4b8(auStack_50,local_40,4);
          local_40[0] = 0;
        }
        FUN_8004a4b8(auStack_50,local_68,0x14);
        FUN_8004a4b8(auStack_50,&local_70,8);
        FUN_8004a4b8(auStack_50,param_1,iVar3);
        iVar8 = uVar9 - (iVar2 + -10);
        if (iVar8 < 1) {
          iVar6 = uVar9 + 0x80923df0;
          iVar8 = 10;
        }
        else {
          FUN_8004a4b8(auStack_50,uVar9 + 0x80923df0,10 - iVar8);
          iVar6 = -0x7f6dc210;
        }
        FUN_8004a4b8(auStack_50,iVar6,iVar8);
        FUN_8004a518(auStack_50,local_68,0);
        puVar5 = local_2c;
        pbVar7 = local_34;
        do {
          *(byte *)(uVar9 + 0x80923df0) = *(byte *)(uVar9 + 0x80923df0) ^ *pbVar7;
          uVar9 = uVar9 + 1 & -(uint)((int)(uVar9 + 1) < iVar2);
          if ((int)puVar5 < (int)(local_2c + iVar3)) {
            *param_1 = *puVar5;
            param_1 = param_1 + 1;
          }
          puVar5 = puVar5 + 1;
          pbVar7 = pbVar7 + 1;
        } while ((int)puVar5 < (int)(local_2c + 10));
      } while (0 < param_2);
    }
    uVar4 = FUN_8004a224();
    FUN_8004a40c(auStack_50,uVar4,0);
    FUN_8004a4b8(auStack_50,&local_70,8);
    FUN_8004a4b8(auStack_50,local_68,0x14);
    FUN_80013670(9,0x12,s_md_rand_c_806d5578,0x200);
    FUN_8004a4b8(auStack_50,0x80924208,0x14);
    FUN_8004a518(auStack_50,0x80924208,0);
    FUN_80013670(10,0x12,s_md_rand_c_806d5584,0x203);
    FUN_8004a7e0(auStack_50);
    uVar4 = 1;
    if (!bVar1) {
      FUN_8004a190(1,s_You_need_to_read_the_OpenSSL_FAQ_806d5590);
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x8005d9cc */

void FUN_8005d9cc(void)

{
  FUN_8005dcc0();
  return;
}


/* 0x8005d9ec */

bool FUN_8005d9ec(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (DAT_806d5498 == 0) {
    bVar2 = false;
  }
  else {
    FUN_80013670(5,0x13,s_md_rand_c_806d55dc,0x22c);
    iVar3 = FUN_80013634();
    bVar2 = DAT_806d549c == iVar3;
    FUN_80013670(6,0x13,s_md_rand_c_806d55e8,0x22e);
  }
  if (!bVar2) {
    FUN_80013670(9,0x12,s_md_rand_c_806d55f4,0x235);
    FUN_80013670(9,0x13,s_md_rand_c_806d5600,0x238);
    DAT_806d549c = FUN_80013634();
    FUN_80013670(10,0x13,s_md_rand_c_806d560c,0x23a);
    DAT_806d5498 = 1;
  }
  if (DAT_806d5494 == 0) {
    FUN_8005ddc0();
    DAT_806d5494 = 1;
  }
  bVar1 = 0x1f < DAT_806d5490;
  if (!bVar2) {
    DAT_806d5498 = 0;
    FUN_80013670(10,0x12,s_md_rand_c_806d5618,0x24b);
  }
  return bVar1;
}


/* 0x8005db60 */

undefined4 FUN_8005db60(undefined4 param_1)

{
  DAT_806d5640 = param_1;
  return 1;
}


/* 0x8005db70 */

int FUN_8005db70(void)

{
  if (DAT_806d5640 == 0) {
    DAT_806d5640 = FUN_8005d040();
  }
  return DAT_806d5640;
}


/* 0x8005dbac */

void FUN_8005dbac(void)

{
  int iVar1;

  iVar1 = FUN_8005db70();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(iVar1 + 8))();
  }
  FUN_8005db60(0);
  return;
}


/* 0x8005dbf8 */

void FUN_8005dbf8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_8005db70();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (*(code *)*piVar1)(param_1,param_2);
  }
  return;
}


/* 0x8005dc54 */

void FUN_8005dc54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8005db70();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3);
  }
  return;
}


/* 0x8005dcc0 */

undefined4 FUN_8005dcc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8005db70();
  uVar2 = 0xffffffff;
  if ((iVar1 != 0) && (uVar2 = 0xffffffff, *(int *)(iVar1 + 4) != 0)) {
    uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2);
  }
  return uVar2;
}


/* 0x8005dd1c */

undefined4 FUN_8005dd1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8005db70();
  uVar2 = 0xffffffff;
  if ((iVar1 != 0) && (uVar2 = 0xffffffff, *(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = (**(code **)(iVar1 + 0x10))(param_1,param_2);
  }
  return uVar2;
}


/* 0x8005dd78 */

undefined4 FUN_8005dd78(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8005db70();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x14) != 0)) {
    uVar2 = (**(code **)(iVar1 + 0x14))();
  }
  return uVar2;
}


/* 0x8005ddc0 */

void FUN_8005ddc0(void)

{
  undefined4 local_10 [2];

  local_10[0] = FUN_80614f78();
  FUN_8005dc54(local_10,4,0);
  local_10[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_10,4,0);
  FUN_8025a24c();
  return;
}


/* 0x8005de20 */

void FUN_8005de20(uint *param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = *param_1;
  uVar5 = param_1[1];
  for (uVar7 = param_2 >> 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    uVar4 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar4 + 2];
    uVar6 = uVar2 + uVar5 & 0xff;
    uVar3 = param_1[uVar6 + 2];
    param_1[uVar4 + 2] = uVar3;
    param_1[uVar6 + 2] = uVar2;
    uVar4 = uVar4 + 1 & 0xff;
    *param_4 = (byte)param_1[(uVar2 + uVar3 & 0xff) + 2] ^ *param_3;
    uVar5 = param_1[uVar4 + 2];
    uVar6 = uVar5 + uVar6 & 0xff;
    uVar3 = param_1[uVar6 + 2];
    param_1[uVar4 + 2] = uVar3;
    param_1[uVar6 + 2] = uVar5;
    uVar2 = uVar4 + 1 & 0xff;
    param_4[1] = (byte)param_1[(uVar5 + uVar3 & 0xff) + 2] ^ param_3[1];
    uVar5 = param_1[uVar2 + 2];
    uVar4 = uVar5 + uVar6 & 0xff;
    uVar3 = param_1[uVar4 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar4 + 2] = uVar5;
    uVar2 = uVar2 + 1 & 0xff;
    param_4[2] = (byte)param_1[(uVar5 + uVar3 & 0xff) + 2] ^ param_3[2];
    uVar5 = param_1[uVar2 + 2];
    uVar4 = uVar5 + uVar4 & 0xff;
    uVar3 = param_1[uVar4 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar4 + 2] = uVar5;
    uVar2 = uVar2 + 1 & 0xff;
    param_4[3] = (byte)param_1[(uVar5 + uVar3 & 0xff) + 2] ^ param_3[3];
    uVar5 = param_1[uVar2 + 2];
    uVar4 = uVar5 + uVar4 & 0xff;
    uVar3 = param_1[uVar4 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar4 + 2] = uVar5;
    uVar2 = uVar2 + 1 & 0xff;
    param_4[4] = (byte)param_1[(uVar5 + uVar3 & 0xff) + 2] ^ param_3[4];
    uVar5 = param_1[uVar2 + 2];
    uVar6 = uVar5 + uVar4 & 0xff;
    uVar3 = param_1[uVar6 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar6 + 2] = uVar5;
    uVar4 = uVar2 + 1 & 0xff;
    param_4[5] = (byte)param_1[(uVar5 + uVar3 & 0xff) + 2] ^ param_3[5];
    uVar2 = param_1[uVar4 + 2];
    uVar6 = uVar2 + uVar6 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    param_1[uVar4 + 2] = uVar5;
    param_1[uVar6 + 2] = uVar2;
    uVar3 = uVar4 + 1 & 0xff;
    param_4[6] = (byte)param_1[(uVar2 + uVar5 & 0xff) + 2] ^ param_3[6];
    uVar4 = param_1[uVar3 + 2];
    uVar5 = uVar4 + uVar6 & 0xff;
    uVar2 = param_1[uVar5 + 2];
    pbVar1 = param_3 + 7;
    param_1[uVar3 + 2] = uVar2;
    param_1[uVar5 + 2] = uVar4;
    param_3 = param_3 + 8;
    param_4[7] = (byte)param_1[(uVar4 + uVar2 & 0xff) + 2] ^ *pbVar1;
    param_4 = param_4 + 8;
  }
  for (param_2 = param_2 & 7; param_2 != 0; param_2 = param_2 - 7) {
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    *param_4 = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ *param_3;
    if (param_2 == 1) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    param_4[1] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ param_3[1];
    if (param_2 == 2) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    param_4[2] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ param_3[2];
    if (param_2 == 3) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    param_4[3] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ param_3[3];
    if (param_2 == 4) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    param_4[4] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ param_3[4];
    if (param_2 == 5) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    pbVar1 = param_3 + 6;
    param_4[5] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ param_3[5];
    if (param_2 == 6) break;
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = param_1[uVar3 + 2];
    uVar5 = uVar2 + uVar5 & 0xff;
    uVar7 = param_1[uVar5 + 2];
    param_1[uVar3 + 2] = uVar7;
    param_1[uVar5 + 2] = uVar2;
    param_3 = param_3 + 7;
    param_4[6] = (byte)param_1[(uVar2 + uVar7 & 0xff) + 2] ^ *pbVar1;
    param_4 = param_4 + 7;
  }
  *param_1 = uVar3;
  param_1[1] = uVar5;
  return;
}


/* 0x8005e3d0 */

void FUN_8005e3d0(undefined4 *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;

  uVar5 = 0;
  puVar7 = param_1 + 2;
  puVar1 = puVar7;
  do {
    *puVar1 = uVar5;
    uVar5 = uVar5 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar5 < 0x100);
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = puVar7;
  do {
    uVar2 = *puVar1;
    uVar4 = *(byte *)(param_3 + uVar5) + uVar2 + uVar3 & 0xff;
    uVar5 = uVar5 + 1 & -(uint)(uVar5 + 1 != param_2);
    *puVar1 = puVar7[uVar4];
    puVar7[uVar4] = uVar2;
    uVar2 = puVar1[1];
    uVar3 = uVar5 + 1;
    uVar4 = *(byte *)(param_3 + uVar5) + uVar2 + uVar4 & 0xff;
    uVar3 = uVar3 & -(uint)(uVar3 != param_2);
    puVar1[1] = puVar7[uVar4];
    puVar7[uVar4] = uVar2;
    uVar5 = puVar1[2];
    uVar2 = uVar3 + 1;
    uVar3 = *(byte *)(param_3 + uVar3) + uVar5 + uVar4 & 0xff;
    uVar2 = uVar2 & -(uint)(uVar2 != param_2);
    puVar1[2] = puVar7[uVar3];
    puVar7[uVar3] = uVar5;
    uVar4 = puVar1[3];
    uVar6 = uVar6 + 4;
    uVar5 = uVar2 + 1;
    uVar3 = *(byte *)(param_3 + uVar2) + uVar4 + uVar3 & 0xff;
    uVar5 = uVar5 & -(uint)(uVar5 != param_2);
    puVar1[3] = puVar7[uVar3];
    puVar1 = puVar1 + 4;
    puVar7[uVar3] = uVar4;
  } while (uVar6 < 0x100);
  return;
}


/* 0x8005e540 */

int FUN_8005e540(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = FUN_8005ffe0();
    *param_2 = iVar1;
    iVar1 = (uint)(*param_2 != 0) << 1;
  }
  else {
    iVar1 = 1;
    if (param_1 == 2) {
      FUN_800601c0(*param_2);
      iVar1 = 2;
      *param_2 = 0;
    }
  }
  return iVar1;
}


/* 0x8005e5a4 */

void FUN_8005e5a4(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8005e5cc */

void FUN_8005e5cc(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d91c);
  return;
}


/* 0x8005e5f4 */

void FUN_8005e5f4(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8005e61c */

void FUN_8005e61c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d978);
  return;
}


/* 0x8005e644 */

void FUN_8005e644(undefined4 param_1)

{
  FUN_8001837c(&DAT_8064d978,param_1);
  return;
}


/* 0x8005e670 */

void FUN_8005e670(undefined4 param_1)

{
  FUN_8001837c(&DAT_8064d91c,param_1);
  return;
}


/* 0x8005e6a0 */

undefined ** FUN_8005e6a0(void)

{
  return &PTR_s_Eric_Young_s_PKCS_1_RSA_806d5700;
}


/* 0x8005e6b0 */

int FUN_8005e6b0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];

  iVar5 = 0;
  iVar7 = -1;
  iVar6 = 0;
  FUN_8003646c(auStack_58);
  FUN_8003646c(auStack_40);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8005e978;
  iVar6 = FUN_800362ec(*(undefined4 *)(param_4 + 0x10));
  iVar5 = iVar6 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar6 + 0xe;
  }
  iVar5 = iVar5 >> 3;
  iVar6 = FUN_80014db8(iVar5,s_rsa_eay_c_806d574c,0x6f);
  if (iVar6 != 0) {
    if (param_5 == 2) {
      iVar2 = FUN_80061860(iVar6,iVar5,param_2,param_1);
    }
    else if (param_5 < 3) {
      if (param_5 != 1) goto LAB_8005e968;
      iVar2 = FUN_8006105c(iVar6,iVar5,param_2,param_1);
    }
    else if (param_5 == 3) {
      iVar2 = FUN_800608c0(iVar6,iVar5,param_2,param_1);
    }
    else {
      if (param_5 != 4) goto LAB_8005e968;
      iVar2 = FUN_800609d0(iVar6,iVar5,param_2,param_1,0,0);
    }
    if (((0 < iVar2) && (iVar2 = FUN_80036b50(iVar6,iVar5,auStack_58), iVar2 != 0)) &&
       (iVar2 = FUN_80036dbc(auStack_58,*(undefined4 *)(param_4 + 0x10)), iVar2 < 0)) {
      if ((*(int *)(param_4 + 0x40) == 0) && ((*(uint *)(param_4 + 0x3c) & 2) != 0)) {
        iVar2 = FUN_80037d34();
        if (iVar2 != 0) {
          iVar3 = FUN_80037e3c(iVar2,*(undefined4 *)(param_4 + 0x10),iVar1);
          if (iVar3 != 0) {
            if (*(int *)(param_4 + 0x40) == 0) {
              FUN_80013670(9,9,s_rsa_eay_c_806d5758,0xa0);
              if (*(int *)(param_4 + 0x40) == 0) {
                *(int *)(param_4 + 0x40) = iVar2;
                iVar2 = 0;
              }
              FUN_80013670(10,9,s_rsa_eay_c_806d5764,0xa6);
            }
            if (iVar2 != 0) {
              FUN_80037ddc(iVar2);
            }
            goto LAB_8005e8e4;
          }
          FUN_80037ddc(iVar2);
        }
      }
      else {
LAB_8005e8e4:
        iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                          (auStack_40,auStack_58,*(undefined4 *)(param_4 + 0x14),
                           *(undefined4 *)(param_4 + 0x10),iVar1,*(undefined4 *)(param_4 + 0x40));
        if (iVar2 != 0) {
          iVar7 = FUN_800362ec(auStack_40);
          iVar2 = iVar7 + 7;
          if (iVar2 < 0) {
            iVar2 = iVar7 + 0xe;
          }
          iVar7 = FUN_80036d20(auStack_40,param_3 + (iVar5 - (iVar2 >> 3)));
          if (0 < iVar5 - iVar7) {
            puVar4 = param_3 + (iVar5 - iVar7);
            do {
              *param_3 = 0;
              param_3 = param_3 + 1;
            } while ((int)param_3 < (int)puVar4);
          }
          iVar7 = iVar5;
        }
      }
    }
  }
LAB_8005e968:
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
LAB_8005e978:
  FUN_80036344(auStack_58);
  FUN_80036344(auStack_40);
  if (iVar6 != 0) {
    FUN_800151c0(iVar6,iVar5);
    FUN_800150b8(iVar6);
  }
  return iVar7;
}


/* 0x8005e9dc */

undefined4 FUN_8005e9dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_80013670(9,9,s_rsa_eay_c_806d5770,0xc6);
  uVar1 = 1;
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = FUN_8006055c(param_1,param_2);
  }
  FUN_80013670(10,9,s_rsa_eay_c_806d577c,0xca);
  return uVar1;
}


/* 0x8005ea64 */

undefined4 FUN_8005ea64(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = 0;
  FUN_800335d8(param_2);
  uVar1 = FUN_80033614(param_2);
  iVar2 = FUN_8005dd78();
  if (((iVar2 == 0) && (*(int *)(param_1 + 0x18) != 0)) &&
     (piVar4 = *(int **)(param_1 + 0x18), *piVar4 != 0)) {
    FUN_8005dc54(*piVar4,piVar4[2] << 2,0);
    iVar2 = FUN_8003b318(uVar1,*(undefined4 *)(param_1 + 0x10));
  }
  else {
    iVar2 = FUN_8003b2ec(uVar1,*(undefined4 *)(param_1 + 0x10));
  }
  if ((iVar2 != 0) &&
     (iVar2 = FUN_80035a20(0,uVar1,*(undefined4 *)(param_1 + 0x10),param_2), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x18))
                      (uVar1,uVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                       param_2,*(undefined4 *)(param_1 + 0x40));
    if (iVar3 != 0) {
      uVar5 = FUN_80033240(uVar1,iVar2,*(undefined4 *)(param_1 + 0x10));
      FUN_800363e4(iVar2);
    }
  }
  FUN_80033678(param_2);
  return uVar5;
}


/* 0x8005eb9c */

int FUN_8005eb9c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [28];
  int local_34;
  int local_2c;

  iVar6 = 0;
  iVar7 = 0;
  iVar5 = 0;
  local_34 = -1;
  local_2c = 0;
  FUN_8003646c(auStack_68);
  FUN_8003646c(auStack_50);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8005ee90;
  iVar7 = FUN_800362ec(*(undefined4 *)(param_4 + 0x10));
  iVar6 = iVar7 + 7;
  if (iVar6 < 0) {
    iVar6 = iVar7 + 0xe;
  }
  iVar6 = iVar6 >> 3;
  iVar7 = FUN_80014db8(iVar6,s_rsa_eay_c_806d5788,0x108);
  if ((iVar7 != 0) && (param_5 != 2)) {
    if (param_5 < 3) {
      if (param_5 == 1) {
        iVar2 = FUN_80060ef0(iVar7,iVar6,param_2,param_1);
LAB_8005ecb0:
        if (((((0 < iVar2) && (iVar2 = FUN_80036b50(iVar7,iVar6,auStack_68), iVar2 != 0)) &&
             (iVar2 = FUN_80036dbc(auStack_68,*(undefined4 *)(param_4 + 0x10)), iVar2 < 0)) &&
            ((((*(uint *)(param_4 + 0x3c) & 0x80) != 0 || (*(int *)(param_4 + 0x50) != 0)) ||
             (iVar2 = FUN_8005e9dc(param_4,iVar1), iVar2 != 0)))) &&
           ((iVar5 = *(int *)(param_4 + 0x50), (*(uint *)(param_4 + 0x3c) & 0x80) != 0 ||
            (iVar5 != 0)))) {
          if (iVar5 != 0) {
            iVar2 = FUN_80013634();
            if (*(int *)(iVar5 + 0x10) != iVar2) {
              iVar5 = FUN_8005ea64(param_4,iVar1);
              if (iVar5 == 0) goto LAB_8005ee80;
              local_2c = 1;
            }
            if ((iVar5 != 0) && (iVar2 = FUN_80033420(auStack_68,iVar5,iVar1), iVar2 == 0))
            goto LAB_8005ee80;
          }
          if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
             ((((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
               (*(int *)(param_4 + 0x24) == 0)) ||
              ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))) {
            iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                              (auStack_50,auStack_68,*(undefined4 *)(param_4 + 0x18),
                               *(undefined4 *)(param_4 + 0x10),iVar1,0);
          }
          else {
            iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(auStack_50,auStack_68,param_4);
          }
          if ((iVar2 != 0) &&
             ((iVar5 == 0 || (iVar2 = FUN_80033468(auStack_50,iVar5,iVar1), iVar2 != 0)))) {
            iVar2 = FUN_800362ec(auStack_50);
            iVar4 = iVar2 + 7;
            if (iVar4 < 0) {
              iVar4 = iVar2 + 0xe;
            }
            iVar2 = FUN_80036d20(auStack_50,param_3 + (iVar6 - (iVar4 >> 3)));
            if (0 < iVar6 - iVar2) {
              puVar3 = param_3 + (iVar6 - iVar2);
              do {
                *param_3 = 0;
                param_3 = param_3 + 1;
              } while ((int)param_3 < (int)puVar3);
            }
            local_34 = iVar6;
          }
        }
      }
    }
    else if (param_5 == 3) {
      iVar2 = FUN_800608c0(iVar7,iVar6,param_2,param_1);
      goto LAB_8005ecb0;
    }
  }
LAB_8005ee80:
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
LAB_8005ee90:
  FUN_80036344(auStack_50);
  FUN_80036344(auStack_68);
  if (local_2c != 0) {
    FUN_80033328(iVar5);
  }
  if (iVar7 != 0) {
    FUN_800151c0(iVar7,iVar6);
    FUN_800150b8(iVar7);
  }
  return local_34;
}


/* 0x8005ef08 */

undefined4 FUN_8005ef08(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [28];
  int local_2c;

  iVar4 = 0;
  uVar7 = 0xffffffff;
  iVar6 = 0;
  iVar5 = 0;
  local_2c = 0;
  FUN_8003646c(auStack_60);
  FUN_8003646c(auStack_48);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8005f20c;
  iVar6 = FUN_800362ec(*(undefined4 *)(param_4 + 0x10));
  iVar4 = iVar6 + 7;
  if (iVar4 < 0) {
    iVar4 = iVar6 + 0xe;
  }
  iVar4 = iVar4 >> 3;
  iVar6 = FUN_80014db8(iVar4,s_rsa_eay_c_806d5794,0x17f);
  if (((((iVar6 != 0) && (param_1 <= iVar4)) &&
       (iVar2 = FUN_80036b50(param_2,param_1,auStack_60), iVar2 != 0)) &&
      (iVar2 = FUN_80036dbc(auStack_60,*(undefined4 *)(param_4 + 0x10)), iVar2 < 0)) &&
     (((((*(uint *)(param_4 + 0x3c) & 0x80) != 0 || (*(int *)(param_4 + 0x50) != 0)) ||
       (iVar2 = FUN_8005e9dc(param_4,iVar1), iVar2 != 0)) &&
      ((iVar5 = *(int *)(param_4 + 0x50), (*(uint *)(param_4 + 0x3c) & 0x80) != 0 || (iVar5 != 0))))
     )) {
    if (iVar5 != 0) {
      iVar2 = FUN_80013634();
      if (*(int *)(iVar5 + 0x10) != iVar2) {
        iVar5 = FUN_8005ea64(param_4,iVar1);
        if (iVar5 == 0) goto LAB_8005f1fc;
        local_2c = 1;
      }
      if ((iVar5 != 0) && (iVar2 = FUN_80033420(auStack_60,iVar5,iVar1), iVar2 == 0))
      goto LAB_8005f1fc;
    }
    if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
       ((((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
         (*(int *)(param_4 + 0x24) == 0)) ||
        ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))) {
      iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                        (auStack_48,auStack_60,*(undefined4 *)(param_4 + 0x18),
                         *(undefined4 *)(param_4 + 0x10),iVar1,0);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(auStack_48,auStack_60,param_4);
    }
    if ((iVar2 != 0) && ((iVar5 == 0 || (iVar2 = FUN_80033468(auStack_48,iVar5,iVar1), iVar2 != 0)))
       ) {
      uVar3 = FUN_80036d20(auStack_48,iVar6);
      if (param_5 == 2) {
        uVar7 = FUN_80061958(param_3,iVar4,iVar6,uVar3,iVar4);
      }
      else if (param_5 < 3) {
        if (param_5 == 1) {
          uVar7 = FUN_80061140(param_3,iVar4,iVar6,uVar3,iVar4);
        }
      }
      else if (param_5 == 3) {
        uVar7 = FUN_80060908(param_3,iVar4,iVar6,uVar3,iVar4);
      }
      else if (param_5 == 4) {
        uVar7 = FUN_80060b88(param_3,iVar4,iVar6,uVar3,iVar4,0,0);
      }
    }
  }
LAB_8005f1fc:
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
LAB_8005f20c:
  FUN_80036344(auStack_60);
  FUN_80036344(auStack_48);
  if (local_2c != 0) {
    FUN_80033328(iVar5);
  }
  if (iVar6 != 0) {
    FUN_800151c0(iVar6,iVar4);
    FUN_800150b8(iVar6);
  }
  return uVar7;
}


/* 0x8005f284 */

undefined4 FUN_8005f284(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];

  iVar6 = 0;
  uVar7 = 0xffffffff;
  iVar5 = 0;
  FUN_8003646c(auStack_58);
  FUN_8003646c(auStack_40);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8005f4b4;
  iVar5 = FUN_800362ec(*(undefined4 *)(param_4 + 0x10));
  iVar6 = iVar5 + 7;
  if (iVar6 < 0) {
    iVar6 = iVar5 + 0xe;
  }
  iVar6 = iVar6 >> 3;
  iVar5 = FUN_80014db8(iVar6,s_rsa_eay_c_806d57a0,0x201);
  if ((((iVar5 != 0) && (param_1 <= iVar6)) &&
      (iVar2 = FUN_80036b50(param_2,param_1,auStack_58), iVar2 != 0)) &&
     (iVar2 = FUN_80036dbc(auStack_58,*(undefined4 *)(param_4 + 0x10)), iVar2 < 0)) {
    if ((*(int *)(param_4 + 0x40) == 0) && ((*(uint *)(param_4 + 0x3c) & 2) != 0)) {
      iVar2 = FUN_80037d34();
      if (iVar2 != 0) {
        iVar3 = FUN_80037e3c(iVar2,*(undefined4 *)(param_4 + 0x10),iVar1);
        if (iVar3 != 0) {
          if (*(int *)(param_4 + 0x40) == 0) {
            FUN_80013670(9,9,s_rsa_eay_c_806d57ac,0x225);
            if (*(int *)(param_4 + 0x40) == 0) {
              *(int *)(param_4 + 0x40) = iVar2;
              iVar2 = 0;
            }
            FUN_80013670(10,9,s_rsa_eay_c_806d57b8,0x22b);
          }
          if (iVar2 != 0) {
            FUN_80037ddc(iVar2);
          }
          goto LAB_8005f418;
        }
        FUN_80037ddc(iVar2);
      }
    }
    else {
LAB_8005f418:
      iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                        (auStack_40,auStack_58,*(undefined4 *)(param_4 + 0x14),
                         *(undefined4 *)(param_4 + 0x10),iVar1,*(undefined4 *)(param_4 + 0x40));
      if (iVar2 != 0) {
        uVar4 = FUN_80036d20(auStack_40,iVar5);
        if (param_5 == 1) {
          uVar7 = FUN_80060f94(param_3,iVar6,iVar5,uVar4,iVar6);
        }
        else if (param_5 == 3) {
          uVar7 = FUN_80060908(param_3,iVar6,iVar5,uVar4,iVar6);
        }
      }
    }
  }
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
LAB_8005f4b4:
  FUN_80036344(auStack_58);
  FUN_80036344(auStack_40);
  if (iVar5 != 0) {
    FUN_800151c0(iVar5,iVar6);
    FUN_800150b8(iVar5);
  }
  return uVar7;
}


/* 0x8005f518 */

undefined4 FUN_8005f518(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  int *local_38;
  int local_34;
  int local_2c;

  uVar4 = 0;
  FUN_8003646c(auStack_50);
  FUN_8003646c(auStack_68);
  FUN_8003646c(&local_38);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8005f90c;
  if ((*(uint *)(param_3 + 0x3c) & 4) != 0) {
    if (*(int *)(param_3 + 0x44) == 0) {
      iVar2 = FUN_80037d34(0);
      if (iVar2 == 0) goto LAB_8005f90c;
      iVar3 = FUN_80037e3c(iVar2,*(undefined4 *)(param_3 + 0x1c),iVar1);
      if (iVar3 != 0) {
        if (*(int *)(param_3 + 0x44) == 0) {
          FUN_80013670(9,9,s_rsa_eay_c_806d57c4,0x26b);
          if (*(int *)(param_3 + 0x44) == 0) {
            *(int *)(param_3 + 0x44) = iVar2;
            iVar2 = 0;
          }
          FUN_80013670(10,9,s_rsa_eay_c_806d57d0,0x271);
        }
        if (iVar2 != 0) {
          FUN_80037ddc(iVar2);
        }
        goto LAB_8005f618;
      }
LAB_8005f650:
      FUN_80037ddc(iVar2);
      goto LAB_8005f90c;
    }
LAB_8005f618:
    if (*(int *)(param_3 + 0x48) == 0) {
      iVar2 = FUN_80037d34(0);
      if (iVar2 == 0) goto LAB_8005f90c;
      iVar3 = FUN_80037e3c(iVar2,*(undefined4 *)(param_3 + 0x20),iVar1);
      if (iVar3 == 0) goto LAB_8005f650;
      if (*(int *)(param_3 + 0x48) == 0) {
        FUN_80013670(9,9,s_rsa_eay_c_806d57dc,0x283);
        if (*(int *)(param_3 + 0x48) == 0) {
          *(int *)(param_3 + 0x48) = iVar2;
          iVar2 = 0;
        }
        FUN_80013670(10,9,s_rsa_eay_c_806d57e8,0x289);
      }
      if (iVar2 != 0) {
        FUN_80037ddc(iVar2);
      }
    }
  }
  iVar2 = FUN_800336f0(0,auStack_68,param_2,*(undefined4 *)(param_3 + 0x20),iVar1);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                      (auStack_50,auStack_68,*(undefined4 *)(param_3 + 0x28),
                       *(undefined4 *)(param_3 + 0x20),iVar1,*(undefined4 *)(param_3 + 0x48));
    if (iVar2 != 0) {
      iVar2 = FUN_800336f0(0,auStack_68,param_2,*(undefined4 *)(param_3 + 0x1c),iVar1);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                          (param_1,auStack_68,*(undefined4 *)(param_3 + 0x24),
                           *(undefined4 *)(param_3 + 0x1c),iVar1,*(undefined4 *)(param_3 + 0x44));
        if ((((iVar2 != 0) && (iVar2 = FUN_8003ceec(param_1,param_1,auStack_50), iVar2 != 0)) &&
            ((*(int *)(param_1 + 0xc) == 0 ||
             (iVar2 = FUN_8003ca60(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar2 != 0))))
           && (iVar2 = FUN_80038f14(auStack_68,param_1,*(undefined4 *)(param_3 + 0x2c),iVar1),
              iVar2 != 0)) {
          iVar2 = FUN_800336f0(0,param_1,auStack_68,*(undefined4 *)(param_3 + 0x1c),iVar1);
          if ((iVar2 != 0) &&
             ((((*(int *)(param_1 + 0xc) == 0 ||
                (iVar2 = FUN_8003ca60(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar2 != 0))
               && (iVar2 = FUN_80038f14(auStack_68,param_1,*(undefined4 *)(param_3 + 0x20),iVar1),
                  iVar2 != 0)) && (iVar2 = FUN_8003ca60(param_1,auStack_68,auStack_50), iVar2 != 0))
             )) {
            if (*(int *)(param_3 + 0x14) == 0) {
              uVar4 = 1;
            }
            else {
              if (*(int *)(param_3 + 0x10) != 0) {
                iVar2 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                  (&local_38,param_1,*(undefined4 *)(param_3 + 0x14),
                                   *(undefined4 *)(param_3 + 0x10),iVar1,0);
                if ((iVar2 == 0) || (iVar2 = FUN_8003ceec(&local_38,&local_38,param_2), iVar2 == 0))
                goto LAB_8005f90c;
                iVar2 = FUN_800336f0(0,&local_38,&local_38,*(undefined4 *)(param_3 + 0x10),iVar1);
                if ((iVar2 == 0) ||
                   ((local_2c != 0 &&
                    (iVar2 = FUN_8003ca60(&local_38,&local_38,*(undefined4 *)(param_3 + 0x10)),
                    iVar2 == 0)))) goto LAB_8005f90c;
                if (local_34 == 0) {
                  uVar4 = 1;
                  goto LAB_8005f90c;
                }
                if ((local_34 == 1) && (*local_38 == 0)) {
                  uVar4 = 1;
                  goto LAB_8005f90c;
                }
                iVar2 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                  (param_1,param_2,*(undefined4 *)(param_3 + 0x18),
                                   *(undefined4 *)(param_3 + 0x10),iVar1,0);
                if (iVar2 == 0) goto LAB_8005f90c;
              }
              uVar4 = 1;
            }
          }
        }
      }
    }
  }
LAB_8005f90c:
  FUN_80036344(auStack_50);
  FUN_80036344(auStack_68);
  FUN_80036344(&local_38);
  FUN_80033568(iVar1);
  return uVar4;
}


/* 0x8005f96c */

undefined4 FUN_8005f96c(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_80037ddc(*(undefined4 *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_80037ddc(*(undefined4 *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_80037ddc(*(undefined4 *)(param_1 + 0x48));
  }
  return 1;
}


/* 0x8005fa00 */

void FUN_8005fa00(void)

{
  FUN_8025a0e4();
  return;
}


/* 0x8005fa20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8005fa20(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_34;
  int local_2c;

  iVar9 = 0;
  local_34 = 0xffffffff;
  local_2c = 0;
  iVar1 = FUN_800334f0();
  if ((iVar1 != 0) && (local_2c = FUN_800334f0(), local_2c != 0)) {
    FUN_800335d8(iVar1);
    uVar2 = FUN_80033614(iVar1);
    puVar3 = (undefined4 *)FUN_80033614(iVar1);
    uVar4 = FUN_80033614(iVar1);
    iVar5 = FUN_80033614(iVar1);
    if (iVar5 != 0) {
      iVar5 = (param_1 + 1) / 2;
      iVar9 = FUN_8005ffe0();
      if (iVar9 != 0) {
        uVar6 = FUN_80036490();
        *(undefined4 *)(iVar9 + 0x14) = uVar6;
        uVar8 = 0;
        if (*(int *)(iVar9 + 0x14) != 0) {
          do {
            if ((param_2 >> (uVar8 & 0x1f) & 1) != 0) {
              FUN_80036f28(*(undefined4 *)(iVar9 + 0x14),uVar8);
            }
            uVar8 = uVar8 + 1;
            iVar10 = 0;
          } while (uVar8 < 0x20);
          while( true ) {
            uVar6 = FUN_800394a0(0,iVar5,0,0,0,param_3,param_4);
            *(undefined4 *)(iVar9 + 0x1c) = uVar6;
            if (*(int *)(iVar9 + 0x1c) == 0) break;
            iVar7 = FUN_80614f78();
            if (_DAT_8091d854 == iVar7) {
              FUN_8025a55c();
            }
            uVar6 = FUN_80036208();
            iVar7 = FUN_8003ceec(uVar4,*(undefined4 *)(iVar9 + 0x1c),uVar6);
            if ((iVar7 == 0) ||
               (iVar7 = FUN_800357a0(puVar3,uVar4,*(undefined4 *)(iVar9 + 0x14),iVar1), iVar7 == 0))
            break;
            if ((puVar3[1] == 1) && ((*(int *)*puVar3 == 1 && (puVar3[3] == 0)))) {
              if (param_3 != (code *)0x0) {
                (*param_3)(3,0,param_4);
              }
              goto LAB_8005fc30;
            }
            iVar7 = iVar10;
            if (param_3 != (code *)0x0) {
              iVar7 = iVar10 + 1;
              (*param_3)(2,iVar10,param_4);
            }
            FUN_800363e4(*(undefined4 *)(iVar9 + 0x1c));
            iVar10 = iVar7;
          }
        }
      }
    }
  }
LAB_8005ff50:
  FUN_80033678(iVar1);
  FUN_80033568(iVar1);
  FUN_80033568(local_2c);
  iVar1 = iVar9;
  if (((local_34 & -(uint)(local_34 != 0xffffffff)) == 0) && (iVar1 = 0, iVar9 != 0)) {
    FUN_800601c0(iVar9);
    iVar1 = 0;
  }
  return iVar1;
LAB_8005fc30:
  uVar6 = FUN_800394a0(0,param_1 - iVar5,0,0,0,param_3,param_4);
  *(undefined4 *)(iVar9 + 0x20) = uVar6;
  if (*(int *)(iVar9 + 0x20) == 0) goto LAB_8005ff50;
  iVar7 = FUN_80614f78();
  if (_DAT_8091d854 == iVar7) {
    FUN_8025a55c();
  }
  uVar6 = FUN_80036208();
  iVar7 = FUN_8003ceec(uVar4,*(undefined4 *)(iVar9 + 0x20),uVar6);
  if ((iVar7 == 0) ||
     (iVar7 = FUN_800357a0(puVar3,uVar4,*(undefined4 *)(iVar9 + 0x14),iVar1), iVar7 == 0))
  goto LAB_8005ff50;
  if ((puVar3[1] == 1) &&
     (((*(int *)*puVar3 == 1 && (puVar3[3] == 0)) &&
      (iVar7 = FUN_80036e34(*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x20)), iVar7 != 0
      )))) {
    if (param_3 != (code *)0x0) {
      (*param_3)(3,1,param_4);
    }
    iVar5 = FUN_80036e34(*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x20));
    if (iVar5 < 0) {
      uVar6 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 0x20);
      *(undefined4 *)(iVar9 + 0x20) = uVar6;
    }
    uVar6 = FUN_80036490();
    *(undefined4 *)(iVar9 + 0x10) = uVar6;
    if ((*(int *)(iVar9 + 0x10) != 0) &&
       (iVar5 = FUN_80038f14(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x1c),
                             *(undefined4 *)(iVar9 + 0x20),iVar1), iVar5 != 0)) {
      iVar5 = FUN_80614f78();
      if (_DAT_8091d854 == iVar5) {
        FUN_8025a55c();
      }
      uVar6 = FUN_80036208();
      iVar5 = FUN_8003ceec(puVar3,*(undefined4 *)(iVar9 + 0x1c),uVar6);
      if (iVar5 != 0) {
        uVar6 = FUN_80036208();
        iVar5 = FUN_8003ceec(uVar4,*(undefined4 *)(iVar9 + 0x20),uVar6);
        if ((iVar5 != 0) && (iVar5 = FUN_80038f14(uVar2,puVar3,uVar4,iVar1), iVar5 != 0)) {
          iVar5 = FUN_80614f78();
          if (_DAT_8091d854 == iVar5) {
            FUN_8025a55c();
          }
          uVar2 = FUN_80035a20(0,*(undefined4 *)(iVar9 + 0x14),uVar2,local_2c);
          *(undefined4 *)(iVar9 + 0x18) = uVar2;
          if (*(int *)(iVar9 + 0x18) != 0) {
            uVar2 = FUN_80036490();
            *(undefined4 *)(iVar9 + 0x24) = uVar2;
            if ((*(int *)(iVar9 + 0x24) != 0) &&
               (iVar5 = FUN_800336f0(0,*(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar9 + 0x18),
                                     puVar3,iVar1), iVar5 != 0)) {
              iVar5 = FUN_80614f78();
              if (_DAT_8091d854 == iVar5) {
                FUN_8025a55c();
              }
              uVar2 = FUN_80036490();
              *(undefined4 *)(iVar9 + 0x28) = uVar2;
              if ((*(int *)(iVar9 + 0x28) != 0) &&
                 (iVar5 = FUN_800336f0(0,*(undefined4 *)(iVar9 + 0x28),*(undefined4 *)(iVar9 + 0x18)
                                       ,uVar4,iVar1), iVar5 != 0)) {
                iVar5 = FUN_80614f78();
                if (_DAT_8091d854 == iVar5) {
                  FUN_8025a55c();
                }
                uVar2 = FUN_80035a20(0,*(undefined4 *)(iVar9 + 0x20),*(undefined4 *)(iVar9 + 0x1c),
                                     local_2c);
                *(undefined4 *)(iVar9 + 0x2c) = uVar2;
                if (*(int *)(iVar9 + 0x2c) != 0) {
                  iVar5 = FUN_80614f78();
                  if (_DAT_8091d854 == iVar5) {
                    FUN_8025a55c();
                  }
                  local_34 = 1;
                }
              }
            }
          }
        }
      }
    }
    goto LAB_8005ff50;
  }
  iVar7 = iVar10;
  if (param_3 != (code *)0x0) {
    iVar7 = iVar10 + 1;
    (*param_3)(2,iVar10,param_4);
  }
  FUN_800363e4(*(undefined4 *)(iVar9 + 0x20));
  iVar10 = iVar7;
  goto LAB_8005fc30;
}


/* 0x8005ffe0 */

void FUN_8005ffe0(void)

{
  FUN_800600c0(0);
  return;
}

