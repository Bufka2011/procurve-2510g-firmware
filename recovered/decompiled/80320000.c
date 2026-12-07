/* Ghidra pseudocode, grouped by entry address. */

/* 0x80320140 */

void FUN_80320140(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [8];

  puVar1 = (undefined4 *)FUN_80322750();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_805e4eb0(auStack_28,puVar1 + 5,6);
    FUN_8031c458(1,auStack_28,param_2);
    FUN_8031c458(2,auStack_28,param_2);
    iVar3 = (int)puVar1 + 0x1a;
    iVar2 = FUN_805e4e60(iVar3,&DAT_806b1850,6);
    if (iVar2 != 0) {
      FUN_8031c140(2,auStack_28,iVar3,0,0,param_2);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    FUN_805e4eb0(puVar1 + 5,&DAT_806b1850,6);
    FUN_805e4eb0(iVar3,&DAT_806b1850,6);
    puVar1[8] = 0;
  }
  FUN_8031e830(param_1);
  return;
}


/* 0x80320250 */

undefined4 FUN_80320250(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [6];
  undefined1 auStack_b2 [138];
  int local_28 [2];

  iVar1 = param_1 * 0x18;
  iVar3 = param_1 * 0x24;
  if ((*(int *)(&DAT_8082c030 + iVar1) == 0) && (param_2 == 0)) {
    return 0;
  }
  if (*(int *)(&DAT_8082c034 + iVar1) != 0) {
    if (param_2 == 0) goto LAB_80320318;
    iVar2 = FUN_805e4e60(iVar1 + -0x7f7d3fc4,param_2,6);
    if (iVar2 != 0) {
      FUN_80320140(param_1,param_4);
    }
  }
  if (((param_2 != 0) && (iVar2 = FUN_803204e4(param_2,local_28), iVar2 != 0)) &&
     (param_1 != local_28[0])) {
    FUN_80320480(local_28[0],param_4);
  }
LAB_80320318:
  if (*(int *)(&DAT_8082c02c + iVar1) == 0) {
    *(int *)(&DAT_8082c02c + iVar1) = 1;
    FUN_80321950(param_1,1);
  }
  if (param_2 != 0) {
    *(undefined4 *)(&DAT_8082c030 + iVar1) = 1;
    FUN_805e4eb0(iVar1 + -0x7f7d3fc4,param_2,6);
    FUN_80321dc0(param_1,param_2,1);
  }
  if (*(int *)(&DAT_8082c034 + iVar1) == 0) {
    *(undefined4 *)(&DAT_8082c034 + iVar1) = 1;
    *(undefined4 *)(&DAT_8082c038 + iVar1) = 0;
    FUN_80321eb0(param_1,1,1);
  }
  iVar1 = iVar1 + -0x7f7d3fc4;
  FUN_8031c458(2,iVar1,param_4);
  FUN_8031c458(1,iVar1,param_4);
  iVar1 = FUN_80315f14(iVar1,auStack_c0);
  if (iVar1 == 0) {
    if ((*(int *)(&DAT_8082c1ac + iVar3) == 0) || (*(int *)(&DAT_8082c1bc + iVar3) != 2)) {
      *(int *)(&DAT_8082c1ac + iVar3) = 1;
      *(undefined4 *)(&DAT_8082c1b8 + iVar3) = 0;
      FUN_805e4eb0(iVar3 + -0x7f7d3e40,auStack_b8,6);
      FUN_805e4eb0(iVar3 + -0x7f7d3e3a,&DAT_806b1850,6);
      *(undefined4 *)(&DAT_8082c1cc + iVar3) = 0;
      *(undefined4 *)(&DAT_8082c1bc + iVar3) = 0xe;
      *(undefined4 *)(&DAT_8082c1b4 + iVar3) = 0;
      FUN_80321d2c(param_1,0xe,0);
    }
  }
  else {
    FUN_8031c140(1,auStack_b8,auStack_b2,param_1,param_3,param_4);
  }
  return 1;
}


/* 0x80320480 */

void FUN_80320480(undefined4 param_1)

{
  undefined4 *puVar1;

  FUN_80320140();
  puVar1 = (undefined4 *)FUN_8032057c(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    FUN_805e4eb0(puVar1 + 4,&DAT_806b1850,6);
  }
  FUN_803219d4(param_1);
  return;
}


/* 0x803204e4 */

int FUN_803204e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  while ((iVar1 = FUN_8032057c(iVar3), iVar1 == 0 ||
         (iVar2 = FUN_805e4e60(iVar1 + 0x10,param_1,6), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    if (0xf < iVar3) {
      if (param_2 != (int *)0x0) {
        *param_2 = 0;
      }
      return 0;
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  return iVar1;
}


/* 0x8032057c */

uint FUN_8032057c(int param_1)

{
  return (uint)(&DAT_8082c02c + param_1 * 0x18) &
         -(uint)(*(int *)(&DAT_8082c02c + param_1 * 0x18) != 0);
}


/* 0x803205a8 */

void FUN_803205a8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_20 [2];

  iVar1 = param_1 * 0x18;
  if (*(int *)(&DAT_8082c034 + iVar1) != 0) {
    FUN_80320140(param_1,param_3);
  }
  if (((param_2 != 0) && (iVar2 = FUN_803204e4(param_2,local_20), iVar2 != 0)) &&
     (param_1 != local_20[0])) {
    FUN_80320480(local_20[0],param_3);
  }
  if (*(int *)(&DAT_8082c02c + iVar1) == 0) {
    *(int *)(&DAT_8082c02c + iVar1) = 1;
    FUN_80321950(param_1,1);
  }
  if (param_2 != 0) {
    *(undefined4 *)(&DAT_8082c030 + iVar1) = 1;
    FUN_805e4eb0(iVar1 + -0x7f7d3fc4,param_2,6);
    FUN_80321dc0(param_1,param_2,1);
  }
  if (*(int *)(&DAT_8082c034 + iVar1) != 0) {
    *(undefined4 *)(&DAT_8082c034 + iVar1) = 0;
  }
  *(undefined4 *)(&DAT_8082c038 + iVar1) = 0xffffffff;
  FUN_80321eb0(param_1,-(*(int *)(&DAT_8082c030 + iVar1) == 0) & 3U | 2,1);
  FUN_80321d2c(param_1,0,0);
  return;
}


/* 0x803206d0 */

void FUN_803206d0(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,int param_8,int param_9)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_806b1850;
  }
  FUN_805e4eb0(param_1,param_2,6);
  FUN_805e4eb0(param_1 + 6,(uint)DAT_8082c538 * 6 + -0x7f698df0,6);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  *(char *)(param_1 + 0x20) = (char)param_6;
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined **)(param_1 + 0x24) = &DAT_8082c3ec;
  }
  iVar7 = 1;
  uVar1 = 0;
  if (param_6 != 0) {
    uVar1 = (uint)(DAT_8082c028 != 0);
  }
  *(uint *)(param_1 + 0x28) = uVar1;
  iVar9 = 0;
  iVar8 = 0;
  iVar6 = param_1;
  do {
    if (*(int *)(param_1 + 0x28) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_803c6a50(0xffffffff,0,0xffffffff,0xa0,iVar7);
      iVar7 = iVar7 + 1;
      if (piVar2 != (int *)0x0) {
        iVar7 = *piVar2 + 1;
      }
    }
    if (((piVar2 == (int *)0x0) || ((*(byte *)(piVar2 + 6) & 2) == 0)) ||
       (puVar4 = (undefined4 *)piVar2[1], 0x14 < (int)puVar4[1])) {
      *(undefined1 *)(iVar6 + 0x2c) = 0;
    }
    else {
      FUN_805e5570(param_1 + iVar8 + 0x2c,*puVar4,puVar4[1]);
      *(undefined1 *)(iVar6 + *(int *)(piVar2[1] + 4) + 0x2c) = 0;
    }
    uVar1 = 0;
    if ((piVar2 != (int *)0x0) && ((*(byte *)(piVar2 + 6) & 4) != 0)) {
      uVar1 = (uint)(piVar2[2] == 5);
    }
    *(uint *)(iVar6 + 0x44) = uVar1;
    uVar1 = 0;
    if ((piVar2 != (int *)0x0) && ((*(byte *)(piVar2 + 6) & 8) != 0)) {
      uVar1 = (uint)(piVar2[3] == 2);
    }
    *(uint *)(iVar6 + 0x48) = uVar1;
    iVar6 = iVar6 + 0x20;
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + 0x20;
  } while (iVar9 < 5);
  FUN_805e4eb0(param_1 + 0x220,&DAT_80967216,6);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (param_8 != 0) {
    *(int *)(param_1 + 0xcc) = param_1 + 0x226;
    FUN_803263a0(param_1 + 0x226,param_8,0xffffffff);
  }
  if (param_9 != 0) {
    iVar7 = FUN_805e5520(0x80992054,&DAT_8082c7f0,4);
    if (iVar7 == 0) {
      *(int *)(param_1 + 0xd0) = param_1 + 0x267;
      FUN_803263a0(param_1 + 0x267,&DAT_809920b0,0x40);
    }
    *(int *)(param_1 + 0xd4) = param_1 + 0x2a8;
    FUN_80326330(param_1 + 0x2a8,&DAT_80992130,0x40);
    iVar7 = FUN_805e5520(0x80992068,&DAT_8082c7f4,4);
    if (iVar7 == 0) {
      *(int *)(param_1 + 0xd8) = param_1 + 0x2e9;
      FUN_803263a0(param_1 + 0x2e9,&DAT_809920f0,0x40);
    }
    *(int *)(param_1 + 0xdc) = param_1 + 0x32a;
    FUN_80326330(param_1 + 0x32a,&DAT_80992170,0x40);
  }
  iVar7 = 1;
  uVar1 = 0;
  if (param_6 != 0) {
    uVar1 = (uint)(DAT_8082c028 != 0);
  }
  *(uint *)(param_1 + 0x28) = uVar1;
  iVar9 = 0;
  iVar8 = 0;
  iVar6 = param_1;
  do {
    if (*(int *)(param_1 + 0x28) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_803c42f0(0xffffffff,0,0xffffffff,0xa0,iVar7);
      iVar7 = iVar7 + 1;
      if (piVar2 != (int *)0x0) {
        iVar7 = *piVar2 + 1;
      }
    }
    if (((piVar2 == (int *)0x0) || ((*(byte *)(piVar2 + 0xb) & 4) == 0)) ||
       (puVar4 = (undefined4 *)piVar2[2], 0x14 < (int)puVar4[1])) {
      *(undefined1 *)(iVar6 + 0xe0) = 0;
    }
    else {
      FUN_805e5570(param_1 + iVar8 + 0xe0,*puVar4,puVar4[1]);
      *(undefined1 *)(iVar6 + *(int *)(piVar2[2] + 4) + 0xe0) = 0;
    }
    iVar5 = 0;
    if ((piVar2 != (int *)0x0) && ((*(byte *)(piVar2 + 0xb) & 0x20) != 0)) {
      iVar5 = piVar2[5];
    }
    *(int *)(iVar6 + 0xf8) = iVar5;
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      if ((*(byte *)(piVar2 + 0xb) & 0x10) != 0) {
        uVar3 = **(undefined4 **)piVar2[4];
      }
    }
    *(undefined4 *)(iVar6 + 0xfc) = uVar3;
    iVar6 = iVar6 + 0x20;
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + 0x20;
  } while (iVar9 < 10);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x80320b2c */

undefined4 FUN_80320b2c(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_40 [32];

  FUN_80621c94(DAT_806e83e4,0xffffffff);
  uVar3 = 0;
  if ((DAT_806e83ec != 0 && 0 < param_1) && (param_1 < 6)) {
    piVar4 = (int *)(DAT_806e83ec + param_1 * 0xdc + -0xdc);
    if (*piVar4 != 0) {
      FUN_800c4ce0(*piVar4);
    }
    FUN_805e5050(piVar4,0,0xdc);
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      uVar1 = FUN_805e5490(param_2);
      if (uVar1 < 0x15) {
        FUN_805f2cf0(auStack_40,s__s_sw_d_8082c7f8,param_2,param_3);
        uVar3 = FUN_805e5490(auStack_40);
        iVar2 = FUN_800c3ad0(auStack_40,uVar3);
        *piVar4 = iVar2;
        iVar2 = 1;
        if (param_4 != 0) {
          iVar2 = 2;
        }
        piVar4[3] = iVar2;
        piVar4[2] = -(uint)(param_5 == 0) & 0x21 | 0x20;
      }
    }
    uVar3 = FUN_803d578c(piVar4,param_1);
  }
  FUN_80621a38(DAT_806e83e4);
  return uVar3;
}


/* 0x80320c9c */

undefined4 FUN_80320c9c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_40 [32];

  FUN_80621c94(DAT_806e83e4,0xffffffff);
  uVar4 = 0;
  if ((DAT_806e83e8 != 0 && 0 < param_1) && (param_1 < 0xb)) {
    piVar5 = (int *)(DAT_806e83e8 + param_1 * 0x34 + -0x34);
    if (*piVar5 != 0) {
      FUN_800c4ce0(*piVar5);
    }
    FUN_805e5050(piVar5,0,0x34);
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      uVar1 = FUN_805e5490(param_2);
      if (uVar1 < 0x15) {
        FUN_805f2cf0(auStack_40,s__s_sw_d_8082c800,param_2,param_3);
        uVar4 = FUN_805e5490(auStack_40);
        iVar2 = FUN_800c3ad0(auStack_40,uVar4);
        *piVar5 = iVar2;
        *(undefined1 *)(piVar5 + 2) = 1;
        uVar3 = FUN_800bfcc4(param_4);
        *(undefined1 *)((int)piVar5 + 9) = uVar3;
        piVar5[3] = (uint)DAT_8082c538;
        piVar5[5] = 1;
        piVar5[6] = (uint)DAT_8082c538;
        piVar5[7] = param_5;
        *(undefined2 *)(piVar5 + 8) = 0;
      }
    }
    uVar4 = FUN_803cfcc8(piVar5,param_1);
  }
  FUN_80621a38(DAT_806e83e4);
  return uVar4;
}


/* 0x80320e28 */

void FUN_80320e28(void)

{
  if (DAT_8082c01c == 3) {
    FUN_80621c94(DAT_8082c424,0xffffffff);
    if ((DAT_8082c01c == 3) && (DAT_8082c028 != 0)) {
      DAT_8082c43c = 1;
    }
    FUN_80621a38(DAT_8082c424);
  }
  return;
}


/* 0x80320ea0 */

void FUN_80320ea0(void)

{
  if (DAT_8082c01c == 3) {
    FUN_80621c94(DAT_8082c424,0xffffffff);
    if ((DAT_8082c01c == 3) && (DAT_8082c028 != 0)) {
      DAT_8082c43c = 1;
    }
    FUN_80621a38(DAT_8082c424);
  }
  return;
}


/* 0x80320f20 */

undefined4 *
FUN_80320f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_800ef498(&DAT_8082c81c,puVar1);
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = param_1;
    puVar1[5] = param_2;
    puVar1[6] = param_3;
    puVar1[7] = param_4;
    puVar1[8] = param_5;
    puVar1[9] = param_6;
  }
  return puVar1;
}


/* 0x80320fd8 */

void FUN_80320fd8(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_8082c81c);
  while (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x10) == param_1) && (*(int *)(iVar1 + 0x14) == param_2)) {
      *(undefined4 *)(iVar1 + 0xc) = 1;
    }
    iVar1 = FUN_800ef568(&DAT_8082c81c);
  }
  return;
}


/* 0x8032105c */

bool FUN_8032105c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined2 local_228;
  undefined1 uStack_226;
  undefined1 auStack_225 [517];

  bVar3 = false;
  iVar1 = FUN_805e5490(param_3);
  iVar2 = FUN_805e5490(param_4);
  iVar2 = iVar1 + iVar2 + 1;
  iVar4 = iVar2 + 3;
  if (iVar2 + 1U < 0x203) {
    local_228 = 1;
    FUN_805e52d0(&uStack_226,param_3);
    FUN_805e52d0(auStack_225 + iVar1,param_4);
    iVar1 = FUN_8032613c(param_2,param_1,0x45,&local_228,iVar4);
    bVar3 = iVar1 == iVar4;
  }
  return bVar3;
}


/* 0x80321138 */

undefined4 FUN_80321138(int param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];

  iVar4 = -1;
  iVar3 = -1;
  uVar5 = 0;
  if ((((param_1 == 1) && (param_3 != 0)) &&
      (iVar1 = FUN_803261f0(param_3,s_OCTET_8082c824), iVar1 != 0)) &&
     (pbVar2 = param_2, param_2 != (byte *)0x0)) {
    while( true ) {
      while ((PTR_PTR_80916aa0[*pbVar2] & 4) != 0) {
        pbVar2 = pbVar2 + 1;
      }
      if (*pbVar2 != 0x2e) break;
      pbVar2 = pbVar2 + 1;
    }
    if (*pbVar2 == 0x3a) {
      iVar1 = (int)pbVar2 - (int)param_2;
      if (iVar1 - 3U < 0xd) {
        FUN_805e5570(auStack_40,param_2,iVar1);
        auStack_40[iVar1] = 0;
        iVar1 = FUN_803f6b18(auStack_40,local_30);
        if ((iVar1 == 0) && (pbVar2[1] != 0)) {
          uVar5 = 1;
          iVar4 = FUN_803fb0cc(2,2,0);
          if (iVar4 == -1) goto LAB_80321320;
          iVar3 = FUN_803fb0cc(2,2,0);
          if (iVar3 != -1) {
            FUN_80621c94(DAT_8082c810,0xffffffff);
            FUN_80320fd8(param_4,param_5);
            iVar1 = FUN_8032105c(local_30[0],iVar3,pbVar2 + 1,param_3);
            if ((iVar1 != 0) &&
               (iVar1 = FUN_80320f20(param_4,param_5,iVar4,local_30[0],0,iVar3), iVar1 != 0)) {
              iVar4 = -1;
              iVar3 = -1;
              FUN_805f5488(DAT_8082c814,&DAT_8082c82c,1);
            }
            FUN_80621a38(DAT_8082c810);
          }
        }
      }
    }
  }
  if ((iVar4 != -1) && (FUN_805f53c4(iVar4), iVar4 == iVar3)) {
    iVar3 = -1;
  }
LAB_80321320:
  if (iVar3 != -1) {
    FUN_805f53c4(iVar3);
  }
  return uVar5;
}


/* 0x80321368 */

undefined4 FUN_80321368(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint auStack_478 [8];
  undefined4 local_458;
  undefined4 local_454;
  undefined1 auStack_450 [8];
  short local_448 [260];
  undefined1 auStack_240 [4];
  undefined4 local_23c;
  ushort local_238 [260];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];

  do {
    FUN_80604a5c(auStack_478,0x20);
    FUN_80621c94(DAT_8082c810,0xffffffff);
    auStack_478[DAT_8082c814 >> 5] = auStack_478[DAT_8082c814 >> 5] | 1 << (DAT_8082c814 & 0x1f);
    uVar4 = DAT_8082c814 & -(uint)(0 < (int)DAT_8082c814);
    for (iVar3 = FUN_800ef550(&DAT_8082c81c); iVar3 != 0; iVar3 = FUN_800ef568(&DAT_8082c81c,iVar3))
    {
      auStack_478[*(uint *)(iVar3 + 0x18) >> 5] =
           auStack_478[*(uint *)(iVar3 + 0x18) >> 5] | 1 << (*(uint *)(iVar3 + 0x18) & 0x1f);
      if ((int)uVar4 < *(int *)(iVar3 + 0x18)) {
        uVar4 = *(uint *)(iVar3 + 0x18);
      }
      auStack_478[*(uint *)(iVar3 + 0x24) >> 5] =
           auStack_478[*(uint *)(iVar3 + 0x24) >> 5] | 1 << (*(uint *)(iVar3 + 0x24) & 0x1f);
      if ((int)uVar4 < *(int *)(iVar3 + 0x24)) {
        uVar4 = *(uint *)(iVar3 + 0x24);
      }
    }
    FUN_80621a38(DAT_8082c810);
    local_458 = 1;
    local_454 = 0;
    iVar3 = FUN_805f9c28(uVar4 + 1,auStack_478,0,0,&local_458);
    if (iVar3 == -1) {
      FUN_80621c94(DAT_8082c810,0xffffffff);
      DAT_8082c818 = 0;
      FUN_80621a38(DAT_8082c810);
      return 0;
    }
    bVar2 = false;
    bVar1 = (auStack_478[DAT_8082c814 >> 5] & 1 << (DAT_8082c814 & 0x1f)) != 0;
    if (bVar1) {
      FUN_805f546c(DAT_8082c814,auStack_450,1);
    }
    FUN_80621c94(DAT_8082c810,0xffffffff);
    for (iVar3 = FUN_800ef550(&DAT_8082c81c); iVar3 != 0; iVar3 = FUN_800ef568(&DAT_8082c81c,iVar3))
    {
      if (*(int *)(iVar3 + 0xc) == 0) {
        if ((auStack_478[*(uint *)(iVar3 + 0x24) >> 5] & 1 << (*(uint *)(iVar3 + 0x24) & 0x1f)) != 0
           ) {
          bVar1 = true;
          *(undefined4 *)(iVar3 + 8) = 0x1e;
          uVar4 = FUN_80326074(*(undefined4 *)(iVar3 + 0x24),auStack_240,&local_23c,local_448,0x204)
          ;
          if ((1 < uVar4) && (local_448[0] == 3 || local_448[0] == 5)) {
            *(undefined4 *)(iVar3 + 0x20) = local_23c;
            FUN_8032613c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x10),
                         *(undefined4 *)(iVar3 + 0x14),local_448,uVar4);
          }
        }
        if ((auStack_478[*(uint *)(iVar3 + 0x18) >> 5] & 1 << (*(uint *)(iVar3 + 0x18) & 0x1f)) != 0
           ) {
          bVar1 = true;
          *(undefined4 *)(iVar3 + 8) = 0x1e;
          uVar4 = FUN_80326074(*(undefined4 *)(iVar3 + 0x18),auStack_30,auStack_2c,local_238,0x204);
          if (((1 < uVar4) && (local_238[0] - 4 < 2)) && (*(int *)(iVar3 + 0x20) != 0)) {
            FUN_8032613c(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined4 *)(iVar3 + 0x20),local_238,uVar4);
          }
        }
      }
      else {
        bVar2 = true;
      }
    }
    if (bVar2 || !bVar1) {
      iVar3 = FUN_800ef550(&DAT_8082c81c);
      while (iVar5 = iVar3, iVar5 != 0) {
        iVar3 = FUN_800ef568(&DAT_8082c81c,iVar5);
        bVar1 = false;
        if (*(int *)(iVar5 + 0xc) == 0) {
          if (*(int *)(iVar5 + 8) == 0) {
            *(undefined4 *)(iVar5 + 8) = 0x1e;
          }
          else {
            if (*(int *)(iVar5 + 8) < 2) goto LAB_80321728;
            *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
          }
        }
        else {
LAB_80321728:
          bVar1 = true;
        }
        if (bVar1) {
          FUN_805f53c4(*(undefined4 *)(iVar5 + 0x18));
          FUN_800ef598(&DAT_8082c81c,iVar5);
          FUN_805f84f8(iVar5);
        }
      }
    }
    FUN_80621a38(DAT_8082c810);
  } while( true );
}


/* 0x803217e0 */

void FUN_803217e0(void)

{
  int iVar1;

  DAT_8082c810 = FUN_80611ff8(9);
  if (DAT_8082c810 == 0) {
    FUN_800edcbc(s_stack_tftp_c_8082c830,0x3dc,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621c94(DAT_8082c810,0xffffffff);
  FUN_800f4ddc(DAT_8082c810,s_Stack_Tftp_Forwarding_Block_8082c840,0);
  FUN_800ef0e0(&DAT_8082c81c);
  if (DAT_8082c818 == 0) {
    iVar1 = FUN_805f90a8(s__pipe_stack_tftp_8082c85c,3,1);
    if (iVar1 == -1) {
      FUN_800edcbc(s_stack_tftp_c_8082c870,0x3f7,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_805f5214(s__pipe_stack_tftp_8082c880,2,0);
    if (iVar1 == -1) {
      FUN_800edcbc(s_stack_tftp_c_8082c894,0x3fe,0x102,PTR_s_internal_error_8072c904);
    }
    DAT_8082c818 = FUN_80612d20(s_mTftpFrwd_8082c8a4,99,0,8000,FUN_80321368,0,0,0,0,0,0,0,0,0,0);
    DAT_8082c814 = iVar1;
  }
  FUN_80621a38(DAT_8082c810);
  return;
}


/* 0x80321950 */

void FUN_80321950(undefined4 param_1,int param_2)

{
  undefined1 auStack_18 [8];

  if (param_2 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_805f2cf0(auStack_18,&DAT_8082c8b0,param_1);
  FUN_801362e8(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,5);
  FUN_801363d4(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,5);
  return;
}


/* 0x803219d4 */

void FUN_803219d4(undefined4 param_1)

{
  undefined1 auStack_18 [8];

  DAT_8082c438 = 1;
  FUN_805f2cf0(auStack_18,&DAT_8082c8b4,param_1);
  FUN_801362e8(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,6);
  FUN_801363d4(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,6);
  return;
}


/* 0x80321a54 */

void FUN_80321a54(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_801362e8(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082c8b8,param_1);
  FUN_801363d4(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082c8bc,param_1);
  FUN_80323b20(param_1);
  return;
}


/* 0x80321ae0 */

void FUN_80321ae0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_801362e8(s_STACK_80746cb8,s_STACK_AUTO_GRAB__s_80748088,&DAT_8082c8c0,param_1);
  FUN_801363d4(s_STACK_80746cb8,s_STACK_AUTO_GRAB__s_80748088,&DAT_8082c8c4,param_1);
  return;
}


/* 0x80321b64 */

void FUN_80321b64(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_801362e8(s_STACK_80746cb8,s_STACK_AUTO_JOIN__s_80748074,&DAT_8082c8c8,param_1);
  FUN_801363d4(s_STACK_80746cb8,s_STACK_AUTO_JOIN__s_80748074,&DAT_8082c8cc,param_1);
  return;
}


/* 0x80321be8 */

void FUN_80321be8(byte *param_1)

{
  undefined1 local_20 [16];

  if (param_1 == (byte *)0x0) {
    local_20[0] = 0;
  }
  else {
    FUN_805f2cf0(local_20,s__06x_06x_8082c8d0,
                 (uint)param_1[2] | (uint)*param_1 << 0x10 | (uint)param_1[1] << 8,
                 (uint)param_1[5] | (uint)param_1[3] << 0x10 | (uint)param_1[4] << 8);
  }
  FUN_80136c58(s_STACK_80746cb8,s_MANAGER_MACADDR__s_80748050,&DAT_8082c8dc,local_20);
  FUN_80136e20(s_STACK_80746cb8,s_MANAGER_MACADDR__s_80748050,&DAT_8082c8e0,local_20);
  return;
}


/* 0x80321cac */

void FUN_80321cac(undefined4 param_1)

{
  DAT_8082c438 = 1;
  FUN_801362e8(s_STACK_80746cb8,s_STACK_JOIN_STATUS__s_8074809c,&DAT_8082c8e4,param_1);
  FUN_801363d4(s_STACK_80746cb8,s_STACK_JOIN_STATUS__s_8074809c,&DAT_8082c8e8,param_1);
  return;
}


/* 0x80321d2c */

void FUN_80321d2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_18 [8];

  if (param_3 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_805f2cf0(auStack_18,&DAT_8082c8ec,param_1);
  FUN_801362e8(s_STACK_MEMBER_80746cc0,s_MEMBER_ADD_STATUS__s_80748104,auStack_18,param_2);
  FUN_801363d4(s_STACK_MEMBER_80746cc0,s_MEMBER_ADD_STATUS__s_80748104,auStack_18,param_2);
  return;
}


/* 0x80321dc0 */

void FUN_80321dc0(undefined4 param_1,byte *param_2,int param_3)

{
  undefined1 local_28 [16];
  undefined1 auStack_18 [8];

  if (param_3 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_805f2cf0(auStack_18,&DAT_8082c8f0,param_1);
  if (param_2 == (byte *)0x0) {
    local_28[0] = 0;
  }
  else {
    FUN_805f2cf0(local_28,s__06x_06x_8082c8f4,
                 (uint)param_2[2] | (uint)*param_2 << 0x10 | (uint)param_2[1] << 8,
                 (uint)param_2[5] | (uint)param_2[3] << 0x10 | (uint)param_2[4] << 8);
  }
  FUN_80136c58(s_STACK_MEMBER_80746cc0,s_MEMBER_MACADDR__s_807480dc,auStack_18,local_28);
  FUN_80136e20(s_STACK_MEMBER_80746cc0,s_MEMBER_MACADDR__s_807480dc,auStack_18,local_28);
  return;
}


/* 0x80321eb0 */

void FUN_80321eb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_18 [8];

  if (param_3 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_805f2cf0(auStack_18,&DAT_8082c900,param_1);
  FUN_801362e8(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,param_2);
  FUN_801363d4(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_18,param_2);
  return;
}


/* 0x80321f44 */

void FUN_80321f44(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_8082c438 = 1;
  }
  FUN_801362e8(s_STACK_80746cb8,s_STACK_SNMP_PROPAGATE__s_807480b4,&DAT_8082c904,param_1);
  FUN_801363d4(s_STACK_80746cb8,s_STACK_SNMP_PROPAGATE__s_807480b4,&DAT_8082c908,param_1);
  return;
}


/* 0x80321fc8 */

void FUN_80321fc8(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8082c90c;
  }
  DAT_8082c438 = 1;
  FUN_80136c58(s_STACK_80746cb8,s_STACK_NAME__s_80748064,&DAT_8082c910,param_1);
  FUN_80136e20(s_STACK_80746cb8,s_STACK_NAME__s_80748064,&DAT_8082c914,param_1);
  return;
}


/* 0x80322060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80322060(undefined2 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_70 [88];

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 2) {
    iVar1 = FUN_805e4e60(param_2,&DAT_8082c418,6);
    if (iVar1 == 0) {
      DAT_8082c414 = 0;
      FUN_805e4eb0(&DAT_8082c41e,&DAT_806b1850,6);
      FUN_8031e7ec();
    }
  }
  else if (DAT_8082c01c == 3) {
    iVar1 = 1;
    do {
      iVar2 = FUN_80322750(iVar1);
      if ((iVar2 != 0) && (iVar3 = FUN_805e4e60(param_2,iVar2 + 0x14,6), iVar3 == 0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        FUN_805e4eb0(iVar2 + 0x1a,&DAT_806b1850,6);
        FUN_8031e830(iVar1);
        FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_80969158 + 4),*param_2,param_2[1],param_2[2],
                     param_2[3],param_2[4],param_2[5]);
        uVar4 = FUN_80115ee4(param_1,0x12,2,2,10,2,0,0);
        FUN_801137d8(uVar4,0x12,2,2,0x192,auStack_70);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
  }
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x80322210 */

void FUN_80322210(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 2) {
    iVar1 = FUN_805e4e60(param_1 + 2,&DAT_8082c418,6);
    if (iVar1 == 0) {
      DAT_8082c414 = 1;
      FUN_805e4eb0(&DAT_8082c41e,(int)param_1 + 0xe,6);
      if ((DAT_8082c410 != 0) && (iVar1 = FUN_805e4e60(&DAT_8082c41e,&DAT_806b1850,6), iVar1 != 0))
      {
        FUN_8031e554(DAT_8082c410,&DAT_8082c41e,0);
      }
      if (*param_1 == 0) {
        FUN_8031c458(6,param_1 + 2,param_2);
        FUN_8031c140(6,param_1 + 2,(int)param_1 + 0xe,0,0,param_2);
        FUN_8031c7d8(0,0);
      }
    }
  }
  else {
    piVar4 = param_1 + 2;
    if (DAT_8082c01c == 3) {
      iVar1 = 1;
      do {
        iVar2 = FUN_80322750(iVar1);
        if ((iVar2 != 0) && (iVar3 = FUN_805e4e60(piVar4,iVar2 + 0x14,6), iVar3 == 0)) {
          iVar3 = iVar2 + 0x1a;
          *(undefined4 *)(iVar2 + 0xc) = 1;
          *(int *)(iVar2 + 0x20) = param_1[5];
          FUN_805e4eb0(iVar3,(int)param_1 + 0xe,6);
          iVar2 = FUN_805e4e60(iVar3,&DAT_806b1850,6);
          if (iVar2 != 0) {
            FUN_8031e304(iVar1,iVar3);
          }
          if (*param_1 == 0) {
            FUN_8031c458(3,piVar4,param_2);
            FUN_8031c140(3,piVar4,(int)param_1 + 0xe,iVar1,0,param_2);
            FUN_8031c7d8(0,0);
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x10);
      if (((DAT_8082c024 != 0) && (param_1[8] != 0)) && (iVar1 = 0, param_1[9] != 0)) {
        iVar2 = 1;
        do {
          iVar3 = iVar2;
          iVar2 = FUN_80322750(iVar3);
          if (iVar2 == 0) {
            if (iVar1 == 0) {
              iVar1 = iVar3;
            }
          }
          else {
            iVar2 = FUN_805e4e60(param_1 + 2,iVar2 + 0x14,6);
            if (iVar2 == 0) break;
          }
          iVar2 = iVar3 + 1;
          iVar3 = iVar1;
        } while (iVar2 < 0x10);
        if (iVar3 != 0) {
          FUN_80320250(iVar3,param_1 + 2,0,param_2);
          FUN_80319d50(iVar3,param_1,param_2);
        }
      }
    }
  }
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x803224c0 */

void FUN_803224c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [24];
  int local_98;
  int local_94;
  undefined1 auStack_20 [8];

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if ((DAT_8082c01c == 3) && (DAT_8082c024 != 0)) {
    FUN_805e4eb0(auStack_20,&DAT_806b1850,6);
    do {
      iVar1 = FUN_80316d24(auStack_20,auStack_b8,0xa1);
      if (iVar1 == 0) break;
      FUN_805e4eb0(auStack_20,auStack_b0,6);
      if ((local_98 != 0) && (iVar1 = 0, local_94 != 0)) {
        iVar3 = 1;
        do {
          iVar2 = FUN_80322750(iVar3);
          if (iVar2 == 0) {
            if (iVar1 == 0) {
              iVar1 = iVar3;
            }
          }
          else {
            iVar2 = FUN_805e4e60(auStack_20,iVar2 + 0x14,6);
            if (iVar2 == 0) {
              iVar1 = iVar3;
              break;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x10);
        if (iVar1 != 0) {
          FUN_80320250(iVar1,auStack_b0,0,param_1);
          FUN_80319d50(iVar1,auStack_b8,param_1);
        }
        if (iVar3 == 0xf) break;
      }
      iVar1 = FUN_80402afc(auStack_20);
    } while (iVar1 != 0);
  }
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8032261c */

void FUN_8032261c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  DAT_8082c484 = DAT_8082c484 + 1;
  DAT_8082c410 = (uint)*(byte *)(param_1 + 0x20);
  uVar1 = FUN_805e5490(*(undefined4 *)(param_1 + 0x24));
  FUN_8031a884(*(undefined4 *)(param_1 + 0x24),uVar1,param_2);
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    iVar3 = iVar3 + 1;
    FUN_80320b2c(iVar3,param_1 + iVar2 + 0x2c,*(undefined1 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + iVar2 + 0x44),*(undefined4 *)(param_1 + iVar2 + 0x48));
    if (4 < iVar3) break;
    iVar2 = iVar3 * 0x20;
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + 1;
    FUN_80320c9c(iVar3,param_1 + iVar2 + 0xe0,*(undefined1 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + iVar2 + 0xf8),*(undefined4 *)(param_1 + iVar2 + 0xfc));
    iVar2 = iVar3 * 0x20;
  } while (iVar3 < 10);
  FUN_805e4eb0(&DAT_8082c41e,param_1 + 6,6);
  if ((DAT_8082c410 != 0) && (iVar2 = FUN_805e4e60(&DAT_8082c41e,&DAT_806b1850,6), iVar2 != 0)) {
    FUN_8031e554(DAT_8082c410,&DAT_8082c41e,0);
  }
  FUN_8031fd40(param_2);
  return;
}


/* 0x80322750 */

uint FUN_80322750(int param_1)

{
  return (uint)(&DAT_8082c1ac + param_1 * 0x24) &
         -(uint)(*(int *)(&DAT_8082c1ac + param_1 * 0x24) != 0);
}


/* 0x8032277c */

bool FUN_8032277c(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  char acStack_50 [56];

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c504 == '\0') {
    puVar1 = (undefined1 *)FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_8082c920);
  }
  else {
    puVar1 = &DAT_8082c504;
  }
  FUN_80326410(acStack_50,puVar1);
  FUN_80621a38(DAT_8082c424);
  iVar2 = FUN_80404cc8();
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = FUN_805e5490(iVar2);
  }
  bVar4 = false;
  iVar3 = FUN_80404d88();
  if (iVar2 != 0 && iVar3 != 0) {
    iVar2 = FUN_805e5520(iVar2,acStack_50,iVar5);
    bVar4 = false;
    if ((iVar2 == 0) && (bVar4 = false, acStack_50[iVar5] == ' ')) {
      iVar2 = FUN_803261f0(iVar3,acStack_50 + iVar5 + 1);
      bVar4 = iVar2 != 0;
    }
  }
  return bVar4;
}


/* 0x80322898 */

undefined4 FUN_80322898(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char acStack_48 [56];

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c504 == '\0') {
    puVar1 = (undefined1 *)FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_8082c924);
  }
  else {
    puVar1 = &DAT_8082c504;
  }
  FUN_80326410(acStack_48,puVar1);
  FUN_80621a38(DAT_8082c424);
  iVar2 = FUN_805e5490(param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_805e5520(acStack_48,param_1,iVar2);
    if (iVar3 != 0) {
      return 0;
    }
    if (acStack_48[iVar2] != '-') {
      return 0;
    }
    if ((PTR_PTR_80916aa0[(byte)acStack_48[iVar2 + 1]] & 4) != 0) {
      pbVar4 = (byte *)(acStack_48 + iVar2 + 2);
      while ((PTR_PTR_80916aa0[*pbVar4] & 4) != 0) {
        pbVar4 = pbVar4 + 1;
      }
      if (*pbVar4 == 0) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


/* 0x803229c4 */

bool FUN_803229c4(int param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 - 1U < 0xf) {
    iVar1 = FUN_80322750();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x803229f8 */

bool FUN_803229f8(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 2) {
    iVar1 = FUN_805e4e60(&DAT_8082c418,param_1,6);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
    if (DAT_8082c01c == 3) {
      iVar1 = FUN_80322a94(param_1,0);
      bVar2 = iVar1 != 0;
    }
  }
  FUN_80621a38(DAT_8082c424);
  return bVar2;
}


/* 0x80322a94 */

int FUN_80322a94(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  while ((iVar1 = FUN_80322750(iVar3), iVar1 == 0 ||
         (iVar2 = FUN_805e4e60(iVar1 + 0x14,param_1,6), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    if (0xf < iVar3) {
      if (param_2 != (int *)0x0) {
        *param_2 = 0;
      }
      return 0;
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  return iVar1;
}


/* 0x80322b2c */

void FUN_80322b2c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (((DAT_8082c01c == 3 && 0 < param_1) && (param_1 < 0x10)) &&
     (iVar1 = FUN_80322750(param_1), iVar1 != 0)) {
    puVar2 = (undefined *)(iVar1 + 0x14);
  }
  else {
    puVar2 = &DAT_806b1850;
  }
  FUN_805e4eb0(param_2,puVar2,6);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x80322bd8 */

int FUN_80322bd8(void)

{
  int iVar1;

  do {
    DAT_8082c444 = DAT_8082c444 + 1;
    if (DAT_8082c444 < 1) {
      DAT_8082c444 = 1;
    }
    iVar1 = FUN_8031c588(DAT_8082c444);
  } while (iVar1 != 0);
  return DAT_8082c444;
}


/* 0x80322c3c */

void FUN_80322c3c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    iVar2 = FUN_8031f6f4(iVar1,param_1,1);
    if (iVar2 == 0) {
      FUN_800e8ac4(iVar1);
      FUN_800f5450(s_stackPackTransmit__stackXfer_fai_8082c928,0,0,0,0,0,0);
    }
    else {
      FUN_800abc48(iVar1,DAT_8082c538,0,2);
    }
  }
  return;
}


/* 0x80322cd4 */

void FUN_80322cd4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  pcVar3 = (char *)0x0;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 1) {
    if (*(int *)(param_1 + 0x18) != 1) {
      pcVar3 = s_not_a_member_of_a_stack_8082c9a4;
      goto LAB_80322ebc;
    }
    iVar1 = FUN_80323a40(*(undefined4 *)(param_1 + 0xcc));
    if (iVar1 == 0) {
      pcVar3 = s_invalid_password_8082c990;
      goto LAB_80322ebc;
    }
LAB_80322e44:
    DAT_8082c480 = DAT_8082c480 + 1;
LAB_80322e4c:
    FUN_8031a3bc(param_1 + 0x220,param_2);
  }
  else {
    if (DAT_8082c01c == 0) {
      pcVar3 = s_not_a_member_of_a_stack_8082c978;
      if (*(int *)(param_1 + 0x18) == 1) {
        pcVar3 = s_stacking_disabled___cannot_join_s_8082c950;
      }
      goto LAB_80322ebc;
    }
    if (DAT_8082c01c != 2) {
      if (DAT_8082c01c == 3) {
        pcVar3 = s_commander_of_another_stack_alrea_8082ca04;
      }
      else {
        pcVar3 = s_invalid_internal_stack_status_8082ca28;
      }
      goto LAB_80322ebc;
    }
    iVar1 = FUN_805e4e60(param_1 + 0x220,&DAT_8082c418,6);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x18) != 1) {
        pcVar3 = s_member_of_another_stack_already_8082c9e4;
        goto LAB_80322ebc;
      }
      iVar1 = FUN_80323a40(*(undefined4 *)(param_1 + 0xcc));
      if (iVar1 == 0) {
        pcVar3 = s_invalid_password_8082c9d0;
        goto LAB_80322ebc;
      }
      FUN_8031a9b0(param_2);
      goto LAB_80322e44;
    }
    if (*(int *)(param_1 + 0x18) != 3) {
      iVar1 = FUN_80323a40(*(undefined4 *)(param_1 + 0xcc));
      if (iVar1 == 0) {
        pcVar3 = s_invalid_password_8082c9bc;
        goto LAB_80322ebc;
      }
      goto LAB_80322e4c;
    }
  }
  FUN_803236f4(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),param_2);
  FUN_8032261c(param_1,param_2);
LAB_80322ebc:
  if (*(int *)(param_1 + 0x18) == 1) {
    piVar2 = &DAT_8082c468;
    if (pcVar3 != (char *)0x0) {
      piVar2 = &DAT_8082c464;
    }
    *piVar2 = *piVar2 + 1;
  }
  FUN_80323674(param_1,0,pcVar3,0);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x80322f40 */

void FUN_80322f40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int local_28 [2];

  local_28[0] = 0;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  pcVar6 = (char *)0x0;
  uVar5 = 0;
  if (DAT_8082c01c < 3) {
    pcVar6 = s_not_a_command_switch_8082ca48;
  }
  else if (DAT_8082c01c == 3) {
    iVar1 = FUN_80322a94(param_1 + 0x220,local_28);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x18) == 4)) {
      iVar1 = 1;
      do {
        iVar2 = FUN_80322750(iVar1);
        if (iVar2 == 0) {
          local_28[0] = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x10);
    }
    if (local_28[0] == 0) {
      pcVar6 = s_not_a_member_of_a_stack_8082ca84;
      if (*(int *)(param_1 + 0x18) == 4) {
        pcVar6 = s_stack_is_full__cannot_add_any_mo_8082ca60;
      }
    }
    else {
      iVar1 = local_28[0] * 0x18;
      iVar2 = local_28[0] * 0x24;
      if ((*(int *)(&DAT_8082c02c + iVar1) == 0) && (*(int *)(&DAT_8082c1ac + iVar2) == 0)) {
        *(int *)(&DAT_8082c02c + iVar1) = 1;
        iVar4 = param_1 + 0x220;
        FUN_80321950(local_28[0],1);
        *(undefined4 *)(&DAT_8082c030 + iVar1) = 1;
        FUN_805e4eb0(iVar1 + -0x7f7d3fc4,iVar4,6);
        FUN_80321dc0(local_28[0],iVar4,1);
        *(undefined4 *)(&DAT_8082c034 + iVar1) = 1;
        *(undefined4 *)(&DAT_8082c038 + iVar1) = 0;
        FUN_80321eb0(local_28[0],1,1);
        *(int *)(&DAT_8082c1ac + iVar2) = 1;
        *(undefined4 *)(&DAT_8082c1b8 + iVar2) = 0;
        FUN_805e4eb0(iVar2 + -0x7f7d3e40,iVar4,6);
        FUN_805e4eb0(iVar2 + -0x7f7d3e3a,param_1 + 6,6);
        *(undefined4 *)(&DAT_8082c1cc + iVar2) = 0;
        *(undefined4 *)(&DAT_8082c1b4 + iVar2) = 0;
        FUN_8031e304(local_28[0],param_1 + 6);
      }
      uVar5 = 1;
      *(undefined4 *)(&DAT_8082c1b4 + iVar2) = 0;
      *(undefined4 *)(&DAT_8082c1bc + iVar2) = 2;
      FUN_80321d2c(local_28[0],2,1);
      FUN_8031fd40(param_2);
    }
  }
  else {
    pcVar6 = s_invalid_internal_stack_status_8082ca9c;
  }
  if (*(int *)(param_1 + 0x18) == 4) {
    piVar3 = &DAT_8082c468;
    if (pcVar6 != (char *)0x0) {
      piVar3 = &DAT_8082c464;
    }
    *piVar3 = *piVar3 + 1;
  }
  FUN_80323674(param_1,local_28[0],pcVar6,uVar5);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x803231cc */

void FUN_803231cc(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_20 [2];

  FUN_80621c94(DAT_8082c424,0xffffffff);
  pcVar2 = (char *)0x0;
  if (DAT_8082c01c < 3) {
    pcVar2 = s_not_a_command_switch_8082cabc;
  }
  else if (DAT_8082c01c == 3) {
    iVar1 = FUN_80322a94(param_1 + 0x220,local_20);
    if (iVar1 == 0) {
      pcVar2 = s_not_a_member_of_a_stack_8082cad4;
    }
    else {
      FUN_8031c458(1,param_1 + 0x220,param_2);
      FUN_8031a6d8(local_20[0],param_2);
    }
  }
  else {
    pcVar2 = s_invalid_internal_stack_status_8082caec;
  }
  FUN_80323674(param_1,0,pcVar2,0);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x803232c0 */

void FUN_803232c0(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  pcVar2 = (char *)0x0;
  if (DAT_8082c01c == 2) {
    iVar1 = FUN_805e4e60(param_1 + 0x220,&DAT_8082c418,6);
    if (iVar1 == 0) {
      iVar1 = FUN_80322898(&DAT_8082c3ec);
      if (iVar1 != 0) {
        FUN_80323850(0,0,param_2);
      }
      FUN_8031c458(4,0,param_2);
      FUN_8031a654(param_2);
      FUN_8031e7ec();
      FUN_8031fd40(param_2);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        FUN_80320b2c(iVar1,0,0,0,0);
      } while (iVar1 < 5);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        FUN_80320c9c(iVar1,0,0,0,0);
      } while (iVar1 < 10);
    }
    else {
      pcVar2 = s_member_of_another_stack_already_8082cb24;
    }
  }
  else if (DAT_8082c01c < 2) {
    pcVar2 = s_not_a_member_of_a_stack_8082cb0c;
  }
  else if (DAT_8082c01c == 3) {
    pcVar2 = s_commander_of_another_stack_alrea_8082cb44;
  }
  else {
    pcVar2 = s_invalid_internal_stack_status_8082cb68;
  }
  FUN_80323674(param_1,0,pcVar2,0);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x80323450 */

void FUN_80323450(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x18) == 7) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x18) != 8) {
      return;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
  }
  iVar1 = FUN_800ef550(&DAT_8082c44c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x10) == *(int *)(iVar1 + 0x18)) break;
    iVar1 = FUN_800ef568(&DAT_8082c44c,iVar1);
  }
  if (*(int *)(iVar1 + 0x68) == 0) {
    if (*(int *)(iVar1 + 8) == 1) {
      if (*(int *)(param_1 + 0x18) == 7) {
        FUN_80319d8c(*(undefined4 *)(iVar1 + 0x1c));
      }
      else {
        FUN_80319e7c(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(param_1 + 0x1c));
      }
    }
    if (*(int *)(iVar1 + 8) == 4) {
      if (*(int *)(param_1 + 0x18) == 7) {
        FUN_8031a468();
        FUN_803236f4(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),
                     *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),param_2);
        FUN_8032261c(param_1,param_2);
      }
      else {
        FUN_8031a4dc(*(undefined4 *)(param_1 + 0x1c));
      }
    }
    if (*(int *)(iVar1 + 8) == 6) {
      if (*(int *)(param_1 + 0x18) == 7) {
        FUN_8031a468();
        FUN_803236f4(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),
                     *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),param_2);
        FUN_8032261c(param_1,param_2);
      }
      else {
        FUN_8031a708();
      }
    }
    if ((((*(int *)(iVar1 + 8) == 3) && (*(int *)(param_1 + 0x18) != 7)) &&
        (0 < *(int *)(iVar1 + 0x1c))) && (*(int *)(iVar1 + 0x1c) < 0x10)) {
      FUN_8031a97c(*(undefined4 *)(iVar1 + 0x1c));
    }
  }
  FUN_8031c758(iVar1,param_2);
  return;
}


/* 0x80323674 */

void FUN_80323674(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_378 [880];

  piVar2 = &DAT_8082c4f0;
  if (param_3 != 0) {
    piVar2 = &DAT_8082c4ec;
  }
  *piVar2 = *piVar2 + 1;
  if (param_3 == 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = 8;
  }
  FUN_803206d0(auStack_378,param_1 + 6,*(undefined4 *)(param_1 + 0x14),0,uVar1,param_2,param_3,0,
               param_4);
  FUN_80322c3c(auStack_378);
  return;
}


/* 0x803236f4 */

void FUN_803236f4(char *param_1,undefined *param_2,char *param_3,undefined *param_4)

{
  int iVar1;

  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_8082cb88;
  }
  if (param_4 == (undefined *)0x0) {
    param_4 = &DAT_8082cb8c;
  }
  iVar1 = FUN_80323a40(param_1);
  if ((((iVar1 == 0) || (iVar1 = FUN_80323ab0(param_3), iVar1 == 0)) ||
      (iVar1 = FUN_80163748(param_2), iVar1 != 0)) || (iVar1 = FUN_801637a0(param_4), iVar1 != 0)) {
    FUN_801630e0();
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      FUN_805e5570(0x80992054,&DAT_8082cb90,4);
      FUN_805e5570(&DAT_809920b0,param_1,0x40);
    }
    FUN_805e5570(&DAT_80992130,param_2,0x40);
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      FUN_805e5570(0x80992068,&DAT_8082cb94,4);
      FUN_805e5570(&DAT_809920f0,param_3,0x40);
    }
    FUN_805e5570(&DAT_80992170,param_4,0x40);
    FUN_80163234();
  }
  return;
}


/* 0x80323850 */

void FUN_80323850(char *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_78 [56];
  undefined1 auStack_40 [16];
  int local_30;
  byte local_20;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    param_1 = (char *)FUN_80404cc8();
    param_2 = FUN_80404d88();
    if (param_1 == (char *)0x0 || param_2 == 0) {
      return;
    }
    iVar3 = FUN_805e5490(param_1);
    iVar4 = FUN_805e5490(param_2);
    if (0x32 < (uint)(iVar3 + iVar4 + 1)) {
      return;
    }
    pcVar5 = s__s__s_8082cba0;
  }
  else {
    uVar1 = FUN_805e5490();
    if (0x19 < uVar1) {
      return;
    }
    pcVar5 = s__s__d_8082cb98;
  }
  FUN_805f2cf0(auStack_78,pcVar5,param_1,param_2);
  if (param_3 == 4) {
    uVar2 = FUN_805e5490(auStack_78);
    iVar3 = FUN_800c3ad0(auStack_78,uVar2);
    if (iVar3 != 0) {
      iVar4 = FUN_800ca200(iVar3);
      if (iVar4 != 0) {
        uVar1 = FUN_805e5490(auStack_78);
        if (uVar1 < 0x20) {
          FUN_805e5050(auStack_40,0,0x24);
          local_20 = local_20 | 0x10;
          local_30 = iVar3;
          FUN_803c9520(auStack_40,0,3);
          FUN_80136c58(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_8082cba8,auStack_78);
          DAT_8082c438 = 1;
        }
      }
      if (iVar3 != 0) {
        FUN_800c4ce0(iVar3);
      }
    }
  }
  else {
    iVar3 = FUN_800e8c14(0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x38) = 2;
      FUN_800ecd04(iVar3,0);
      FUN_8032649c(&DAT_8082c504,auStack_78,0xffffffff);
      FUN_800f067c(DAT_8082c428,iVar3,0xffffffff);
    }
  }
  return;
}


/* 0x80323a40 */

undefined4 FUN_80323a40(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5520(0x80992054,&DAT_8082cbac,4);
  if (iVar1 == 0) {
    uVar2 = FUN_801636f0(param_1);
  }
  else if ((param_1 == (char *)0x0) || (uVar2 = 0, *param_1 == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80323ab0 */

undefined4 FUN_80323ab0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5520(0x80992068,&DAT_8082cbb0,4);
  if (iVar1 == 0) {
    uVar2 = FUN_80163698(param_1);
  }
  else if ((param_1 == (char *)0x0) || (uVar2 = 0, *param_1 == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80323b20 */

void FUN_80323b20(int param_1)

{
  if (param_1 != 4) {
    DAT_8098e8ba = param_1 == 1;
  }
  else {
    DAT_8098e8ba = false;
  }
  DAT_8098e8bc = param_1 == 4;
  DAT_8098e8bb = param_1 == 3;
  return;
}


/* 0x80323b9c */

int FUN_80323b9c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 1;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  do {
    iVar1 = FUN_80322750(iVar2);
    iVar3 = iVar3 + (uint)(iVar1 != 0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_80621a38(DAT_8082c424);
  return iVar3;
}


/* 0x80323c10 */

int FUN_80323c10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 1;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  do {
    iVar1 = FUN_80322750(iVar2);
    if (iVar1 != 0) {
      iVar3 = iVar3 + (uint)(*(int *)(iVar1 + 0xc) == 0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_80621a38(DAT_8082c424);
  return iVar3;
}


/* 0x80323c90 */

undefined4 FUN_80323c90(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_a8 [20];
  undefined4 local_94;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  if ((DAT_8082c01c == 2) && (iVar1 = FUN_80315f14(&DAT_8082c418,auStack_a8), iVar1 != 0)) {
    *param_1 = local_94;
  }
  else {
    *param_1 = 0;
  }
  FUN_80621a38(DAT_8082c424);
  return 1;
}


/* 0x80323d18 */

int FUN_80323d18(void)

{
  int iVar1;

  iVar1 = 0;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 3) {
    iVar1 = -0x6366b140;
  }
  else if ((DAT_8082c01c == 2) && (DAT_8082c410 != 0)) {
    iVar1 = DAT_8082c410 + -0x6366b140;
  }
  FUN_80621a38(DAT_8082c424);
  return iVar1;
}


/* 0x80323da8 */

undefined4 FUN_80323da8(void)

{
  return DAT_8082c410;
}


/* 0x80323db8 */

undefined4 FUN_80323db8(void)

{
  undefined4 uVar1;

  switch(DAT_8082c408) {
  case 0:
    uVar1 = 0xb;
    break;
  case 1:
    uVar1 = 2;
    break;
  case 2:
    uVar1 = 8;
    if ((DAT_8082c40c == 0) && (uVar1 = 10, DAT_8082c414 != 0)) {
      uVar1 = 9;
    }
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  case 6:
    uVar1 = 6;
    break;
  default:
    uVar1 = 7;
    break;
  case 0xc:
    uVar1 = 0xc;
  }
  return uVar1;
}


/* 0x80323e4c */

int FUN_80323e4c(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  iVar1 = 0x24;
  do {
    if (*(int *)(&DAT_8082c1ac + iVar1) == 0) {
      FUN_80621a38(DAT_8082c424);
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x24;
  } while (iVar2 < 0x10);
  FUN_80621a38(DAT_8082c424);
  return 0xf;
}


/* 0x80323ed0 */

int FUN_80323ed0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = -1;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (DAT_8082c01c == 3) {
    if (param_1 == 0) {
      *param_2 = 0;
      param_2[1] = 1;
      FUN_805e4eb0(param_2 + 2,&DAT_80967216,6);
      FUN_805e4eb0((int)param_2 + 0xe,(uint)DAT_8082c538 * 6 + -0x7f698df0,6);
      uVar1 = FUN_80315ec8();
      param_2[5] = uVar1;
      FUN_805e4eb0(param_2 + 6,&DAT_80967216,6);
      param_2[8] = 1;
      param_2[9] = 0;
      FUN_80326410(param_2 + 10,0);
      FUN_80326248((int)param_2 + 0x5b,0);
      param_2[0x1d] = 0xc;
      iVar4 = 0;
    }
    else if (param_1 < 0x10) {
      while( true ) {
        iVar2 = FUN_80322750(param_1);
        if (iVar2 != 0) break;
        if ((param_3 != 0xa1) || (param_1 = param_1 + 1, 0xf < param_1)) goto LAB_803240ac;
      }
      FUN_80315f14(iVar2 + 0x14,param_2);
      uVar3 = 8;
      switch(*(undefined4 *)(iVar2 + 0x10)) {
      case 0:
      case 8:
        uVar3 = 8;
        break;
      case 1:
        uVar3 = 1;
        break;
      case 2:
        uVar3 = 9;
        if (*(int *)(iVar2 + 8) == 0) {
          uVar3 = -(uint)(param_2[1] == 0) & 0xb | 10;
        }
        break;
      case 3:
        uVar3 = 3;
        break;
      case 4:
        uVar3 = 4;
        break;
      case 5:
        uVar3 = 5;
        break;
      case 6:
        uVar3 = 6;
        break;
      case 7:
        uVar3 = 7;
        break;
      case 0xe:
        uVar3 = 0xe;
      }
      param_2[0x1d] = uVar3;
      iVar4 = param_1;
    }
  }
LAB_803240ac:
  if (iVar4 == -1) {
    FUN_803160e0(param_2,0);
  }
  FUN_80621a38(DAT_8082c424);
  return iVar4;
}


/* 0x803240f8 */

bool FUN_803240f8(int param_1)

{
  int iVar1;
  undefined1 auStack_a8 [116];
  int local_34;

  iVar1 = FUN_80323ed0(param_1,auStack_a8,0xa0);
  return iVar1 == param_1 && local_34 == 10;
}


/* 0x8032414c */

char * FUN_8032414c(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_a8 [116];
  int local_34;

  iVar3 = 0;
  local_34 = 8;
  do {
    iVar1 = FUN_80323ed0(param_1,auStack_a8,0xa0);
    if (iVar1 != param_1) {
      return s_Unable_to_add_stack_member_8082cbb4;
    }
    if (local_34 != 1) break;
    if (iVar3 < 3) {
      FUN_800ee3b8(1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  switch(local_34) {
  case 1:
    pcVar2 = s_Unable_to_add_stack_member__No_r_8082cbd0;
    break;
  default:
    pcVar2 = s_Unable_to_add_stack_member_8082ccac;
    break;
  case 3:
    pcVar2 = s_Unable_to_add_stack_member__No_R_8082cbf8;
    break;
  case 4:
    pcVar2 = s_Unable_to_add_stack_member__Stac_8082cc20;
    break;
  case 5:
    pcVar2 = s_Unable_to_add_stack_member__Inva_8082cc50;
    break;
  case 6:
    pcVar2 = s_Unable_to_add_stack_member__Not_a_8082cc80;
    break;
  case 10:
  case 0xb:
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0x8032427c */

bool FUN_8032427c(void)

{
  return DAT_8082c01c == 3;
}


/* 0x80324290 */

bool FUN_80324290(void)

{
  bool bVar1;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  bVar1 = false;
  if ((DAT_8082c01c == 2) && (DAT_8082c408 - 1U < 2)) {
    bVar1 = DAT_8082c40c == 0;
  }
  FUN_80621a38(DAT_8082c424);
  return bVar1;
}


/* 0x8032430c */

bool FUN_8032430c(void)

{
  return DAT_8082c01c == 2;
}


/* 0x80324330 */

int FUN_80324330(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c [3];

  local_1c[1] = 0;
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082ccc8,&local_20);
  iVar2 = 5;
  if (iVar1 != 0) {
    iVar2 = FUN_80135840(&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,&DAT_8082cccc,local_1c);
    if (iVar2 == 0) {
      iVar2 = 5;
    }
    else {
      if (local_20 == 2) {
        if (local_1c[0] == 2) {
          return 0;
        }
        local_1c[0] = 2;
      }
      else {
        if (local_1c[0] != 2) {
          return 0;
        }
        local_1c[0] = 1;
      }
      iVar1 = FUN_800beff0(0xa3);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar3 = FUN_800bf070(iVar1,&DAT_8066f8c8,0xf,local_1c + 1,1,local_1c);
        if ((iVar3 != 0) &&
           ((iVar1 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar1,local_1c + 2),
            local_1c[2] != 0 || iVar1 == 0 || (iVar2 = 0, *(int *)(iVar1 + 0x10) != 0)))) {
          iVar2 = local_1c[2];
        }
        if (iVar1 == 0) {
          return iVar2;
        }
        FUN_800c4f30(iVar1);
      }
    }
  }
  return iVar2;
}


/* 0x8032447c */

undefined * FUN_8032447c(int param_1)

{
  return (&PTR_s_Pending_8067c2c0)[(param_1 + -1) * 2];
}


/* 0x80324498 */

undefined4 FUN_80324498(char *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;

  if (param_2 == (byte *)0x0) {
    param_2 = &DAT_8082ccd0;
  }
  iVar2 = FUN_805e5490(param_2);
  pbVar1 = param_2;
  if (iVar2 < 0x41) {
    while (pbVar1 < param_2 + iVar2) {
      pbVar10 = pbVar1 + 1;
      if (pbVar10 < param_2 + iVar2) {
        uVar4 = (uint)*pbVar10;
        pbVar10 = pbVar1 + 2;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 >> 4) + (uint)(*pbVar1 >> 4) * 0x11 + (*pbVar1 & 0xf) * 0x121 +
              (uVar4 & 0xf) * 0x1331 ^ 0x1e240;
      iVar8 = 0;
      iVar7 = (int)((ulonglong)((longlong)(int)uVar4 * 0x4ec4ec4f) >> 0x20);
      pcVar9 = param_1;
      do {
        param_1 = param_1 + 1;
        uVar6 = iVar7 >> 4;
        iVar7 = uVar4 + uVar6 * -0x34;
        cVar5 = (char)iVar7;
        if (iVar7 < 0x1a) {
          cVar5 = cVar5 + 'a';
        }
        else {
          cVar5 = cVar5 + '\'';
        }
        *pcVar9 = cVar5;
        iVar8 = iVar8 + 1;
        iVar7 = (int)((ulonglong)((longlong)(int)uVar6 * 0x4ec4ec4f) >> 0x20);
        uVar4 = uVar6;
        pcVar9 = pcVar9 + 1;
        pbVar1 = pbVar10;
      } while (iVar8 < 3);
    }
    *param_1 = '\0';
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80324610 */

undefined4 FUN_80324610(byte *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;

  iVar1 = FUN_805e5490(param_2);
  pbVar8 = param_2 + iVar1;
  if (iVar1 < 0x61) {
    while (param_2 < pbVar8) {
      uVar5 = 0;
      iVar1 = 1;
      iVar6 = 0;
      do {
        uVar3 = (uint)*param_2;
        uVar4 = uVar3 - 0x61;
        param_2 = param_2 + 1;
        if ((0x19 < uVar4) && (uVar4 = uVar3 - 0x27, 0x19 < uVar3 - 0x41)) goto LAB_80324640;
        iVar9 = uVar4 * iVar1;
        iVar1 = iVar1 * 0x34;
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 + iVar9;
      } while (iVar6 < 3);
      iVar1 = (int)(uVar5 ^ 0x1e240) / 0x11;
      iVar6 = iVar1 / 0x11;
      uVar7 = (int)(uVar5 ^ 0x1e240) % 0x11;
      uVar3 = iVar1 % 0x11;
      uVar5 = iVar6 / 0x11;
      uVar4 = iVar6 % 0x11;
      if ((((uint)(uVar7 < 0x10) & ~uVar3 >> 0x1f) == 0) ||
         (((uint)((int)uVar3 < 0x10) & ~uVar4 >> 0x1f) == 0)) goto LAB_80324640;
      if (((uint)((int)uVar4 < 0x10) & ~uVar5 >> 0x1f) == 0) {
        return 0;
      }
      if ((int)uVar4 < 0x10 == 0) goto LAB_80324640;
      *param_1 = (char)uVar3 * '\x10' | (byte)uVar4;
      param_1[1] = (char)uVar7 * '\x10' | (byte)uVar5;
      param_1 = param_1 + 2;
    }
    *param_1 = 0;
    uVar2 = 1;
  }
  else {
LAB_80324640:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803247e8 */

void FUN_803247e8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 local_17;

  uVar3 = 1;
  piVar2 = (int *)&DAT_809921d4;
  do {
    if (*piVar2 == 0) {
      return;
    }
    if ((((*(char *)(*piVar2 + 0xac) == '\x04') && (*(int *)(*piVar2 + 0x9f8) == 1)) &&
        (*(int *)(*piVar2 + 0xd0) != 0)) &&
       ((iVar1 = FUN_803198cc(*(undefined4 *)(*piVar2 + 0xd0)), iVar1 != 0 &&
        (0 < *(int *)(*piVar2 + 0x90))))) {
      local_18 = 0x1b;
      local_17 = 0xfe;
      FUN_805f5488(*(undefined4 *)(*piVar2 + 0xe8),&local_18,2);
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 8);
  return;
}


/* 0x803248bc */

void FUN_803248bc(undefined2 param_1,undefined4 param_2)

{
  if (DAT_8082c424 != 0) {
    FUN_80621c94(DAT_8082c424,0xffffffff);
  }
  DAT_8082c538 = param_1;
  if (DAT_8082c424 != 0) {
    FUN_80621a38();
  }
  FUN_80319cb0(param_1,param_2);
  return;
}


/* 0x80324930 */

void FUN_80324930(int param_1,uint *param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      pbVar2 = *(byte **)(param_1 + 8);
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      *param_2 = (uint)*pbVar2;
    }
    else {
      puVar1 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar1 + 1;
      *puVar1 = (char)*param_2;
    }
    if ((*param_2 != 0) && (*param_2 != 1)) {
      *(char **)(param_1 + 0x1c) = s_boolean_overflow_8082cce0;
    }
  }
  return;
}


/* 0x803249ac */

void FUN_803249ac(int param_1,char param_2)

{
  char *pcVar1;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      pcVar1 = *(char **)(param_1 + 8);
      *(char **)(param_1 + 8) = pcVar1 + 1;
      if (param_2 != *pcVar1) {
        *(char **)(param_1 + 0x1c) = s_const8_mismatch_8082ccf4;
      }
    }
    else {
      pcVar1 = *(char **)(param_1 + 8);
      *(char **)(param_1 + 8) = pcVar1 + 1;
      *pcVar1 = param_2;
    }
  }
  return;
}


/* 0x80324a0c */

void FUN_80324a0c(int param_1,short param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 local_8;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      uVar1 = *puVar2;
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      local_8 = CONCAT11(uVar1,*puVar2);
      if (param_2 != local_8) {
        *(char **)(param_1 + 0x1c) = s_const16_mistmatch_8082cd04;
      }
    }
    else {
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      local_8._0_1_ = (undefined1)((ushort)param_2 >> 8);
      *puVar2 = local_8._0_1_;
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      local_8._1_1_ = (undefined1)param_2;
      *puVar2 = (undefined1)local_8;
    }
  }
  return;
}


/* 0x80324aa8 */

undefined4 FUN_80324aa8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
        return 1;
      }
    }
    else if (*(int *)(param_1 + 0x10) != 0) {
      return 1;
    }
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}


/* 0x80324afc */

undefined4 FUN_80324afc(int *param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 uStack_17;

  uVar1 = 0;
  if (param_1[7] == 0) {
    if (param_1[1] == 0) {
      if ((((param_1[6] == 0) ||
           (uVar1 = 0,
           (uint)*(ushort *)((int)param_1 + 0x16) + (uint)*(ushort *)(param_1 + 5) ==
           *(int *)(*param_1 + 0x34) - *(int *)(*param_1 + 0xbc))) &&
          ((*(int *)(*param_1 + 0xbc) != *(int *)(*param_1 + 0x34) + -0x3c ||
           (uVar1 = 1, (uint)param_1[3] <= (uint)param_1[2])))) &&
         (uVar1 = 0, param_1[2] == param_1[3])) {
        uVar1 = 1;
      }
    }
    else {
      uVar4 = (param_1[2] + -0x134) - *param_1;
      iVar3 = 0x3c - (uVar4 & 0xffff);
      if (0 < iVar3) {
        FUN_805e5050(param_1[2],0,iVar3);
        uVar4 = uVar4 + iVar3;
        param_1[2] = param_1[2] + iVar3;
      }
      if (param_1[6] != 0) {
        sVar2 = (short)uVar4 - *(short *)(param_1 + 5);
        local_18 = (undefined1)((ushort)sVar2 >> 8);
        *(undefined1 *)param_1[6] = local_18;
        uStack_17 = (undefined1)sVar2;
        *(undefined1 *)(param_1[6] + 1) = uStack_17;
      }
      *(undefined4 *)(*param_1 + 0xbc) = 0x134;
      *(uint *)(*param_1 + 0x34) = (uVar4 & 0xffff) + 0x134;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80324c54 */

void FUN_80324c54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8,
                 undefined4 param_9)

{
  FUN_80324e74();
  FUN_80324e74(param_1,param_3);
  FUN_80324df8(param_1);
  FUN_80324a0c(param_1,param_4);
  FUN_803249ac(param_1,param_5);
  FUN_803249ac(param_1,0);
  FUN_803249ac(param_1,0);
  FUN_803249ac(param_1,0);
  FUN_80324a0c(param_1,param_6);
  FUN_80324a0c(param_1,param_7);
  FUN_803249ac(param_1,param_8);
  FUN_80325c28(param_1,param_9);
  return;
}


/* 0x80324d50 */

void FUN_80324d50(int *param_1,int param_2,int param_3)

{
  int iVar1;

  *param_1 = param_2;
  param_1[1] = (uint)(param_3 == 1);
  iVar1 = param_2 + 0x134;
  if (param_1[1] == 0) {
    iVar1 = param_2 + *(int *)(param_2 + 0xbc);
  }
  param_1[2] = iVar1;
  if (param_1[1] == 0) {
    iVar1 = param_1[2] + (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0xbc));
  }
  else {
    iVar1 = param_1[2] + 0x23fc;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


/* 0x80324db8 */

void FUN_80324db8(void)

{
  FUN_80325d04();
  return;
}


/* 0x80324dd8 */

void FUN_80324dd8(void)

{
  FUN_80325d04();
  return;
}


/* 0x80324df8 */

void FUN_80324df8(int *param_1)

{
  short sVar1;

  if (param_1[7] == 0) {
    param_1[6] = param_1[2];
    FUN_80325c78(param_1,(int)param_1 + 0x16);
    if (param_1[1] == 0) {
      sVar1 = (short)param_1[2] - ((short)*param_1 + (short)*(undefined4 *)(*param_1 + 0xbc));
    }
    else {
      sVar1 = ((short)param_1[2] + -0x134) - (short)*param_1;
    }
    *(short *)(param_1 + 5) = sVar1;
  }
  return;
}


/* 0x80324e74 */

void FUN_80324e74(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar1 = param_2;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 8);
      uVar2 = param_2;
    }
    FUN_805e4eb0(uVar1,uVar2,6);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 6;
  }
  return;
}


/* 0x80324ed8 */

void FUN_80324ed8(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (**(char **)(param_1 + 8) == '\0') {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) + 1;
      }
      *param_2 = iVar1;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + **(byte **)(param_1 + 8) + 1;
    }
    else {
      uVar3 = 0;
      if (*param_2 != 0) {
        iVar1 = FUN_805e5490(*param_2);
        uVar3 = iVar1 + 1;
      }
      if (uVar3 == (uVar3 & 0xff)) {
        puVar2 = *(undefined1 **)(param_1 + 8);
        *(undefined1 **)(param_1 + 8) = puVar2 + 1;
        *puVar2 = (char)uVar3;
        if (uVar3 != 0) {
          FUN_805e52d0(*(undefined4 *)(param_1 + 8),*param_2);
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar3;
        }
      }
      else {
        *(char **)(param_1 + 0x1c) = s_string_too_long_8082cd18;
      }
    }
  }
  return;
}


/* 0x80324fd0 */

void FUN_80324fd0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int local_10 [2];

  if ((((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 4) == 0)) &&
      (*(int *)(param_1 + 8) == *(int *)(param_1 + 0x10))) &&
     (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0xc))) {
    if (**(char **)(param_1 + 8) == '\0') {
      do {
        if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
          return;
        }
        pcVar2 = *(char **)(param_1 + 8);
        *(char **)(param_1 + 8) = pcVar2 + 1;
      } while (*pcVar2 == '\0');
      *(char **)(param_1 + 0x1c) = s_padding_is_not_all_zeros_8082cd40;
    }
    else {
      local_10[0] = 0;
      iVar1 = FUN_80325374(param_1,**(undefined1 **)(param_1 + 8),local_10);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          *(char **)(param_1 + 0x1c) = s_invalid_type_len_field_8082cd28;
        }
      }
      else {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + local_10[0];
      }
    }
  }
  return;
}


/* 0x803250d4 */

void FUN_803250d4(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_30 [4];

  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar4 = 0;
    local_30[0] = 0;
    if (*(int *)(param_1 + 4) == 0) {
LAB_80325168:
      iVar1 = FUN_80325374(param_1,param_2,local_30);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 4) == 0) {
          uVar4 = local_30[0] / 6;
          if (uVar4 * 6 != local_30[0]) {
            *(char **)(param_1 + 0x1c) = s_invalid_addresses_length_8082cd5c;
            return;
          }
          if ((int)param_4 < (int)uVar4) {
            uVar4 = param_4;
          }
        }
        iVar1 = 0;
        if (0 < (int)uVar4) {
          do {
            if (*(int *)(param_1 + 4) == 0) {
              iVar3 = *(int *)(param_1 + 8);
              iVar2 = param_3;
            }
            else {
              iVar2 = *(int *)(param_1 + 8);
              iVar3 = param_3;
            }
            FUN_805e4eb0(iVar2,iVar3,6);
            param_3 = param_3 + 6;
            iVar1 = iVar1 + 1;
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 6;
          } while (iVar1 < (int)uVar4);
        }
      }
    }
    else {
      iVar1 = param_4 * 6;
      uVar4 = param_4;
      while( true ) {
        iVar1 = iVar1 + -6;
        if ((int)uVar4 < 1) break;
        iVar2 = FUN_805e4e60(param_3 + iVar1,&DAT_806b1850,6);
        if (iVar2 != 0) {
          local_30[0] = uVar4 * 6;
          goto LAB_80325168;
        }
        uVar4 = uVar4 - 1;
      }
    }
  }
  return;
}


/* 0x80325258 */

undefined4 FUN_80325258(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  byte *pbVar3;

  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
      return 0;
    }
    if (**(byte **)(param_1 + 8) != param_2) {
      return 0;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    pbVar3 = *(byte **)(param_1 + 8);
    *(byte **)(param_1 + 8) = pbVar3 + 1;
    if (param_3 == *pbVar3) {
      return 1;
    }
    pcVar1 = s_invalid_length_8082cd88;
  }
  else {
    if (param_3 == (param_3 & 0xff)) {
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      *puVar2 = (char)param_2;
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      *puVar2 = (char)param_3;
      return 1;
    }
    pcVar1 = s_length_too_long_8082cd78;
  }
  *(char **)(param_1 + 0x1c) = pcVar1;
  return 0;
}


/* 0x8032532c */

bool FUN_8032532c(int param_1,uint param_2)

{
  bool bVar1;

  bVar1 = false;
  if (((*(int *)(param_1 + 0x1c) == 0) && (bVar1 = true, *(int *)(param_1 + 4) == 0)) &&
     (bVar1 = false, *(uint *)(param_1 + 8) < *(uint *)(param_1 + 0xc))) {
    bVar1 = **(byte **)(param_1 + 8) == param_2;
  }
  return bVar1;
}


/* 0x80325374 */

undefined4 FUN_80325374(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar1 = 0;
      if ((*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0xc)) &&
         (uVar1 = 0, **(byte **)(param_1 + 8) == param_2)) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        pbVar3 = *(byte **)(param_1 + 8);
        *(byte **)(param_1 + 8) = pbVar3 + 1;
        *param_3 = (uint)*pbVar3;
        uVar1 = 1;
      }
    }
    else if (*param_3 == (*param_3 & 0xff)) {
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      *puVar2 = (char)param_2;
      puVar2 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar2 + 1;
      *puVar2 = (char)*param_3;
      uVar1 = 1;
    }
    else {
      *(char **)(param_1 + 0x1c) = s_length_too_long_8082cd98;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032544c */

void FUN_8032544c(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;

  if ((((*(int *)(param_1 + 4) == 0) || (*param_3 != 0)) || (*param_4 != 0)) &&
     (iVar1 = FUN_80325258(param_1,param_2,2), iVar1 != 0)) {
    FUN_80324930(param_1,param_3);
    FUN_80324930(param_1,param_4);
  }
  return;
}


/* 0x803254d0 */

void FUN_803254d0(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined *puVar2;
  int local_20 [2];

  if (*(int *)(param_1 + 0x1c) == 0) {
    local_20[0] = 0;
    if (*(int *)(param_1 + 4) != 0) {
      if (((*param_3 == 0) && (*param_4 == 0)) && (*param_5 == 0)) {
        return;
      }
      local_20[0] = 2;
      if (*param_5 != 0) {
        iVar1 = FUN_805e5490(*param_5);
        local_20[0] = local_20[0] + iVar1;
      }
      local_20[0] = local_20[0] + 1;
    }
    iVar1 = FUN_80325374(param_1,param_2,local_20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 8) + local_20[0];
      FUN_80324930(param_1,param_4);
      FUN_80324930(param_1,param_3);
      if (*(int *)(param_1 + 4) == 0) {
        *param_5 = *(int *)(param_1 + 8);
      }
      else {
        puVar2 = &DAT_8082cda8;
        if (*param_5 != 0) {
          puVar2 = (undefined *)*param_5;
        }
        FUN_805e52d0(*(undefined4 *)(param_1 + 8),puVar2);
      }
      *(int *)(param_1 + 8) = iVar1;
    }
  }
  return;
}


/* 0x80325614 */

void FUN_80325614(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  if (((*(int *)(param_1 + 4) == 0) || (*param_3 != 0)) &&
     (iVar1 = FUN_80325258(param_1,param_2,4), iVar1 != 0)) {
    FUN_80324db8(param_1,param_3);
  }
  return;
}


/* 0x80325674 */

void FUN_80325674(void)

{
  FUN_80325bc8();
  return;
}


/* 0x80325694 */

void FUN_80325694(int param_1,undefined4 param_2,undefined4 param_3,short *param_4,int *param_5)

{
  int iVar1;
  undefined *puVar2;
  int local_20 [2];

  if (*(int *)(param_1 + 0x1c) == 0) {
    local_20[0] = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = FUN_805e4e60(param_3,&DAT_806b1850,6);
      if (((iVar1 == 0) && (*param_4 == 0)) && (*param_5 == 0)) {
        return;
      }
      local_20[0] = local_20[0] + 8;
      if (*param_5 != 0) {
        iVar1 = FUN_805e5490(*param_5);
        local_20[0] = local_20[0] + iVar1;
      }
      local_20[0] = local_20[0] + 1;
    }
    iVar1 = FUN_80325374(param_1,param_2,local_20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 8) + local_20[0];
      FUN_80324e74(param_1,param_3);
      FUN_80325c78(param_1,param_4);
      if (*(int *)(param_1 + 4) == 0) {
        *param_5 = *(int *)(param_1 + 8);
      }
      else {
        puVar2 = &DAT_8082cdac;
        if (*param_5 != 0) {
          puVar2 = (undefined *)*param_5;
        }
        FUN_805e52d0(*(undefined4 *)(param_1 + 8),puVar2);
      }
      *(int *)(param_1 + 8) = iVar1;
    }
  }
  return;
}


/* 0x803257e8 */

undefined4
FUN_803257e8(int param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;

  uVar3 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    *param_4 = *(undefined4 *)(param_1 + 8);
    *param_5 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    pbVar5 = (byte *)*param_4;
    pbVar7 = (byte *)*param_5;
    if (pbVar5 != (byte *)0x0) {
      if (pbVar5 < pbVar7) {
        do {
          bVar1 = *pbVar5;
          bVar2 = pbVar5[1];
          uVar6 = (uint)bVar2;
          if ((bVar1 != param_2) && (bVar1 != param_3)) {
            pbVar4 = *(byte **)(param_1 + 8);
            *(byte **)(param_1 + 8) = pbVar4 + 1;
            *pbVar4 = bVar1;
            pbVar4 = *(byte **)(param_1 + 8);
            *(byte **)(param_1 + 8) = pbVar4 + 1;
            *pbVar4 = bVar2;
            if (uVar6 != 0) {
              FUN_805e4eb0(*(undefined4 *)(param_1 + 8),pbVar5 + 2,uVar6);
              *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6;
            }
          }
          pbVar5 = pbVar5 + 2 + uVar6;
        } while (pbVar5 < pbVar7);
        uVar3 = 1;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


/* 0x80325900 */

void FUN_80325900(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint local_18 [2];

  if (*(int *)(param_1 + 0x1c) == 0) {
    local_18[0] = 0;
    if (*(int *)(param_1 + 4) != 0) {
      if (*param_3 == 0) {
        return;
      }
      iVar1 = FUN_805e5490(*param_3);
      local_18[0] = iVar1 + 1;
    }
    iVar1 = FUN_80325374(param_1,param_2,local_18);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 4) == 0) {
        *param_3 = *(int *)(param_1 + 8);
      }
      else {
        FUN_805e52d0(*(undefined4 *)(param_1 + 8),*param_3);
      }
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + (local_18[0] & 0xff);
    }
  }
  return;
}


/* 0x803259c4 */

void FUN_803259c4(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined *puVar2;
  int local_20 [2];

  if (*(int *)(param_1 + 0x1c) == 0) {
    local_20[0] = 0;
    if (*(int *)(param_1 + 4) != 0) {
      if (((*param_3 == 0) && (*param_4 == 0)) && (*param_5 == 0)) {
        return;
      }
      local_20[0] = 8;
      if (*param_5 != 0) {
        iVar1 = FUN_805e5490(*param_5);
        local_20[0] = local_20[0] + iVar1;
      }
      local_20[0] = local_20[0] + 1;
    }
    iVar1 = FUN_80325374(param_1,param_2,local_20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 8) + local_20[0];
      FUN_80325d04(param_1,param_3);
      FUN_80324dd8(param_1,param_4);
      if (*(int *)(param_1 + 4) == 0) {
        *param_5 = *(int *)(param_1 + 8);
      }
      else {
        puVar2 = &DAT_8082cdb0;
        if (*param_5 != 0) {
          puVar2 = (undefined *)*param_5;
        }
        FUN_805e52d0(*(undefined4 *)(param_1 + 8),puVar2);
      }
      *(int *)(param_1 + 8) = iVar1;
    }
  }
  return;
}


/* 0x80325b08 */

void FUN_80325b08(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (((*(int *)(param_1 + 4) == 0) || (*param_3 != '\0')) &&
     (iVar1 = FUN_80325258(param_1,param_2,1), iVar1 != 0)) {
    FUN_80325c28(param_1,param_3);
  }
  return;
}


/* 0x80325b68 */

void FUN_80325b68(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;

  if (((*(int *)(param_1 + 4) == 0) || (*param_3 != 0)) &&
     (iVar1 = FUN_80325258(param_1,param_2,2), iVar1 != 0)) {
    FUN_80325c78(param_1,param_3);
  }
  return;
}


/* 0x80325bc8 */

void FUN_80325bc8(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  if (((*(int *)(param_1 + 4) == 0) || (*param_3 != 0)) &&
     (iVar1 = FUN_80325258(param_1,param_2,4), iVar1 != 0)) {
    FUN_80325d04(param_1,param_3);
  }
  return;
}


/* 0x80325c28 */

void FUN_80325c28(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      puVar1 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar1 + 1;
      *param_2 = *puVar1;
    }
    else {
      puVar1 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar1 + 1;
      *puVar1 = *param_2;
    }
  }
  return;
}


/* 0x80325c78 */

void FUN_80325c78(int param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 local_8;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      puVar3 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar3 + 1;
      uVar1 = *puVar3;
      puVar3 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar3 + 1;
      local_8 = CONCAT11(uVar1,*puVar3);
      *param_2 = local_8;
    }
    else {
      uVar2 = *param_2;
      puVar3 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar3 + 1;
      local_8._0_1_ = (undefined1)((ushort)uVar2 >> 8);
      *puVar3 = local_8._0_1_;
      puVar3 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar3 + 1;
      local_8._1_1_ = (undefined1)uVar2;
      *puVar3 = (undefined1)local_8;
    }
  }
  return;
}


/* 0x80325d04 */

void FUN_80325d04(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 local_8;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      uVar1 = *puVar5;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      uVar2 = *puVar5;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      uVar3 = *puVar5;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      local_8 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),*puVar5);
      *param_2 = local_8;
    }
    else {
      uVar4 = *param_2;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      local_8._0_1_ = (undefined1)((uint)uVar4 >> 0x18);
      *puVar5 = local_8._0_1_;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      local_8._1_1_ = (undefined1)((uint)uVar4 >> 0x10);
      *puVar5 = local_8._1_1_;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      local_8._2_1_ = (undefined1)((uint)uVar4 >> 8);
      *puVar5 = local_8._2_1_;
      puVar5 = *(undefined1 **)(param_1 + 8);
      *(undefined1 **)(param_1 + 8) = puVar5 + 1;
      local_8._3_1_ = (undefined1)uVar4;
      *puVar5 = (undefined1)local_8;
    }
  }
  return;
}


/* 0x80325de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_80325de0(byte *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar4;
  undefined *puVar3;
  char *pcVar5;
  int local_18;
  undefined1 auStack_14 [4];

  if (param_1 == (byte *)0x0) {
    param_1 = &DAT_809407b0;
  }
  iVar2 = FUN_805f247c();
  if (iVar2 == 0) {
    FUN_805e52d0(param_1,&DAT_808308e8);
  }
  else if ((_DAT_8091d38c == 0) ||
          (FUN_805fcf64(_DAT_8091d38c,iVar2,param_1,&local_18,auStack_14), iVar2 != local_18)) {
    piVar1 = &DAT_806ac9b0;
    puVar3 = PTR_s_Not_owner_806ac9b4;
    while (puVar3 != (undefined *)0x0) {
      if (iVar2 == *piVar1) {
        FUN_805e52d0(param_1,piVar1[1]);
        if ((PTR_PTR_80916aa0[*param_1] & 1) == 0) {
          return param_1;
        }
        if ((*param_1 < 0x41) || (0x5a < *param_1)) {
          bVar4 = *param_1;
        }
        else {
          bVar4 = *param_1 + 0x20;
        }
        *param_1 = bVar4;
        return param_1;
      }
      puVar3 = (undefined *)piVar1[3];
      piVar1 = piVar1 + 2;
    }
    if (iVar2 < 100) {
      pcVar5 = s_errno__d_808308ec;
    }
    else {
      pcVar5 = s_errno___x_808308f8;
    }
    FUN_805f2cf0(param_1,pcVar5,iVar2);
  }
  return param_1;
}


/* 0x80325f40 */

void FUN_80325f40(void)

{
  return;
}


/* 0x80325f48 */

void FUN_80325f48(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_80611ff8(param_2);
  *param_1 = iVar1;
  if (*param_1 == 0) {
    FUN_800edcbc(s_stackUtil_init_c_80830910,0x3f,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(*param_1,param_4,0);
  FUN_80621c94(*param_1,0xffffffff);
  return;
}


/* 0x80325fd0 */

int FUN_80325fd0(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 0) {
    param_2 = -0x7f6bf7e0;
  }
  iVar1 = FUN_803198cc(param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = param_1 & 0x1f;
  }
  if (uVar2 < 0x10) {
    FUN_805f2cf0(param_2,s_stackIp__ld_80830930);
  }
  else {
    FUN_805f2cf0(param_2,s__lu__lu__lu__lu_8083093c,param_1 >> 0x18,param_1 >> 0x10 & 0xff,
                 param_1 >> 8 & 0xff,param_1 & 0xff);
  }
  return param_2;
}


/* 0x80326074 */

int FUN_80326074(undefined4 param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_28;
  undefined4 local_24;
  int local_18 [2];

  local_18[0] = 0x10;
  iVar2 = FUN_803fb4b0(param_1,param_4,param_5,0,&local_28,local_18);
  bVar1 = false;
  if ((iVar2 != -1) && (local_18[0] == 0x10)) {
    bVar1 = (local_28 & 0xffff0000) == 0x10020000;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = 0;
    if (bVar1) {
      uVar3 = local_24;
    }
    *param_2 = uVar3;
  }
  if (param_3 != (uint *)0x0) {
    uVar4 = 0;
    if (bVar1) {
      uVar4 = local_28 & 0xffff;
    }
    *param_3 = uVar4;
  }
  return iVar2;
}


/* 0x8032613c */

void FUN_8032613c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;

  FUN_805e5050(&local_28,0,0x10);
  local_28 = 0x10;
  local_27 = 2;
  local_26 = param_3;
  local_24 = param_2;
  iVar1 = FUN_803198cc();
  FUN_803fb390(param_1,param_4,param_5,(uint)(iVar1 != 0) << 2,&local_28,0x10);
  return;
}


/* 0x803261f0 */

bool FUN_803261f0(void)

{
  int iVar1;

  iVar1 = thunk_FUN_805e5124();
  return iVar1 == 0;
}


/* 0x80326210 */

bool FUN_80326210(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    bVar2 = param_2 == 0;
  }
  else {
    bVar2 = false;
    if (param_2 != 0) {
      iVar1 = FUN_803261f0();
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}


/* 0x80326248 */

void FUN_80326248(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  *param_1 = 0;
  if (param_2 == 0) {
    uVar2 = FUN_80404cc8();
    param_2 = FUN_80404d88();
    iVar3 = FUN_805e5680(param_2,0x20);
    if (iVar3 != 0) {
      param_2 = iVar3 + 1;
    }
    iVar3 = FUN_805e5490(uVar2);
    iVar4 = FUN_805e5490(param_2);
    if (0x16 < iVar4 + iVar3 + 3) {
      return;
    }
    *param_1 = 0x20;
    FUN_805e52d0(param_1 + 1,uVar2);
    puVar5 = param_1 + iVar3 + 2;
    param_1[iVar3 + 1] = 0x20;
  }
  else {
    uVar1 = FUN_805e5490(param_2);
    if (0x15 < uVar1) {
      return;
    }
    puVar5 = param_1;
  }
  FUN_805e52d0(puVar5,param_2);
  return;
}


/* 0x80326330 */

void FUN_80326330(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 0) {
    param_3 = FUN_805e5490(param_2);
  }
  if (0x40 < param_3) {
    param_3 = 0x40;
  }
  FUN_805e5570(param_1,param_2,param_3);
  *(undefined1 *)(param_1 + param_3) = 0;
  return;
}


/* 0x803263a0 */

void FUN_803263a0(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 0) {
    param_3 = FUN_805e5490(param_2);
  }
  if (0x40 < param_3) {
    param_3 = 0x40;
  }
  FUN_805e5570(param_1,param_2,param_3);
  *(undefined1 *)(param_1 + param_3) = 0;
  return;
}


/* 0x80326410 */

void FUN_80326410(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    param_2 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_80830950);
  }
  FUN_805e5570(param_1,param_2,0x33);
  uVar1 = FUN_805e5490(param_2);
  if (0x32 < uVar1) {
    FUN_805e52d0(param_1 + 0x2e,&DAT_80830954);
  }
  return;
}


/* 0x8032649c */

void FUN_8032649c(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 0) {
    param_3 = FUN_805e5490(param_2);
  }
  if (0x19 < param_3) {
    param_3 = 0x19;
  }
  FUN_805e5570(param_1,param_2,param_3);
  *(undefined1 *)(param_1 + param_3) = 0;
  return;
}


/* 0x80326510 */

void FUN_80326510(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = param_3 + 7;
  do {
    if (param_3[2] == 2) {
      piVar1[2] = 2;
    }
    if (param_3[3] == 1) {
      piVar1[3] = 1;
    }
    *piVar1 = *param_3;
    piVar1 = piVar1 + 7;
  } while ((int)piVar1 < (int)(param_3 + 0x1c));
  iVar2 = 0;
  do {
    if (*param_2 != 0) {
      param_3[4] = 0;
      if (param_3[3] == 1) {
        if (param_3[2] == 2) {
          param_3[4] = 3;
        }
        else {
          param_3[4] = 1;
        }
      }
      else if (param_3[2] == 2) {
        param_3[4] = 2;
      }
      param_3[5] = param_3[2];
      param_3[6] = param_3[3];
      param_3[3] = 0;
      param_3[2] = 0;
      if (*param_3 == 1) {
        param_3[3] = 1;
      }
      else if (*param_3 == 2) {
        param_3[2] = 2;
      }
    }
    param_3 = param_3 + 7;
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
  } while (iVar2 < 4);
  return;
}


/* 0x80326604 */

void FUN_80326604(int param_1,uint *param_2,int *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_30;
  uint local_2c;

  uVar2 = *param_4 - param_4[1];
  if ((*(uint *)(&DAT_806ad914 + param_1 * 0x1c) & 0x200) == 0) {
    uVar6 = (uint)((*(uint *)(&DAT_806ad914 + param_1 * 0x1c) & 0x100) != 0);
  }
  else {
    uVar6 = 0x3c;
  }
  if (uVar6 == 0) {
    uVar5 = uVar2;
  }
  else {
    if (*param_2 == 0) {
      trap(0x1c00);
    }
    uVar5 = (uVar2 * uVar6) / *param_2;
  }
  uVar4 = 1;
  puVar3 = param_4;
  do {
    puVar1 = puVar3 + 7;
    if (*puVar1 + uVar2 < *puVar1) {
      puVar3[8] = puVar3[8] + 1;
    }
    *puVar1 = *puVar1 + uVar2;
    if (puVar3[10] < uVar5) {
      puVar3[10] = uVar5;
    }
    if (uVar5 < puVar3[9]) {
      puVar3[9] = uVar5;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar1;
  } while (uVar4 < 4);
  uVar2 = 0;
  puVar3 = param_4;
  do {
    if (*param_3 != 0) {
      if (uVar2 == 0) {
        param_4[4] = uVar5;
      }
      else {
        if (uVar6 == 0) {
          if (puVar3[1] != 0) {
            puVar3[4] = 0xffffffff;
            goto LAB_803267b4;
          }
          uVar4 = *puVar3;
        }
        else {
          local_30 = puVar3[1];
          local_2c = *puVar3;
          FUN_80328b64(local_30,local_2c,uVar6,&local_30,&local_2c);
          uVar4 = FUN_80328af0(local_30,local_2c,*param_2);
        }
        puVar3[4] = uVar4;
      }
LAB_803267b4:
      puVar3[5] = puVar3[2];
      puVar3[6] = puVar3[3];
      if (puVar3[4] < puVar3[5]) {
        puVar3[5] = puVar3[4];
      }
      if (puVar3[6] < puVar3[4]) {
        puVar3[6] = puVar3[4];
      }
      if (uVar2 == 0) {
        param_4[1] = *param_4;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      puVar3[2] = 0xffffffff;
      puVar3[3] = 0;
    }
    puVar3 = puVar3 + 7;
    param_2 = param_2 + 1;
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 1;
    if (3 < uVar2) {
      return;
    }
  } while( true );
}


/* 0x8032686c */

void FUN_8032686c(undefined4 param_1,int *param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  bVar1 = false;
  uVar4 = 0;
  puVar2 = param_3;
  do {
    if ((puVar2[2] != 0xffffffff) || (puVar2[3] != 0)) {
      bVar1 = true;
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar4 < 4);
  if (bVar1) {
    uVar4 = 1;
    puVar2 = param_3;
    do {
      puVar3 = puVar2 + 7;
      *puVar3 = *puVar3 + *param_3;
      puVar2[8] = puVar2[8] + 1;
      if (puVar2[10] < param_3[3]) {
        puVar2[10] = param_3[3];
      }
      if (param_3[2] < puVar2[9]) {
        puVar2[9] = param_3[2];
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar3;
    } while (uVar4 < 4);
    uVar4 = 0;
    puVar2 = param_3;
    do {
      if (*param_2 != 0) {
        if (uVar4 == 0) {
          param_3[4] = *param_3;
        }
        else {
          if (puVar2[1] == 0) {
            puVar2[1] = 1;
          }
          if (puVar2[1] == 0) {
            trap(0x1c00);
          }
          puVar2[4] = *puVar2 / puVar2[1];
        }
        puVar2[5] = puVar2[2];
        puVar2[6] = puVar2[3];
        if (puVar2[4] < puVar2[5]) {
          puVar2[5] = puVar2[4];
        }
        if (uVar4 == 0) {
          param_3[2] = *param_3;
          param_3[3] = *param_3;
        }
        else {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0xffffffff;
          puVar2[3] = 0;
        }
      }
      puVar2 = puVar2 + 7;
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 1;
    } while (uVar4 < 4);
  }
  return;
}


/* 0x80326a00 */

void FUN_80326a00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int local_38 [4];
  uint local_28 [2];

  iVar1 = FUN_800eee08(2);
  uVar5 = 0;
  piVar4 = local_38;
  do {
    *piVar4 = iVar1 - *(int *)(uVar5 * 4 + DAT_80830960 + 0xc40);
    if (*piVar4 == 0) {
      *piVar4 = 1;
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar5 < 4);
  uVar5 = 0;
  piVar4 = param_1;
  do {
    if (*piVar4 != 0) {
      uVar2 = FUN_800eee08(2);
      *(undefined4 *)(uVar5 * 4 + DAT_80830960 + 0xc40) = uVar2;
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar5 < 4);
  uVar5 = 1;
  puVar8 = &DAT_806ad930;
  iVar9 = 0x1c;
  iVar1 = 0x70;
  do {
    uVar7 = *puVar8;
    if (((uVar7 & 0x20) != 0) && (DAT_808309ac != 0)) {
      (**(code **)(iVar9 + -0x7f9526e8))(uVar5,local_28);
      uVar6 = local_28[0];
      if ((uVar7 & 1) == 0) {
        uVar2 = FUN_800f2bec();
        if (DAT_80830960 != 0 && uVar5 != 0) {
          puVar3 = (uint *)(DAT_80830960 + iVar1);
          if ((uVar7 & 4) == 0) {
            if ((uVar7 & 0x10) != 0) {
              uVar7 = 2;
              if (uVar6 != 0) {
                uVar7 = 1;
              }
              *puVar3 = uVar7;
              uVar6 = 1;
              if (uVar7 == 1) goto LAB_80326b7c;
              puVar3[2] = uVar7;
            }
          }
          else {
            *puVar3 = uVar6;
            if (uVar6 < puVar3[2]) {
              puVar3[2] = uVar6;
            }
            if (puVar3[3] < uVar6) {
LAB_80326b7c:
              puVar3[3] = uVar6;
            }
          }
        }
        FUN_800f2c24(uVar2);
      }
      else {
        *(uint *)(DAT_80830960 + iVar1) = local_28[0];
      }
    }
    uVar7 = *puVar8;
    if ((uVar7 & 0x10) == 0) {
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 4) != 0) {
          FUN_8032686c(uVar5,param_1,DAT_80830960 + iVar1);
        }
      }
      else {
        FUN_80326604(uVar5,local_38,param_1);
      }
    }
    else {
      FUN_80326510(uVar5,param_1,DAT_80830960 + iVar1);
    }
    puVar8 = puVar8 + 7;
    iVar9 = iVar9 + 0x1c;
    uVar5 = uVar5 + 1;
    iVar1 = iVar1 + 0x70;
    if (0x1b < uVar5) {
      uVar5 = 0;
      do {
        if (*param_1 != 0) {
          *(undefined4 *)(uVar5 * 4 + DAT_80830960 + 0xc50) = 1;
        }
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 1;
      } while (uVar5 < 4);
      return;
    }
  } while( true );
}


/* 0x80326ca0 */

undefined4 FUN_80326ca0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 local_78;
  uint local_74 [4];
  int local_64;
  int local_60;
  undefined4 local_40 [3];
  int local_34;
  int local_30;

  bVar1 = true;
  uVar12 = 0;
  uVar8 = *(uint *)(param_1 + 0x38);
  local_34 = param_1;
  FUN_80621c94(DAT_808309a0,0xffffffff);
  if (uVar8 == 0x420002) {
    if (DAT_80830988 == 0) {
      if (DAT_8083098c != 0) {
        FUN_800f25e8();
      }
      DAT_80830988 = 1;
      if (DAT_80830960 != 0) {
        DAT_80830960 = 0;
        FUN_805f84f8();
      }
      bVar1 = true;
    }
    else {
      bVar1 = true;
    }
  }
  else if (uVar8 < 0x420003) {
    if ((uVar8 == 0x420001) && (bVar1 = true, DAT_80830988 != 0)) {
      iVar2 = FUN_805f84d4(0xc60);
      if (iVar2 == 0) {
        FUN_800edcbc(s_inst_com_c_808309d0,0x3e1,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_80604a5c(iVar2,0xc60);
      uVar8 = 1;
      iVar7 = 0x70;
      puVar10 = &DAT_806ad930;
      iVar13 = 0x1c;
      iVar11 = iVar2;
      do {
        uVar4 = *puVar10;
        if ((uVar4 & 0x10) == 0) {
          if (((uVar4 & 1) != 0) || ((uVar4 & 4) != 0)) {
            uVar12 = 0xffffffff;
          }
        }
        else {
          uVar12 = 0;
        }
        if ((((*puVar10 & 0x20) != 0) && ((*puVar10 & 1) != 0)) && (DAT_808309ac != 0)) {
          local_30 = iVar7;
          (**(code **)(iVar13 + -0x7f9526e8))(uVar8,iVar11 + 0x74);
          iVar7 = local_30;
        }
        iVar9 = 0;
        iVar5 = iVar7;
        do {
          puVar3 = (undefined4 *)(iVar2 + iVar5);
          iVar5 = iVar5 + 0x1c;
          iVar9 = iVar9 + 1;
          *puVar3 = 0;
          puVar3[2] = uVar12;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = uVar12;
          puVar3[6] = 0;
        } while (iVar9 < 4);
        iVar7 = iVar7 + 0x70;
        puVar10 = puVar10 + 7;
        uVar8 = uVar8 + 1;
        iVar13 = iVar13 + 0x1c;
        iVar11 = iVar11 + 0x70;
      } while (uVar8 < 0x1c);
      iVar7 = 0;
      iVar11 = iVar2;
      do {
        uVar12 = FUN_800eee08(2);
        *(undefined4 *)(iVar11 + 0xc40) = uVar12;
        *(undefined4 *)(iVar11 + 0xc50) = 0;
        iVar7 = iVar7 + 1;
        iVar11 = iVar11 + 4;
      } while (iVar7 < 4);
      if (DAT_8083098c == 0) {
        DAT_8083098c = FUN_800f2304();
      }
      iVar11 = DAT_8083098c;
      DAT_80830988 = 0;
      DAT_80830960 = iVar2;
      local_40[0] = FUN_80405e80(0);
      FUN_8040614c(local_40,local_74 + 3);
      uVar8 = local_74[3] + local_64 * 0x3c + local_60 * 0xe10;
      if (DAT_80830964 == 0) {
        trap(0x1c00);
      }
      iVar7 = DAT_80830964 - uVar8 % DAT_80830964;
      iVar2 = FUN_800eee08(2);
      DAT_80830994 = iVar2 + iVar7;
      FUN_800f24ec(iVar11,iVar7,DAT_8083099c,0x420003);
      iVar2 = 1;
      puVar10 = local_74;
      piVar6 = &DAT_8083096c;
      local_78 = 1;
      local_74[2] = 0;
      do {
        iVar11 = *piVar6;
        if (DAT_80830964 * iVar11 == 0) {
          trap(0x1c00);
        }
        piVar6 = piVar6 + 1;
        iVar2 = iVar2 + 1;
        *puVar10 = (uint)((((uVar8 + 5) / 10) * 10) % (DAT_80830964 * iVar11) == 0);
        puVar10 = puVar10 + 1;
      } while (iVar2 < 3);
      bVar1 = true;
    }
  }
  else if (uVar8 == 0x420003) {
    if (DAT_80830994 != 0) {
      iVar2 = FUN_800eee08(2);
      DAT_80830998 = iVar2 - DAT_80830994;
    }
    bVar1 = false;
    if (DAT_80830988 == 0) {
      local_40[0] = FUN_80405e80(0);
      FUN_8040614c(local_40,local_74 + 3);
      uVar8 = local_74[3] + local_64 * 0x3c + local_60 * 0xe10;
      if (DAT_80830964 == 0) {
        trap(0x1c00);
      }
      iVar11 = DAT_80830964 - uVar8 % DAT_80830964;
      iVar2 = FUN_800eee08(2);
      DAT_80830994 = iVar2 + iVar11;
      FUN_800f24ec(local_34,iVar11,DAT_8083099c,0x420003);
      iVar2 = 1;
      puVar10 = local_74;
      piVar6 = &DAT_8083096c;
      local_78 = 1;
      local_74[2] = 0;
      do {
        iVar11 = *piVar6;
        if (DAT_80830964 * iVar11 == 0) {
          trap(0x1c00);
        }
        piVar6 = piVar6 + 1;
        iVar2 = iVar2 + 1;
        *puVar10 = (uint)((((uVar8 + 5) / 10) * 10) % (DAT_80830964 * iVar11) == 0);
        puVar10 = puVar10 + 1;
      } while (iVar2 < 3);
      FUN_80326a00(&local_78);
    }
  }
  FUN_80621a38(DAT_808309a0);
  if (bVar1) {
    if (*(int *)(local_34 + 0x38) < 0) {
      FUN_800f0824(local_34);
    }
    else {
      FUN_800e8ac4(local_34);
    }
  }
  return 0;
}


/* 0x80327240 */

void FUN_80327240(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  DAT_808309ac = 1;
  if ((DAT_80830988 == 0) && (uVar3 = 1, DAT_80830960 != 0)) {
    iVar1 = 0x70;
    puVar2 = &DAT_806ad930;
    iVar4 = 0x1c;
    do {
      if (((*puVar2 & 0x20) != 0) && ((*puVar2 & 1) != 0)) {
        (**(code **)(iVar4 + -0x7f9526e8))(uVar3,DAT_80830960 + iVar1 + 4);
      }
      if ((((*puVar2 & 0x40) != 0) && ((*puVar2 & 0x10) != 0)) &&
         (*(int *)(DAT_80830960 + iVar1) == 0)) {
        *(int *)(DAT_80830960 + iVar1) = 2;
        *(undefined4 *)(DAT_80830960 + iVar1 + 8) = 2;
      }
      iVar1 = iVar1 + 0x70;
      puVar2 = puVar2 + 7;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (uVar3 < 0x1c);
  }
  return;
}


/* 0x8032734c */

void FUN_8032734c(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = FUN_800f2bec();
  if (DAT_80830960 != 0 && param_1 != 0) {
    uVar3 = *(uint *)(&DAT_806ad914 + param_1 * 0x1c);
    puVar2 = (uint *)(DAT_80830960 + param_1 * 0x70);
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 4) == 0) {
        if ((uVar3 & 0x10) == 0) goto LAB_8032742c;
        uVar3 = 2;
        if (param_2 != 0) {
          uVar3 = 1;
        }
        *puVar2 = uVar3;
        param_2 = 1;
        if (uVar3 != 1) {
          puVar2[2] = uVar3;
          goto LAB_8032742c;
        }
      }
      else {
        *puVar2 = param_2;
        if (param_2 < puVar2[2]) {
          puVar2[2] = param_2;
        }
        if (param_2 <= puVar2[3]) goto LAB_8032742c;
      }
      puVar2[3] = param_2;
    }
    else {
      *puVar2 = *puVar2 + 1;
    }
  }
LAB_8032742c:
  FUN_800f2c24(uVar1);
  return;
}


/* 0x8032744c */

void FUN_8032744c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800e8c6c(10,1);
  uVar2 = 0x420002;
  if (param_1 != 0) {
    uVar2 = 0x420001;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  FUN_800ecd04(iVar1,0);
  FUN_800f067c(DAT_8083099c,iVar1,0xffffffff);
  return;
}


/* 0x803274d8 */

undefined1 FUN_803274d8(uint param_1)

{
  undefined1 uVar1;

  uVar1 = 0x3c;
  if ((param_1 & 0x200) == 0) {
    uVar1 = (param_1 & 0x100) != 0;
  }
  return uVar1;
}


/* 0x803274f4 */

void FUN_803274f4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_20 [2];

  local_20[0] = FUN_80405e80(0);
  FUN_8040614c(local_20,&local_48);
  uVar4 = local_48 + local_44 * 0x3c + local_40 * 0xe10;
  if (DAT_80830964 == 0) {
    trap(0x1c00);
  }
  iVar3 = DAT_80830964 - uVar4 % DAT_80830964;
  iVar1 = FUN_800eee08(2);
  DAT_80830994 = iVar1 + iVar3;
  FUN_800f24ec(param_1,iVar3,DAT_8083099c,0x420003);
  iVar1 = 1;
  piVar2 = &DAT_8083096c;
  *param_2 = 1;
  param_2[3] = 0;
  do {
    param_2 = param_2 + 1;
    iVar3 = *piVar2;
    if (DAT_80830964 * iVar3 == 0) {
      trap(0x1c00);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
    *param_2 = (uint)((((uVar4 + 5) / 10) * 10) % (DAT_80830964 * iVar3) == 0);
  } while (iVar1 < 3);
  return;
}


/* 0x80327670 */

void FUN_80327670(void)

{
  undefined4 uVar1;
  int local_10 [2];

  uVar1 = FUN_800f2fb0(0x9c);
  FUN_800efb20(s_InstCtrl_80830ac4,FUN_80326ca0,uVar1);
  DAT_8083099c = FUN_800effe8(s_InstCtrl_80830ad0);
  DAT_80830988 = 1;
  DAT_808309a0 = FUN_80611ff8(0xd);
  if (DAT_808309a0 == 0) {
    FUN_800edcbc(s_inst_mst_c_80830adc,0x62,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_808309a0,s_INST_inst_semId_80830ae8,0);
  FUN_80135840(s_SYSTEM_80746760,s_INSTRUMENATION_ENABLE__s_8074726c,&DAT_80830af8,local_10);
  uVar1 = 0;
  if (((local_10[0] != 2) && (uVar1 = 1, DAT_808309ac != 0)) && (DAT_80830988 != 0)) {
    FUN_805f2918(s_Activating_instrumentation__It_i_808309e0);
    uVar1 = 1;
  }
  FUN_8032744c(uVar1);
  return;
}


/* 0x80327780 */

void FUN_80327780(int param_1)

{
  if ((DAT_808309ac != 0 && param_1 != 0) && (DAT_80830988 != 0)) {
    FUN_805f2918(s_Activating_instrumentation__It_i_808309e0);
  }
  FUN_8032744c(param_1);
  return;
}


/* 0x803277f0 */

void FUN_803277f0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                 uint *param_6)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_58 [4];
  int aiStack_48 [5];
  int local_34;
  int *local_2c;

  local_34 = param_3;
  local_2c = param_4;
  FUN_805e5050(local_58,0,0x10);
  FUN_805e5050(aiStack_48,0,0x10);
  piVar3 = local_58;
  uVar1 = *(uint *)(&DAT_806ad914 + local_34 * 0x1c);
  puVar2 = param_6;
  do {
    if ((puVar2[2] != 0xffffffff) || (puVar2[3] != 0)) {
      *piVar3 = 1;
    }
    if ((puVar2[5] != 0xffffffff) || (puVar2[6] != 0)) {
      piVar3[4] = 1;
    }
    piVar3 = piVar3 + 1;
    puVar2 = puVar2 + 7;
  } while ((int)piVar3 < (int)aiStack_48);
  piVar6 = local_58;
  puVar2 = param_6;
  piVar3 = param_5;
  piVar7 = local_2c;
  do {
    if (*piVar7 != 0) {
      if (*piVar6 == 0) {
        FUN_805f2cb4(param_1,s___80830b10);
      }
      else {
        if (piVar3 == param_5) {
          uVar5 = *param_6;
          pcVar4 = s__10d_80830b1c;
        }
        else if (puVar2[1] == 0) {
          uVar5 = *param_6;
          pcVar4 = s__10d_80830b2c;
        }
        else {
          uVar5 = *puVar2 / puVar2[1];
          if (puVar2[1] == 0) {
            trap(0x1c00);
          }
          pcVar4 = s__10d_80830b24;
        }
        FUN_805f2cb4(param_1,pcVar4,uVar5);
      }
    }
    if (*piVar3 != 0) {
      if (piVar6[4] == 0) {
        FUN_805f2cb4(param_1,s___80830b3c);
      }
      else {
        FUN_805f2cb4(param_1,s__10d_80830b34,puVar2[4]);
      }
    }
    puVar2 = puVar2 + 7;
    piVar6 = piVar6 + 1;
    piVar3 = piVar3 + 1;
    piVar7 = piVar7 + 1;
  } while ((int)piVar3 < (int)(param_5 + 4));
  if (((uVar1 >> 0xb ^ 1) & 1) != 0) {
    FUN_805f2cb4(param_1,s__21s_80830b48,&DAT_80830b50);
    iVar8 = 0;
    piVar6 = local_58;
    iVar9 = local_34 * 0x1c;
    piVar3 = param_5;
    puVar2 = param_6;
    piVar7 = local_2c;
    do {
      if (*piVar7 != 0) {
        if ((*piVar6 == 0) ||
           ((piVar3 == param_5 && ((*(uint *)(&DAT_806ad914 + iVar9) & 0x20) != 0)))) {
          FUN_805f2cb4(param_1,s___80830b54);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830b60,puVar2[2]);
        }
      }
      if (*piVar3 != 0) {
        if (((piVar3 == param_5) && ((*(uint *)(&DAT_806ad914 + iVar9) & 0x20) != 0)) ||
           (*(int *)((int)aiStack_48 + iVar8) == 0)) {
          FUN_805f2cb4(param_1,s___80830b68);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830b74,puVar2[5]);
        }
      }
      puVar2 = puVar2 + 7;
      piVar3 = piVar3 + 1;
      iVar8 = iVar8 + 4;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    } while ((int)piVar3 < (int)(param_5 + 4));
    FUN_805f2cb4(param_1,s__21s_80830b7c,&DAT_80830b84);
    iVar8 = 0;
    piVar6 = local_58;
    iVar9 = local_34 * 0x1c;
    piVar3 = param_5;
    piVar7 = local_2c;
    do {
      if (*piVar7 != 0) {
        if ((*piVar6 == 0) ||
           ((piVar3 == param_5 && ((*(uint *)(&DAT_806ad914 + iVar9) & 0x20) != 0)))) {
          FUN_805f2cb4(param_1,s___80830b8c);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830b98,param_6[3]);
        }
      }
      if (*piVar3 != 0) {
        if (((piVar3 == param_5) && ((*(uint *)(&DAT_806ad914 + iVar9) & 0x20) != 0)) ||
           (*(int *)((int)aiStack_48 + iVar8) == 0)) {
          FUN_805f2cb4(param_1,s___80830ba0);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830bac,param_6[6]);
        }
      }
      param_6 = param_6 + 7;
      piVar3 = piVar3 + 1;
      iVar8 = iVar8 + 4;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    } while ((int)piVar3 < (int)(param_5 + 4));
  }
  FUN_805f2cb4(param_1,&DAT_80830bb4);
  return;
}


/* 0x80327c88 */

void FUN_80327c88(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                 uint *param_6,uint *param_7)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint local_40;
  uint local_3c [2];
  int *local_34;
  uint local_2c;

  local_2c = 0;
  if ((*(uint *)(&DAT_806ad914 + param_3 * 0x1c) & 0x800) == 0) {
    local_2c = (uint)((*(uint *)(&DAT_806ad914 + param_3 * 0x1c) & 0x400) == 0);
  }
  local_34 = param_4;
  iVar1 = FUN_803274d8();
  iVar6 = 0;
  puVar2 = param_7;
  piVar3 = param_5;
  piVar4 = local_34;
  puVar5 = param_6;
  do {
    if (*piVar4 != 0) {
      if (piVar3 == param_5) {
        if (iVar1 == 0) {
          uVar7 = *param_7 - param_7[1];
        }
        else {
          uVar7 = ((*param_7 - param_7[1]) * iVar1) / *param_6;
          if (*param_6 == 0) {
            trap(0x1c00);
          }
        }
      }
      else if (iVar1 == 0) {
        uVar7 = 0xffffffff;
        if (puVar2[1] == 0) {
          uVar7 = *puVar2;
        }
      }
      else {
        local_40 = puVar2[1];
        local_3c[0] = *puVar2;
        FUN_80328b64(local_40,local_3c[0],iVar1,&local_40,local_3c);
        uVar7 = FUN_80328af0(local_40,local_3c[0],*puVar5);
      }
      if ((piVar3 == param_5) || (*(int *)(DAT_80830960 + 0xc50) != 0)) {
        FUN_805f2cb4(param_1,s__10d_80830bb8,uVar7);
      }
      else {
        FUN_805f2cb4(param_1,s___80830bc0,uVar7);
      }
    }
    if (*piVar3 != 0) {
      if (*(int *)(iVar6 + DAT_80830960 + 0xc50) == 0) {
        FUN_805f2cb4(param_1,s___80830bd4);
      }
      else {
        FUN_805f2cb4(param_1,s__10d_80830bcc,puVar2[4]);
      }
    }
    puVar2 = puVar2 + 7;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 4;
    puVar5 = puVar5 + 1;
    piVar4 = piVar4 + 1;
  } while ((int)piVar3 < (int)(param_5 + 4));
  if (local_2c != 0) {
    FUN_805f2cb4(param_1,s__21s_80830be0,&DAT_80830be8);
    iVar1 = 0;
    piVar3 = param_5;
    puVar2 = param_7;
    piVar4 = local_34;
    do {
      if (*piVar4 != 0) {
        if ((piVar3 == param_5) || (*(int *)(DAT_80830960 + 0xc50) == 0)) {
          FUN_805f2cb4(param_1,s___80830bec);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830bf8,puVar2[2]);
        }
      }
      if (*piVar3 != 0) {
        if ((*(int *)(iVar1 + DAT_80830960 + 0xc50) == 0) || (piVar3 == param_5)) {
          FUN_805f2cb4(param_1,s___80830c00);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830c0c,puVar2[5]);
        }
      }
      puVar2 = puVar2 + 7;
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + 4;
      piVar4 = piVar4 + 1;
    } while ((int)piVar3 < (int)(param_5 + 4));
    FUN_805f2cb4(param_1,s__21s_80830c14,&DAT_80830c1c);
    iVar1 = 0;
    piVar3 = param_5;
    piVar4 = local_34;
    do {
      if (*piVar4 != 0) {
        if ((piVar3 == param_5) || (*(int *)(DAT_80830960 + 0xc50) == 0)) {
          FUN_805f2cb4(param_1,s___80830c24);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830c30,param_7[3]);
        }
      }
      if (*piVar3 != 0) {
        if ((*(int *)(iVar1 + DAT_80830960 + 0xc50) == 0) || (piVar3 == param_5)) {
          FUN_805f2cb4(param_1,s___80830c38);
        }
        else {
          FUN_805f2cb4(param_1,s__10d_80830c44,param_7[6]);
        }
      }
      param_7 = param_7 + 7;
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + 4;
      piVar4 = piVar4 + 1;
    } while ((int)piVar3 < (int)(param_5 + 4));
  }
  FUN_805f2cb4(param_1,&DAT_80830c4c);
  return;
}


/* 0x803280c4 */

void FUN_803280c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5
                 ,int *param_6)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  piVar2 = param_6;
  piVar3 = param_5;
  do {
    if (*param_4 != 0) {
      if (piVar3 == param_5) {
        if (*param_6 == 1) {
          FUN_805f2cb4(param_1,s__10s_80830c50,&DAT_80830c58);
        }
        else {
          FUN_805f2cb4(param_1,s__10s_80830c5c,&DAT_80830c64);
        }
      }
      else if (piVar2[3] == 1) {
        if (piVar2[2] == 2) {
          FUN_805f2cb4(param_1,s__10s_80830c68,s_On_Off_80830c70);
        }
        else {
          FUN_805f2cb4(param_1,s__10s_80830c78,&DAT_80830c80);
        }
      }
      else if (piVar2[2] == 2) {
        FUN_805f2cb4(param_1,s__10s_80830c84,&DAT_80830c8c);
      }
      else {
        FUN_805f2cb4(param_1,s___80830c90);
      }
    }
    if (*piVar3 != 0) {
      if (*(int *)(iVar4 + DAT_80830960 + 0xc50) == 0) {
        pcVar1 = s___80830c9c;
LAB_803282c8:
        FUN_805f2cb4(param_1,pcVar1);
      }
      else if (piVar2[6] == 1) {
        if (piVar2[5] == 2) {
          FUN_805f2cb4(param_1,s__10s_80830ca8,s_On_Off_80830cb0);
        }
        else {
          FUN_805f2cb4(param_1,s__10s_80830cb8,&DAT_80830cc0);
        }
      }
      else {
        if (piVar2[5] != 2) {
          pcVar1 = s___80830cd0;
          goto LAB_803282c8;
        }
        FUN_805f2cb4(param_1,s__10s_80830cc4,&DAT_80830ccc);
      }
    }
    piVar2 = piVar2 + 7;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 4;
    param_4 = param_4 + 1;
    if ((int)(param_5 + 4) <= (int)piVar3) {
      FUN_805f2cb4(param_1,&DAT_80830cdc);
      return;
    }
  } while( true );
}


/* 0x8032832c */

void FUN_8032832c(undefined4 param_1,uint param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  uint local_120 [2];
  uint local_118;
  uint local_114;
  int local_b0 [4];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [20];
  undefined1 local_6c;
  uint local_68 [3];
  uint local_5c;
  undefined2 local_52;
  int local_4c;
  int local_44;
  uint local_3c;
  uint local_34;
  int local_2c;

  local_5c = param_2;
  local_52 = param_3;
  FUN_805e5050(&local_140,0,0x10);
  FUN_805e5050(&local_130,0,0x10);
  local_4c = 0;
  local_68[0] = 0;
  if (DAT_80830988 == 0) {
    FUN_805f2cb4(param_1,&DAT_80830d00,&DAT_80830d08);
    uVar8 = local_5c & 0x20;
    if (uVar8 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d0c,s_Current_80830d14);
    }
    uVar9 = local_5c & 0x40;
    if (uVar9 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d1c,&DAT_80830d24);
    }
    uVar10 = local_5c & 0x80;
    if (uVar10 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d2c,s_Current_80830d34);
    }
    uVar12 = local_5c & 0x100;
    if (uVar12 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d3c,&DAT_80830d44);
    }
    uVar14 = local_5c & 0x200;
    if (uVar14 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d4c,s_Current_80830d54);
    }
    uVar16 = local_5c & 0x400;
    if (uVar16 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d5c,&DAT_80830d64);
    }
    uVar18 = local_5c & 0x800;
    if (uVar18 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d6c,s_Since_80830d74);
    }
    FUN_805f2cb4(param_1,&DAT_80830d7c);
    FUN_805f2cb4(param_1,&DAT_80830d80,&DAT_80830d88);
    if (uVar8 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d8c,s_Value_80830d94);
      local_140 = 1;
    }
    if (uVar9 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830d9c,PTR_s_5_Minutes_80830978);
      local_130 = 1;
    }
    if (uVar10 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830da4,PTR_DAT_8083097c);
      local_13c = 1;
    }
    if (uVar12 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830dac,PTR_DAT_8083097c);
      local_12c = 1;
    }
    if (uVar14 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830db4,PTR_DAT_80830980);
      local_138 = 1;
    }
    if (uVar16 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830dbc,PTR_DAT_80830980);
      local_128 = 1;
    }
    if (uVar18 != 0) {
      FUN_805f2cb4(param_1,s__10s_80830dc4,PTR_DAT_80830984);
      local_134 = 1;
    }
    if ((local_5c & 0x1000) != 0) {
      FUN_805f2cb4(param_1,s__10s_80830dcc,PTR_DAT_80830984);
      local_124 = 1;
    }
    FUN_805f2cb4(param_1,&DAT_80830dd4);
    local_2c = 0;
    local_34 = local_5c & 4;
    do {
      iVar13 = 1;
      puVar15 = &DAT_806ad930;
      local_44 = local_2c;
      local_3c = *(uint *)(&DAT_806ad8d4 + local_2c);
      iVar17 = 0x1c;
      iVar19 = 0x70;
      do {
        uVar8 = *puVar15;
        if (((uVar8 & *(uint *)(&DAT_806ad8d0 + local_44)) == local_3c) &&
           (((uVar8 & 0x80) == 0 || ((local_5c & 1) != 0)))) {
          if (local_34 == 0) {
            FUN_80621c94(DAT_808309a0,0xffffffff);
          }
          if (DAT_80830988 == 0) {
            uVar1 = FUN_806215d0();
            FUN_805e4eb0(local_120,DAT_80830960 + iVar19,0x70);
            FUN_806215c4(uVar1);
            if (((uVar8 & 0x20) != 0) && (local_34 == 0)) {
              (**(code **)(iVar17 + -0x7f9526e8))(iVar13,local_68);
              if ((uVar8 & 1) == 0) {
                if ((uVar8 & 4) == 0) {
                  if ((uVar8 & 0x10) != 0) {
                    local_120[0] = 2;
                    if (local_68[0] != 0) {
                      local_120[0] = 1;
                    }
                    if (local_120[0] == 1) {
                      local_114 = 1;
                    }
                    else {
                      local_118 = local_120[0];
                    }
                  }
                }
                else {
                  local_120[0] = local_68[0];
                  if (local_68[0] < local_118) {
                    local_118 = local_68[0];
                  }
                  if (local_114 < local_68[0]) {
                    local_114 = local_68[0];
                  }
                }
              }
              else {
                local_120[0] = local_68[0];
              }
            }
            iVar2 = FUN_800eee08(2);
            iVar5 = 0;
            puVar3 = &local_140;
            do {
              puVar3[0x24] = iVar2 - *(int *)(iVar5 * 4 + DAT_80830960 + 0xc40);
              if (puVar3[0x24] == 0) {
                puVar3[0x24] = 1;
              }
              iVar5 = iVar5 + 1;
              puVar3 = puVar3 + 1;
            } while (iVar5 < 4);
          }
          else {
            local_4c = 1;
          }
          if (local_34 == 0) {
            FUN_80621a38(DAT_808309a0);
          }
          if (local_4c != 0) {
            pcVar4 = s_Instrumentation_subsystem_is_dis_80830dd8;
            goto LAB_80328a1c;
          }
          uVar8 = *puVar15;
          bVar11 = 0x20;
          if ((uVar8 & 0x20) != 0) {
            bVar11 = -((uVar8 & 0x800) == 0) & 0x23U | 0x20;
          }
          FUN_805e4eb0(auStack_80,s_unused_806ad900 + iVar17,0x14);
          local_6c = 0;
          FUN_805f2cf0(auStack_a0,&DAT_80830e00,auStack_80,bVar11);
          if ((uVar8 & 1) != 0) {
            iVar2 = FUN_805f2cf0(auStack_a0,&DAT_80830e08,auStack_80);
            if ((uVar8 & 0x200) == 0) {
              if ((uVar8 & 0x100) == 0) goto LAB_80328938;
              puVar6 = &DAT_80830e18;
              puVar7 = &DAT_80830e1c;
            }
            else {
              puVar6 = &DAT_80830e0c;
              puVar7 = &DAT_80830e10;
            }
            FUN_805f2cf0(auStack_a0 + iVar2,puVar6,puVar7);
          }
LAB_80328938:
          FUN_805f2cb4(param_1,s___21s_80830e24,auStack_a0);
          uVar8 = *puVar15;
          if ((uVar8 & 0x10) == 0) {
            if ((uVar8 & 1) == 0) {
              if ((uVar8 & 4) != 0) {
                FUN_803277f0(param_1,local_52,iVar13,&local_140,&local_130,local_120);
              }
            }
            else {
              FUN_80327c88(param_1,local_52,iVar13,&local_140,&local_130,local_b0,local_120);
            }
          }
          else {
            FUN_803280c4(param_1,local_52,iVar13,&local_140,&local_130,local_120);
          }
        }
        puVar15 = puVar15 + 7;
        iVar17 = iVar17 + 0x1c;
        iVar13 = iVar13 + 1;
        iVar19 = iVar19 + 0x70;
      } while (iVar13 < 0x1c);
      local_2c = local_2c + 8;
    } while (local_2c < 0x28);
    pcVar4 = s_Data_is_updated_at_5_minute_inte_80830e2c;
  }
  else {
    pcVar4 = s_Instrumentation_is_not_active__80830ce0;
  }
LAB_80328a1c:
  FUN_805f2cb4(param_1,pcVar4);
  return;
}


/* 0x80328a58 */

void FUN_80328a58(void)

{
  FUN_800f4d4c(s_InstSlotShow_806ad880,s_Display_software_instrumentation_806ad890);
  FUN_80162440(s_InstSlotShow_806ad880,s_Display_software_instrumentation_806ad890,
               s_instslotshow_806ad8c0,FUN_80328ab8);
  return;
}


/* 0x80328ab8 */

void FUN_80328ab8(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5d54(0,1);
  FUN_8032832c(uVar1,0xd61,0,0);
  return;
}


/* 0x80328af0 */

int FUN_80328af0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (param_1 < param_3) {
    if (param_3 == 0) {
      trap(0x1c00);
    }
    if (param_3 == 0) {
      trap(0x1c00);
    }
    iVar1 = param_1 * (0xffffffff / param_3) + param_2 / param_3 + (param_1 >> 1);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80328b64 */

void FUN_80328b64(int param_1,uint param_2,uint param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  *param_4 = 0;
  *param_5 = 0;
  do {
    if ((param_3 & 1) != 0) {
      uVar1 = *param_5;
      *param_5 = param_2 + uVar1;
      *param_4 = param_1 + *param_4 + (uint)(param_2 + uVar1 < param_2);
    }
    param_1 = param_1 * 2 - ((int)param_2 >> 0x1f);
    param_2 = param_2 << 1;
    iVar2 = iVar2 + 1;
    param_3 = param_3 >> 1;
  } while (iVar2 < 0x20);
  return;
}


/* 0x80328bd0 */

void FUN_80328bd0(undefined4 param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = FUN_80107424(uVar2);
    iVar3 = iVar3 + iVar1;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x61);
  *param_2 = iVar3;
  return;
}


/* 0x80328c30 */

void FUN_80328c30(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_80107404();
  *param_2 = uVar1;
  return;
}


/* 0x80328c5c */

void FUN_80328c5c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint local_28 [8];

  iVar1 = FUN_800f41f0(local_28);
  if (iVar1 == 1) {
    *param_2 = local_28[0] / 1000;
  }
  else {
    *param_2 = 0;
  }
  return;
}


/* 0x80328cc0 */

void FUN_80328cc0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 2) {
    uVar2 = 0;
LAB_80328d38:
    iVar1 = FUN_800ed0d4(uVar2);
  }
  else {
    if (param_1 < 3) {
      iVar1 = 0;
      if (param_1 != 1) goto LAB_80328d48;
      uVar2 = 0;
    }
    else {
      if (param_1 != 3) {
        iVar1 = 0;
        if (param_1 != 4) goto LAB_80328d48;
        uVar2 = 1;
        goto LAB_80328d38;
      }
      uVar2 = 1;
    }
    iVar1 = FUN_800ed05c(uVar2);
  }
LAB_80328d48:
  if (iVar1 == -1) {
    *param_2 = 0;
  }
  *param_2 = iVar1;
  return;
}


/* 0x80328d68 */

void FUN_80328d68(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  uint uVar4;
  undefined1 auStack_50 [56];
  int local_18;

  uVar4 = 0;
  *param_2 = 0;
  while (uVar1 = FUN_802ce514(), uVar4 < uVar1) {
    uVar3 = FUN_802ced38(uVar4);
    iVar2 = FUN_80472718(uVar3,auStack_50);
    if (iVar2 == 0) {
      *param_2 = *param_2 + local_18;
      uVar4 = uVar4 + 1;
    }
    else {
      uVar4 = uVar4 + 1;
    }
  }
  return;
}


/* 0x80328de4 */

void FUN_80328de4(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = FUN_800ed14c(0);
  iVar2 = FUN_800ed05c(0);
  uVar3 = ((uVar1 - iVar2) * 100) / uVar1;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  uVar1 = FUN_800ed14c(1);
  iVar2 = FUN_800ed05c(1);
  uVar4 = ((uVar1 - iVar2) * 100) / uVar1;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if (uVar4 < uVar3) {
    *param_2 = uVar3;
  }
  else {
    *param_2 = uVar4;
  }
  return;
}


/* 0x80328ef0 */

void FUN_80328ef0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80328f18 */

void FUN_80328f18(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806adcf8);
  return;
}


/* 0x80328f40 */

void FUN_80328f40(void)

{
  FUN_800224b0(&DAT_806adcf8);
  return;
}


/* 0x80328f68 */

void FUN_80328f68(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806adcf8);
  return;
}


/* 0x80328f90 */

void FUN_80328f90(undefined4 param_1)

{
  FUN_8001837c(&DAT_806adcf8,param_1);
  return;
}


/* 0x80328fbc */

void FUN_80328fbc(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80328fe4 */

void FUN_80328fe4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806add8c);
  return;
}


/* 0x8032900c */

void FUN_8032900c(void)

{
  FUN_800224b0(&DAT_806add8c);
  return;
}


/* 0x80329034 */

void FUN_80329034(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806add8c);
  return;
}


/* 0x8032905c */

undefined4 FUN_8032905c(int param_1,int *param_2)

{
  if (param_1 == 3) {
    FUN_8004b3d8(*(undefined4 *)(*param_2 + 0x1c));
  }
  return 1;
}


/* 0x8032908c */

void FUN_8032908c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x803290b4 */

void FUN_803290b4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806ade4c);
  return;
}


/* 0x803290dc */

void FUN_803290dc(void)

{
  FUN_800224b0(&DAT_806ade4c);
  return;
}


/* 0x80329104 */

void FUN_80329104(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806ade4c);
  return;
}


/* 0x8032912c */

void FUN_8032912c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80329154 */

void FUN_80329154(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806ade90);
  return;
}


/* 0x8032917c */

void FUN_8032917c(void)

{
  FUN_800224b0(&DAT_806ade90);
  return;
}


/* 0x803291a4 */

void FUN_803291a4(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806ade90);
  return;
}


/* 0x803291cc */

void FUN_803291cc(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x803291f4 */

void FUN_803291f4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806adee8);
  return;
}


/* 0x8032921c */

void FUN_8032921c(void)

{
  FUN_800224b0(&DAT_806adee8);
  return;
}


/* 0x80329244 */

void FUN_80329244(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806adee8);
  return;
}


/* 0x8032926c */

undefined4 FUN_8032926c(int param_1,int *param_2)

{
  if (param_1 == 3) {
    FUN_80028188(*(undefined4 *)(*param_2 + 0x10));
  }
  return 1;
}


/* 0x8032929c */

void FUN_8032929c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x803292c4 */

void FUN_803292c4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806adf6c);
  return;
}


/* 0x803292ec */

void FUN_803292ec(void)

{
  FUN_800224b0(&DAT_806adf6c);
  return;
}


/* 0x80329314 */

void FUN_80329314(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806adf6c);
  return;
}


/* 0x8032933c */

void FUN_8032933c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80329364 */

void FUN_80329364(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806adfc4);
  return;
}


/* 0x8032938c */

void FUN_8032938c(void)

{
  FUN_800224b0(&DAT_806adfc4);
  return;
}


/* 0x803293b4 */

void FUN_803293b4(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806adfc4);
  return;
}


/* 0x803293dc */

void FUN_803293dc(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80329404 */

void FUN_80329404(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806ae06c);
  return;
}


/* 0x8032942c */

void FUN_8032942c(void)

{
  FUN_800224b0(&DAT_806ae06c);
  return;
}


/* 0x80329454 */

void FUN_80329454(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806ae06c);
  return;
}


/* 0x8032947c */

void FUN_8032947c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x803294a4 */

void FUN_803294a4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806ae0b0);
  return;
}


/* 0x803294cc */

void FUN_803294cc(void)

{
  FUN_800224b0(&DAT_806ae0b0);
  return;
}


/* 0x803294f4 */

void FUN_803294f4(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806ae0b0);
  return;
}


/* 0x8032951c */

void FUN_8032951c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80329544 */

void FUN_80329544(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806ae11c);
  return;
}


/* 0x8032956c */

void FUN_8032956c(void)

{
  FUN_800224b0(&DAT_806ae11c);
  return;
}


/* 0x80329594 */

void FUN_80329594(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806ae11c);
  return;
}


/* 0x803295c0 */

int FUN_803295c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if (param_2 == 1) {
    if (iVar1 == 0x16) {
      *(undefined4 *)(param_1 + 0xc) = param_3;
      iVar2 = *(int *)(param_1 + 0xc);
      if ((iVar2 != 0) &&
         (iVar1 = FUN_80057e34(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x10)),
         iVar1 == 0x15)) {
        FUN_80022d58(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14));
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else if (param_2 == 2) {
    iVar2 = 0;
    if (iVar1 == 0x16) {
      iVar2 = 1;
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (iVar2 = 0, *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) == 0)) {
        iVar2 = 1;
      }
      *(int *)(param_1 + 0xc) = iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x803296c8 */

undefined4 FUN_803296c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80328f40();
  if (iVar1 != 0) {
    iVar2 = FUN_803297b4(iVar1,param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_80329748(param_1,iVar1), iVar2 != 0)) {
      return 1;
    }
    if (iVar1 != 0) {
      FUN_80328f68(iVar1);
    }
  }
  return 0;
}


/* 0x80329748 */

undefined4 FUN_80329748(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  uVar2 = 0;
  if (iVar1 == 0x16) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) != 0) {
      FUN_80328f68(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    }
    uVar2 = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14) = param_2;
  }
  return uVar2;
}


/* 0x803297b4 */

undefined4 FUN_803297b4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_80057c48(param_2);
  switch(param_2) {
  case 0x15:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_8001d2c0(4);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    return 1;
  case 0x16:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_8032900c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    FUN_800168f0(**(undefined4 **)(param_1 + 0x14),1);
    return 1;
  case 0x17:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_8032921c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    FUN_800168f0(**(undefined4 **)(param_1 + 0x14),0);
    uVar1 = FUN_80057c48(0x15);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 8);
    break;
  case 0x18:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_8032942c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    FUN_800168f0(**(undefined4 **)(param_1 + 0x14),1);
    uVar1 = FUN_80057c48(0x15);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x14);
    break;
  default:
    return 0;
  case 0x1a:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_803294cc();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    FUN_800168f0(**(undefined4 **)(param_1 + 0x14),0);
    uVar1 = FUN_80057c48(0x15);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
  }
  *puVar2 = uVar1;
  return 1;
}


/* 0x80329944 */

undefined4 FUN_80329944(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar2 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if ((iVar2 != 0x16) && (iVar2 != 0x18)) {
    return 0;
  }
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10);
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  bVar1 = false;
  iVar6 = 0;
  iVar2 = FUN_80057e34(**(undefined4 **)(param_2 + 8));
  do {
    iVar3 = FUN_8006a3c4(uVar7);
    if (iVar3 <= iVar6) goto LAB_803299ec;
    puVar4 = (undefined4 *)FUN_8006a3d8(uVar7,iVar6);
    iVar3 = FUN_80057e34(*puVar4);
    iVar6 = iVar6 + 1;
  } while (iVar3 != iVar2);
  bVar1 = true;
LAB_803299ec:
  if (!bVar1) {
    puVar4 = (undefined4 *)FUN_80025d90(uVar8);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    uVar5 = FUN_800234b0();
    puVar4[1] = uVar5;
    if (puVar4[1] == 0) {
      return 0;
    }
    uVar5 = FUN_80057c48(iVar2);
    *puVar4 = uVar5;
    *(undefined4 *)puVar4[1] = 5;
    FUN_8006a1e8(uVar7);
  }
  FUN_8006a1e8(uVar8,param_2);
  return 1;
}


/* 0x80329a84 */

undefined4 FUN_80329a84(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0x16) || (uVar2 = 0, iVar1 == 0x18)) {
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + 8);
    if (*piVar3 == 0) {
      iVar1 = FUN_80069dcc(param_2 + 0x10);
      *piVar3 = iVar1;
    }
    FUN_8001374c(param_2 + 0x10,1,3,s_pk7_lib_c_808311c0,0x11b);
    FUN_8006a1e8(*piVar3,param_2);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80329b24 */

undefined4 FUN_80329b24(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0x16) || (uVar2 = 0, iVar1 == 0x18)) {
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + 0xc);
    if (*piVar3 == 0) {
      iVar1 = FUN_80069dcc(param_2 + 0xc);
      *piVar3 = iVar1;
    }
    FUN_8001374c(param_2 + 0xc,1,6,s_pk7_lib_c_808311cc,0x136);
    FUN_8006a1e8(*piVar3,param_2);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80329bc4 */

undefined4 FUN_80329bc4(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *param_3;
  FUN_800168f0(*param_1,1);
  uVar2 = FUN_8006c190(param_2);
  FUN_80027a8c(param_1[1],uVar2);
  FUN_8001d310(*(undefined4 *)(param_1[1] + 4));
  uVar2 = FUN_8006c1d8(param_2);
  uVar2 = FUN_8001d124(uVar2);
  *(undefined4 *)(param_1[1] + 4) = uVar2;
  FUN_8001374c(param_3 + 2,1,10,s_pk7_lib_c_808311d8,0x14d);
  param_1[7] = param_3;
  uVar2 = 0x40;
  if (iVar1 != 0x74) {
    uVar2 = *param_4;
  }
  uVar2 = FUN_80057c48(uVar2);
  *(undefined4 *)param_1[2] = uVar2;
  if (*(int *)(param_1[2] + 4) != 0) {
    FUN_800234d8(*(undefined4 *)(param_1[2] + 4));
  }
  uVar2 = FUN_800234b0();
  iVar3 = param_1[2];
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(int *)(iVar3 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    **(undefined4 **)(param_1[2] + 4) = 5;
    uVar2 = FUN_8004b33c(*param_3);
    uVar2 = FUN_80057c48(uVar2);
    *(undefined4 *)param_1[4] = uVar2;
    if (*(int *)(param_1[4] + 4) != 0) {
      FUN_800234d8(*(undefined4 *)(param_1[4] + 4));
    }
    if (iVar1 != 0x74) {
      uVar2 = FUN_800234b0();
      iVar1 = param_1[4];
      *(undefined4 *)(iVar1 + 4) = uVar2;
      if (*(int *)(iVar1 + 4) == 0) {
        uVar2 = 0;
      }
      else {
        **(undefined4 **)(param_1[4] + 4) = 5;
        uVar2 = 1;
      }
    }
    else {
      *(undefined4 *)(param_1[4] + 4) = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80329d7c */

int FUN_80329d7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_803290dc();
  if (((iVar1 == 0) || (iVar2 = FUN_80329bc4(iVar1,param_2,param_3,param_4), iVar2 == 0)) ||
     (iVar2 = FUN_80329944(param_1,iVar1), iVar2 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80329e08 */

undefined4 FUN_80329e08(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
    if ((iVar1 == 0x16) || (iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10)), iVar1 == 0x18)) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10);
    }
  }
  return 0;
}


/* 0x80329e7c */

int FUN_80329e7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_803292ec();
  if (((iVar1 == 0) || (iVar2 = FUN_80329f5c(iVar1,param_2), iVar2 == 0)) ||
     (iVar2 = FUN_80329ee8(param_1,iVar1), iVar2 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80329ee8 */

undefined4 FUN_80329ee8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x17) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  else {
    if (iVar1 != 0x18) {
      return 0;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18);
  }
  FUN_8006a1e8(uVar2,param_2);
  return 1;
}


/* 0x80329f5c */

undefined4 FUN_80329f5c(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;

  FUN_800168f0(*param_1,0);
  uVar1 = FUN_8006c190(param_2);
  FUN_80027a8c(param_1[1],uVar1);
  FUN_8001d310(*(undefined4 *)(param_1[1] + 4));
  uVar1 = FUN_8006c1d8(param_2);
  uVar1 = FUN_8001d124(uVar1);
  *(undefined4 *)(param_1[1] + 4) = uVar1;
  FUN_80025db8(param_1[2]);
  uVar1 = FUN_80025de0(**(undefined4 **)(*param_2 + 0x18));
  param_1[2] = uVar1;
  FUN_8001374c(param_2 + 4,1,3,s_pk7_lib_c_808311e4,0x1b8);
  param_1[4] = param_2;
  return 1;
}


/* 0x8032a020 */

undefined4 FUN_8032a020(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  uVar2 = 0;
  if (iVar1 == 0x16) {
    uVar2 = FUN_8006c800(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                         **(undefined4 **)(param_2 + 4),(*(undefined4 **)(param_2 + 4))[1]);
  }
  return uVar2;
}


/* 0x8032a080 */

bool FUN_8032a080(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80057e34(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x17) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  }
  else {
    if (iVar1 != 0x18) {
      return false;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  }
  iVar2 = FUN_8004d050(param_2);
  if (iVar2 != 0) {
    FUN_80057c48();
    *(undefined4 *)(iVar1 + 0xc) = param_2;
  }
  return iVar2 != 0;
}


/* 0x8032a110 */

undefined4 FUN_8032a110(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_8032a140();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032a140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8032a140(void)

{
  undefined4 uVar1;

  if (DAT_808311f0 != 0) {
    FUN_80013670(9,0x11,s_s2_meth_c_808311f4,0x50);
    if (DAT_808311f0 != 0) {
      uVar1 = FUN_8032ba08(10);
      FUN_805e4eb0(0x80940840,uVar1,100);
      _DAT_80940854 = FUN_803430e4;
      _DAT_80940850 = FUN_8032a2e4;
      _DAT_8094088c = FUN_8032a110;
      DAT_808311f0 = 0;
    }
    FUN_80013670(10,0x11,s_s2_meth_c_80831200,0x5c);
  }
  return 0x80940840;
}


/* 0x8032a200 */

undefined4 FUN_8032a200(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_8032a230();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032a230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8032a230(void)

{
  undefined4 uVar1;

  if (DAT_80831210 != 0) {
    FUN_80013670(9,0x11,s_s2_srvr_c_80831214,0x94);
    if (DAT_80831210 != 0) {
      uVar1 = FUN_8032ba08(10);
      FUN_805e4eb0(0x809408b0,uVar1,100);
      _DAT_809408c0 = FUN_8032a2e4;
      _DAT_809408fc = FUN_8032a200;
      DAT_80831210 = 0;
    }
    FUN_80013670(10,0x11,s_s2_srvr_c_80831220,0x9f);
  }
  return 0x809408b0;
}


/* 0x8032a2e4 */

int FUN_8032a2e4(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 local_20 [2];

  local_20[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_20,4,0);
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  pcVar6 = (code *)0x0;
  if (param_1[0x34] == 0) {
    if (*(int *)(param_1[0x37] + 0x94) != 0) {
      pcVar6 = *(code **)(param_1[0x37] + 0x94);
    }
  }
  else {
    pcVar6 = (code *)param_1[0x34];
  }
  param_1[7] = param_1[7] + 1;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = FUN_8033b560(param_1), (uVar2 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
  if (param_1[0x25] == 0) {
    return -1;
  }
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  do {
    iVar7 = param_1[0xd];
    iVar3 = param_1[0xd];
    if (iVar3 < 0x2042) {
      if (iVar3 < 0x2040) {
        if (iVar3 < 0x2013) {
          if (0x200f < iVar3) {
            param_1[0xc] = 0;
            iVar4 = FUN_8032ab98(param_1);
            uVar5 = 0x2020;
joined_r0x8032a6e0:
            if (0 < iVar4) goto LAB_8032a704;
            goto LAB_8032a7b4;
          }
          if (iVar3 != 0x2000) {
            if (iVar3 < 0x2001) {
              iVar4 = -1;
              if (iVar3 == 3) {
                FUN_8003d0a0(param_1[0xf]);
                FUN_8033b440(param_1);
                param_1[0xf] = 0;
                param_1[0x11] = 0;
                FUN_8033ab04(param_1,2);
                iVar4 = 1;
                *(int *)(param_1[0x37] + 0x48) = *(int *)(param_1[0x37] + 0x48) + 1;
                if (pcVar6 != (code *)0x0) {
                  (*pcVar6)(param_1,0x20,1);
                }
              }
              goto LAB_8032a7b4;
            }
            iVar4 = -1;
            if (iVar3 != 0x2003) goto LAB_8032a7b4;
          }
LAB_8032a4b8:
          param_1[9] = 1;
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,0x10,1);
          }
          *param_1 = 2;
          param_1[1] = 0x2000;
          iVar3 = param_1[0xf];
          if ((iVar3 == 0) && (iVar3 = FUN_8003d060(0), iVar3 == 0)) goto LAB_8032a774;
          iVar4 = FUN_8003d0f8(iVar3,0x3fff);
          if (iVar4 == 0) {
            iVar4 = -1;
LAB_8032a7b4:
            param_1[7] = param_1[7] + -1;
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(param_1,0x2002,iVar4);
            }
            return iVar4;
          }
          param_1[0xf] = iVar3;
          param_1[0x11] = 0;
          *(int *)(param_1[0x37] + 0x40) = *(int *)(param_1[0x37] + 0x40) + 1;
          param_1[8] = FUN_8032a2e4;
          param_1[0xd] = 0x2010;
        }
        else {
          iVar4 = -1;
          if (iVar3 < 0x2020) goto LAB_8032a7b4;
          if (iVar3 < 0x2022) {
            iVar4 = FUN_8032af74(param_1);
            if (iVar4 < 1) goto LAB_8032a7b4;
            param_1[0x11] = 0;
            if (param_1[0x1a] == 0) {
              param_1[0xd] = 0x2030;
              goto LAB_8032a77c;
            }
          }
          else {
            if (0x2031 < iVar3) goto LAB_8032a774;
            iVar4 = -1;
            if ((iVar3 < 0x2030) || (iVar4 = FUN_8032a800(param_1), iVar4 < 1)) goto LAB_8032a7b4;
            param_1[0x11] = 0;
          }
          param_1[0xd] = 0x2080;
        }
      }
      else {
        iVar4 = FUN_8032b338(param_1);
        if (iVar4 < 1) goto LAB_8032a7b4;
        param_1[0x11] = 0;
        if (param_1[0x1a] == 0) {
LAB_8032a66c:
          param_1[0xd] = 0x2050;
        }
        else {
          param_1[0xd] = 0x2042;
        }
      }
    }
    else if (iVar3 < 0x2062) {
      if (iVar3 < 0x2060) {
        if (iVar3 == 0x2042) {
          iVar3 = FUN_80029194(param_1[4],3,0,0);
          if (iVar3 != 0) {
            param_1[6] = 2;
            iVar3 = FUN_80029194(param_1[4],0xb,0,0);
            if (iVar3 < 1) goto LAB_8032a774;
            param_1[6] = 1;
          }
          uVar5 = FUN_80029404(param_1[4]);
          param_1[4] = uVar5;
          goto LAB_8032a66c;
        }
        if (0x2051 < iVar3) {
LAB_8032a774:
          iVar4 = -1;
          goto LAB_8032a7b4;
        }
        iVar4 = -1;
        if (iVar3 < 0x2050) goto LAB_8032a7b4;
        iVar4 = FUN_8032b198(param_1);
        uVar5 = 0x2070;
      }
      else {
        iVar4 = FUN_8032b3cc(param_1);
        uVar5 = 3;
      }
      if (iVar4 < 1) goto LAB_8032a7b4;
LAB_8032a704:
      param_1[0x11] = 0;
      param_1[0xd] = uVar5;
    }
    else if (iVar3 == 0x2080) {
      iVar3 = FUN_8032c0e0(param_1,0);
      iVar4 = -1;
      if (iVar3 == 0) goto LAB_8032a7b4;
      *(undefined4 *)(param_1[0x15] + 4) = 0;
      param_1[0xd] = 0x2040;
    }
    else {
      if (0x2080 < iVar3) {
        if ((iVar3 == 0x4000) || (iVar4 = -1, iVar3 == 0x6000)) goto LAB_8032a4b8;
        goto LAB_8032a7b4;
      }
      if (0x2073 < iVar3) goto LAB_8032a774;
      iVar4 = -1;
      if (iVar3 < 0x2070) goto LAB_8032a7b4;
      if (((param_1[0x31] & 1) != 0) &&
         ((*(int *)(param_1[0x2f] + 0x94) == 0 || ((param_1[0x31] & 4) == 0)))) {
        iVar4 = FUN_8032b460(param_1);
        uVar5 = 0x2060;
        goto joined_r0x8032a6e0;
      }
      param_1[0xd] = 0x2060;
    }
LAB_8032a77c:
    if ((pcVar6 != (code *)0x0) && (param_1[0xd] != iVar7)) {
      uVar5 = param_1[0xd];
      param_1[0xd] = iVar7;
      (*pcVar6)(param_1,0x2001,1);
      param_1[0xd] = uVar5;
    }
  } while( true );
}


/* 0x8032a800 */

undefined4 FUN_8032a800(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_28;
  undefined1 auStack_24 [4];

  pcVar5 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x2030) {
    iVar2 = FUN_8032c89c(param_1,pcVar5 + param_1[0x11],10 - param_1[0x11]);
    if (iVar2 < 10 - param_1[0x11]) goto LAB_8032a990;
    param_1[0x11] = 10;
    if (*pcVar5 != '\x02') {
      if (*pcVar5 == '\0') {
        return 0xffffffff;
      }
      uVar3 = 0;
      goto LAB_8032ab64;
    }
    iVar2 = FUN_8032bcb0(pcVar5 + 1);
    if (iVar2 == 0) {
      uVar3 = 1;
      goto LAB_8032ab64;
    }
    *(int *)(param_1[0x2f] + 0xac) = iVar2;
    *(uint *)(param_1[0x15] + 0xe8) = (uint)*(ushort *)(pcVar5 + 4);
    *(uint *)(param_1[0x15] + 0xec) = (uint)*(ushort *)(pcVar5 + 6);
    *(uint *)(param_1[0x2f] + 4) = (uint)*(ushort *)(pcVar5 + 8);
    if (*(uint *)(param_1[0x2f] + 4) < 9) {
      param_1[0xd] = 0x2031;
      goto LAB_8032a924;
    }
  }
  else {
LAB_8032a924:
    iVar6 = ((int *)param_1[0xf])[1];
    if (0x3ffe < *(int *)param_1[0xf]) {
      iVar8 = *(int *)(param_1[0x2f] + 4);
      uVar7 = *(int *)(param_1[0x15] + 0xe8) + *(int *)(param_1[0x15] + 0xec) + 10 + iVar8;
      if (uVar7 < 0x4000) {
        iVar4 = param_1[0x11];
        iVar2 = FUN_8032c89c(param_1,iVar6 + param_1[0x11],uVar7 - iVar4);
        if (iVar2 != uVar7 - iVar4) {
LAB_8032a990:
          uVar3 = FUN_8032d070(param_1,0x6b,iVar2);
          return uVar3;
        }
        if (param_1[0x18] != 0) {
          (*(code *)param_1[0x18])(0,*param_1,0,iVar6,uVar7,param_1,param_1[0x19]);
        }
        iVar6 = iVar6 + 10;
        FUN_805e4eb0(param_1[0x2f] + 8,
                     iVar6 + *(int *)(param_1[0x15] + 0xe8) + *(int *)(param_1[0x15] + 0xec),iVar8);
        if (*(int *)(param_1[0x25] + 0x24) == 0) goto LAB_8032ab60;
        iVar2 = param_1[0x15];
        if (*(int *)(iVar2 + 0xc) == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        iVar2 = FUN_8032b990(param_1[0x25],*(undefined4 *)(iVar2 + 0xec),
                             iVar6 + *(int *)(iVar2 + 0xe8),iVar6 + *(int *)(iVar2 + 0xe8),uVar3);
        uVar7 = *(uint *)(*(int *)(param_1[0x2f] + 0xac) + 0x10) & 2;
        iVar8 = FUN_8033d62c(param_1[0x2f],&local_28,auStack_24,0);
        if (iVar8 == 0) {
          FUN_8032bfb4(param_1,1);
          return 0;
        }
        iVar8 = 8;
        if ((*(uint *)(*(int *)(param_1[0x2f] + 0xac) + 0x14) & 2) == 0) {
          iVar8 = 5;
        }
        else {
          uVar7 = 1;
        }
        if (iVar2 < 0) {
LAB_8032aafc:
          if (uVar7 == 0) {
            iVar8 = *(int *)(local_28 + 8);
          }
          FUN_8005dd1c(iVar6,iVar8);
          iVar2 = iVar8;
LAB_8032ab18:
          bVar1 = iVar2 < 0x31;
          if (uVar7 != 0) {
            iVar2 = iVar2 + *(int *)(param_1[0x15] + 0xe8);
            bVar1 = iVar2 < 0x31;
          }
        }
        else {
          if (uVar7 != 0) {
            if ((iVar2 != iVar8) ||
               (*(int *)(param_1[0x15] + 0xe8) + iVar2 != *(int *)(local_28 + 8)))
            goto LAB_8032aafc;
            goto LAB_8032ab18;
          }
          bVar1 = iVar2 < 0x31;
          if (iVar2 != *(int *)(local_28 + 8)) goto LAB_8032aafc;
        }
        if (bVar1) {
          *(int *)(param_1[0x2f] + 0x10) = iVar2;
          FUN_805e4eb0(param_1[0x2f] + 0x14,iVar6,iVar2);
          return 1;
        }
      }
    }
  }
LAB_8032ab60:
  uVar3 = 0;
LAB_8032ab64:
  FUN_8032bfb4(param_1,uVar3);
  return 0xffffffff;
}


/* 0x8032ab98 */

undefined4 FUN_8032ab98(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;

  if (param_1[0xd] == 0x2010) {
    param_1[0x41] = 1;
    param_1[0xd] = 0x2011;
  }
  pcVar10 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x2011) {
    iVar2 = FUN_8032c89c(param_1,pcVar10 + param_1[0x11],9 - param_1[0x11]);
    if (iVar2 < (int)(9 - param_1[0x11])) goto LAB_8032ad28;
    param_1[0x11] = 9;
    if (*pcVar10 != '\x01') {
      if (*pcVar10 == '\0') {
        return 0xffffffff;
      }
      uVar7 = 0;
      goto LAB_8032af20;
    }
    if ((int)(uint)*(ushort *)(pcVar10 + 1) < (int)*param_1) {
      *param_1 = (uint)*(ushort *)(pcVar10 + 1);
    }
    *(uint *)(param_1[0x15] + 0x110) = (uint)*(ushort *)(pcVar10 + 3);
    *(uint *)(param_1[0x15] + 0x114) = (uint)*(ushort *)(pcVar10 + 5);
    uVar1 = *(ushort *)(pcVar10 + 7);
    *(uint *)(param_1[0x15] + 100) = (uint)uVar1;
    if (uVar1 - 0x10 < 0x11) {
      param_1[0xd] = 0x2012;
      goto LAB_8032acd0;
    }
  }
  else {
LAB_8032acd0:
    uVar3 = param_1[0x15];
    iVar2 = *(int *)(param_1[0xf] + 4);
    uVar3 = *(int *)(uVar3 + 0x110) + *(int *)(uVar3 + 100) + 9 + *(int *)(uVar3 + 0x114);
    if (uVar3 < 0x4000) {
      uVar8 = param_1[0x11];
      iVar4 = FUN_8032c89c(param_1,iVar2 + param_1[0x11],uVar3 - uVar8);
      if (iVar4 != uVar3 - uVar8) {
LAB_8032ad28:
        uVar7 = FUN_8032d070(param_1,0x6a);
        return uVar7;
      }
      if (param_1[0x18] != 0) {
        (*(code *)param_1[0x18])(0,*param_1,0,iVar2,uVar3,param_1,param_1[0x19]);
      }
      iVar2 = iVar2 + 9;
      if ((*(int *)(param_1[0x15] + 0x114) == 0) || (*(int *)(param_1[0x15] + 0x114) == 0x10)) {
        uVar3 = param_1[0x15];
        if (*(int *)(uVar3 + 0x114) == 0) {
          iVar4 = FUN_8033c79c(param_1,1);
          if (iVar4 == 0) {
            uVar7 = 0;
            goto LAB_8032af20;
          }
        }
        else {
          iVar4 = FUN_8033c9c8(param_1,iVar2 + *(int *)(uVar3 + 0x110),
                               *(undefined4 *)(uVar3 + 0x114));
          if (iVar4 != 1) {
            if (iVar4 != -1) {
              if (param_1[0x25] == 0) {
                uVar7 = 2;
                goto LAB_8032af20;
              }
              iVar4 = FUN_8033c79c(param_1,1);
              if (iVar4 != 0) goto LAB_8032ae10;
            }
            goto LAB_8032af1c;
          }
          param_1[0x1a] = 1;
        }
LAB_8032ae10:
        if (param_1[0x1a] == 0) {
          iVar4 = FUN_8033a14c(param_1,iVar2,*(undefined4 *)(param_1[0x15] + 0x110),
                               param_1[0x2f] + 0xb4);
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = FUN_80339e44(param_1);
          if ((param_1[0x3e] & 0x400000) == 0) {
            iVar9 = 0;
            iVar6 = iVar4;
          }
          else {
            iVar6 = FUN_80069d0c();
            if (iVar6 == 0) {
              return 0;
            }
            iVar9 = 0;
            iVar5 = iVar4;
          }
          while (iVar4 = FUN_8006a3c4(iVar6), iVar9 < iVar4) {
            uVar7 = FUN_8006a3d8(iVar6,iVar9);
            iVar4 = FUN_8006a0dc(iVar5,uVar7);
            if (iVar4 < 0) {
              FUN_8006a038(iVar6,iVar9);
            }
            else {
              iVar9 = iVar9 + 1;
            }
          }
          if ((param_1[0x3e] & 0x400000) != 0) {
            FUN_8006a37c(*(undefined4 *)(param_1[0x2f] + 0xb4));
            *(int *)(param_1[0x2f] + 0xb4) = iVar6;
          }
        }
        uVar3 = param_1[0x15];
        if (*(uint *)(uVar3 + 100) < 0x21) {
          FUN_805e4eb0(param_1[0x15] + 0x68,
                       iVar2 + *(int *)(uVar3 + 0x110) + *(int *)(uVar3 + 0x114),
                       *(undefined4 *)(uVar3 + 100));
          return 1;
        }
      }
    }
  }
LAB_8032af1c:
  uVar7 = 0;
LAB_8032af20:
  FUN_8032bfb4(param_1,uVar7);
  return 0xffffffff;
}


/* 0x8032af74 */

undefined4 FUN_8032af74(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *local_18 [2];

  puVar4 = *(undefined1 **)(param_1[0xf] + 4);
  puVar1 = puVar4 + 0xb;
  if (param_1[0xd] == 0x2020) {
    *puVar4 = 4;
    iVar5 = param_1[0x1a];
    puVar4[1] = (char)iVar5;
    local_18[0] = puVar1;
    if (iVar5 == 0) {
      if (*(int *)(param_1[0x2f] + 0x90) != 0) {
        FUN_8033bcd8(*(undefined4 *)(param_1[0x2f] + 0x90));
      }
      uVar2 = FUN_8033bc6c();
      *(undefined4 *)(param_1[0x2f] + 0x90) = uVar2;
      if (*(int *)(param_1[0x2f] + 0x90) == 0) {
        return 0xffffffff;
      }
    }
    if (param_1[0x25] == 0) {
      FUN_8032bfb4(param_1,2);
      return 0xffffffff;
    }
    if (iVar5 == 0) {
      puVar4[2] = 1;
      puVar4[3] = (char)((uint)*param_1 >> 8);
      puVar4[4] = (char)*param_1;
      uVar3 = FUN_80028138(*(undefined4 *)(param_1[0x25] + 0x20),0);
      puVar4[5] = (char)((ushort)uVar3 >> 8);
      puVar4[6] = (char)uVar3;
      FUN_80028138(*(undefined4 *)(param_1[0x25] + 0x20),local_18);
      iVar5 = FUN_8033a0ac(param_1,*(undefined4 *)(param_1[0x2f] + 0xb4),local_18[0]);
      local_18[0] = local_18[0] + iVar5;
      puVar4[7] = (char)((uint)iVar5 >> 8);
      puVar4[8] = (char)iVar5;
    }
    else {
      puVar4[2] = 0;
      puVar4[3] = (char)((uint)*param_1 >> 8);
      puVar4[4] = (char)*param_1;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
    }
    puVar4[9] = 0;
    puVar4[10] = 0x10;
    *(undefined4 *)(param_1[0x15] + 0x88) = 0x10;
    FUN_8005dd1c(param_1[0x15] + 0x8c,*(undefined4 *)(param_1[0x15] + 0x88));
    FUN_805e4eb0(local_18[0],param_1[0x15] + 0x8c,0x10);
    param_1[0xd] = 0x2021;
    local_18[0] = local_18[0] + 0x10;
    param_1[0x11] = (int)local_18[0] - *(int *)(param_1[0xf] + 4);
    param_1[0x12] = 0;
  }
  if ((param_1[0x1a] == 0) || (iVar5 = FUN_8033b340(param_1,1), iVar5 != 0)) {
    uVar2 = FUN_8032d0f8(param_1);
    return uVar2;
  }
  return 0xffffffff;
}


/* 0x8032b198 */

undefined4 FUN_8032b198(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  pcVar4 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x2050) {
    iVar1 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],1 - param_1[0x11]);
    if (iVar1 < 1 - param_1[0x11]) goto LAB_8032b2a0;
    param_1[0x11] = param_1[0x11] + iVar1;
    if (*pcVar4 != '\x03') {
      if (*pcVar4 == '\0') {
        uVar2 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],3 - param_1[0x11]);
        uVar2 = FUN_8032d070(param_1,0x6e,uVar2);
        return uVar2;
      }
      goto LAB_8032b30c;
    }
    param_1[0xd] = 0x2051;
  }
  if (*(uint *)(param_1[0x15] + 0x88) < 0x11) {
    iVar5 = *(int *)(param_1[0x15] + 0x88) + 1;
    iVar3 = iVar5 - param_1[0x11];
    iVar1 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],iVar3);
    if (iVar1 < iVar3) {
LAB_8032b2a0:
      uVar2 = FUN_8032d070(param_1,0x69);
      return uVar2;
    }
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(0,*param_1,0,pcVar4,iVar5,param_1,param_1[0x19]);
    }
    iVar1 = FUN_805e4e60(pcVar4 + 1,param_1[0x15] + 0x8c,*(undefined4 *)(param_1[0x15] + 0x88));
    if (iVar1 == 0) {
      return 1;
    }
  }
LAB_8032b30c:
  FUN_8032bfb4(param_1,0);
  return 0xffffffff;
}


/* 0x8032b338 */

undefined4 FUN_8032b338(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x34) == 0x2040) {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    *puVar2 = 5;
    if (0x20 < *(uint *)(*(int *)(param_1 + 0x54) + 100)) {
      return 0xffffffff;
    }
    FUN_805e4eb0(puVar2 + 1,*(int *)(param_1 + 0x54) + 0x68,
                 *(undefined4 *)(*(int *)(param_1 + 0x54) + 100));
    *(undefined4 *)(param_1 + 0x34) = 0x2041;
    *(int *)(param_1 + 0x44) = *(int *)(*(int *)(param_1 + 0x54) + 100) + 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar1 = FUN_8032d0f8(param_1);
  return uVar1;
}


/* 0x8032b3cc */

undefined4 FUN_8032b3cc(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x34) == 0x2060) {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    *puVar2 = 6;
    if (0x20 < *(uint *)(*(int *)(param_1 + 0xbc) + 0x44)) {
      return 0xffffffff;
    }
    FUN_805e4eb0(puVar2 + 1,*(int *)(param_1 + 0xbc) + 0x48,
                 *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x44));
    *(undefined4 *)(param_1 + 0x34) = 0x2061;
    *(int *)(param_1 + 0x44) = *(int *)(*(int *)(param_1 + 0xbc) + 0x44) + 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar1 = FUN_8032d0f8(param_1);
  return uVar1;
}


/* 0x8032b460 */

int FUN_8032b460(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *local_48 [2];
  undefined1 auStack_40 [16];
  int local_30 [2];

  iVar8 = -1;
  iVar9 = 0;
  iVar11 = 0;
  iVar10 = param_1[0x15] + 0xf0;
  if (param_1[0xd] == 0x2070) {
    puVar4 = *(undefined1 **)(param_1[0xf] + 4);
    *puVar4 = 7;
    puVar4[1] = 1;
    local_48[0] = (short *)(puVar4 + 2);
    FUN_8005dd1c(iVar10,0x10);
    FUN_805e4eb0(local_48[0],iVar10,0x10);
    param_1[0xd] = 0x2071;
    param_1[0x11] = 0x12;
    param_1[0x12] = 0;
  }
  if (param_1[0xd] == 0x2071) {
    iVar3 = FUN_8032d0f8(param_1);
    if (iVar3 < 1) {
      iVar8 = iVar3;
      psVar2 = local_48[0];
      goto LAB_8032b94c;
    }
    param_1[0x11] = 0;
    param_1[0xd] = 0x2072;
  }
  if (param_1[0xd] == 0x2072) {
    local_48[0] = *(short **)(param_1[0xf] + 4);
    iVar3 = FUN_8032c89c(param_1,(char *)((int)local_48[0] + param_1[0x11]),6 - param_1[0x11]);
    if (3 - param_1[0x11] <= iVar3) {
      param_1[0x11] = param_1[0x11] + iVar3;
      if (((int)param_1[0x11] < 3) || (*(char *)local_48[0] != '\0')) {
        if ((*(char *)local_48[0] == '\b') && (5 < (int)param_1[0x11])) {
          psVar2 = (short *)((int)local_48[0] + 1);
          if (param_1[0x11] != 6) goto LAB_8032b94c;
          if ((char)*local_48[0] == '\x01') {
            *(uint *)(param_1[0x15] + 0x118) = (uint)(ushort)local_48[0][1];
            *(uint *)(param_1[0x15] + 0x11c) = (uint)(ushort)local_48[0][2];
            param_1[0xd] = 0x2073;
            goto LAB_8032b6f8;
          }
          uVar5 = 6;
          local_48[0] = local_48[0] + 1;
        }
        else {
          uVar5 = 0;
          local_48[0] = (short *)((int)local_48[0] + 1);
        }
        goto LAB_8032b944;
      }
      sVar1 = *local_48[0];
      local_48[0] = local_48[0] + 1;
      if (sVar1 == 2) {
        if (param_1[0x18] != 0) {
          (*(code *)param_1[0x18])(0,*param_1,0,local_48[0],3,param_1,param_1[0x19]);
        }
        if ((param_1[0x31] & 2) == 0) {
          iVar8 = 1;
          psVar2 = local_48[0];
          goto LAB_8032b94c;
        }
        goto LAB_8032b940;
      }
      iVar3 = 3;
      param_1[0x11] = param_1[0x11] + -3;
    }
  }
  else {
LAB_8032b6f8:
    local_48[0] = *(short **)(param_1[0xf] + 4);
    uVar7 = *(int *)(param_1[0x15] + 0x118) + *(int *)(param_1[0x15] + 0x11c) + 6;
    psVar2 = local_48[0];
    if (0x3fff < uVar7) goto LAB_8032b94c;
    iVar6 = param_1[0x11];
    iVar3 = FUN_8032c89c(param_1,(char *)((int)local_48[0] + param_1[0x11]),uVar7 - iVar6);
    if ((int)(uVar7 - iVar6) <= iVar3) {
      if (param_1[0x18] != 0) {
        (*(code *)param_1[0x18])(0,*param_1,0,local_48[0],uVar7,param_1,param_1[0x19]);
      }
      local_48[0] = local_48[0] + 3;
      iVar9 = FUN_80028110(0,local_48,*(undefined4 *)(param_1[0x15] + 0x118));
      if (((iVar9 != 0) && (iVar11 = FUN_80069dcc(param_1), iVar11 != 0)) &&
         (iVar3 = FUN_8006a1e8(iVar11,iVar9), iVar3 != 0)) {
        iVar3 = FUN_8033bdc4(param_1,iVar11);
        if (iVar3 != 0) {
          FUN_8004a360(auStack_40);
          FUN_8004a40c(auStack_40,*(undefined4 *)(param_1[0x37] + 0x80),0);
          FUN_8004a4b8(auStack_40,param_1[0x15] + 0xa0,*(undefined4 *)(param_1[0x15] + 0x9c));
          FUN_8004a4b8(auStack_40,iVar10,0x10);
          uVar5 = FUN_80028138(*(undefined4 *)(param_1[0x25] + 0x20),0);
          iVar10 = FUN_80014db8(uVar5,s_s2_srvr_c_8083122c,0x43b);
          if (iVar10 != 0) {
            local_30[0] = iVar10;
            uVar5 = FUN_80028138(*(undefined4 *)(param_1[0x25] + 0x20),local_30);
            FUN_8004a4b8(auStack_40,iVar10,uVar5);
            FUN_800150b8(iVar10);
            iVar10 = FUN_8006c928(iVar9);
            psVar2 = local_48[0];
            if (iVar10 == 0) goto LAB_8032b94c;
            iVar3 = FUN_8004acb0(auStack_40,local_48[0],*(undefined4 *)(param_1[0x15] + 0x11c),
                                 iVar10);
            FUN_8004b3d8(iVar10);
            FUN_8004a7e0(auStack_40);
            if (iVar3 != 0) {
              if (*(int *)(param_1[0x2f] + 0x94) != 0) {
                FUN_80028188(*(undefined4 *)(param_1[0x2f] + 0x94));
              }
              *(int *)(param_1[0x2f] + 0x94) = iVar9;
              FUN_8001374c(iVar9 + 0x10,1,3,s_s2_srvr_c_80831238,0x451);
              iVar8 = 1;
              *(undefined4 *)(param_1[0x2f] + 0x98) = param_1[0x39];
              psVar2 = local_48[0];
              goto LAB_8032b94c;
            }
          }
        }
      }
LAB_8032b940:
      uVar5 = 4;
LAB_8032b944:
      FUN_8032bfb4(param_1,uVar5);
      psVar2 = local_48[0];
      goto LAB_8032b94c;
    }
  }
  iVar8 = FUN_8032d070(param_1,0x71,iVar3);
  psVar2 = local_48[0];
LAB_8032b94c:
  local_48[0] = psVar2;
  FUN_8006a37c(iVar11);
  FUN_80028188(iVar9);
  return iVar8;
}


/* 0x8032b990 */

undefined4
FUN_8032b990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = 0xffffffff;
      if (**(int **)(param_1 + 0x24) == 6) {
        uVar1 = FUN_80060488(param_2,param_3,param_4,(*(int **)(param_1 + 0x24))[3],param_5);
      }
    }
  }
  return uVar1;
}


/* 0x8032ba08 */

undefined * FUN_8032ba08(void)

{
  return &DAT_80831428;
}


/* 0x8032ba18 */

undefined4 FUN_8032ba18(void)

{
  return 8;
}


/* 0x8032ba20 */

undefined * FUN_8032ba20(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 8) {
    puVar1 = &DAT_80831280 + (7 - param_1) * 0x28;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* 0x8032ba58 */

undefined4 FUN_8032ba58(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8033b560();
  uVar2 = 0;
  if ((uVar1 & 0x3000) == 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x44);
  }
  return uVar2;
}


/* 0x8032ba94 */

undefined4 FUN_8032ba94(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80014db8(0x120,s_s2_lib_c_8083148c,0x112);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x120);
    uVar2 = FUN_80014db8(0x8001,s_s2_lib_c_80831498,0x11a);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    if (*(int *)(iVar1 + 0x30) != 0) {
      uVar2 = FUN_80014db8(0x8002,s_s2_lib_c_808314a4,0x11e);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
      if (*(int *)(iVar1 + 0x34) != 0) {
        *(int *)(param_1 + 0x54) = iVar1;
        FUN_8032bc04(param_1);
        return 1;
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar1 + 0x34));
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar1 + 0x30));
    }
    FUN_800150b8(iVar1);
  }
  return 0;
}


/* 0x8032bb88 */

void FUN_8032bb88(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(int *)(iVar1 + 0x30) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar1 + 0x30));
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar1 + 0x34));
    }
    FUN_800151c0(iVar1,0x120);
    FUN_800150b8(iVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}


/* 0x8032bc04 */

void FUN_8032bc04(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = param_1[0x15];
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  FUN_805e5050(iVar1,0,0x120);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  *(undefined4 *)(iVar1 + 4) = 1;
  param_1[0x13] = *(undefined4 *)(iVar1 + 0x30);
  *param_1 = 2;
  param_1[0x14] = 0;
  return;
}


/* 0x8032bcb0 */

undefined4 FUN_8032bcb0(byte *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_38 [8];
  uint local_30;
  undefined1 *local_10 [2];

  local_10[0] = auStack_38;
  if (DAT_808314b0 != 0) {
    FUN_80013670(9,0x10,s_s2_lib_c_808314b4,0x17a);
    uVar4 = 0;
    if (DAT_808314b0 != 0) {
      puVar3 = (undefined4 *)&DAT_80940920;
      puVar2 = &DAT_80831280;
      do {
        *puVar3 = puVar2;
        puVar3 = puVar3 + 1;
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 0x28;
      } while (uVar4 < 8);
      FUN_805e3900(&DAT_80940920,8,4,&LAB_80339e10);
      DAT_808314b0 = 0;
    }
    FUN_80013670(10,0x10,s_s2_lib_c_808314c0,0x188);
  }
  local_30 = (uint)param_1[2] | (uint)*param_1 << 0x10 | (uint)param_1[1] << 8 | 0x2000000;
  puVar3 = (undefined4 *)FUN_80058550(local_10,&DAT_80940920,8,4,&LAB_80339e10);
  uVar1 = 0;
  if ((puVar3 != (undefined4 *)0x0) && (uVar1 = 0, *(int *)*puVar3 != 0)) {
    uVar1 = *puVar3;
  }
  return uVar1;
}


/* 0x8032be20 */

undefined4 FUN_8032be20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [16];
  char local_28 [16];

  local_28[0] = '0';
  iVar1 = FUN_8004a344();
  FUN_8004a360(auStack_38);
  iVar4 = *(int *)(param_1 + 0x54) + 0xa0;
  if ((*(int *)(*(int *)(param_1 + 0xbc) + 0x10) < 0) ||
     (0x30 < *(uint *)(*(int *)(param_1 + 0xbc) + 0x10))) {
LAB_8032be78:
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x9c) != 0) {
      do {
        if (0x30 < (uint)(((iVar4 + -0xa0) - *(int *)(param_1 + 0x54)) + *(int *)(iVar1 + 8)))
        goto LAB_8032be78;
        FUN_8004a40c(auStack_38,iVar1,0);
        if ((*(int *)(*(int *)(param_1 + 0xbc) + 0x10) < 0) ||
           (0x2f < *(uint *)(*(int *)(param_1 + 0xbc) + 0x10))) {
          FUN_80013894(s_s2_lib_c_808314cc,0x1cb,s_s_>session_>master_key_length_>__808314d8);
        }
        FUN_8004a4b8(auStack_38,*(int *)(param_1 + 0xbc) + 0x14,
                     *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
        FUN_8004a4b8(auStack_38,local_28,1);
        local_28[0] = local_28[0] + '\x01';
        FUN_8004a4b8(auStack_38,*(int *)(param_1 + 0x54) + 0x68,
                     *(undefined4 *)(*(int *)(param_1 + 0x54) + 100));
        FUN_8004a4b8(auStack_38,*(int *)(param_1 + 0x54) + 0x8c,
                     *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x88));
        FUN_8004a518(auStack_38,iVar4,0);
        uVar3 = uVar3 + *(int *)(iVar1 + 8);
        iVar4 = iVar4 + *(int *)(iVar1 + 8);
      } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x54) + 0x9c));
    }
    FUN_8004a7e0(auStack_38);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8032bfb4 */

void FUN_8032bfb4(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xd4) == 0) {
    *(undefined4 *)(param_1 + 0xd4) = 3;
    *(undefined4 *)(param_1 + 0xd8) = param_2;
    FUN_8032bfe8();
  }
  return;
}


/* 0x8032bfe8 */

void FUN_8032bfe8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 auStack_15 [5];

  local_18 = 0;
  local_17 = (undefined1)((uint)param_1[0x36] >> 8);
  local_16 = (undefined1)param_1[0x36];
  uVar2 = param_1[0x35];
  param_1[0x35] = 0;
  if ((~uVar2 >> 0x1f & (uint)(uVar2 < 4)) == 0) {
    FUN_80013894(s_s2_lib_c_8083153c,0x1f2,s_error_>__0____error_<__sizeof_bu_80831548);
  }
  iVar1 = FUN_8032cb3c(param_1,auStack_15 + -uVar2,uVar2);
  if (iVar1 < 0) {
    param_1[0x35] = uVar2;
  }
  else {
    param_1[0x35] = uVar2 - iVar1;
    if ((param_1[0x35] == 0) && (param_1[0x18] != 0)) {
      (*(code *)param_1[0x18])(1,*param_1,0,&local_18,3,param_1,param_1[0x19]);
    }
  }
  return;
}


/* 0x8032c0e0 */

undefined4 FUN_8032c0e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_20;
  undefined4 local_1c;

  iVar1 = FUN_8033d62c(*(undefined4 *)(param_1 + 0xbc),&local_20,&local_1c,0);
  if (iVar1 == 0) {
    FUN_8032bfb4(param_1,1);
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = local_1c;
    *(undefined4 *)(param_1 + 0x8c) = local_1c;
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar3 = FUN_80014db8(0x8c,s_s2_enc_c_80831570,0x54);
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
      if (*(int *)(param_1 + 0x7c) == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x88) == 0) {
      uVar3 = FUN_80014db8(0x8c,s_s2_enc_c_8083157c,0x58);
      *(undefined4 *)(param_1 + 0x88) = uVar3;
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 0x7c);
    uVar3 = *(undefined4 *)(param_1 + 0x88);
    FUN_8004b510(uVar5);
    FUN_8004b510(uVar3);
    iVar1 = *(int *)(local_20 + 8);
    *(int *)(*(int *)(param_1 + 0x54) + 0x9c) = iVar1 << 1;
    if (0x30 < *(uint *)(*(int *)(param_1 + 0x54) + 0x9c)) {
      FUN_80013894(s_s2_enc_c_80831588,99,s_s_>s2_>key_material_length_<__si_80831594);
    }
    iVar4 = FUN_8032be20(param_1);
    uVar2 = 0;
    if (0 < iVar4) {
      if (8 < *(uint *)(local_20 + 0xc)) {
        FUN_80013894(s_s2_enc_c_808315d0,0x68,s_c_>iv_len_<__sizeof_s_>session_>_808315dc);
      }
      iVar4 = *(int *)(param_1 + 0x54) + 0xa0;
      if (param_2 != 0) {
        iVar4 = iVar4 + iVar1;
      }
      FUN_8004b8c4(uVar3,local_20,0,iVar4,*(int *)(param_1 + 0xbc) + 8);
      iVar4 = *(int *)(param_1 + 0x54) + 0xa0;
      if (param_2 == 0) {
        iVar4 = iVar4 + iVar1;
      }
      FUN_8004b910(uVar5,local_20,0,iVar4,*(int *)(param_1 + 0xbc) + 8);
      iVar4 = *(int *)(param_1 + 0x54) + 0xa0;
      if (param_2 == 0) {
        iVar4 = iVar4 + iVar1;
      }
      *(int *)(*(int *)(param_1 + 0x54) + 0x5c) = iVar4;
      iVar4 = *(int *)(param_1 + 0x54) + 0xa0;
      if (param_2 != 0) {
        iVar4 = iVar4 + iVar1;
      }
      *(int *)(*(int *)(param_1 + 0x54) + 0x60) = iVar4;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8032c2d8 */

void FUN_8032c2d8(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;

  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0x7c);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x54) + 0x40);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x88);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x54) + 0x48);
  }
  if (piVar2 != (int *)0x0) {
    if (*(int *)(*piVar2 + 4) == 8) {
      uVar1 = uVar1 + 7 & 0xfffffff8;
    }
    (**(code **)(*piVar2 + 0x18))
              (piVar2,*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58),
               *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58),uVar1);
  }
  return;
}


/* 0x8032c350 */

void FUN_8032c350(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
    uVar2 = *(undefined4 *)(iVar1 + 0xd0);
    uVar4 = *(undefined4 *)(iVar1 + 0x5c);
    uVar5 = *(undefined4 *)(iVar1 + 0x44);
    uVar3 = *(undefined4 *)(iVar1 + 0x50);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x54);
    uVar2 = *(undefined4 *)(iVar1 + 0xd4);
    uVar4 = *(undefined4 *)(iVar1 + 0x60);
    uVar5 = *(undefined4 *)(iVar1 + 0x4c);
    uVar3 = *(undefined4 *)(iVar1 + 0x54);
  }
  local_20 = (undefined1)((uint)uVar2 >> 0x18);
  local_1f = (undefined1)((uint)uVar2 >> 0x10);
  local_1e = (undefined1)((uint)uVar2 >> 8);
  local_1d = (undefined1)uVar2;
  FUN_8004a360(auStack_30);
  FUN_8004a40c(auStack_30,*(undefined4 *)(param_1 + 0x80),0);
  FUN_8004a4b8(auStack_30,uVar4,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x58));
  FUN_8004a4b8(auStack_30,uVar3,uVar5);
  FUN_8004a4b8(auStack_30,&local_20,4);
  FUN_8004a518(auStack_30,param_2,0);
  FUN_8004a7e0(auStack_30);
  return;
}


/* 0x8032c460 */

int FUN_8032c460(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte *pbVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_38 [24];

  while( true ) {
    uVar1 = FUN_8033b560(param_1);
    if (((uVar1 & 0x3000) != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
      iVar2 = (**(code **)(param_1 + 0x20))(param_1);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return -1;
      }
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    if (param_3 < 1) {
      return param_3;
    }
    iVar2 = *(int *)(param_1 + 0x54);
    if (*(int *)(iVar2 + 0x44) != 0) {
      if (*(int *)(iVar2 + 0x44) < param_3) {
        param_3 = *(int *)(iVar2 + 0x44);
      }
      FUN_805e4eb0(param_2,*(undefined4 *)(iVar2 + 0x50),param_3);
      if (param_4 == 0) {
        *(int *)(*(int *)(param_1 + 0x54) + 0x44) =
             *(int *)(*(int *)(param_1 + 0x54) + 0x44) - param_3;
        *(int *)(*(int *)(param_1 + 0x54) + 0x50) =
             *(int *)(*(int *)(param_1 + 0x54) + 0x50) + param_3;
        if (*(int *)(*(int *)(param_1 + 0x54) + 0x44) == 0) {
          *(undefined4 *)(param_1 + 0x38) = 0xf0;
        }
      }
      return param_3;
    }
    if (*(int *)(param_1 + 0x38) == 0xf0) {
      if (*(int *)(param_1 + 0x104) == 0) {
        iVar2 = FUN_8032c8dc(param_1,2,0x8001,0);
        if (iVar2 < 1) {
          return iVar2;
        }
      }
      else {
        iVar2 = FUN_8032c8dc(param_1,5,0x8001,0);
        if (iVar2 < 1) {
          return iVar2;
        }
        *(undefined4 *)(param_1 + 0x104) = 0;
        pbVar5 = *(byte **)(param_1 + 0x4c);
        if ((*pbVar5 & 0x80) == 0) {
          return -1;
        }
        if ((pbVar5[2] != 1) && (pbVar5[2] != 4)) {
          return -1;
        }
      }
      *(undefined4 *)(param_1 + 0x38) = 0xf1;
      puVar6 = *(ushort **)(param_1 + 0x4c);
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) = 0;
      *(uint *)(*(int *)(param_1 + 0x54) + 0x40) = (uint)*puVar6;
      if ((*puVar6 & 0x8000) == 0) {
        **(undefined4 **)(param_1 + 0x54) = 1;
        *(uint *)(*(int *)(param_1 + 0x54) + 0x40) =
             *(uint *)(*(int *)(param_1 + 0x54) + 0x40) & 0x3fff;
        *(uint *)(*(int *)(param_1 + 0x54) + 8) = *(byte *)puVar6 >> 6 & 1;
      }
      else {
        **(undefined4 **)(param_1 + 0x54) = 0;
        *(uint *)(*(int *)(param_1 + 0x54) + 0x40) =
             *(uint *)(*(int *)(param_1 + 0x54) + 0x40) & 0x7fff;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0xf1) {
      return -1;
    }
    iVar2 = (*(int **)(param_1 + 0x54))[0x10] + **(int **)(param_1 + 0x54) + 2;
    if ((*(int *)(param_1 + 0x50) < iVar2) &&
       (iVar2 = iVar2 - *(int *)(param_1 + 0x50), iVar2 = FUN_8032c8dc(param_1,iVar2,iVar2,1),
       iVar2 < 1)) break;
    iVar2 = *(int *)(param_1 + 0x4c);
    piVar4 = *(int **)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x38) = 0xf0;
    iVar7 = iVar2 + 2;
    if (*piVar4 == 0) {
      piVar4[0xf] = 0;
    }
    else {
      iVar7 = iVar2 + 3;
      piVar4[0xf] = (uint)*(byte *)(iVar2 + 2);
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 4) == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x80) + 8);
      if (0x14 < uVar1) {
        FUN_80013894(s_s2_pkt_c_80831610,0xfb,s_mac_size_<__MAX_MAC_SIZE_8083161c);
      }
      *(int *)(*(int *)(param_1 + 0x54) + 0x58) = iVar7;
      *(uint *)(*(int *)(param_1 + 0x54) + 0x50) = iVar7 + uVar1;
      if (*(uint *)(*(int *)(param_1 + 0x54) + 0x40) <
          *(int *)(*(int *)(param_1 + 0x54) + 0x3c) + uVar1) {
        return -1;
      }
    }
    else {
      *(int *)(*(int *)(param_1 + 0x54) + 0x58) = iVar7;
      *(int *)(*(int *)(param_1 + 0x54) + 0x50) = iVar7;
      uVar1 = 0;
      if (*(int *)(*(int *)(param_1 + 0x54) + 0x3c) != 0) {
        return -1;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x44) =
         *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x40);
    if ((*(int *)(*(int *)(param_1 + 0x54) + 4) == 0) &&
       (uVar1 <= *(uint *)(*(int *)(param_1 + 0x54) + 0x40))) {
      FUN_8032c2d8(param_1,0);
      *(uint *)(*(int *)(param_1 + 0x54) + 0x44) = *(int *)(*(int *)(param_1 + 0x54) + 0x44) - uVar1
      ;
      FUN_8032c350(param_1,auStack_38,0);
      iVar2 = *(int *)(param_1 + 0x54);
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x3c);
      iVar2 = FUN_805e4e60(auStack_38,*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58),uVar1);
      if (iVar2 != 0) {
        return -1;
      }
      uVar1 = *(uint *)(**(int **)(param_1 + 0x7c) + 4);
      if (uVar1 == 0) {
        trap(0x1c00);
      }
      if (*(uint *)(*(int *)(param_1 + 0x54) + 0x40) % uVar1 != 0) {
        return -1;
      }
    }
    *(int *)(*(int *)(param_1 + 0x54) + 0xd0) = *(int *)(*(int *)(param_1 + 0x54) + 0xd0) + 1;
  }
  return iVar2;
}


/* 0x8032c89c */

void FUN_8032c89c(void)

{
  FUN_8032c460();
  return;
}


/* 0x8032c8bc */

void FUN_8032c8bc(void)

{
  FUN_8032c460();
  return;
}


/* 0x8032c8dc */

uint FUN_8032c8dc(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar3 + 0x28) < (int)param_2) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      param_3 = param_2;
    }
    if (0x8001 < param_3) {
      param_3 = 0x8001;
    }
    iVar5 = 0;
    if ((*(int *)(iVar3 + 0x28) != 0) ||
       ((iVar4 = 0, *(int *)(param_1 + 0x50) != 0 && (param_4 != 0)))) {
      iVar4 = *(int *)(iVar3 + 0x28);
      if (param_4 == 0) {
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_805e4eb0(*(undefined4 *)(iVar3 + 0x30),*(int *)(iVar3 + 0x30) + *(int *)(iVar3 + 0x2c)
                       ,iVar4);
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x2c) = 0;
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x50);
        if (*(int *)(param_1 + 0x4c) != *(int *)(iVar3 + 0x30)) {
          FUN_805e4eb0(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(param_1 + 0x4c),iVar4 + iVar5);
        }
      }
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x28) = 0;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30);
    for (; iVar4 < (int)param_2; iVar4 = iVar4 + uVar2) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0;
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 3;
        uVar2 = FUN_80028cd0(*(undefined4 *)(param_1 + 0xc),
                             *(int *)(*(int *)(param_1 + 0x54) + 0x30) + iVar5 + iVar4,
                             param_3 - iVar4);
      }
      if ((int)uVar2 < 1) {
        *(int *)(*(int *)(param_1 + 0x54) + 0x28) =
             *(int *)(*(int *)(param_1 + 0x54) + 0x28) + iVar4;
        return uVar2;
      }
    }
    if ((int)param_2 < iVar4) {
      *(uint *)(*(int *)(param_1 + 0x54) + 0x2c) = param_2 + iVar5;
      *(uint *)(*(int *)(param_1 + 0x54) + 0x28) = iVar4 - param_2;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x2c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x28) = 0;
    }
    if (param_4 == 0) {
      *(uint *)(param_1 + 0x50) = param_2;
    }
    else {
      *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  else {
    if (param_4 == 0) {
      *(int *)(param_1 + 0x4c) = *(int *)(iVar3 + 0x30) + *(int *)(iVar3 + 0x2c);
      *(uint *)(param_1 + 0x50) = param_2;
    }
    else {
      *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
    }
    *(uint *)(*(int *)(param_1 + 0x54) + 0x28) = *(int *)(*(int *)(param_1 + 0x54) + 0x28) - param_2
    ;
    *(uint *)(*(int *)(param_1 + 0x54) + 0x2c) = *(int *)(*(int *)(param_1 + 0x54) + 0x2c) + param_2
    ;
  }
  return param_2;
}


/* 0x8032cb3c */

int FUN_8032cb3c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  uVar1 = FUN_8033b560();
  if ((((uVar1 & 0x3000) == 0) || (*(int *)(param_1 + 0x1c) != 0)) ||
     ((iVar2 = (**(code **)(param_1 + 0x20))(param_1), iVar4 = iVar2, -1 < iVar2 &&
      (iVar4 = -1, iVar2 != 0)))) {
    if ((*(int *)(param_1 + 0xd4) != 0) && (FUN_8032bfe8(param_1), *(int *)(param_1 + 0xd4) != 0)) {
      return -1;
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    iVar4 = param_3;
    if (0 < param_3) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10) = 0;
      param_3 = param_3 - iVar2;
      while (iVar4 = FUN_8032cd48(param_1,param_2 + iVar2,param_3), 0 < iVar4) {
        if (iVar4 == param_3) {
          return iVar2 + iVar4;
        }
        if ((*(uint *)(param_1 + 0xfc) & 1) != 0) {
          return iVar2 + iVar4;
        }
        param_3 = param_3 - iVar4;
        iVar2 = iVar2 + iVar4;
      }
      *(int *)(*(int *)(param_1 + 0x54) + 0x10) = iVar2;
    }
  }
  return iVar4;
}


/* 0x8032cc58 */

int FUN_8032cc58(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = -1;
  if ((*(int *)(*(int *)(param_1 + 0x54) + 0x14) <= param_3) &&
     ((*(int *)(*(int *)(param_1 + 0x54) + 0x18) == param_2 ||
      (iVar1 = -1, (*(uint *)(param_1 + 0xfc) & 2) != 0)))) {
    while( true ) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0;
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x18) = 2;
        iVar1 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x10),
                             *(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x1c),
                             *(undefined4 *)(iVar1 + 0x20));
      }
      iVar3 = *(int *)(param_1 + 0x54);
      if (iVar1 == *(int *)(iVar3 + 0x20)) break;
      if (iVar1 < 1) {
        return iVar1;
      }
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + iVar1;
      *(int *)(*(int *)(param_1 + 0x54) + 0x20) = *(int *)(*(int *)(param_1 + 0x54) + 0x20) - iVar1;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x24);
  }
  return iVar1;
}


/* 0x8032cd48 */

void FUN_8032cd48(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  if (*(int *)(*(int *)(param_1 + 0x54) + 0x20) == 0) {
    iVar8 = 0;
    if (*(int *)(*(int *)(param_1 + 0x54) + 4) == 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
    }
    puVar5 = *(undefined4 **)(param_1 + 0x54);
    uVar7 = param_3;
    if (puVar5[1] == 0) {
      uVar2 = param_3 + iVar8;
      uVar4 = *(uint *)(**(int **)(param_1 + 0x7c) + 4);
      if ((uVar2 < 0x4000) || (puVar5[2] != 0)) {
        if ((uVar4 < 2) && ((*(undefined4 **)(param_1 + 0x54))[2] == 0)) {
          **(undefined4 **)(param_1 + 0x54) = 0;
          iVar6 = 0;
        }
        else {
          if (uVar4 == 0) {
            trap(0x1c00);
          }
          iVar6 = 0;
          if (uVar2 % uVar4 != 0) {
            iVar6 = uVar4 - uVar2 % uVar4;
          }
          if ((*(uint **)(param_1 + 0x54))[2] == 0) {
            uVar2 = (uint)(iVar6 != 0);
          }
          else {
            uVar2 = 1;
          }
          **(uint **)(param_1 + 0x54) = uVar2;
        }
      }
      else {
        if (0x7fff < uVar2) {
          uVar2 = 0x7fff;
        }
        if (uVar4 == 0) {
          trap(0x1c00);
        }
        *puVar5 = 0;
        iVar6 = 0;
        uVar7 = (uVar2 - uVar2 % uVar4) - iVar8;
      }
    }
    else {
      if (0x7fff < param_3) {
        uVar7 = 0x7fff;
      }
      iVar6 = 0;
      *puVar5 = 0;
    }
    *(uint *)(*(int *)(param_1 + 0x54) + 0x48) = uVar7;
    *(int *)(*(int *)(param_1 + 0x54) + 0x3c) = iVar6;
    *(int *)(*(int *)(param_1 + 0x54) + 0x58) = *(int *)(*(int *)(param_1 + 0x54) + 0x34) + 3;
    *(int *)(*(int *)(param_1 + 0x54) + 0x54) =
         *(int *)(*(int *)(param_1 + 0x54) + 0x34) + iVar8 + 3;
    FUN_805e4eb0(*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x54),param_2,uVar7);
    if (iVar6 != 0) {
      FUN_805e5050(*(int *)(*(int *)(param_1 + 0x54) + 0x54) + uVar7,0,iVar6);
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 4) == 0) {
      *(uint *)(*(int *)(param_1 + 0x54) + 0x4c) = uVar7 + iVar6;
      FUN_8032c350(param_1,*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58),1);
      *(int *)(*(int *)(param_1 + 0x54) + 0x48) =
           *(int *)(*(int *)(param_1 + 0x54) + 0x48) + iVar6 + iVar8;
      FUN_8032c2d8(param_1,1);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x20) =
         *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x48);
    piVar1 = *(int **)(param_1 + 0x54);
    if (*piVar1 == 0) {
      iVar8 = piVar1[0x16];
      pbVar3 = (byte *)(iVar8 + -2);
      *pbVar3 = (byte)((uint)piVar1[0x12] >> 8) & 0x7f | 0x80;
      *(char *)(iVar8 + -1) = (char)*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x48);
      iVar6 = *(int *)(param_1 + 0x54);
      iVar8 = *(int *)(iVar6 + 0x20) + 2;
    }
    else {
      iVar8 = piVar1[0x16];
      pbVar3 = (byte *)(iVar8 + -3);
      *pbVar3 = (byte)((uint)piVar1[0x12] >> 8) & 0x3f;
      if (*(int *)(*(int *)(param_1 + 0x54) + 8) != 0) {
        *pbVar3 = *pbVar3 | 0x40;
      }
      *(char *)(iVar8 + -2) = (char)*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x48);
      *(char *)(iVar8 + -1) = (char)*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x3c);
      iVar6 = *(int *)(param_1 + 0x54);
      iVar8 = *(int *)(iVar6 + 0x20) + 3;
    }
    *(int *)(iVar6 + 0x20) = iVar8;
    *(byte **)(*(int *)(param_1 + 0x54) + 0x38) = pbVar3;
    *(int *)(*(int *)(param_1 + 0x54) + 0xd4) = *(int *)(*(int *)(param_1 + 0x54) + 0xd4) + 1;
    *(uint *)(*(int *)(param_1 + 0x54) + 0x14) = param_3;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x18) = param_2;
    *(uint *)(*(int *)(param_1 + 0x54) + 0x24) = uVar7;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x1c) = 0;
  }
  FUN_8032cc58(param_1,param_2,param_3);
  return;
}


/* 0x8032d070 */

int FUN_8032d070(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;

  if (-1 < param_3) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + param_3;
    param_3 = 0;
    if (2 < *(int *)(param_1 + 0x44)) {
      pcVar1 = *(char **)(*(int *)(param_1 + 0x3c) + 4);
      param_3 = 0;
      if (*pcVar1 == '\0') {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -3;
        param_3 = 0;
        if (0 < *(int *)(param_1 + 0x44)) {
          FUN_805e4ee0(pcVar1,pcVar1 + 3,*(undefined4 *)(param_1 + 0x44));
          param_3 = 0;
        }
      }
    }
  }
  return param_3;
}


/* 0x8032d0f8 */

undefined4 FUN_8032d0f8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8032cb3c(param_1,*(int *)(param_1[0xf] + 4) + param_1[0x12],param_1[0x11]);
  if (iVar1 == param_1[0x11]) {
    if (param_1[0x18] == 0) {
      uVar2 = 1;
    }
    else {
      (*(code *)param_1[0x18])
                (1,*param_1,0,*(undefined4 *)(param_1[0xf] + 4),param_1[0x12] + param_1[0x11],
                 param_1,param_1[0x19]);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffff;
    if (-1 < iVar1) {
      param_1[0x12] = param_1[0x12] + iVar1;
      uVar2 = 0;
      param_1[0x11] = param_1[0x11] - iVar1;
    }
  }
  return uVar2;
}


/* 0x8032d220 */

undefined4 FUN_8032d220(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x300) {
    uVar1 = FUN_8032d250();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032d250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8032d250(void)

{
  undefined4 uVar1;

  if (DAT_80831640 != 0) {
    FUN_80013670(9,0x11,s_s3_meth_c_80831644,0x4f);
    if (DAT_80831640 != 0) {
      uVar1 = FUN_80331b28(10);
      FUN_805e4eb0(0x80940940,uVar1,100);
      _DAT_80940954 = FUN_8032f7d4;
      _DAT_80940950 = FUN_8032d3f4;
      _DAT_8094098c = FUN_8032d220;
      DAT_80831640 = 0;
    }
    FUN_80013670(10,0x11,s_s3_meth_c_80831650,0x5b);
  }
  return 0x80940940;
}


/* 0x8032d310 */

undefined4 FUN_8032d310(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x300) {
    uVar1 = FUN_8032d340();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032d340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8032d340(void)

{
  undefined4 uVar1;

  if (DAT_80831660 != 0) {
    FUN_80013670(9,0x11,s_s3_srvr_c_80831664,0x9c);
    if (DAT_80831660 != 0) {
      uVar1 = FUN_80331b28(10);
      FUN_805e4eb0(0x809409b0,uVar1,100);
      _DAT_809409c0 = FUN_8032d3f4;
      _DAT_809409fc = FUN_8032d310;
      DAT_80831660 = 0;
    }
    FUN_80013670(10,0x11,s_s3_srvr_c_80831670,0xa7);
  }
  return 0x809409b0;
}


/* 0x8032d3f4 */

int FUN_8032d3f4(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined4 local_30 [2];

  local_30[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_30,4,0);
  puVar2 = (undefined4 *)FUN_805f2470();
  *puVar2 = 0;
  pcVar7 = (code *)0x0;
  if (param_1[0x34] == 0) {
    if (*(int *)(param_1[0x37] + 0x94) != 0) {
      pcVar7 = *(code **)(param_1[0x37] + 0x94);
    }
  }
  else {
    pcVar7 = (code *)param_1[0x34];
  }
  param_1[7] = param_1[7] + 1;
  uVar3 = FUN_8033b560(param_1);
  if (((uVar3 & 0x3000) == 0) || (uVar3 = FUN_8033b560(param_1), (uVar3 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
  if (param_1[0x25] == 0) {
    return -1;
  }
LAB_8032d4d8:
  bVar1 = false;
  iVar8 = param_1[0xd];
  iVar5 = param_1[0xd];
  if (iVar5 < 0x2162) {
    if (0x215f < iVar5) {
      if (((param_1[0x31] & 1U) != 0) &&
         ((*(int *)(param_1[0x2f] + 0x94) == 0 || ((param_1[0x31] & 4U) == 0)))) {
        iVar5 = *(int *)(param_1[0x16] + 0x248);
        if ((((*(uint *)(iVar5 + 0xc) & 0x200) == 0) || ((param_1[0x31] & 2U) != 0)) &&
           ((*(uint *)(iVar5 + 0xc) & 0x800) == 0)) {
          *(undefined4 *)(param_1[0x16] + 0x284) = 1;
          iVar6 = FUN_8032eba4(param_1);
          uVar4 = 0x2180;
          if (0 < iVar6) {
            iVar5 = param_1[0x16];
            param_1[0xd] = 0x2100;
LAB_8032d9b4:
            *(undefined4 *)(iVar5 + 0x250) = uVar4;
            goto LAB_8032d9b8;
          }
          goto LAB_8032dd60;
        }
      }
      bVar1 = true;
      *(undefined4 *)(param_1[0x16] + 0x284) = 0;
      param_1[0xd] = 0x2170;
      goto LAB_8032dce4;
    }
    if (0x2121 < iVar5) {
      if (iVar5 < 0x2142) {
        if (iVar5 < 0x2140) {
          if (iVar5 == 0x2122) {
            param_1[0xd] = 3;
            goto LAB_8032dce4;
          }
          if (0x2131 < iVar5) goto LAB_8032dbf8;
          iVar6 = -1;
          if ((iVar5 < 0x2130) || (iVar6 = FUN_8032e3d8(param_1), iVar6 < 1)) goto LAB_8032dd60;
          iVar5 = 0x21d0;
          if (param_1[0x1a] == 0) {
            iVar5 = 0x2140;
          }
        }
        else {
          if ((*(uint *)(*(int *)(param_1[0x16] + 0x248) + 0xc) & 0x200) == 0) {
            iVar6 = FUN_8032f668(param_1);
            iVar5 = 0x2150;
            goto joined_r0x8032d8f8;
          }
          bVar1 = true;
          iVar5 = 0x2150;
        }
      }
      else {
        if (0x2151 < iVar5) {
LAB_8032dbf8:
          iVar6 = -1;
LAB_8032dd60:
          param_1[7] = param_1[7] + -1;
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(param_1,0x2002,iVar6);
          }
          return iVar6;
        }
        iVar6 = -1;
        if (iVar5 < 0x2150) goto LAB_8032dd60;
        iVar5 = param_1[0x16];
        uVar3 = *(uint *)(*(int *)(iVar5 + 0x248) + 0xc);
        if ((param_1[0x3e] & 0x200000U) == 0) {
          *(undefined4 *)(iVar5 + 0x26c) = 0;
        }
        else {
          *(undefined4 *)(iVar5 + 0x26c) = 1;
        }
        if ((*(int *)(param_1[0x16] + 0x26c) == 0) && ((uVar3 & 0x1e) == 0)) {
          if ((uVar3 & 1) != 0) {
            if (*(int *)(param_1[0x25] + 0x24) == 0) goto LAB_8032d8ec;
            if ((*(uint *)(*(int *)(param_1[0x16] + 0x248) + 0x10) & 2) != 0) {
              iVar5 = FUN_8004ae08(*(undefined4 *)(param_1[0x25] + 0x24));
              if ((*(uint *)(*(int *)(param_1[0x16] + 0x248) + 0x10) & 8) == 0) {
                if (0x400 < iVar5 << 3) goto LAB_8032d8ec;
              }
              else if (0x200 < iVar5 << 3) goto LAB_8032d8ec;
            }
          }
          bVar1 = true;
          iVar5 = 0x2160;
        }
        else {
LAB_8032d8ec:
          iVar6 = FUN_8032e5bc(param_1);
          iVar5 = 0x2160;
joined_r0x8032d8f8:
          if (iVar6 < 1) goto LAB_8032dd60;
        }
      }
LAB_8032db80:
      param_1[0xd] = iVar5;
      goto LAB_8032d9b8;
    }
    if (0x211f < iVar5) {
      param_1[0xc] = 0;
      iVar6 = FUN_8032ddb8(param_1);
      if (iVar6 < 1) goto LAB_8032dd60;
      *(undefined4 *)(param_1[0x16] + 0x250) = 0x2122;
      param_1[0xd] = 0x2100;
      param_1[0x11] = 0;
      FUN_803333b0(param_1);
      goto LAB_8032dce4;
    }
    if (iVar5 != 0x2003) {
      if (0x2003 < iVar5) {
        if (iVar5 == 0x2100) {
          iVar5 = FUN_80029194(param_1[4],3,0,0);
          if (0 < iVar5) {
            param_1[6] = 2;
            iVar5 = FUN_80029194(param_1[4],0xb,0,0);
            iVar6 = -1;
            if (iVar5 < 1) goto LAB_8032dd60;
            param_1[6] = 1;
          }
          param_1[0xd] = *(int *)(param_1[0x16] + 0x250);
          goto LAB_8032dce4;
        }
        iVar6 = -1;
        if (iVar5 < 0x2100) goto LAB_8032dd60;
        if (iVar5 < 0x2113) {
          iVar6 = -1;
          if (0x210f < iVar5) {
            param_1[0xc] = 0;
            iVar6 = FUN_8032deac(param_1);
            if (0 < iVar6) {
              param_1[10] = 2;
              iVar5 = 0x2130;
              goto LAB_8032db80;
            }
          }
          goto LAB_8032dd60;
        }
        goto LAB_8032dbf8;
      }
      if (iVar5 == 3) {
        FUN_80333168(param_1);
        FUN_8003d0a0(param_1[0xf]);
        param_1[0xf] = 0;
        FUN_8033b440(param_1);
        param_1[0x11] = 0;
        iVar6 = 1;
        if (param_1[10] == 2) {
          param_1[10] = 0;
          FUN_8033ab04(param_1,2);
          *(int *)(param_1[0x37] + 0x48) = *(int *)(param_1[0x37] + 0x48) + 1;
          param_1[8] = (int)FUN_8032d3f4;
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(param_1,0x20,1);
          }
          iVar6 = 1;
        }
        goto LAB_8032dd60;
      }
      iVar6 = -1;
      if (iVar5 != 0x2000) goto LAB_8032dd60;
    }
  }
  else {
    if (iVar5 < 0x21c2) {
      if (iVar5 < 0x21c0) {
        if (iVar5 < 0x2182) {
          if (iVar5 < 0x2180) {
            if (iVar5 < 0x2172) {
              iVar6 = -1;
              if ((0x216f < iVar5) && (iVar6 = FUN_8032e550(param_1), 0 < iVar6)) {
                *(undefined4 *)(param_1[0x16] + 0x250) = 0x2180;
                param_1[0xd] = 0x2100;
                goto LAB_8032d9b8;
              }
              goto LAB_8032dd60;
            }
            goto LAB_8032dbf8;
          }
          iVar6 = FUN_8032de20(param_1);
          if (iVar6 < 1) goto LAB_8032dd60;
          if (iVar6 == 2) {
            param_1[0xd] = 0x2112;
          }
          else {
            if ((*(int *)(param_1[0x16] + 0x284) != 0) && (iVar6 = FUN_8032f32c(param_1), iVar6 < 1)
               ) goto LAB_8032dd60;
            param_1[0x11] = 0;
            param_1[0xd] = 0x2190;
          }
        }
        else {
          iVar6 = -1;
          if (iVar5 < 0x2190) goto LAB_8032dd60;
          if (0x2191 < iVar5) {
            if (iVar5 < 0x21a2) {
              iVar6 = -1;
              if (0x219f < iVar5) {
                *(uint *)param_1[0x16] = *(uint *)param_1[0x16] | 0x80;
                iVar6 = FUN_8032f12c(param_1);
                iVar5 = 0x21c0;
                if (0 < iVar6) goto LAB_8032db80;
              }
              goto LAB_8032dd60;
            }
            goto LAB_8032dbf8;
          }
          iVar6 = FUN_8032ee10(param_1);
          if (iVar6 < 1) goto LAB_8032dd60;
          param_1[0xd] = 0x21a0;
          param_1[0x11] = 0;
          (**(code **)(*(int *)(param_1[2] + 0x54) + 0x1c))
                    (param_1,param_1[0x16] + 0x11c,param_1[0x16] + 0x160);
          (**(code **)(*(int *)(param_1[2] + 0x54) + 0x1c))
                    (param_1,param_1[0x16] + 300,param_1[0x16] + 0x170);
        }
      }
      else {
        *(uint *)param_1[0x16] = *(uint *)param_1[0x16] | 0x80;
        iVar6 = FUN_80335240(param_1,0x21c0,0x21c1);
        if (iVar6 < 1) goto LAB_8032dd60;
        iVar5 = 0x21d0;
        if (param_1[0x1a] == 0) goto LAB_8032db80;
        param_1[0xd] = 3;
LAB_8032d9b8:
        param_1[0x11] = 0;
      }
      goto LAB_8032dce4;
    }
    if (iVar5 < 0x21e2) {
      if (0x21df < iVar5) {
        iVar6 = FUN_8033515c(param_1,0x21e0,0x21e1,
                             *(undefined4 *)(*(int *)(param_1[2] + 0x54) + 0x28),
                             *(undefined4 *)(*(int *)(param_1[2] + 0x54) + 0x2c));
        if (0 < iVar6) {
          param_1[0xd] = 0x2100;
          uVar4 = 0x21c0;
          if (param_1[0x1a] != 0) {
            iVar5 = param_1[0x16];
            goto LAB_8032d9b4;
          }
          *(undefined4 *)(param_1[0x16] + 0x250) = 3;
          goto LAB_8032d9b8;
        }
        goto LAB_8032dd60;
      }
      if (0x21d1 < iVar5) goto LAB_8032dbf8;
      iVar6 = -1;
      if (iVar5 < 0x21d0) goto LAB_8032dd60;
      *(undefined4 *)(param_1[0x2f] + 0xac) = *(undefined4 *)(param_1[0x16] + 0x248);
      iVar5 = (**(code **)(*(int *)(param_1[2] + 0x54) + 8))(param_1);
      if (iVar5 == 0) goto LAB_8032dbf8;
      iVar6 = FUN_803352e4(param_1,0x21d0,0x21d1);
      if (iVar6 < 1) goto LAB_8032dd60;
      param_1[0xd] = 0x21e0;
      param_1[0x11] = 0;
      iVar5 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0x10))(param_1,0x22);
      if (iVar5 == 0) goto LAB_8032dbf8;
      goto LAB_8032dce4;
    }
    if (iVar5 != 0x4000) {
      if (iVar5 < 0x4001) {
        iVar6 = -1;
        if (iVar5 == 0x3004) {
          param_1[10] = 1;
          goto LAB_8032d67c;
        }
        goto LAB_8032dd60;
      }
      iVar6 = -1;
      if (iVar5 != 0x6000) goto LAB_8032dd60;
    }
  }
LAB_8032d67c:
  param_1[9] = 1;
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(param_1,0x10,1);
  }
  if (*param_1 >> 8 != 3) {
    return -1;
  }
  param_1[1] = 0x2000;
  if (param_1[0xf] == 0) {
    iVar5 = FUN_8003d060();
    if (iVar5 == 0) goto LAB_8032dbf8;
    iVar6 = FUN_8003d0f8(iVar5,0x4000);
    if (iVar6 == 0) {
      iVar6 = -1;
      goto LAB_8032dd60;
    }
    param_1[0xf] = iVar5;
  }
  iVar5 = FUN_80335af0(param_1);
  iVar6 = -1;
  if (iVar5 == 0) goto LAB_8032dd60;
  param_1[0x11] = 0;
  if (param_1[0xd] == 0x3004) {
    *(int *)(param_1[0x37] + 0x44) = *(int *)(param_1[0x37] + 0x44) + 1;
    param_1[0xd] = 0x2120;
  }
  else {
    iVar5 = FUN_8033b340(param_1,1);
    iVar6 = -1;
    if (iVar5 == 0) goto LAB_8032dd60;
    FUN_803333b0(param_1);
    param_1[0xd] = 0x2110;
    *(int *)(param_1[0x37] + 0x40) = *(int *)(param_1[0x37] + 0x40) + 1;
  }
LAB_8032dce4:
  if ((*(int *)(param_1[0x16] + 0x254) == 0) && (!bVar1)) {
    if ((param_1[0x38] != 0) && (iVar6 = FUN_80029194(param_1[4],0xb,0,0), iVar6 < 1))
    goto LAB_8032dd60;
    if ((pcVar7 != (code *)0x0) && (param_1[0xd] != iVar8)) {
      iVar5 = param_1[0xd];
      param_1[0xd] = iVar8;
      (*pcVar7)(param_1,0x2001,1);
      param_1[0xd] = iVar5;
    }
  }
  goto LAB_8032d4d8;
}


/* 0x8032ddb8 */

void FUN_8032ddb8(int param_1)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 0x34) == 0x2120) {
    puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(param_1 + 0x34) = 0x2121;
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_80335060(param_1,0x16);
  return;
}


/* 0x8032de20 */

undefined4 FUN_8032de20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10 [2];

  uVar1 = FUN_8033560c(param_1,0x2180,0x2181,0xffffffff,*(undefined4 *)(param_1 + 0x100),local_10);
  if (local_10[0] != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x254) = 1;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar1 = 1;
    if (*(int *)(iVar2 + 0x244) == 1) {
      if (*(int *)(iVar2 + 0x24c) == 0) {
        uVar1 = 2;
      }
      else {
        FUN_8003fbac(*(undefined4 *)(iVar2 + 0x24c));
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x24c) = 0;
        uVar1 = 2;
      }
    }
  }
  return uVar1;
}


/* 0x8032deac */

/* WARNING: Removing unreachable block (ram,0x8032e250) */

int FUN_8032deac(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  int local_48;
  int local_44 [2];
  int local_3c;

  local_3c = -1;
  local_44[0] = 0;
  if (param_1[0xd] == 0x2110) {
    param_1[0x41] = 1;
    param_1[0xd] = 0x2111;
  }
  iVar2 = FUN_8033560c(param_1,0x2111,0x2112,1,0x4000,&local_48);
  if (local_48 == 0) {
    return iVar2;
  }
  puVar12 = (ushort *)param_1[0x10];
  param_1[0x42] = (uint)*puVar12;
  if (param_1[0x42] < *param_1) {
    uVar9 = 0x46;
    if (param_1[0x42] >> 8 == 3) {
      *param_1 = param_1[0x42];
      uVar9 = 0x46;
    }
  }
  else {
    FUN_805e4eb0(param_1[0x16] + 0x80,puVar12 + 1,0x20);
    uVar3 = (uint)*(byte *)(puVar12 + 0x11);
    param_1[0x1a] = 0;
    if ((uVar3 == 0) || ((param_1[10] != 0 && ((param_1[0x3e] & 0x10000U) != 0)))) {
LAB_8032e00c:
      iVar4 = FUN_8033c79c(param_1,1);
      if (iVar4 == 0) goto LAB_8032e38c;
    }
    else {
      iVar4 = FUN_8033c9c8(param_1,(int)puVar12 + 0x23,uVar3);
      if (iVar4 != 1) {
        if (iVar4 == -1) goto LAB_8032e38c;
        goto LAB_8032e00c;
      }
      param_1[0x1a] = 1;
    }
    puVar13 = (ushort *)((int)puVar12 + 0x23 + uVar3);
    uVar11 = (uint)*puVar13;
    puVar13 = puVar13 + 1;
    if (uVar11 == 0 && uVar3 != 0) {
LAB_8032e288:
      uVar9 = 0x2f;
    }
    else {
      pbVar10 = (byte *)((int)puVar13 + uVar11);
      uVar9 = 0x32;
      if (pbVar10 < (byte *)((int)puVar12 + iVar2)) {
        if ((uVar11 != 0) && (iVar4 = FUN_8033a14c(param_1,puVar13,uVar11,local_44), iVar4 == 0))
        goto LAB_8032e38c;
        if ((param_1[0x1a] != 0) && (bVar1 = false, uVar11 != 0)) {
          iVar4 = 0;
          iVar14 = *(int *)(*(int *)(param_1[0x2f] + 0xac) + 8);
          do {
            iVar5 = FUN_8006a3c4(local_44[0]);
            if (iVar5 <= iVar4) goto LAB_8032e0d0;
            iVar5 = FUN_8006a3d8(local_44[0],iVar4);
            iVar4 = iVar4 + 1;
          } while (*(int *)(iVar5 + 8) != iVar14);
          bVar1 = true;
LAB_8032e0d0:
          if (!bVar1) {
            if (((param_1[0x3e] & 8U) != 0) && (iVar4 = FUN_8006a3c4(local_44[0]), iVar4 == 1)) {
              uVar9 = FUN_8006a3d8(local_44[0],0);
              uVar6 = FUN_80339e44(param_1);
              iVar4 = FUN_8006a0dc(uVar6,uVar9);
              if (-1 < iVar4) {
                bVar1 = true;
                *(undefined4 *)(param_1[0x2f] + 0xac) = uVar9;
              }
            }
            uVar9 = 0x2f;
            if (!bVar1) goto LAB_8032e380;
          }
        }
        uVar3 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
        uVar9 = 0x32;
        if (pbVar10 + uVar3 <= (byte *)((int)puVar12 + iVar2)) {
          iVar2 = 0;
          if (uVar3 != 0) {
            pbVar8 = pbVar10;
            do {
              if (*pbVar8 == 0) break;
              iVar2 = iVar2 + 1;
              pbVar8 = pbVar8 + 1;
            } while (iVar2 < (int)uVar3);
          }
          uVar9 = 0x32;
          if (iVar2 < (int)uVar3) {
            *(undefined4 *)(param_1[0x16] + 0x280) = 0;
            if (*(int *)(param_1[0x37] + 0x90) != 0) {
              bVar1 = false;
              iVar4 = 0;
              iVar2 = FUN_8006a3c4(*(undefined4 *)(param_1[0x37] + 0x90));
              if (0 < iVar2) {
                do {
                  puVar7 = (uint *)FUN_8006a3d8(*(undefined4 *)(param_1[0x37] + 0x90),iVar4);
                  if (uVar3 != 0) {
                    pbVar8 = pbVar10;
                    do {
                      if (*puVar7 == (uint)*pbVar8) {
                        bVar1 = true;
                        break;
                      }
                      pbVar8 = pbVar8 + 1;
                    } while ((int)pbVar8 < (int)(pbVar10 + uVar3));
                  }
                } while ((!bVar1) && (iVar4 = iVar4 + 1, iVar4 < iVar2));
              }
              *(undefined4 *)(param_1[0x16] + 0x280) = 0;
            }
            if (param_1[0x1a] != 0) {
              iVar4 = 0;
              iVar2 = 0;
              if ((param_1[0x3e] & 0x40000000U) == 0) {
LAB_8032e364:
                *(undefined4 *)(param_1[0x16] + 0x248) = *(undefined4 *)(param_1[0x2f] + 0xac);
              }
              else {
                uVar9 = *(undefined4 *)(param_1[0x2f] + 0xb4);
                for (iVar14 = 0; iVar5 = FUN_8006a3c4(uVar9), iVar14 < iVar5; iVar14 = iVar14 + 1) {
                  iVar5 = FUN_8006a3d8(uVar9,iVar14);
                  if ((*(uint *)(iVar5 + 0xc) & 0x40000) != 0) {
                    iVar4 = iVar5;
                  }
                  if ((*(uint *)(iVar5 + 0x10) & 2) != 0) {
                    iVar2 = iVar5;
                  }
                }
                if (iVar4 == 0) {
                  if (iVar2 == 0) goto LAB_8032e364;
                  *(int *)(param_1[0x16] + 0x248) = iVar2;
                }
                else {
                  *(int *)(param_1[0x16] + 0x248) = iVar4;
                }
              }
LAB_8032e378:
              local_3c = 1;
              goto LAB_8032e38c;
            }
            *(undefined4 *)(param_1[0x2f] + 0xa8) = 0;
            if (*(int *)(param_1[0x2f] + 0xb4) != 0) {
              FUN_8006a37c(*(undefined4 *)(param_1[0x2f] + 0xb4));
            }
            *(int *)(param_1[0x2f] + 0xb4) = local_44[0];
            if (local_44[0] == 0) goto LAB_8032e288;
            local_44[0] = 0;
            uVar9 = FUN_80339e44(param_1);
            iVar2 = FUN_80332458(param_1,*(undefined4 *)(param_1[0x2f] + 0xb4),uVar9);
            uVar9 = 0x28;
            if (iVar2 != 0) {
              *(int *)(param_1[0x16] + 0x248) = iVar2;
              goto LAB_8032e378;
            }
          }
        }
      }
    }
  }
LAB_8032e380:
  FUN_80334e68(param_1,2,uVar9);
LAB_8032e38c:
  if (local_44[0] != 0) {
    FUN_8006a37c();
  }
  return local_3c;
}


/* 0x8032e3d8 */

undefined4 FUN_8032e3d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;

  if (param_1[0xd] == 0x2130) {
    puVar6 = *(undefined1 **)(param_1[0xf] + 4);
    iVar2 = param_1[0x16];
    uVar1 = FUN_805e6fe0(0);
    *(char *)(iVar2 + 0x60) = (char)((uint)uVar1 >> 0x18);
    *(char *)(iVar2 + 0x61) = (char)((uint)uVar1 >> 0x10);
    *(char *)(iVar2 + 0x62) = (char)((uint)uVar1 >> 8);
    *(char *)(iVar2 + 99) = (char)uVar1;
    FUN_8005dd1c(iVar2 + 100,0x1c);
    puVar6[4] = (char)((uint)*param_1 >> 8);
    puVar6[5] = (char)*param_1;
    FUN_805e4eb0(puVar6 + 6,param_1[0x16] + 0x60,0x20);
    if ((*(uint *)(param_1[0x37] + 0x20) & 2) == 0) {
      *(undefined4 *)(param_1[0x2f] + 0x44) = 0;
    }
    uVar5 = *(uint *)(param_1[0x2f] + 0x44);
    puVar3 = puVar6 + 0x27;
    if (0x20 < uVar5) {
      return 0xffffffff;
    }
    puVar6[0x26] = (char)uVar5;
    FUN_805e4eb0(puVar3,param_1[0x2f] + 0x48,uVar5);
    iVar2 = FUN_80332420(*(undefined4 *)(param_1[0x16] + 0x248),puVar3 + uVar5);
    puVar4 = puVar3 + uVar5 + iVar2;
    *puVar4 = 0;
    puVar3 = puVar4 + (1 - (int)(puVar6 + 4));
    *puVar6 = 2;
    puVar6[1] = (char)((uint)puVar3 >> 0x10);
    puVar6[2] = (char)((uint)puVar3 >> 8);
    puVar6[3] = (char)puVar3;
    param_1[0xd] = 0x1111;
    param_1[0x11] = puVar4 + (1 - (int)puVar6);
    param_1[0x12] = 0;
  }
  uVar1 = FUN_80335060(param_1,0x16);
  return uVar1;
}


/* 0x8032e550 */

void FUN_8032e550(int param_1)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 0x34) == 0x2170) {
    puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    *puVar1 = 0xe;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(param_1 + 0x34) = 0x2171;
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_80335060(param_1,0x16);
  return;
}


/* 0x8032e5bc */

undefined4 FUN_8032e5bc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_88 [40];
  int local_60 [8];
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;

  FUN_8004a360(auStack_40);
  if (*(int *)(param_1 + 0x34) == 0x2150) {
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc);
    iVar5 = *(int *)(param_1 + 0x94);
    uVar7 = *(undefined4 *)(param_1 + 0x3c);
    iVar10 = 0;
    local_60[3] = 0;
    local_60[2] = 0;
    local_60[1] = 0;
    local_60[0] = 0;
    if ((uVar1 & 1) == 0) {
      uVar3 = 0x28;
      if ((uVar1 & 0x10) == 0) {
LAB_8032eb58:
        FUN_80334e68(param_1,2,uVar3);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x18);
        if (iVar5 == 0) {
          if (*(int *)(*(int *)(param_1 + 0x94) + 0x1c) != 0) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
            uVar3 = 0x400;
            if ((*(uint *)(iVar5 + 0x10) & 8) != 0) {
              uVar3 = 0x200;
            }
            iVar5 = (**(code **)(*(int *)(param_1 + 0x94) + 0x1c))
                              (param_1,*(uint *)(iVar5 + 0x10) & 2,uVar3);
          }
          uVar3 = 0x28;
          if (iVar5 == 0) goto LAB_8032eb58;
        }
        if (*(int *)(*(int *)(param_1 + 0x58) + 0x24c) == 0) {
          iVar4 = FUN_800182d0(FUN_8003f34c,FUN_8003f324,iVar5);
          if (iVar4 != 0) {
            *(int *)(*(int *)(param_1 + 0x58) + 0x24c) = iVar4;
            if (((*(int *)(iVar5 + 0x14) == 0) || (*(int *)(iVar5 + 0x18) == 0)) ||
               ((*(uint *)(param_1 + 0xf8) & 0x100000) != 0)) {
              iVar5 = FUN_8003f5c0(iVar4);
            }
            else {
              uVar3 = FUN_800367f0(*(undefined4 *)(iVar5 + 0x14));
              *(undefined4 *)(iVar4 + 0x14) = uVar3;
              uVar3 = FUN_800367f0(*(undefined4 *)(iVar5 + 0x18));
              *(undefined4 *)(iVar4 + 0x18) = uVar3;
              if (*(int *)(iVar4 + 0x14) == 0) goto LAB_8032eb64;
              iVar5 = *(int *)(iVar4 + 0x18);
            }
            if (iVar5 != 0) {
              local_60[0] = *(int *)(iVar4 + 8);
              local_60[1] = *(undefined4 *)(iVar4 + 0xc);
              local_60[2] = *(undefined4 *)(iVar4 + 0x14);
              goto LAB_8032e800;
            }
          }
        }
        else {
          FUN_8003fbac(0);
        }
      }
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x10);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
          uVar3 = 0x400;
          if ((*(uint *)(iVar4 + 0x10) & 8) != 0) {
            uVar3 = 0x200;
          }
          iVar4 = (**(code **)(*(int *)(param_1 + 0x94) + 0x14))
                            (param_1,*(uint *)(iVar4 + 0x10) & 2,uVar3);
          uVar3 = 0x28;
          if (iVar4 == 0) goto LAB_8032eb58;
          FUN_80060334(iVar4);
          *(int *)(iVar5 + 0x10) = iVar4;
        }
        uVar3 = 0x28;
        if (iVar4 == 0) goto LAB_8032eb58;
      }
      local_60[0] = *(int *)(iVar4 + 0x10);
      local_60[1] = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x26c) = 1;
LAB_8032e800:
      local_30 = 0;
      iVar5 = local_60[0];
      while (iVar5 != 0) {
        iVar4 = FUN_800362ec(local_60[local_30]);
        iVar5 = local_30;
        iVar2 = iVar4 + 7;
        if (iVar2 < 0) {
          iVar2 = iVar4 + 0xe;
        }
        local_60[local_30 + 4] = iVar2 >> 3;
        local_30 = local_30 + 1;
        iVar10 = iVar10 + 2 + local_60[iVar5 + 4];
        iVar5 = local_60[local_30];
      }
      piVar11 = (int *)0x0;
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc) & 0x200) == 0) {
        piVar11 = (int *)FUN_8033aaa0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x248));
        uVar3 = 0x32;
        if (piVar11 == (int *)0x0) goto LAB_8032eb58;
        iVar5 = FUN_8004ae08(piVar11);
      }
      else {
        iVar5 = 0;
      }
      iVar5 = FUN_8003d218(uVar7,iVar10 + iVar5 + 4);
      if (iVar5 != 0) {
        puVar9 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
        local_30 = 0;
        puVar6 = puVar9 + 4;
        iVar5 = local_60[0];
        while (iVar5 != 0) {
          *puVar6 = (char)((uint)local_60[local_30 + 4] >> 8);
          puVar6[1] = (char)local_60[local_30 + 4];
          FUN_80036d20(local_60[local_30],puVar6 + 2);
          iVar4 = local_30 + 4;
          iVar5 = local_60[local_30 + 1];
          local_30 = local_30 + 1;
          puVar6 = puVar6 + 2 + local_60[iVar4];
        }
        if (piVar11 == (int *)0x0) {
LAB_8032eb0c:
          *puVar9 = 0xc;
          puVar9[1] = (char)((uint)iVar10 >> 0x10);
          puVar9[2] = (char)((uint)iVar10 >> 8);
          puVar9[3] = (char)iVar10;
          *(int *)(param_1 + 0x44) = iVar10 + 4;
          *(undefined4 *)(param_1 + 0x48) = 0;
          goto LAB_8032eb34;
        }
        puVar8 = auStack_88;
        if (*piVar11 == 6) {
          iVar4 = 0;
          iVar5 = 2;
          do {
            if (iVar5 == 2) {
              uVar7 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84);
            }
            else {
              uVar7 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88);
            }
            FUN_8004a40c(auStack_40,uVar7,0);
            FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x80,0x20);
            FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x60,0x20);
            FUN_8004a4b8(auStack_40,puVar9 + 4,iVar10);
            FUN_8004a518(auStack_40,puVar8,&local_30);
            iVar5 = iVar5 + -1;
            puVar8 = puVar8 + local_30;
            iVar4 = iVar4 + local_30;
          } while (0 < iVar5);
          iVar5 = FUN_80061440(0x72,auStack_88,iVar4,puVar6 + 2,&local_2c,piVar11[3]);
          if (0 < iVar5) {
            *puVar6 = (char)((uint)local_2c >> 8);
            puVar6[1] = (undefined1)local_2c;
LAB_8032eb04:
            iVar10 = iVar10 + 2 + local_2c;
            goto LAB_8032eb0c;
          }
        }
        else {
          if (*piVar11 != 0x74) {
            uVar3 = 0x28;
            goto LAB_8032eb58;
          }
          uVar7 = FUN_8004c124();
          FUN_8004a40c(auStack_40,uVar7,0);
          FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x80,0x20);
          FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x60,0x20);
          FUN_8004a4b8(auStack_40,puVar9 + 4,iVar10);
          iVar5 = FUN_8004c140(auStack_40,puVar6 + 2,&local_30,piVar11);
          if (iVar5 != 0) {
            *puVar6 = (char)((uint)local_30 >> 8);
            puVar6[1] = (undefined1)local_30;
            local_2c = local_30;
            goto LAB_8032eb04;
          }
        }
      }
    }
LAB_8032eb64:
    FUN_8004a7e0(auStack_40);
    uVar7 = 0xffffffff;
  }
  else {
LAB_8032eb34:
    *(undefined4 *)(param_1 + 0x34) = 0x2151;
    FUN_8004a7e0(auStack_40);
    uVar7 = FUN_80335060(param_1,0x16);
  }
  return uVar7;
}


/* 0x8032eba4 */

undefined4 FUN_8032eba4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar9;
  int iVar8;
  int iVar10;
  undefined1 *local_38 [3];
  int local_2c;

  if (*(int *)(param_1 + 0x34) == 0x2160) {
    iVar10 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar10 + 4);
    local_38[0] = (undefined1 *)(iVar6 + 5);
    iVar1 = FUN_80332560();
    *(char *)(iVar6 + 4) = (char)iVar1;
    iVar8 = 0;
    uVar9 = 0;
    local_2c = iVar1 + 1;
    iVar6 = iVar1 + 3;
    local_38[0] = local_38[0] + iVar1 + 2;
    iVar1 = FUN_8033c028(param_1);
    iVar7 = 0;
    if (iVar1 != 0) {
      while( true ) {
        uVar9 = (undefined2)iVar8;
        iVar2 = FUN_8006a3c4(iVar1);
        if (iVar2 <= iVar7) break;
        uVar4 = FUN_8006a3d8(iVar1,iVar7);
        iVar2 = FUN_80027504(uVar4,0);
        iVar3 = FUN_8003d218(iVar10,iVar2 + iVar6 + 6);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        puVar5 = (undefined1 *)(*(int *)(iVar10 + 4) + iVar6 + 4);
        if ((*(uint *)(param_1 + 0xf8) & 0x20000000) == 0) {
          *puVar5 = (char)((uint)iVar2 >> 8);
          puVar5[1] = (char)iVar2;
          local_38[0] = puVar5 + 2;
          FUN_80027504(uVar4,local_38);
          iVar6 = iVar6 + 2;
          iVar8 = iVar8 + 2;
        }
        else {
          local_38[0] = puVar5;
          FUN_80027504(uVar4,local_38);
          *puVar5 = (char)((uint)(iVar2 + -2) >> 8);
          puVar5[1] = (char)(iVar2 + -2);
        }
        iVar8 = iVar8 + iVar2;
        iVar6 = iVar6 + iVar2;
        iVar7 = iVar7 + 1;
      }
    }
    puVar5 = (undefined1 *)(*(int *)(iVar10 + 4) + local_2c + 4);
    *puVar5 = (char)((ushort)uVar9 >> 8);
    puVar5[1] = (char)uVar9;
    puVar5 = *(undefined1 **)(iVar10 + 4);
    *puVar5 = 0xd;
    puVar5[1] = (char)((uint)iVar6 >> 0x10);
    puVar5[2] = (char)((uint)iVar6 >> 8);
    puVar5[3] = (char)iVar6;
    *(int *)(param_1 + 0x44) = iVar6 + 4;
    *(undefined4 *)(param_1 + 0x48) = 0;
    puVar5 = (undefined1 *)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + *(int *)(param_1 + 0x44));
    *puVar5 = 0xe;
    puVar5[1] = 0;
    puVar5[2] = 0;
    local_38[0] = puVar5 + 4;
    puVar5[3] = 0;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 4;
    *(undefined4 *)(param_1 + 0x34) = 0x2161;
  }
  uVar4 = FUN_80335060(param_1,0x16);
  return uVar4;
}


/* 0x8032ee10 */

uint FUN_8032ee10(uint *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  int local_20 [2];

  uVar2 = FUN_8033560c(param_1,0x2190,0x2191,0x10,0x800,local_20);
  iVar9 = 0;
  if (local_20[0] == 0) {
    return uVar2;
  }
  uVar6 = param_1[0x16];
  puVar8 = (ushort *)param_1[0x10];
  uVar5 = *(uint *)(*(int *)(uVar6 + 0x248) + 0xc);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(uVar6 + 0x26c) == 0) {
      piVar7 = *(int **)(param_1[0x25] + 0x24);
      if (((piVar7 == (int *)0x0) || (*piVar7 != 6)) || (piVar7[3] == 0)) goto LAB_8032f0fc;
      iVar9 = piVar7[3];
    }
    else {
      if ((param_1[0x25] != 0) && (*(int *)(param_1[0x25] + 0x10) != 0)) {
        iVar9 = *(int *)(param_1[0x25] + 0x10);
      }
      if (iVar9 == 0) goto LAB_8032f0fc;
    }
    if (0x300 < (int)*param_1) {
      if (uVar2 == *puVar8 + 2) {
        uVar2 = (uint)*puVar8;
        puVar8 = puVar8 + 1;
      }
      else if ((param_1[0x3e] & 0x100) == 0) {
        return 0xffffffff;
      }
    }
    iVar9 = FUN_80060488(uVar2,puVar8,puVar8,iVar9,1);
    if ((-(uint)(iVar9 == 0x30) | 0x32) == 0xffffffff) {
      iVar3 = -1;
      if ((((uint)*(byte *)puVar8 != (int)param_1[0x42] >> 8) ||
          ((uint)(byte)*puVar8 != (param_1[0x42] & 0xff))) &&
         (((param_1[0x3e] & 0x800000) == 0 ||
          (((uint)*(byte *)puVar8 != (int)*param_1 >> 8 ||
           ((uint)(byte)*puVar8 != (*param_1 & 0xff))))))) {
        iVar3 = 0x32;
      }
      if (iVar3 == -1) goto LAB_8032f0b8;
    }
    iVar9 = 0x30;
    *(byte *)puVar8 = (byte)(param_1[0x42] >> 8);
    *(byte *)((int)puVar8 + 1) = (byte)param_1[0x42];
    FUN_8005dd1c(puVar8 + 1,0x2e);
LAB_8032f0b8:
    uVar4 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0xc))
                      (param_1,param_1[0x2f] + 0x14,puVar8,iVar9);
    *(undefined4 *)(param_1[0x2f] + 0x10) = uVar4;
    FUN_800151c0(puVar8,iVar9);
    return 1;
  }
  if ((uVar5 & 0x16) != 0) {
    puVar1 = puVar8 + 1;
    uVar5 = (uint)*puVar8;
    if (uVar2 != *puVar8 + 2) {
      if ((param_1[0x3e] & 0x80) == 0) {
        return 0xffffffff;
      }
      puVar1 = puVar8;
      uVar5 = uVar2;
    }
    puVar8 = puVar1;
    if ((uVar2 != 0) && (*(int *)(uVar6 + 0x24c) != 0)) {
      uVar4 = *(undefined4 *)(uVar6 + 0x24c);
      iVar3 = FUN_80036b50(puVar8,uVar5,0);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar9 = FUN_8003f5e8(puVar8,iVar3,uVar4);
      if (iVar9 < 1) {
        return 0xffffffff;
      }
      FUN_8003fbac(*(undefined4 *)(param_1[0x16] + 0x24c));
      *(undefined4 *)(param_1[0x16] + 0x24c) = 0;
      FUN_80036344(iVar3);
      goto LAB_8032f0b8;
    }
  }
LAB_8032f0fc:
  FUN_80334e68(param_1,2,0x28);
  return 0xffffffff;
}


/* 0x8032f12c */

int FUN_8032f12c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int local_28 [2];

  iVar8 = 0;
  iVar1 = FUN_8033560c(param_1,0x21a0,0x21a1,0xffffffff,0x202,local_28);
  uVar6 = 0;
  if (local_28[0] == 0) {
    return iVar1;
  }
  iVar5 = 0;
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x94) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0xbc) + 0x94);
    piVar2 = (int *)FUN_8006c928(iVar5);
    uVar6 = FUN_80071560(iVar5,piVar2);
  }
  iVar3 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar3 + 0x244) == 0xf) {
    if (iVar5 == 0) {
LAB_8032f200:
      uVar4 = 10;
    }
    else {
      uVar4 = 0x2f;
      if ((uVar6 & 0x10) != 0) {
        if (*(int *)(iVar3 + 0x13c) != 0) goto LAB_8032f200;
        iVar1 = iVar1 + -2;
        uVar6 = (uint)**(ushort **)(param_1 + 0x40);
        puVar7 = *(ushort **)(param_1 + 0x40) + 1;
        if (iVar1 < (int)uVar6) {
LAB_8032f254:
          uVar4 = 0x32;
        }
        else {
          iVar5 = FUN_8004ae08(piVar2);
          uVar4 = 0x32;
          if ((int)uVar6 <= iVar5 && iVar1 <= iVar5) {
            if (iVar1 < 1) goto LAB_8032f254;
            if (*piVar2 == 6) {
              iVar1 = FUN_80061638(0x72,*(int *)(param_1 + 0x58) + 0x160,0x24,puVar7,uVar6,piVar2[3]
                                  );
              uVar4 = 0x33;
              if (-1 < iVar1) {
                if (iVar1 != 0) {
                  iVar8 = 1;
                  goto LAB_8032f2f8;
                }
                uVar4 = 0x33;
              }
            }
            else {
              uVar4 = 0x2b;
              if (*piVar2 == 0x74) {
                iVar1 = FUN_80049888(piVar2[1],*(int *)(param_1 + 0x58) + 0x170,0x14,puVar7,uVar6,
                                     piVar2[3]);
                if (0 < iVar1) {
                  iVar8 = 1;
                  goto LAB_8032f2f8;
                }
                uVar4 = 0x33;
              }
            }
          }
        }
      }
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x254) = 1;
    uVar4 = 10;
    if (iVar5 == 0) {
      iVar8 = 1;
      goto LAB_8032f2f8;
    }
  }
  FUN_80334e68(param_1,2,uVar4);
LAB_8032f2f8:
  FUN_8004b3d8(piVar2);
  return iVar8;
}


/* 0x8032f32c */

int FUN_8032f32c(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_30;
  byte *local_2c;

  iVar11 = -1;
  iVar10 = 0;
  iVar3 = FUN_8033560c(param_1,0x2180,0x2181,0xffffffff,param_1[0x40],&local_30);
  iVar9 = 0;
  if (local_30 == 0) {
    return iVar3;
  }
  if (*(int *)(param_1[0x16] + 0x244) == 0x10) {
    if ((((param_1[0x31] & 1U) == 0) || (uVar4 = 0x28, (param_1[0x31] & 2U) == 0)) &&
       ((*param_1 < 0x301 || (uVar4 = 10, *(int *)(param_1[0x16] + 0x284) == 0)))) {
      *(undefined4 *)(param_1[0x16] + 0x254) = 1;
      return 1;
    }
  }
  else {
    uVar4 = 10;
    if (*(int *)(param_1[0x16] + 0x244) == 0xb) {
      local_2c = (byte *)param_1[0x10];
      iVar9 = FUN_80069dcc();
      if (iVar9 == 0) goto LAB_8032f60c;
      bVar2 = *local_2c;
      pbVar7 = local_2c + 1;
      pbVar1 = local_2c + 2;
      local_2c = local_2c + 3;
      uVar8 = (uint)*pbVar1 | (uint)bVar2 << 0x10 | (uint)*pbVar7 << 8;
      uVar4 = 0x32;
      if (uVar8 + 3 == iVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          do {
            iVar10 = 0;
            pbVar7 = local_2c + 3;
            uVar5 = (uint)local_2c[2] | (uint)*local_2c << 0x10 | (uint)local_2c[1] << 8;
            local_2c = pbVar7;
            if (uVar8 < uVar5 + uVar6 + 3) {
LAB_8032f5f8:
              uVar4 = 0x32;
              goto LAB_8032f600;
            }
            iVar10 = FUN_80028110(0,&local_2c,uVar5);
            if (iVar10 == 0) goto LAB_8032f61c;
            if (local_2c != pbVar7 + uVar5) goto LAB_8032f5f8;
            iVar3 = FUN_8006a1e8(iVar9,iVar10);
            if (iVar3 == 0) goto LAB_8032f60c;
            uVar6 = uVar6 + 3 + uVar5;
          } while (uVar6 < uVar8);
        }
        iVar10 = 0;
        iVar3 = FUN_8006a3c4(iVar9);
        if (iVar3 < 1) {
          uVar4 = 0x28;
          if ((*param_1 != 0x300) &&
             (((param_1[0x31] & 1U) == 0 || (uVar4 = 0x28, (param_1[0x31] & 2U) == 0))))
          goto LAB_8032f550;
        }
        else {
          iVar3 = FUN_8033bdc4(param_1,iVar9);
          if (iVar3 != 0) {
LAB_8032f550:
            if (*(int *)(param_1[0x2f] + 0x94) != 0) {
              FUN_80028188(*(undefined4 *)(param_1[0x2f] + 0x94));
            }
            uVar4 = FUN_8006a22c(iVar9);
            *(undefined4 *)(param_1[0x2f] + 0x94) = uVar4;
            *(int *)(param_1[0x2f] + 0x98) = param_1[0x39];
            if (*(int *)(param_1[0x2f] + 0x90) == 0) {
              uVar4 = FUN_8033bc6c();
              *(undefined4 *)(param_1[0x2f] + 0x90) = uVar4;
              if (*(int *)(param_1[0x2f] + 0x90) == 0) goto LAB_8032f60c;
            }
            if (**(int **)(param_1[0x2f] + 0x90) != 0) {
              FUN_8006a2f4(**(int **)(param_1[0x2f] + 0x90),FUN_80028188);
            }
            iVar11 = 1;
            **(int **)(param_1[0x2f] + 0x90) = iVar9;
            iVar9 = 0;
            goto LAB_8032f60c;
          }
          uVar4 = FUN_80335a80(param_1[0x39]);
        }
      }
    }
  }
LAB_8032f600:
  FUN_80334e68(param_1,2,uVar4);
LAB_8032f60c:
  if (iVar10 != 0) {
    FUN_80028188(iVar10);
  }
LAB_8032f61c:
  if (iVar9 != 0) {
    FUN_8006a2f4(iVar9,FUN_80028188);
  }
  return iVar11;
}


/* 0x8032f668 */

undefined4 FUN_8032f668(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x34) == 0x2140) {
    iVar1 = FUN_8033a9e4();
    if ((iVar1 == 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc) & 0xfff) != 0x820)) {
      return 0;
    }
    uVar2 = FUN_80335330(param_1);
    *(undefined4 *)(param_1 + 0x34) = 0x2141;
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar2 = FUN_80335060(param_1,0x16);
  return uVar2;
}


/* 0x8032f6f0 */

undefined4 FUN_8032f6f0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x300) {
    uVar1 = FUN_8032f720();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8032f720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8032f720(void)

{
  undefined4 uVar1;

  if (DAT_80831680 != 0) {
    FUN_80013670(9,0x11,s_s3_clnt_c_80831684,0x95);
    if (DAT_80831680 != 0) {
      uVar1 = FUN_80331b28(10);
      FUN_805e4eb0(0x80940a20,uVar1,100);
      _DAT_80940a34 = FUN_8032f7d4;
      _DAT_80940a6c = FUN_8032f6f0;
      DAT_80831680 = 0;
    }
    FUN_80013670(10,0x11,s_s3_clnt_c_80831690,0xa0);
  }
  return 0x80940a20;
}


/* 0x8032f7d4 */

int FUN_8032f7d4(uint *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 local_28 [2];

  local_28[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_28,4,0);
  puVar2 = (undefined4 *)FUN_805f2470();
  *puVar2 = 0;
  pcVar7 = (code *)0x0;
  if (param_1[0x34] == 0) {
    if (*(int *)(param_1[0x37] + 0x94) != 0) {
      pcVar7 = *(code **)(param_1[0x37] + 0x94);
    }
  }
  else {
    pcVar7 = (code *)param_1[0x34];
  }
  param_1[7] = param_1[7] + 1;
  uVar3 = FUN_8033b560(param_1);
  if (((uVar3 & 0x3000) == 0) || (uVar3 = FUN_8033b560(param_1), (uVar3 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
LAB_8032f8a0:
  bVar1 = false;
  uVar3 = 0;
  uVar8 = param_1[0xd];
  uVar5 = param_1[0xd];
  if ((int)uVar5 < 0x1162) {
    if ((int)uVar5 < 0x1160) {
      if ((int)uVar5 < 0x1122) {
        if ((int)uVar5 < 0x1120) {
          if (uVar5 != 0x1003) {
            if ((int)uVar5 < 0x1004) {
              if (uVar5 == 3) {
                FUN_80333168(param_1);
                if (param_1[0xf] != 0) {
                  FUN_8003d0a0(param_1[0xf]);
                  param_1[0xf] = 0;
                }
                if ((*(uint *)param_1[0x16] & 4) == 0) {
                  FUN_8033b440(param_1);
                }
                param_1[0x11] = 0;
                param_1[10] = 0;
                FUN_8033ab04(param_1,1);
                if (param_1[0x1a] != 0) {
                  *(int *)(param_1[0x37] + 0x58) = *(int *)(param_1[0x37] + 0x58) + 1;
                }
                param_1[8] = (uint)FUN_8032f7d4;
                iVar6 = 1;
                *(int *)(param_1[0x37] + 0x3c) = *(int *)(param_1[0x37] + 0x3c) + 1;
                if (pcVar7 != (code *)0x0) {
                  (*pcVar7)(param_1,0x20,1);
                }
              }
              else {
                iVar6 = -1;
                if (uVar5 == 0x1000) goto LAB_8032fa48;
              }
              goto LAB_8032ffcc;
            }
            if (uVar5 == 0x1100) {
              iVar6 = FUN_80029194(param_1[4],3,0,0);
              if (0 < iVar6) {
                param_1[6] = 2;
                iVar6 = FUN_80029194(param_1[4],0xb,0,0);
                if (iVar6 < 1) goto LAB_8032fd44;
                param_1[6] = 1;
              }
              param_1[0xd] = *(uint *)(param_1[0x16] + 0x250);
              goto LAB_8032ff50;
            }
            iVar6 = -1;
            if ((int)uVar5 < 0x1100) goto LAB_8032ffcc;
            if (0x1111 < (int)uVar5) goto LAB_8032fd44;
            iVar6 = -1;
            if ((int)uVar5 < 0x1110) goto LAB_8032ffcc;
            param_1[0xc] = 0;
            iVar6 = FUN_80330030(param_1);
            if (iVar6 < 1) goto LAB_8032ffcc;
            param_1[0xd] = 0x1120;
            param_1[0x11] = 0;
            if (param_1[5] != param_1[4]) {
              uVar3 = FUN_80029394(param_1[5],param_1[4]);
              param_1[4] = uVar3;
            }
            goto LAB_8032ff50;
          }
          goto LAB_8032fa48;
        }
        iVar6 = FUN_80330278(param_1);
        if (iVar6 < 1) goto LAB_8032ffcc;
        uVar5 = 0x11d0;
        if (param_1[0x1a] == 0) {
          uVar5 = 0x1130;
        }
      }
      else {
        if ((int)uVar5 < 0x1142) {
          if (0x113f < (int)uVar5) {
            iVar6 = FUN_80330918(param_1);
            if (0 < iVar6) {
              param_1[0xd] = 0x1150;
              param_1[0x11] = 0;
              iVar6 = FUN_8033191c(param_1);
              goto LAB_8032fd3c;
            }
            goto LAB_8032ffcc;
          }
          if (0x1131 < (int)uVar5) goto LAB_8032fd44;
          iVar6 = -1;
          if ((int)uVar5 < 0x1130) goto LAB_8032ffcc;
          if ((*(uint *)(*(int *)(param_1[0x16] + 0x248) + 0xc) & 0x200) != 0) {
            bVar1 = true;
            uVar5 = 0x1140;
            goto LAB_8032fc40;
          }
          iVar6 = FUN_8033054c(param_1);
          uVar5 = 0x1140;
        }
        else {
          if (0x1151 < (int)uVar5) goto LAB_8032fd44;
          iVar6 = -1;
          if ((int)uVar5 < 0x1150) goto LAB_8032ffcc;
          iVar6 = FUN_80330f14(param_1);
          uVar5 = 0x1160;
        }
        if (iVar6 < 1) goto LAB_8032ffcc;
      }
    }
    else {
      iVar6 = FUN_803311dc(param_1);
      if (iVar6 < 1) goto LAB_8032ffcc;
      uVar5 = 0x1170;
      if (*(int *)(param_1[0x16] + 600) == 0) {
LAB_8032fc3c:
        uVar5 = 0x1180;
      }
    }
LAB_8032fc40:
    param_1[0xd] = uVar5;
  }
  else {
    if ((int)uVar5 < 0x11a2) {
      if ((int)uVar5 < 0x11a0) {
        if ((int)uVar5 < 0x1182) {
          if (0x117f < (int)uVar5) {
            iVar6 = FUN_8033124c(param_1);
            if (0 < iVar6) {
              if (*(int *)(param_1[0x16] + 600) == 1) {
                param_1[0xd] = 0x1190;
              }
              else {
                param_1[0xd] = 0x11a0;
                *(undefined4 *)(param_1[0x16] + 0x13c) = 0;
              }
              goto LAB_8032faf4;
            }
            goto LAB_8032ffcc;
          }
          if ((int)uVar5 < 0x1174) {
            iVar6 = -1;
            if ((0x116f < (int)uVar5) && (iVar6 = FUN_80331728(param_1), 0 < iVar6))
            goto LAB_8032fc3c;
            goto LAB_8032ffcc;
          }
          goto LAB_8032fd44;
        }
        if (0x1191 < (int)uVar5) goto LAB_8032fd44;
        iVar6 = -1;
        if (((int)uVar5 < 0x1190) || (iVar6 = FUN_8033158c(param_1), iVar6 < 1)) goto LAB_8032ffcc;
        param_1[0xd] = 0x11a0;
        param_1[0x11] = 0;
        *(undefined4 *)(param_1[0x16] + 0x13c) = 0;
      }
      else {
        iVar6 = FUN_803352e4(param_1,0x11a0,0x11a1);
        if (iVar6 < 1) goto LAB_8032ffcc;
        param_1[0xd] = 0x11b0;
        param_1[0x11] = 0;
        *(undefined4 *)(param_1[0x2f] + 0xac) = *(undefined4 *)(param_1[0x16] + 0x248);
        *(undefined4 *)(param_1[0x2f] + 0xa8) = 0;
        iVar6 = (**(code **)(*(int *)(param_1[2] + 0x54) + 8))(param_1);
        if (iVar6 == 0) {
          iVar6 = -1;
          goto LAB_8032ffcc;
        }
        iVar6 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0x10))(param_1,0x12);
LAB_8032fd3c:
        if (iVar6 == 0) goto LAB_8032fd44;
      }
      goto LAB_8032ff50;
    }
    if ((int)uVar5 < 0x11d2) {
      if ((int)uVar5 < 0x11d0) {
        if ((int)uVar5 < 0x11b2) {
          iVar6 = -1;
          if ((0x11af < (int)uVar5) &&
             (iVar6 = FUN_8033515c(param_1,0x11b0,0x11b1,
                                   *(undefined4 *)(*(int *)(param_1[2] + 0x54) + 0x20),
                                   *(undefined4 *)(*(int *)(param_1[2] + 0x54) + 0x24)), 0 < iVar6))
          {
            param_1[0xd] = 0x1100;
            *(uint *)param_1[0x16] = *(uint *)param_1[0x16] & 0xfffffffb;
            if (param_1[0x1a] == 0) {
              *(undefined4 *)(param_1[0x16] + 0x250) = 0x11d0;
            }
            else {
              *(undefined4 *)(param_1[0x16] + 0x250) = 3;
              if ((*(uint *)param_1[0x16] & 2) != 0) {
                param_1[0xd] = 3;
                *(uint *)param_1[0x16] = *(uint *)param_1[0x16] | 4;
                *(undefined4 *)(param_1[0x16] + 4) = 0;
              }
            }
            goto LAB_8032faf4;
          }
          goto LAB_8032ffcc;
        }
        goto LAB_8032fd44;
      }
      *(uint *)param_1[0x16] = *(uint *)param_1[0x16] | 0x80;
      iVar6 = FUN_80335240(param_1,0x11d0,0x11d1);
      if (iVar6 < 1) goto LAB_8032ffcc;
      if (param_1[0x1a] == 0) {
        param_1[0xd] = 3;
      }
      else {
        param_1[0xd] = 0x11a0;
      }
    }
    else {
      if (uVar5 != 0x4000) {
        if ((int)uVar5 < 0x4001) {
          iVar6 = -1;
          if (uVar5 != 0x3004) goto LAB_8032ffcc;
          param_1[10] = 1;
          param_1[0xd] = 0x1000;
          *(int *)(param_1[0x37] + 0x38) = *(int *)(param_1[0x37] + 0x38) + 1;
        }
        else {
          iVar6 = -1;
          if (uVar5 != 0x5000) goto LAB_8032ffcc;
        }
      }
LAB_8032fa48:
      param_1[9] = 0;
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(param_1,0x10,1);
      }
      if ((*param_1 & 0xff00) != 0x300) goto LAB_8032fd44;
      param_1[1] = 0x1000;
      if (param_1[0xf] == 0) {
        uVar3 = FUN_8003d060();
        if (uVar3 == 0) {
LAB_8032fd44:
          iVar6 = -1;
LAB_8032ffcc:
          param_1[7] = param_1[7] - 1;
          if (uVar3 != 0) {
            FUN_8003d0a0(uVar3);
          }
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(param_1,0x1002,iVar6);
          }
          return iVar6;
        }
        iVar4 = FUN_8003d0f8(uVar3,0x4000);
        iVar6 = -1;
        if (iVar4 == 0) goto LAB_8032ffcc;
        param_1[0xf] = uVar3;
      }
      uVar3 = 0;
      iVar6 = FUN_80335af0(param_1);
      if (iVar6 == 0) goto LAB_8032fd44;
      iVar4 = FUN_8033b340(param_1,0);
      iVar6 = -1;
      if (iVar4 == 0) goto LAB_8032ffcc;
      FUN_803333b0(param_1);
      param_1[0xd] = 0x1110;
      *(int *)(param_1[0x37] + 0x34) = *(int *)(param_1[0x37] + 0x34) + 1;
    }
  }
LAB_8032faf4:
  param_1[0x11] = 0;
LAB_8032ff50:
  uVar3 = 0;
  if ((*(int *)(param_1[0x16] + 0x254) == 0) && (!bVar1)) {
    if ((param_1[0x38] != 0) && (iVar6 = FUN_80029194(param_1[4],0xb,0,0), iVar6 < 1))
    goto LAB_8032ffcc;
    if ((pcVar7 != (code *)0x0) && (param_1[0xd] != uVar8)) {
      uVar3 = param_1[0xd];
      param_1[0xd] = uVar8;
      (*pcVar7)(param_1,0x1001,1);
      param_1[0xd] = uVar3;
    }
  }
  goto LAB_8032f8a0;
}

