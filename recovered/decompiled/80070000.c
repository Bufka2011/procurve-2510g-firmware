/* Ghidra pseudocode, grouped by entry address. */

/* 0x800700c4 */

bool FUN_800700c4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0 && param_2 != 0) {
    FUN_80017288(*param_1);
    uVar1 = FUN_80058940(param_2);
    *param_1 = uVar1;
  }
  return param_1 != (undefined4 *)0x0 && param_2 != 0;
}


/* 0x80070130 */

bool FUN_80070130(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 4) = -(uint)(param_2 == 0) | 0xff;
  }
  return param_1 != 0;
}


/* 0x80070158 */

bool FUN_80070158(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8001d1a4(*(undefined4 *)(param_1 + 8),param_2[2],*param_2);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x80070198 */

undefined4 FUN_80070198(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}


/* 0x800701c0 */

bool FUN_800701c0(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = 0 < *(int *)(param_1 + 4);
  }
  return bVar1;
}


/* 0x80070210 */

undefined4 FUN_80070210(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  if (param_2 == -1) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_80070338(param_2);
    if (iVar2 == -1) {
      pcVar3 = (code *)PTR_FUN_806d5bd0;
    }
    else {
      param_2 = FUN_800702d8(iVar2);
      pcVar3 = *(code **)(param_2 + 8);
    }
    uVar1 = (*pcVar3)(param_2,param_1,param_3);
  }
  return uVar1;
}


/* 0x800702a0 */

int FUN_800702a0(void)

{
  int iVar1;

  if (DAT_806d5ce0 == 0) {
    iVar1 = 7;
  }
  else {
    iVar1 = FUN_8006a3c4();
    iVar1 = iVar1 + 7;
  }
  return iVar1;
}


/* 0x800702d8 */

undefined * FUN_800702d8(uint param_1)

{
  undefined *puVar1;

  if ((int)param_1 < 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_1 < 7) {
    puVar1 = &DAT_806d5bd4 + param_1 * 0x18;
  }
  else {
    puVar1 = (undefined *)FUN_8006a3d8(DAT_806d5ce0,param_1 - 7);
  }
  return puVar1;
}


/* 0x80070338 */

uint FUN_80070338(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_20 [6];

  uVar2 = param_1 - 1;
  if (6 < uVar2) {
    if (DAT_806d5ce0 != 0) {
      local_20[0] = param_1;
      iVar1 = FUN_8006a0dc(DAT_806d5ce0,local_20);
      if (iVar1 != -1) {
        return iVar1 + 7;
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80070394 */

bool FUN_80070394(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80070338(param_2);
  if (iVar1 != -1) {
    *param_1 = param_2;
  }
  return iVar1 != -1;
}


/* 0x800703e0 */

undefined4
FUN_800703e0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_80070338();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_80014db8(0x18,s_x509_trs_c_806d5ce4,0xab);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2[1] = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_800702d8(iVar1);
  }
  if ((puVar2[1] & 2) != 0) {
    FUN_800150b8(puVar2[3]);
  }
  uVar3 = FUN_8003d35c(param_4);
  puVar2[3] = uVar3;
  if (puVar2[3] == 0) {
    return 0;
  }
  puVar2[1] = puVar2[1] & 1;
  puVar2[1] = puVar2[1] | param_2 & 0xfffffffe | 2;
  *puVar2 = param_1;
  puVar2[2] = param_3;
  puVar2[4] = param_5;
  puVar2[5] = param_6;
  if (iVar1 != -1) {
    return 1;
  }
  if ((DAT_806d5ce0 == 0) && (DAT_806d5ce0 = FUN_80069dec(&LAB_800701e0), DAT_806d5ce0 == 0)) {
    return 0;
  }
  iVar1 = FUN_8006a1e8(DAT_806d5ce0,puVar2);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}


/* 0x80070554 */

void FUN_80070554(int param_1)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 4) & 1) != 0)) {
    if ((*(uint *)(param_1 + 4) & 2) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x800705b0 */

void FUN_800705b0(void)

{
  undefined *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = &DAT_806d5bd4;
  do {
    FUN_80070554(puVar1);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 0x18;
  } while (uVar2 < 7);
  FUN_8006a2f4(DAT_806d5ce0,FUN_80070554);
  DAT_806d5ce0 = 0;
  return;
}


/* 0x80070640 */

void FUN_80070640(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x50) == 0) ||
     ((**(int **)(param_2 + 0x50) == 0 && ((*(int **)(param_2 + 0x50))[1] == 0)))) {
    FUN_800706cc();
  }
  else {
    FUN_80070718(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


/* 0x8007069c */

undefined4 FUN_8007069c(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 3;
  if (*(int *)(param_2 + 0x50) != 0) {
    uVar1 = FUN_80070718(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar1;
}


/* 0x800706cc */

byte FUN_800706cc(undefined4 param_1,int param_2)

{
  FUN_800790a8(param_2,0xffffffff,0);
  return -((*(uint *)(param_2 + 0x24) & 0x20) == 0) & 3U | 1;
}


/* 0x80070718 */

undefined4 FUN_80070718(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_2 + 0x50);
  if (piVar4 == (int *)0x0) {
    uVar1 = 3;
  }
  else {
    iVar3 = 0;
    if (piVar4[1] == 0) {
LAB_80070798:
      iVar3 = 0;
      if (*piVar4 == 0) {
        uVar1 = 3;
      }
      else {
        do {
          iVar2 = FUN_8006a3c4(*piVar4);
          if (iVar2 <= iVar3) {
            return 3;
          }
          uVar1 = FUN_8006a3d8(*piVar4,iVar3);
          iVar2 = FUN_80057e34(uVar1);
          iVar3 = iVar3 + 1;
        } while (iVar2 != param_1);
        uVar1 = 1;
      }
    }
    else {
      do {
        iVar2 = FUN_8006a3c4(piVar4[1]);
        if (iVar2 <= iVar3) goto LAB_80070798;
        uVar1 = FUN_8006a3d8(piVar4[1],iVar3);
        iVar2 = FUN_80057e34(uVar1);
        iVar3 = iVar3 + 1;
      } while (iVar2 != param_1);
      uVar1 = 2;
    }
  }
  return uVar1;
}


/* 0x80070800 */

undefined4 * FUN_80070800(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_80014db8(0x14,s_x509_lu_c_806d5cf0,0x45);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = param_1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar3 = puVar1;
    if ((*(int *)(param_1 + 4) != 0) && (iVar2 = (**(code **)(param_1 + 4))(puVar1), iVar2 == 0)) {
      FUN_800150b8(puVar1);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}


/* 0x8007088c */

void FUN_8007088c(int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 8) != 0)) {
      (**(code **)(*(int *)(param_1 + 8) + 8))();
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x800708e4 */

undefined4 FUN_800708e4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = 1;
    if (*(int *)(*(int *)(param_1 + 8) + 0xc) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))();
    }
  }
  return uVar1;
}


/* 0x80070924 */

undefined4 FUN_80070924(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = 1;
    if (*(int *)(*(int *)(param_1 + 8) + 0x10) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10))();
    }
  }
  return uVar1;
}


/* 0x80070964 */

undefined4 FUN_80070964(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x14) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x14))();
    }
  }
  return uVar1;
}


/* 0x800709b0 */

undefined4 FUN_800709b0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = 0;
    if ((*(int *)(*(int *)(param_1 + 8) + 0x18) != 0) && (uVar1 = 0, *(int *)(param_1 + 4) == 0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x18))();
    }
  }
  return uVar1;
}


/* 0x800709fc */

undefined4 FUN_800709fc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x1c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))();
    }
  }
  return uVar1;
}


/* 0x80070a48 */

undefined4 FUN_80070a48(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
    }
  }
  return uVar1;
}


/* 0x80070a94 */

undefined4 FUN_80070a94(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x24) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    }
  }
  return uVar1;
}


/* 0x80070ae0 */

int FUN_80070ae0(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)*param_1 - *(int *)*param_2;
  if (iVar1 == 0) {
    if (*(int *)*param_1 == 1) {
      iVar1 = FUN_8006c130(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_2 + 4));
    }
    else {
      iVar1 = 0;
      if (*(int *)*param_1 == 2) {
        iVar1 = FUN_8006c160(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_2 + 4));
      }
    }
  }
  return iVar1;
}


/* 0x80070b74 */

undefined4 * FUN_80070b74(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_80014db8(0x4c,s_x509_lu_c_806d5cfc,0xb6);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80069dec(FUN_80070ae0);
    puVar1[1] = uVar2;
    *puVar1 = 1;
    uVar2 = FUN_80069dcc();
    puVar1[2] = uVar2;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[3] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    FUN_8001459c(4,puVar1,puVar1 + 0xf);
    puVar1[0x11] = 1;
    puVar1[0x12] = 0;
    puVar3 = puVar1;
  }
  return puVar3;
}


/* 0x80070c30 */

void FUN_80070c30(int *param_1)

{
  if (*param_1 == 1) {
    FUN_80028188(param_1[1]);
  }
  else if (*param_1 == 2) {
    FUN_8002640c(param_1[1]);
  }
  FUN_800150b8(param_1);
  return;
}


/* 0x80070c9c */

void FUN_80070c9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 8);
    for (iVar3 = 0; iVar1 = FUN_8006a3c4(uVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      uVar2 = FUN_8006a3d8(uVar4,iVar3);
      FUN_80070924(uVar2);
      FUN_8007088c(uVar2);
    }
    FUN_8006a37c(uVar4);
    FUN_8006a2f4(*(undefined4 *)(param_1 + 4),FUN_80070c30);
    FUN_80014674(4,param_1,param_1 + 0x3c);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x80070d54 */

int FUN_80070d54(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar2 = 0;
  while (iVar1 = FUN_8006a3c4(uVar3), iVar2 < iVar1) {
    iVar1 = FUN_8006a3d8(uVar3,iVar2);
    iVar2 = iVar2 + 1;
    if (param_2 == *(int *)(iVar1 + 8)) {
      return iVar1;
    }
  }
  iVar2 = FUN_80070800(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x10) = param_1;
  iVar1 = FUN_8006a1e8(*(undefined4 *)(param_1 + 8),iVar2);
  if (iVar1 == 0) {
    FUN_8007088c(iVar2);
    return 0;
  }
  return iVar2;
}


/* 0x80070e18 */

int FUN_80070e18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  puVar1 = (undefined4 *)FUN_80071248(*(undefined4 *)(iVar5 + 4));
  if (puVar1 == (undefined4 *)0x0) {
    for (iVar4 = param_1[1]; iVar2 = FUN_8006a3c4(*(undefined4 *)(iVar5 + 8)), iVar4 < iVar2;
        iVar4 = iVar4 + 1) {
      uVar3 = FUN_8006a3d8(*(undefined4 *)(iVar5 + 8),iVar4);
      iVar2 = FUN_800709b0(uVar3,param_2,param_3,local_28);
      if (iVar2 < 0) {
        param_1[1] = iVar2;
        return iVar2;
      }
      if (iVar2 != 0) {
        puVar1 = local_28;
        break;
      }
    }
    param_1[1] = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
  }
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  FUN_80071104();
  return 1;
}


/* 0x80070f28 */

bool FUN_80070f28(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;

  if ((param_2 == 0) ||
     (puVar1 = (undefined4 *)FUN_80014db8(8,s_x509_lu_c_806d5d08,0x14b), puVar1 == (undefined4 *)0x0
     )) {
    bVar3 = false;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = param_2;
    FUN_80013670(9,0xb,s_x509_lu_c_806d5d14,0x154);
    FUN_80071104(puVar1);
    iVar2 = FUN_80071288(*(undefined4 *)(param_1 + 4),puVar1);
    bVar3 = iVar2 == 0;
    if (bVar3) {
      FUN_8006a1e8(*(undefined4 *)(param_1 + 4),puVar1);
    }
    else {
      FUN_80071184(puVar1);
      FUN_800150b8(puVar1);
    }
    FUN_80013670(10,0xb,s_x509_lu_c_806d5d20,0x162);
  }
  return bVar3;
}


/* 0x80071014 */

bool FUN_80071014(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;

  if ((param_2 == 0) ||
     (puVar1 = (undefined4 *)FUN_80014db8(8,s_x509_lu_c_806d5d2c,0x16d), puVar1 == (undefined4 *)0x0
     )) {
    bVar3 = false;
  }
  else {
    *puVar1 = 2;
    puVar1[1] = param_2;
    FUN_80013670(9,0xb,s_x509_lu_c_806d5d38,0x176);
    FUN_80071104(puVar1);
    iVar2 = FUN_80071288(*(undefined4 *)(param_1 + 4),puVar1);
    bVar3 = iVar2 == 0;
    if (bVar3) {
      FUN_8006a1e8(*(undefined4 *)(param_1 + 4),puVar1);
    }
    else {
      FUN_80071184(puVar1);
      FUN_800150b8(puVar1);
    }
    FUN_80013670(10,0xb,s_x509_lu_c_806d5d44,0x183);
  }
  return bVar3;
}


/* 0x80071104 */

void FUN_80071104(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (*param_1 == 1) {
    uVar2 = 3;
    pcVar3 = s_x509_lu_c_806d5d50;
    uVar4 = 0x18d;
    iVar1 = param_1[1] + 0x10;
  }
  else {
    if (*param_1 != 2) {
      return;
    }
    uVar2 = 6;
    pcVar3 = s_x509_lu_c_806d5d5c;
    uVar4 = 400;
    iVar1 = param_1[1] + 0xc;
  }
  FUN_8001374c(iVar1,1,uVar2,pcVar3,uVar4);
  return;
}


/* 0x80071184 */

void FUN_80071184(int *param_1)

{
  if (*param_1 == 1) {
    FUN_80028188(param_1[1]);
  }
  else if (*param_1 == 2) {
    FUN_8002640c(param_1[1]);
  }
  return;
}


/* 0x800711dc */

undefined4 FUN_800711dc(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_c0;
  undefined1 **local_bc;
  undefined1 *local_b8 [22];
  undefined1 auStack_60 [20];
  undefined4 local_4c;
  undefined1 *local_38 [4];
  undefined1 auStack_28 [8];
  undefined4 local_20;

  if (param_2 == 1) {
    local_bc = local_b8;
    local_b8[0] = auStack_60;
    local_4c = param_3;
  }
  else {
    if (param_2 != 2) {
      return 0xffffffff;
    }
    local_bc = local_38;
    local_38[0] = auStack_28;
    local_20 = param_3;
  }
  local_c0 = param_2;
  uVar1 = FUN_8006a0dc(param_1,&local_c0);
  return uVar1;
}


/* 0x80071248 */

undefined4 FUN_80071248(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800711dc();
  uVar2 = 0;
  if (iVar1 != -1) {
    uVar2 = FUN_8006a3d8(param_1);
  }
  return uVar2;
}


/* 0x80071288 */

int FUN_80071288(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_res4 [3];
  int local_18 [2];

  local_res4[0] = param_2;
  iVar1 = FUN_8006a0dc();
  iVar2 = 0;
  if (iVar1 != -1) {
    if (*local_res4[0] == 1) {
      do {
        iVar2 = FUN_8006a3c4(param_1);
        if (iVar2 <= iVar1) {
          return 0;
        }
        local_18[0] = FUN_8006a3d8(param_1,iVar1);
        iVar2 = FUN_80070ae0(local_18,local_res4);
        if (iVar2 != 0) {
          return 0;
        }
        if (*local_res4[0] != 1) break;
        iVar2 = FUN_8006c210(*(undefined4 *)(local_18[0] + 4),local_res4[0][1]);
        iVar1 = iVar1 + 1;
      } while (iVar2 != 0);
      iVar2 = local_18[0];
    }
    else {
      iVar2 = FUN_8006a3d8(param_1);
    }
  }
  return iVar2;
}


/* 0x80071364 */

undefined4 FUN_80071364(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_28 [4];
  int local_24;

  uVar1 = FUN_8006c190(param_3);
  iVar2 = FUN_80070e18(param_2,1,uVar1,auStack_28);
  if (iVar2 == 1) {
    iVar2 = (*(code *)param_2[0xc])(param_2,param_3,local_24);
    uVar3 = 1;
    if (iVar2 == 0) {
      FUN_80071184(auStack_28);
      iVar2 = FUN_800711dc(*(undefined4 *)(*param_2 + 4),1,uVar1);
      if (iVar2 == -1) {
        uVar3 = 0;
      }
      else {
        do {
          iVar4 = FUN_8006a3c4(*(undefined4 *)(*param_2 + 4));
          if (iVar4 <= iVar2) {
            return 0;
          }
          piVar5 = (int *)FUN_8006a3d8(*(undefined4 *)(*param_2 + 4),iVar2);
          if (*piVar5 != 1) {
            return 0;
          }
          uVar3 = FUN_8006c1c8(piVar5[1]);
          iVar4 = FUN_8006c598(uVar1,uVar3);
          if (iVar4 != 0) {
            return 0;
          }
          iVar4 = (*(code *)param_2[0xc])(param_2,param_3,piVar5[1]);
          iVar2 = iVar2 + 1;
        } while (iVar4 == 0);
        *param_1 = piVar5[1];
        FUN_80071104(piVar5);
        uVar3 = 1;
      }
    }
    else {
      *param_1 = local_24;
    }
  }
  else if ((iVar2 == -1) || (uVar3 = 0, iVar2 != 0)) {
    FUN_80071184(auStack_28);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8007151c */

void FUN_8007151c(int param_1)

{
  FUN_80079168(param_1 + 0x10);
  return;
}


/* 0x8007153c */

void FUN_8007153c(int param_1)

{
  FUN_80070394(param_1 + 0x14);
  return;
}


/* 0x80071560 */

uint FUN_80071560(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  if (param_1 != 0) {
    piVar1 = param_2;
    if (param_2 == (int *)0x0) {
      piVar1 = (int *)FUN_8006c928(param_1);
    }
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if (iVar3 == 0x1c) {
        uVar4 = 0x44;
      }
      else if (iVar3 < 0x1d) {
        if (iVar3 == 6) {
          uVar4 = 0x31;
        }
      }
      else if (iVar3 == 0x74) {
        uVar4 = 0x12;
      }
      uVar2 = FUN_80057e34(**(undefined4 **)(param_1 + 4));
      iVar3 = FUN_8004b33c(uVar2);
      if (iVar3 == 6) {
        uVar4 = uVar4 | 0x100;
      }
      else if (iVar3 == 0x74) {
        uVar4 = uVar4 | 0x200;
      }
      iVar3 = FUN_8004ae08(piVar1);
      if (iVar3 < 0x41) {
        uVar4 = uVar4 | 0x1000;
      }
      if (param_2 == (int *)0x0) {
        FUN_8004b3d8(piVar1);
        return uVar4;
      }
      return uVar4;
    }
  }
  return 0;
}


/* 0x80071670 */

int * FUN_80071670(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_80027e2c();
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    **(undefined4 **)(iVar3 + 0xc) = 1;
    uVar2 = FUN_80014db8(1,s_x509_req_c_806d5d70,0x56);
    *(undefined4 *)(*(int *)(iVar3 + 0xc) + 8) = uVar2;
    if (*(int *)(*(int *)(iVar3 + 0xc) + 8) != 0) {
      **(undefined1 **)(*(int *)(iVar3 + 0xc) + 8) = 0;
      uVar2 = FUN_8006c1c8(param_1);
      iVar3 = FUN_80072b28(piVar1,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_8006c928(param_1);
        iVar3 = FUN_80072b64(piVar1,uVar2);
        FUN_8004b3d8(uVar2);
        if ((iVar3 != 0) &&
           ((param_2 == 0 || (iVar3 = FUN_8006cb98(piVar1,param_2,param_3), iVar3 != 0)))) {
          return piVar1;
        }
      }
    }
  }
  FUN_80027e54(piVar1);
  return (int *)0x0;
}


/* 0x80071788 */

undefined4 FUN_80071788(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80026f8c(*(undefined4 *)(*param_1 + 0x14));
  }
  return uVar1;
}


/* 0x800717c8 */

undefined4 FUN_800717c8(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)PTR_DAT_806d5d88;
  do {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = piVar2 + 1;
  } while (param_1 != iVar1);
  return 1;
}


/* 0x80071818 */

undefined4 FUN_80071818(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_20 [2];

  piVar6 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return 0;
    }
    iVar5 = *(int *)(*param_1 + 0x18);
    iVar4 = 0;
    if (iVar5 != 0) {
      do {
        iVar1 = FUN_8006a3c4(iVar5);
        if (iVar1 <= iVar4) {
LAB_800718d4:
          if (piVar6 == (int *)0x0) {
            return 0;
          }
          if (*piVar6 == 0x10) {
            local_20[0] = *(undefined4 *)(piVar6[1] + 8);
            uVar3 = FUN_80019a4c(0,local_20,*(undefined4 *)piVar6[1],FUN_80026520,FUN_80026598,0x10,
                                 0);
            return uVar3;
          }
          return 0;
        }
        puVar2 = (undefined4 *)FUN_8006a3d8(iVar5,iVar4);
        uVar3 = FUN_80057e34(*puVar2);
        iVar1 = FUN_800717c8(uVar3);
        if (iVar1 != 0) {
          if (puVar2[1] == 0) {
            iVar4 = FUN_8006a3c4(puVar2[2]);
            if (iVar4 != 0) {
              piVar6 = (int *)FUN_8006a3d8(puVar2[2],0);
            }
          }
          else {
            piVar6 = (int *)puVar2[2];
          }
          goto LAB_800718d4;
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
  }
  return 0;
}


/* 0x80071948 */

/* WARNING: Removing unreachable block (ram,0x80071a9c) */

undefined4 FUN_80071948(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_30 [2];

  puVar4 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)FUN_800234b0();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_8001d2a0();
    puVar1[1] = uVar2;
    if (puVar1[1] != 0) {
      *puVar1 = 0x10;
      uVar2 = FUN_800197b8(param_2,0,FUN_80026548,0x10,0,0);
      iVar3 = FUN_80014db8(uVar2,s_x509_req_c_806d5d8c,0xbf);
      if (iVar3 != 0) {
        local_30[0] = iVar3;
        FUN_800197b8(param_2,local_30,FUN_80026548,0x10,0,0);
        *(int *)(puVar1[1] + 8) = iVar3;
        *(undefined4 *)puVar1[1] = uVar2;
        puVar4 = (undefined4 *)FUN_80025e60();
        if (puVar4 != (undefined4 *)0x0) {
          uVar2 = FUN_80069dcc();
          puVar4[2] = uVar2;
          if ((puVar4[2] != 0) && (iVar3 = FUN_8006a1e8(puVar4[2],puVar1), iVar3 != 0)) {
            puVar4[1] = 0;
            uVar2 = FUN_80057c48(param_3);
            *puVar4 = uVar2;
            puVar1 = (undefined4 *)0x0;
            iVar3 = FUN_8006a1e8(*(undefined4 *)(*param_1 + 0x18),puVar4);
            if (iVar3 != 0) {
              return 1;
            }
          }
        }
      }
    }
  }
  FUN_80025e88(puVar4);
  FUN_800234d8(puVar1);
  return 0;
}


/* 0x80071ae8 */

void FUN_80071ae8(undefined4 param_1,undefined4 param_2)

{
  FUN_80071948(param_1,param_2,0xac);
  return;
}


/* 0x80071b08 */

void FUN_80071b08(int *param_1)

{
  FUN_80072ba0(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x80071b30 */

void FUN_80071b30(int *param_1)

{
  FUN_80072bd0(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x80071b58 */

void FUN_80071b58(int *param_1)

{
  FUN_80072c28(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x80071b80 */

void FUN_80071b80(int *param_1)

{
  FUN_80072cd4(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x80071ba8 */

void FUN_80071ba8(int *param_1)

{
  FUN_80072d34(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x80071bd0 */

bool FUN_80071bd0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_80072d94(*param_1 + 0x18);
  return iVar1 != 0;
}


/* 0x80071bf4 */

bool FUN_80071bf4(int *param_1)

{
  int iVar1;

  iVar1 = FUN_80072e70(*param_1 + 0x18);
  return iVar1 != 0;
}


/* 0x80071c20 */

bool FUN_80071c20(int *param_1)

{
  int iVar1;

  iVar1 = FUN_80072ed8(*param_1 + 0x18);
  return iVar1 != 0;
}


/* 0x80071c4c */

bool FUN_80071c4c(int *param_1)

{
  int iVar1;

  iVar1 = FUN_80072f40(*param_1 + 0x18);
  return iVar1 != 0;
}


/* 0x80071c80 */

undefined4 FUN_80071c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_80071ce8(param_1,iVar1,param_3,param_4);
  }
  return uVar2;
}


/* 0x80071ce8 */

int FUN_80071ce8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_80071e30(param_1,param_2,0xffffffff);
  if (iVar1 < 0) {
    param_4 = -1;
  }
  else {
    uVar2 = FUN_80071ed8(param_1,iVar1);
    piVar3 = (int *)FUN_800726e8(uVar2);
    param_4 = param_4 + -1;
    if (*piVar3 <= param_4) {
      param_4 = *piVar3;
    }
    if (param_3 == 0) {
      param_4 = *piVar3;
    }
    else {
      FUN_805e4eb0(param_3,piVar3[2],param_4);
      *(undefined1 *)(param_3 + param_4) = 0;
    }
  }
  return param_4;
}


/* 0x80071da4 */

undefined4 FUN_80071da4(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8006a3c4(*param_1);
  }
  return uVar1;
}


/* 0x80071dd8 */

undefined4 FUN_80071dd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_80071e30(param_1,iVar1,param_3);
  }
  return uVar2;
}


/* 0x80071e30 */

int FUN_80071e30(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != (undefined4 *)0x0) {
    if (param_3 < 0) {
      param_3 = -1;
    }
    uVar4 = *param_1;
    iVar1 = FUN_8006a3c4(uVar4);
    while (param_3 = param_3 + 1, param_3 < iVar1) {
      puVar2 = (undefined4 *)FUN_8006a3d8(uVar4,param_3);
      iVar3 = FUN_80058af4(*puVar2,param_2);
      if (iVar3 == 0) {
        return param_3;
      }
    }
  }
  return -1;
}


/* 0x80071ed8 */

undefined4 FUN_80071ed8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_8006a3c4(*param_1);
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar2 = FUN_8006a3d8(*param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80071f40 */

int FUN_80071f40(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_8006a3c4(*param_1);
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar5 = *param_1;
      iVar1 = FUN_8006a038(uVar5,param_2);
      iVar2 = FUN_8006a3c4(uVar5);
      param_1[1] = 1;
      if (param_2 == iVar2) {
        return iVar1;
      }
      if (param_2 == 0) {
        iVar3 = *(int *)(iVar1 + 8) + -1;
      }
      else {
        iVar3 = FUN_8006a3d8(uVar5,param_2 + -1);
        iVar3 = *(int *)(iVar3 + 8);
      }
      iVar4 = FUN_8006a3d8(uVar5,param_2);
      if (iVar3 + 1 < *(int *)(iVar4 + 8)) {
        if (iVar2 <= param_2) {
          return iVar1;
        }
        do {
          iVar3 = FUN_8006a3d8(uVar5,param_2);
          param_2 = param_2 + 1;
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
        } while (param_2 < iVar2);
      }
      return iVar1;
    }
  }
  return 0;
}


/* 0x80072060 */

undefined4 FUN_80072060(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;

  iVar1 = FUN_80072480(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800721b0(param_1,iVar1,in_stack_00000014,in_stack_00000018,in_stack_00000010);
    FUN_80027488(iVar1);
  }
  return uVar2;
}


/* 0x800720d0 */

undefined4 FUN_800720d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;

  iVar1 = FUN_800723f0(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800721b0(param_1,iVar1,in_stack_00000014,in_stack_00000018,in_stack_00000010);
    FUN_80027488(iVar1);
  }
  return uVar2;
}


/* 0x80072140 */

undefined4 FUN_80072140(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;

  iVar1 = FUN_8007233c(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800721b0(param_1,iVar1,in_stack_00000014,in_stack_00000018,in_stack_00000010);
    FUN_80027488(iVar1);
  }
  return uVar2;
}


/* 0x800721b0 */

undefined4 FUN_800721b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != (undefined4 *)0x0) {
    uVar4 = *param_1;
    iVar2 = FUN_8006a3c4(uVar4);
    if ((iVar2 < param_3) || (param_3 < 0)) {
      param_3 = iVar2;
    }
    param_1[1] = 1;
    if (param_4 == -1) {
      if (param_3 == 0) {
        iVar2 = 0;
        bVar1 = true;
      }
      else {
        iVar2 = FUN_8006a3d8(uVar4,param_3 + -1);
        iVar2 = *(int *)(iVar2 + 8);
        bVar1 = false;
      }
    }
    else {
      if (param_3 < iVar2) {
        iVar2 = FUN_8006a3d8(uVar4,param_3);
        iVar2 = *(int *)(iVar2 + 8);
      }
      else {
        iVar2 = 0;
        if (param_3 != 0) {
          iVar2 = FUN_8006a3d8(uVar4,param_3 + -1);
          iVar2 = *(int *)(iVar2 + 8) + 1;
        }
      }
      bVar1 = iVar2 == 0;
    }
    iVar3 = FUN_800274b0(param_2);
    if (iVar3 == 0) {
      return 0;
    }
    *(int *)(iVar3 + 8) = iVar2;
    iVar2 = FUN_80069eac(uVar4,iVar3,param_3);
    if (iVar2 != 0) {
      if (!bVar1) {
        return 1;
      }
      iVar2 = FUN_8006a3c4(uVar4);
      param_3 = param_3 + 1;
      if (iVar2 <= param_3) {
        return 1;
      }
      do {
        iVar3 = FUN_8006a3d8(uVar4,param_3 + -1);
        param_3 = param_3 + 1;
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      } while (param_3 < iVar2);
      return 1;
    }
    if (iVar3 == 0) {
      return 0;
    }
    FUN_80027488(iVar3);
  }
  return 0;
}


/* 0x8007233c */

undefined4
FUN_8007233c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057ee4(param_2,0);
  if (iVar1 == 0) {
    FUN_8004a190(2,s_name__806d5da0,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80072480(param_1,iVar1,param_3,param_4,param_5);
    FUN_80017288(iVar1);
  }
  return uVar2;
}


/* 0x800723f0 */

undefined4
FUN_800723f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80072480(param_1,iVar1,param_3,param_4,param_5);
    FUN_80017288(iVar1);
  }
  return uVar2;
}


/* 0x80072480 */

int FUN_80072480(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = FUN_80027460();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = *param_1;
  }
  iVar2 = FUN_80072568(iVar1,param_2);
  if ((iVar2 == 0) || (iVar2 = FUN_800725d0(iVar1,param_3,param_4,param_5), iVar2 == 0)) {
    if ((param_1 == (int *)0x0) || (iVar2 = 0, iVar1 != *param_1)) {
      FUN_80027488(iVar1);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = iVar1;
    if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
      *param_1 = iVar1;
    }
  }
  return iVar2;
}


/* 0x80072568 */

bool FUN_80072568(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    bVar2 = false;
  }
  else {
    FUN_80017288(*param_1);
    iVar1 = FUN_80058940(param_2);
    *param_1 = iVar1;
    bVar2 = *param_1 != 0;
  }
  return bVar2;
}


/* 0x800725d0 */

bool FUN_800725d0(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    if (param_3 == 0 && param_4 != 0) {
      return false;
    }
    if ((0 < (int)param_2) && ((param_2 & 0x1000) != 0)) {
      uVar1 = FUN_80057e34(*param_1);
      iVar2 = FUN_8001b18c(param_1 + 1,param_3,param_4,param_2,uVar1);
      return iVar2 != 0;
    }
    if (param_4 < 0) {
      param_4 = FUN_805e5490(param_3);
    }
    iVar2 = FUN_8001d1a4(param_1[1],param_3,param_4);
    if (iVar2 != 0) {
      if (param_2 != 0xffffffff) {
        if (param_2 == 0xfffffffe) {
          uVar1 = FUN_80019510(param_3,param_4);
          *(undefined4 *)(param_1[1] + 4) = uVar1;
          return true;
        }
        *(uint *)(param_1[1] + 4) = param_2;
      }
      return true;
    }
  }
  return false;
}


/* 0x800726d4 */

undefined4 FUN_800726d4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}


/* 0x800726e8 */

undefined4 FUN_800726e8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}


/* 0x80072700 */

undefined4 FUN_80072700(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80073490();
  iVar2 = FUN_80070d54(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_80070964(iVar2,1,0,3,0);
    uVar1 = FUN_80073c30();
    iVar2 = FUN_80070d54(param_1,uVar1);
    if (iVar2 != 0) {
      FUN_80070964(iVar2,2,0,3,0);
      return 1;
    }
  }
  return 0;
}


/* 0x8007278c */

bool FUN_8007278c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 != 0) {
    uVar1 = FUN_80073490();
    iVar2 = FUN_80070d54(param_1,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_80070964(iVar2,1,param_2,1,0);
    if (iVar2 != 1) {
      return false;
    }
  }
  if (param_3 != 0) {
    uVar1 = FUN_80073c30();
    iVar2 = FUN_80070d54(param_1,uVar1);
    if ((iVar2 == 0) || (iVar2 = FUN_80070964(iVar2,2,param_3,1,0), iVar2 != 1)) {
      return false;
    }
  }
  return param_3 != 0 || param_2 != 0;
}


/* 0x80072860 */

char * FUN_80072860(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = &DAT_806d5db0;
    break;
  default:
    FUN_805f2cf0(0x80924300,s_error_number__ld_806d6224);
    pcVar1 = (char *)0x80924300;
    break;
  case 2:
    pcVar1 = s_unable_to_get_issuer_certificate_806d5db4;
    break;
  case 3:
    pcVar1 = s_unable_to_get_certificate_CRL_806d5dd8;
    break;
  case 4:
    pcVar1 = s_unable_to_decrypt_certificate_s_s_806d5df8;
    break;
  case 5:
    pcVar1 = s_unable_to_decrypt_CRL_s_signatur_806d5e24;
    break;
  case 6:
    pcVar1 = s_unable_to_decode_issuer_public_k_806d5e48;
    break;
  case 7:
    pcVar1 = s_certificate_signature_failure_806d5e6c;
    break;
  case 8:
    pcVar1 = s_CRL_signature_failure_806d5e8c;
    break;
  case 9:
    pcVar1 = s_certificate_is_not_yet_valid_806d5ea4;
    break;
  case 10:
    pcVar1 = s_certificate_has_expired_806d5edc;
    break;
  case 0xb:
    pcVar1 = s_CRL_is_not_yet_valid_806d5ec4;
    break;
  case 0xc:
    pcVar1 = s_CRL_has_expired_806d5ef4;
    break;
  case 0xd:
    pcVar1 = s_format_error_in_certificate_s_no_806d5f04;
    break;
  case 0xe:
    pcVar1 = s_format_error_in_certificate_s_no_806d5f34;
    break;
  case 0xf:
    pcVar1 = s_format_error_in_CRL_s_lastUpdate_806d5f64;
    break;
  case 0x10:
    pcVar1 = s_format_error_in_CRL_s_nextUpdate_806d5f8c;
    break;
  case 0x11:
    pcVar1 = s_out_of_memory_806d5fb4;
    break;
  case 0x12:
    pcVar1 = s_self_signed_certificate_806d5fc4;
    break;
  case 0x13:
    pcVar1 = s_self_signed_certificate_in_certi_806d5fdc;
    break;
  case 0x14:
    pcVar1 = s_unable_to_get_local_issuer_certi_806d600c;
    break;
  case 0x15:
    pcVar1 = s_unable_to_verify_the_first_certi_806d6034;
    break;
  case 0x16:
    pcVar1 = s_certificate_chain_too_long_806d605c;
    break;
  case 0x17:
    pcVar1 = s_certificate_revoked_806d6078;
    break;
  case 0x18:
    pcVar1 = s_invalid_CA_certificate_806d608c;
    break;
  case 0x19:
    pcVar1 = s_path_length_constraint_exceeded_806d60a4;
    break;
  case 0x1a:
    pcVar1 = s_unsupported_certificate_purpose_806d60c4;
    break;
  case 0x1b:
    pcVar1 = s_certificate_not_trusted_806d60e4;
    break;
  case 0x1c:
    pcVar1 = s_certificate_rejected_806d60fc;
    break;
  case 0x1d:
    pcVar1 = s_subject_issuer_mismatch_806d6138;
    break;
  case 0x1e:
    pcVar1 = s_authority_and_subject_key_identi_806d6150;
    break;
  case 0x1f:
    pcVar1 = s_authority_and_issuer_serial_numb_806d6180;
    break;
  case 0x20:
    pcVar1 = s_key_usage_does_not_include_certi_806d61ac;
    break;
  case 0x21:
    pcVar1 = s_unable_to_get_CRL_issuer_certifi_806d61dc;
    break;
  case 0x22:
    pcVar1 = s_unhandled_critical_extension_806d6204;
    break;
  case 0x32:
    pcVar1 = s_application_verification_failure_806d6114;
  }
  return pcVar1;
}


/* 0x80072af0 */

undefined4 FUN_80072af0(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800168f0(*(undefined4 *)(*param_1 + 0xc));
  }
  return uVar1;
}


/* 0x80072b28 */

undefined4 FUN_80072b28(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80027a8c(*param_1 + 0x10);
  }
  return uVar1;
}


/* 0x80072b64 */

undefined4 FUN_80072b64(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80026d10(*param_1 + 0x14);
  }
  return uVar1;
}


/* 0x80072ba0 */

undefined4 FUN_80072ba0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8006a3c4();
  }
  return uVar1;
}


/* 0x80072bd0 */

undefined4 FUN_80072bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_80072c28(param_1,iVar1,param_3);
  }
  return uVar2;
}


/* 0x80072c28 */

uint FUN_80072c28(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4(param_1);
    for (uVar4 = param_3 + 1U & (int)~(param_3 + 1U) >> 0x1f; (int)uVar4 < iVar1; uVar4 = uVar4 + 1)
    {
      puVar2 = (undefined4 *)FUN_8006a3d8(param_1,uVar4);
      iVar3 = FUN_80058af4(*puVar2,param_2);
      if (iVar3 == 0) {
        return uVar4;
      }
    }
  }
  return 0xffffffff;
}


/* 0x80072cd4 */

undefined4 FUN_80072cd4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4();
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar2 = FUN_8006a3d8(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80072d34 */

undefined4 FUN_80072d34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4();
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar2 = FUN_8006a038(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80072d94 */

int FUN_80072d94(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    iVar1 = *param_1;
LAB_80072de8:
    iVar3 = FUN_80025eb0(param_2);
    if (iVar3 == 0) goto LAB_80072e3c;
    iVar2 = FUN_8006a1e8(iVar1,iVar3);
    if (iVar2 != 0) {
      if (param_1 == (int *)0x0) {
        return iVar1;
      }
      if (*param_1 == 0) {
        *param_1 = iVar1;
      }
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_80069dcc();
    if (iVar1 != 0) goto LAB_80072de8;
  }
  if (iVar3 != 0) {
    FUN_80025e88(iVar3);
  }
LAB_80072e3c:
  if (iVar1 != 0) {
    FUN_8006a37c(iVar1);
  }
  return 0;
}


/* 0x80072e70 */

undefined4
FUN_80072e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80073040(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80072d94(param_1,iVar1,param_3,param_4,param_5);
    FUN_80025e88(iVar1);
  }
  return uVar2;
}


/* 0x80072ed8 */

undefined4
FUN_80072ed8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80072fa8(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80072d94(param_1,iVar1,param_3,param_4,param_5);
    FUN_80025e88(iVar1);
  }
  return uVar2;
}


/* 0x80072f40 */

undefined4
FUN_80072f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80073128(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80072d94(param_1,iVar1,param_3,param_4,param_5);
    FUN_80025e88(iVar1);
  }
  return uVar2;
}


/* 0x80072fa8 */

int FUN_80072fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_80073040(param_1,iVar1,param_3,param_4,param_5);
    if (iVar2 == 0) {
      FUN_80017288(iVar1);
    }
  }
  return iVar2;
}


/* 0x80073040 */

int FUN_80073040(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = FUN_80025e60();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = *param_1;
  }
  iVar2 = FUN_800731dc(iVar1,param_2);
  if ((iVar2 == 0) || (iVar2 = FUN_80073248(iVar1,param_3,param_4,param_5), iVar2 == 0)) {
    if ((param_1 == (int *)0x0) || (iVar2 = 0, iVar1 != *param_1)) {
      FUN_80025e88(iVar1);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = iVar1;
    if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
      *param_1 = iVar1;
    }
  }
  return iVar2;
}


/* 0x80073128 */

undefined4
FUN_80073128(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057ee4(param_2,0);
  if (iVar1 == 0) {
    FUN_8004a190(2,s_name__806d6240,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80073040(param_1,iVar1,param_3,param_4,param_5);
    FUN_80017288(iVar1);
  }
  return uVar2;
}


/* 0x800731dc */

bool FUN_800731dc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0 && param_2 != 0) {
    FUN_80017288(*param_1);
    uVar1 = FUN_80058940(param_2);
    *param_1 = uVar1;
  }
  return param_1 != (undefined4 *)0x0 && param_2 != 0;
}


/* 0x80073248 */

undefined4 FUN_80073248(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (undefined4 *)0x0) {
LAB_80073344:
    uVar1 = 0;
  }
  else {
    if ((param_2 & 0x1000) == 0) {
      iVar2 = FUN_8001d2c0(param_2);
      if ((iVar2 == 0) || (iVar3 = FUN_8001d1a4(iVar2,param_3,param_4), iVar3 == 0))
      goto LAB_80073344;
    }
    else {
      uVar1 = FUN_80057e34(*param_1);
      iVar2 = FUN_8001b18c(0,param_3,param_4,param_2,uVar1);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = *(uint *)(iVar2 + 4);
    }
    uVar1 = FUN_80069dcc();
    param_1[2] = uVar1;
    uVar1 = 0;
    if (param_1[2] != 0) {
      iVar3 = FUN_800234b0();
      uVar1 = 0;
      if (iVar3 != 0) {
        iVar4 = FUN_8006a1e8(param_1[2],iVar3);
        uVar1 = 0;
        if (iVar4 != 0) {
          param_1[1] = 0;
          FUN_800173b8(iVar3,param_2,iVar2);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8007336c */

uint FUN_8007336c(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_8006a3c4(*(undefined4 *)(param_1 + 8));
  }
  else {
    uVar1 = (uint)(*(int *)(param_1 + 8) != 0);
  }
  return uVar1;
}


/* 0x800733c0 */

undefined4 FUN_800733c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80073410();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_80017390(iVar1);
    uVar2 = 0;
    if (param_3 == iVar3) {
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
  }
  return uVar2;
}


/* 0x80073410 */

undefined4 FUN_80073410(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_8007336c(param_1), iVar1 <= param_2)) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    uVar2 = FUN_8006a3d8(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  return uVar2;
}


/* 0x80073490 */

undefined ** FUN_80073490(void)

{
  return &PTR_s_Load_file_into_cache_806d6250;
}


/* 0x800734a0 */

bool FUN_800734a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if (param_2 == 1) {
    if (param_4 == 3) {
      uVar1 = FUN_80073950();
      iVar2 = FUN_805f20d0(uVar1);
      if (iVar2 == 0) {
        uVar1 = FUN_80073930(param_1);
        iVar2 = FUN_800737d4(param_1,uVar1,1);
        bVar3 = iVar2 != 0;
      }
      else {
        iVar2 = FUN_800737d4(param_1,iVar2,1);
        bVar3 = iVar2 != 0;
      }
    }
    else if (param_4 == 1) {
      iVar2 = FUN_800737d4(param_1,param_3,1);
      bVar3 = iVar2 != 0;
    }
    else {
      iVar2 = FUN_8007355c(param_1,param_3);
      bVar3 = iVar2 != 0;
    }
  }
  return bVar3;
}


/* 0x8007355c */

int FUN_8007355c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_80029194(iVar2,0x6c,3,param_2), 0 < iVar3)) {
    if (param_3 == 1) {
      while (iVar4 = FUN_8005cf20(iVar2,0,0,0), iVar4 != 0) {
        iVar3 = FUN_80070f28(*(undefined4 *)(param_1 + 0x10),iVar4);
        if (iVar3 == 0) goto LAB_8007364c;
        FUN_80028188(iVar4);
      }
      goto LAB_8007365c;
    }
    if (param_3 == 2) {
      iVar4 = FUN_8006ccc0(iVar2,0);
      if (iVar4 == 0) goto LAB_8007365c;
      iVar3 = FUN_80070f28(*(undefined4 *)(param_1 + 0x10),iVar4);
      if (iVar3 != 0) {
        iVar5 = iVar3;
      }
    }
  }
LAB_8007364c:
  if (iVar4 != 0) {
    FUN_80028188(iVar4);
  }
LAB_8007365c:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return iVar5;
}


/* 0x80073698 */

int FUN_80073698(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_80029194(iVar2,0x6c,3,param_2), 0 < iVar3)) {
    if (param_3 == 1) {
      while (iVar4 = FUN_80059628(iVar2,0,0,0), iVar4 != 0) {
        iVar3 = FUN_80071014(*(undefined4 *)(param_1 + 0x10),iVar4);
        if (iVar3 == 0) goto LAB_80073788;
        FUN_8002640c(iVar4);
      }
      goto LAB_80073798;
    }
    if (param_3 == 2) {
      iVar4 = FUN_8006cd80(iVar2,0);
      if (iVar4 == 0) goto LAB_80073798;
      iVar3 = FUN_80071014(*(undefined4 *)(param_1 + 0x10),iVar4);
      if (iVar3 != 0) {
        iVar5 = iVar3;
      }
    }
  }
LAB_80073788:
  if (iVar4 != 0) {
    FUN_8002640c(iVar4);
  }
LAB_80073798:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return iVar5;
}


/* 0x800737d4 */

int FUN_800737d4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  if (param_3 == 1) {
    iVar1 = FUN_80029790(param_2,&DAT_806d6290);
    if (iVar1 != 0) {
      iVar2 = FUN_8005a4e4(iVar1,0,0,0);
      FUN_80028be0(iVar1);
      iVar1 = 0;
      if (iVar2 != 0) {
        while (iVar3 = FUN_8006a3c4(iVar2), iVar1 < iVar3) {
          piVar4 = (int *)FUN_8006a3d8(iVar2,iVar1);
          if (*piVar4 != 0) {
            iVar5 = iVar5 + 1;
            FUN_80070f28(*(undefined4 *)(param_1 + 0x10),*piVar4);
          }
          if (piVar4[1] == 0) {
            iVar1 = iVar1 + 1;
          }
          else {
            iVar5 = iVar5 + 1;
            FUN_80071014(*(undefined4 *)(param_1 + 0x10),piVar4[1]);
            iVar1 = iVar1 + 1;
          }
        }
        FUN_8006a2f4(iVar2,FUN_8002664c);
        return iVar5;
      }
    }
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_8007355c();
  }
  return iVar5;
}


/* 0x80073920 */

char * FUN_80073920(void)

{
  return s__home_krampi_work_openssl_certs_806d62e0;
}


/* 0x80073930 */

char * FUN_80073930(void)

{
  return s__home_krampi_work_openssl_cert_p_806d6300;
}


/* 0x80073940 */

char * FUN_80073940(void)

{
  return s_SSL_CERT_DIR_806d6324;
}


/* 0x80073950 */

char * FUN_80073950(void)

{
  return s_SSL_CERT_FILE_806d6334;
}


/* 0x80073960 */

undefined4 FUN_80073960(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
LAB_800739a8:
    uVar2 = 0;
  }
  else {
    if (*(int *)*param_1 == 0) {
      iVar1 = FUN_8001d2c0(2);
      piVar3 = (int *)*param_1;
      *piVar3 = iVar1;
      if (*piVar3 == 0) goto LAB_800739a8;
    }
    uVar2 = FUN_800168f0(*(undefined4 *)*param_1,param_2);
  }
  return uVar2;
}


/* 0x800739d8 */

bool FUN_800739d8(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (int *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(*param_1 + 4) != 0;
    if (*(int *)(*param_1 + 4) != param_2) {
      iVar1 = FUN_8001d124();
      bVar2 = iVar1 != 0;
      if (iVar1 != 0) {
        FUN_8001d310(*(undefined4 *)(*param_1 + 4));
        *(int *)(*param_1 + 4) = iVar1;
        bVar2 = iVar1 != 0;
      }
    }
  }
  return bVar2;
}


/* 0x80073a54 */

undefined4 FUN_80073a54(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80027a8c(*param_1 + 0xc);
  }
  return uVar1;
}


/* 0x80073a90 */

undefined4 FUN_80073a90(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80027a8c(*param_1 + 0x14);
  }
  return uVar1;
}


/* 0x80073acc */

bool FUN_80073acc(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*(int *)(*param_1 + 0x10) == 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = **(int **)(*param_1 + 0x10);
    bVar1 = iVar2 != 0;
    if (iVar2 != param_2) {
      iVar2 = FUN_8001d124();
      bVar1 = iVar2 != 0;
      if (iVar2 != 0) {
        FUN_8001d310(**(undefined4 **)(*param_1 + 0x10));
        **(int **)(*param_1 + 0x10) = iVar2;
        bVar1 = iVar2 != 0;
      }
    }
  }
  return bVar1;
}


/* 0x80073b60 */

bool FUN_80073b60(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*(int *)(*param_1 + 0x10) == 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = *(int *)(*(int *)(*param_1 + 0x10) + 4);
    bVar1 = iVar2 != 0;
    if (iVar2 != param_2) {
      iVar2 = FUN_8001d124();
      bVar1 = iVar2 != 0;
      if (iVar2 != 0) {
        FUN_8001d310(*(undefined4 *)(*(int *)(*param_1 + 0x10) + 4));
        *(int *)(*(int *)(*param_1 + 0x10) + 4) = iVar2;
        bVar1 = iVar2 != 0;
      }
    }
  }
  return bVar1;
}


/* 0x80073bf4 */

undefined4 FUN_80073bf4(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80026d10(*param_1 + 0x18);
  }
  return uVar1;
}


/* 0x80073c30 */

undefined ** FUN_80073c30(void)

{
  return &PTR_s_Load_certs_from_files_in_a_direc_806d6350;
}


/* 0x80073c40 */

undefined4 FUN_80073c40(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = 0;
  if (param_2 == 2) {
    if (param_4 == 3) {
      uVar1 = FUN_80073920(uVar3);
      iVar2 = FUN_80073e2c(uVar3,uVar1,1);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = FUN_80073940();
      param_3 = FUN_805f20d0(uVar1);
      param_4 = 1;
    }
    uVar1 = FUN_80073e2c(uVar3,param_3,param_4);
  }
  return uVar1;
}


/* 0x80073ce0 */

undefined4 FUN_80073ce0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_80014db8(0x14,s_by_dir_c_806d63a0,0x95);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = FUN_8003d060();
    *piVar1 = iVar3;
    uVar2 = 1;
    if (*piVar1 == 0) {
      FUN_800150b8(piVar1);
      uVar2 = 0;
    }
    else {
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      *(int **)(param_1 + 0xc) = piVar1;
    }
  }
  return uVar2;
}


/* 0x80073d6c */

void FUN_80073d6c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < piVar3[1]) {
    do {
      piVar1 = (int *)(iVar2 * 4 + piVar3[2]);
      if (*piVar1 != 0) {
        FUN_800150b8(*piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < piVar3[1]);
  }
  if (piVar3[2] != 0) {
    FUN_800150b8(piVar3[2]);
  }
  if (piVar3[3] != 0) {
    FUN_800150b8(piVar3[3]);
  }
  if (*piVar3 != 0) {
    FUN_8003d0a0(*piVar3);
  }
  FUN_800150b8(piVar3);
  return;
}


/* 0x80073e2c */

undefined4 FUN_80073e2c(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar2 = 0;
  }
  else {
    pcVar8 = param_2;
LAB_80073e78:
    do {
      pcVar7 = pcVar8;
      if ((*param_2 == ':') || (pcVar8 = pcVar7, *param_2 == '\0')) {
        iVar6 = (int)param_2 - (int)pcVar7;
        pcVar8 = param_2 + 1;
        if (iVar6 == 0) goto LAB_80073e78;
        iVar5 = 0;
        if (0 < *(int *)(param_1 + 4)) {
          do {
            FUN_805e5520(*(undefined4 *)(iVar5 * 4 + *(int *)(param_1 + 8)),pcVar7,iVar6);
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(param_1 + 4));
        }
        if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 4) + 1) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 10;
          iVar5 = FUN_80014db8(*(int *)(param_1 + 0x10) << 2,s_by_dir_c_806d63ac,0xd0);
          iVar3 = FUN_80014db8(*(int *)(param_1 + 0x10) << 2,s_by_dir_c_806d63b8,0xd2);
          if (iVar5 == 0 || iVar3 == 0) {
            return 0;
          }
          FUN_805e4eb0(iVar5,*(undefined4 *)(param_1 + 8),(*(int *)(param_1 + 0x10) + -10) * 4);
          FUN_805e4eb0(iVar3,*(undefined4 *)(param_1 + 0xc),(*(int *)(param_1 + 0x10) + -10) * 4);
          if (*(int *)(param_1 + 8) != 0) {
            FUN_800150b8(*(undefined4 *)(param_1 + 8));
          }
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_800150b8(*(undefined4 *)(param_1 + 0xc));
          }
          *(int *)(param_1 + 8) = iVar5;
          *(int *)(param_1 + 0xc) = iVar3;
        }
        *(undefined4 *)(*(int *)(param_1 + 4) * 4 + *(int *)(param_1 + 0xc)) = param_3;
        uVar2 = FUN_80014db8(iVar6 + 1,s_by_dir_c_806d63c4,0xe4);
        *(undefined4 *)(*(int *)(param_1 + 4) * 4 + *(int *)(param_1 + 8)) = uVar2;
        piVar4 = (int *)(*(int *)(param_1 + 4) * 4 + *(int *)(param_1 + 8));
        if (*piVar4 == 0) {
          return 0;
        }
        FUN_805e5570(*piVar4,pcVar7,iVar6);
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) * 4 + *(int *)(param_1 + 8)) + iVar6) = 0;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      cVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8007408c */

undefined4 FUN_8007408c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *local_118 [4];
  undefined1 auStack_108 [8];
  int local_100;
  undefined1 auStack_c4 [20];
  int local_b0;
  undefined1 auStack_98 [72];
  int local_50;
  undefined1 **local_4c;
  undefined4 *local_44;
  undefined4 local_3c;
  undefined *local_34;

  iVar5 = 0;
  local_3c = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_50 = param_2;
  local_44 = param_4;
  if (param_2 == 1) {
    local_34 = &DAT_806d63d4;
    local_118[0] = auStack_c4;
    local_b0 = param_3;
  }
  else {
    if (param_2 != 2) goto LAB_800742d4;
    local_34 = &DAT_806d63d8;
    local_118[0] = auStack_108;
    local_100 = param_3;
  }
  local_4c = local_118;
  iVar5 = FUN_8003d060();
  if (iVar5 == 0) {
    return local_3c;
  }
  iVar6 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_8006c784(param_3);
  iVar8 = 0;
  if (0 < *(int *)(iVar6 + 4)) {
    iVar7 = 0;
    do {
      iVar2 = FUN_805e5490(*(undefined4 *)(iVar7 + *(int *)(iVar6 + 8)));
      iVar2 = FUN_8003d0f8(iVar5,iVar2 + 0x11);
      iVar4 = 0;
      if (iVar2 == 0) break;
      do {
        while( true ) {
          FUN_805f2cf0(*(undefined4 *)(iVar5 + 4),s__s__08lx__s_d_806d63dc,
                       *(undefined4 *)(iVar7 + *(int *)(iVar6 + 8)),uVar1,local_34,iVar4);
          iVar4 = iVar4 + 1;
          iVar2 = FUN_805e97b4(*(undefined4 *)(iVar5 + 4),auStack_98);
          if (iVar2 < 0) goto LAB_80074258;
          if (param_2 != 1) break;
          iVar2 = FUN_8007355c(param_1,*(undefined4 *)(iVar5 + 4),
                               *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0xc)));
          if (iVar2 == 0) goto LAB_80074258;
        }
      } while ((param_2 != 2) ||
              (iVar2 = FUN_80073698(param_1,*(undefined4 *)(iVar5 + 4),
                                    *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0xc))), iVar2 != 0));
LAB_80074258:
      FUN_80013670(5,0xb,s_by_dir_c_806d63ec,0x148);
      iVar2 = FUN_8006a0dc(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),&local_50);
      puVar3 = (undefined4 *)0x0;
      if (iVar2 != -1) {
        puVar3 = (undefined4 *)FUN_8006a3d8(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
      }
      FUN_80013670(6,0xb,s_by_dir_c_806d63f8,0x14c);
      if (puVar3 != (undefined4 *)0x0) {
        local_3c = 1;
        *local_44 = *puVar3;
        FUN_805e4eb0(local_44 + 1,puVar3 + 1,4);
        break;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar8 < *(int *)(iVar6 + 4));
  }
LAB_800742d4:
  if (iVar5 != 0) {
    FUN_8003d0a0(iVar5);
  }
  return local_3c;
}


/* 0x80074320 */

undefined4 FUN_80074320(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_res8 [2];

  local_res8[0] = param_3;
  if (*param_2 != 0) {
    uVar1 = FUN_8007b268(((undefined4 *)*param_2)[2],*(undefined4 *)*param_2);
    FUN_8007a8f0(s_keyid_806d6448,uVar1,local_res8);
    FUN_800150b8(uVar1);
  }
  if (param_2[1] != 0) {
    local_res8[0] = FUN_80074770(0,param_2[1],local_res8[0]);
  }
  if (param_2[2] != 0) {
    uVar1 = FUN_8007b268(((undefined4 *)param_2[2])[2],*(undefined4 *)param_2[2]);
    FUN_8007a8f0(s_serial_806d6450,uVar1,local_res8);
    FUN_800150b8(uVar1);
  }
  return local_res8[0];
}


/* 0x800743f4 */

int * FUN_800743f4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_2c;

  iVar7 = 0;
  iVar8 = 0;
  iVar10 = 0;
  iVar9 = 0;
  iVar11 = 0;
  iVar6 = 0;
  local_2c = 0;
  while (iVar1 = FUN_8006a3c4(param_3), iVar6 < iVar1) {
    iVar1 = FUN_8006a3d8(param_3,iVar6);
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 4),s_keyid_806d6458);
    if (iVar2 == 0) {
      iVar7 = 1;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_800744f4;
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 8),s_always_806d6460);
      if (iVar1 == 0) {
        iVar7 = 2;
        goto LAB_800744f4;
      }
      iVar6 = iVar6 + 1;
    }
    else {
      iVar8 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 4),s_issuer_806d6468);
      if (iVar8 != 0) {
        FUN_8004a190(2,s_name__806d6478,*(undefined4 *)(iVar1 + 4));
        return (int *)0x0;
      }
      iVar8 = 1;
      if ((*(int *)(iVar1 + 8) != 0) &&
         (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 8),s_always_806d6470), iVar1 == 0)) {
        iVar8 = 2;
      }
LAB_800744f4:
      iVar6 = iVar6 + 1;
    }
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_2[1] == 0) {
    if (*param_2 == 1) {
      piVar3 = (int *)FUN_80074720(param_3);
      return piVar3;
    }
    return (int *)0x0;
  }
  iVar6 = param_2[1];
  if (iVar7 != 0) {
    iVar1 = FUN_8006de50(iVar6,0x52,0xffffffff);
    if ((-1 < iVar1) && (iVar1 = FUN_8006dec8(iVar6,iVar1), iVar1 != 0)) {
      iVar10 = FUN_8007853c(iVar1);
    }
    if (iVar7 == 2 && iVar10 == 0) {
      return (int *)0x0;
    }
  }
  if ((iVar8 != 0 && iVar10 == 0) || (iVar8 == 2)) {
    uVar4 = FUN_8006c190(iVar6);
    iVar9 = FUN_8002757c(uVar4);
    uVar4 = FUN_8006c1d8(iVar6);
    iVar11 = FUN_8001d124(uVar4);
    if (iVar9 == 0 || iVar11 == 0) goto LAB_8007467c;
  }
  piVar3 = (int *)FUN_80074720();
  if (piVar3 == (int *)0x0) {
LAB_8007467c:
    FUN_80027554(iVar9);
    FUN_8001d310(iVar11);
    FUN_8001d310(iVar10);
    return (int *)0x0;
  }
  if (iVar9 != 0) {
    local_2c = FUN_80069dcc();
    if (((local_2c == 0) || (puVar5 = (undefined4 *)FUN_80077c20(), puVar5 == (undefined4 *)0x0)) ||
       (iVar6 = FUN_8006a1e8(local_2c,puVar5), iVar6 == 0)) goto LAB_8007467c;
    *puVar5 = 4;
    puVar5[1] = iVar9;
  }
  piVar3[1] = local_2c;
  piVar3[2] = iVar11;
  *piVar3 = iVar10;
  return piVar3;
}


/* 0x800746d0 */

void FUN_800746d0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800746f8 */

void FUN_800746f8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dacc);
  return;
}


/* 0x80074720 */

void FUN_80074720(void)

{
  FUN_800224b0(&DAT_8064dacc);
  return;
}


/* 0x80074748 */

void FUN_80074748(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dacc);
  return;
}


/* 0x80074770 */

int FUN_80074770(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_8006a3c4(param_2), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    uVar2 = FUN_8006a3d8(param_2,iVar3);
    param_3 = FUN_80074800(param_1,uVar2,param_3);
  }
  if (param_3 == 0) {
    param_3 = FUN_80069dcc(param_2);
  }
  return param_3;
}


/* 0x80074800 */

undefined4 FUN_80074800(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 local_res8 [2];
  char acStack_108 [256];

  local_res8[0] = param_3;
  switch(*param_2) {
  case 0:
    pcVar1 = s_othername_806d6520;
    pcVar4 = s_<unsupported>_806d652c;
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_2[1] + 8);
    pcVar1 = s_email_806d6578;
    goto LAB_800748c0;
  case 2:
    uVar2 = *(undefined4 *)(param_2[1] + 8);
    pcVar1 = &DAT_806d6580;
    goto LAB_800748c0;
  case 3:
    pcVar1 = s_X400Name_806d653c;
    pcVar4 = s_<unsupported>_806d6548;
    break;
  case 4:
    FUN_8006d8c0(param_2[1],acStack_108,0x100);
    pcVar1 = s_DirName_806d6588;
    pcVar4 = acStack_108;
    break;
  case 5:
    pcVar1 = s_EdiPartyName_806d6558;
    pcVar4 = s_<unsupported>_806d6568;
    break;
  case 6:
    uVar2 = *(undefined4 *)(param_2[1] + 8);
    pcVar1 = &DAT_806d6584;
LAB_800748c0:
    FUN_8007aa0c(pcVar1,uVar2,local_res8);
    return local_res8[0];
  case 7:
    puVar3 = (undefined1 *)((int *)param_2[1])[2];
    if (*(int *)param_2[1] == 4) {
      FUN_805f2cf0(acStack_108,s__d__d__d__d_806d65a8,*puVar3,puVar3[1],puVar3[2],puVar3[3]);
      pcVar1 = s_IP_Address_806d65b4;
      pcVar4 = acStack_108;
    }
    else {
      pcVar1 = s_IP_Address_806d6590;
      pcVar4 = s_<invalid>_806d659c;
    }
    break;
  case 8:
    FUN_80016ee4(acStack_108,0x100,param_2[1]);
    pcVar1 = s_Registered_ID_806d65c0;
    pcVar4 = acStack_108;
    break;
  default:
    goto switchD_80074830_default;
  }
  FUN_8007a8f0(pcVar1,pcVar4,local_res8);
switchD_80074830_default:
  return local_res8[0];
}


/* 0x80074990 */

undefined4 FUN_80074990(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;

  switch(*param_2) {
  case 0:
    FUN_8002ce54(param_1,s_othername_<unsupported>_806d65d0);
    break;
  case 1:
    FUN_8002ce54(param_1,s_email__s_806d661c,*(undefined4 *)(param_2[1] + 8));
    break;
  case 2:
    FUN_8002ce54(param_1,s_DNS__s_806d6628,*(undefined4 *)(param_2[1] + 8));
    break;
  case 3:
    FUN_8002ce54(param_1,s_X400Name_<unsupported>_806d65e8);
    break;
  case 4:
    FUN_8002ce54(param_1,s_DirName__806d6638);
    FUN_8001c908(param_1,param_2[1],0,0x82031f);
    break;
  case 5:
    FUN_8002ce54(param_1,s_EdiPartyName_<unsupported>_806d6600);
    break;
  case 6:
    FUN_8002ce54(param_1,s_URI__s_806d6630,*(undefined4 *)(param_2[1] + 8));
    break;
  case 7:
    puVar1 = (undefined1 *)((int *)param_2[1])[2];
    if (*(int *)param_2[1] == 4) {
      FUN_8002ce54(param_1,s_IP_Address__d__d__d__d_806d665c,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    }
    else {
      FUN_8002ce54(param_1,s_IP_Address_<invalid>_806d6644);
    }
    break;
  case 8:
    FUN_8002ce54(param_1,s_Registered_ID_806d6674);
    FUN_80016f04(param_1,param_2[1]);
  }
  return 1;
}


/* 0x80074b40 */

int FUN_80074b40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_80069dcc();
  iVar4 = 0;
  if (iVar1 != 0) {
    do {
      while( true ) {
        iVar2 = FUN_8006a3c4(param_3);
        if (iVar2 <= iVar4) {
          return iVar1;
        }
        iVar2 = FUN_8006a3d8(param_3,iVar4);
        iVar3 = FUN_8007b4c8(*(undefined4 *)(iVar2 + 4),s_issuer_806d6684);
        if (((iVar3 == 0) && (*(int *)(iVar2 + 8) != 0)) &&
           (iVar3 = thunk_FUN_805e5124(*(undefined4 *)(iVar2 + 8),&DAT_806d668c), iVar3 == 0))
        break;
        iVar2 = FUN_800750ec(param_1,param_2,iVar2);
        if (iVar2 == 0) goto LAB_80074c28;
        FUN_8006a1e8(iVar1,iVar2);
        iVar4 = iVar4 + 1;
      }
      iVar2 = FUN_80074c64(param_2,iVar1);
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
LAB_80074c28:
    FUN_8006a2f4(iVar1,FUN_80077c48);
  }
  return 0;
}


/* 0x80074c64 */

undefined4 FUN_80074c64(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 1) {
      return 1;
    }
    if (param_1[1] == 0) {
      return 0;
    }
    iVar1 = FUN_8006de50(param_1[1],0x55,0xffffffff);
    if (iVar1 < 0) {
      return 1;
    }
    iVar1 = FUN_8006dec8(param_1[1],iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_8007853c(iVar1);
    iVar1 = 0;
    iVar3 = iVar2;
    while (iVar3 != 0) {
      iVar3 = FUN_8006a3c4(iVar2);
      if (iVar3 <= iVar1) {
        FUN_8006a37c(iVar2);
        return 1;
      }
      uVar4 = FUN_8006a3d8(iVar2,iVar1);
      iVar3 = FUN_8006a1e8(param_2,uVar4);
      iVar1 = iVar1 + 1;
    }
  }
  return 0;
}


/* 0x80074d4c */

int FUN_80074d4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_80069dcc();
  iVar5 = 0;
  if (iVar1 != 0) {
LAB_80074d88:
    do {
      iVar2 = FUN_8006a3c4(param_3);
      if (iVar2 <= iVar5) {
        return iVar1;
      }
      iVar2 = FUN_8006a3d8(param_3,iVar5);
      iVar3 = FUN_8007b4c8(*(undefined4 *)(iVar2 + 4),s_email_806d6694);
      if (((iVar3 == 0) && (*(int *)(iVar2 + 8) != 0)) &&
         (iVar3 = thunk_FUN_805e5124(*(undefined4 *)(iVar2 + 8),&DAT_806d669c), iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_8007b4c8(*(undefined4 *)(iVar2 + 4),s_email_806d66a4);
        if (((iVar3 != 0) || (*(int *)(iVar2 + 8) == 0)) ||
           (iVar3 = thunk_FUN_805e5124(*(undefined4 *)(iVar2 + 8),&DAT_806d66ac), iVar3 != 0)) {
          iVar2 = FUN_800750ec(param_1,param_2,iVar2);
          if (iVar2 == 0) break;
          FUN_8006a1e8(iVar1,iVar2);
          iVar5 = iVar5 + 1;
          goto LAB_80074d88;
        }
        uVar4 = 1;
      }
      iVar2 = FUN_80074ec8(param_2,iVar1,uVar4);
      iVar5 = iVar5 + 1;
    } while (iVar2 != 0);
    FUN_8006a2f4(iVar1,FUN_80077c48);
  }
  return 0;
}


/* 0x80074ec8 */

undefined4 FUN_80074ec8(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = 0;
  uVar1 = 1;
  puVar6 = (undefined4 *)0x0;
  if (*param_1 != 1) {
    if ((param_1 != (int *)0x0) && ((param_1[2] != 0 || (param_1[3] != 0)))) {
      if (param_1[2] == 0) {
        uVar1 = *(undefined4 *)(*(int *)param_1[3] + 0x10);
        iVar4 = -1;
      }
      else {
        iVar4 = -1;
        uVar1 = FUN_8006c1c8(param_1[2]);
      }
      do {
        puVar6 = (undefined4 *)0x0;
        iVar4 = FUN_80071dd8(uVar1,0x30,iVar4);
        if (iVar4 < 0) {
          return 1;
        }
        uVar2 = FUN_80071ed8(uVar1,iVar4);
        uVar2 = FUN_800726e8(uVar2);
        iVar5 = FUN_8001d124(uVar2);
        if (param_3 != 0) {
          FUN_80071f40(uVar1,iVar4);
          iVar4 = iVar4 + -1;
        }
        if ((iVar5 == 0) || (puVar6 = (undefined4 *)FUN_80077c20(), puVar6 == (undefined4 *)0x0))
        break;
        puVar6[1] = iVar5;
        iVar5 = 0;
        *puVar6 = 1;
        iVar3 = FUN_8006a1e8(param_2,puVar6);
      } while (iVar3 != 0);
    }
    FUN_80077c48(puVar6);
    FUN_8001d310(iVar5);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80075030 */

int FUN_80075030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_80069dcc();
  iVar4 = 0;
  if (iVar1 == 0) {
LAB_800750c4:
    iVar1 = 0;
  }
  else {
    for (; iVar2 = FUN_8006a3c4(param_3), iVar4 < iVar2; iVar4 = iVar4 + 1) {
      uVar3 = FUN_8006a3d8(param_3,iVar4);
      iVar2 = FUN_800750ec(param_1,param_2,uVar3);
      if (iVar2 == 0) {
        FUN_8006a2f4(iVar1,FUN_80077c48);
        goto LAB_800750c4;
      }
      FUN_8006a1e8(iVar1,iVar2);
    }
  }
  return iVar1;
}


/* 0x800750ec */

undefined4 * FUN_800750ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar6 = *(undefined4 *)(param_3 + 4);
  iVar7 = *(int *)(param_3 + 8);
  bVar1 = false;
  if (iVar7 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_80077c20();
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_8007b4c8(uVar6,s_email_806d66b4);
  if (iVar3 == 0) {
    bVar1 = true;
    uVar6 = 1;
  }
  else {
    iVar3 = FUN_8007b4c8(uVar6,&DAT_806d66bc);
    if (iVar3 == 0) {
      bVar1 = true;
      uVar6 = 6;
    }
    else {
      iVar3 = FUN_8007b4c8(uVar6,&DAT_806d66c0);
      if (iVar3 == 0) {
        bVar1 = true;
        uVar6 = 2;
      }
      else {
        iVar3 = FUN_8007b4c8(uVar6,&DAT_806d66c4);
        if (iVar3 == 0) {
          iVar3 = FUN_80057ee4(iVar7,0);
          if (iVar3 == 0) {
            pcVar5 = s_value__806d66c8;
LAB_80075270:
            FUN_8004a190(2,pcVar5,iVar7);
            goto LAB_8007533c;
          }
          puVar2[1] = iVar3;
          uVar6 = 8;
        }
        else {
          iVar3 = FUN_8007b4c8(uVar6,&DAT_806d66d0);
          if (iVar3 != 0) {
            FUN_8004a190(2,s_name__806d66e8,uVar6);
            goto LAB_8007533c;
          }
          iVar3 = FUN_805f3c44(iVar7,s__d__d__d__d_806d66d4,&local_28,&local_24,&local_20,&local_1c)
          ;
          if ((((iVar3 != 4) || (0xff < local_28)) || (0xff < local_24)) ||
             ((0xff < local_20 || (0xff < local_1c)))) {
            pcVar5 = s_value__806d66e0;
            goto LAB_80075270;
          }
          local_30 = (undefined1)local_28;
          local_2f = (undefined1)local_24;
          local_2e = (undefined1)local_20;
          local_2d = (undefined1)local_1c;
          uVar6 = FUN_8001d2c0(4);
          puVar2[1] = uVar6;
          if (puVar2[1] == 0) goto LAB_8007533c;
          iVar3 = FUN_8001d1a4(puVar2[1],&local_30,4);
          uVar6 = 7;
          if (iVar3 == 0) goto LAB_8007533c;
          bVar1 = false;
        }
      }
    }
  }
  if (bVar1) {
    uVar4 = FUN_8001d2c0(0x16);
    puVar2[1] = uVar4;
    if (puVar2[1] != 0) {
      uVar4 = FUN_805e5490(iVar7);
      iVar7 = FUN_8001d1a4(puVar2[1],iVar7,uVar4);
      if (iVar7 != 0) goto LAB_80075330;
    }
LAB_8007533c:
    FUN_80077c48(puVar2);
    return (undefined4 *)0x0;
  }
LAB_80075330:
  *puVar2 = uVar6;
  return puVar2;
}


/* 0x80075370 */

void FUN_80075370(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80075398 */

void FUN_80075398(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064db68);
  return;
}


/* 0x800753c0 */

void FUN_800753c0(void)

{
  FUN_800224b0(&DAT_8064db68);
  return;
}


/* 0x800753e8 */

void FUN_800753e8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064db68);
  return;
}


/* 0x80075410 */

undefined4 FUN_80075410(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_res8 [2];

  local_res8[0] = param_3;
  FUN_8007aaa4(&DAT_806d6748,*param_2,local_res8);
  FUN_8007ad10(s_pathlen_806d674c,param_2[1],local_res8);
  return local_res8[0];
}


/* 0x80075470 */

int FUN_80075470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = FUN_800753c0();
  iVar4 = 0;
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_8006a3c4(param_3);
      if (iVar2 <= iVar4) {
        return iVar1;
      }
      puVar3 = (undefined4 *)FUN_8006a3d8(param_3,iVar4);
      iVar2 = thunk_FUN_805e5124(puVar3[1],&DAT_806d6754);
      if (iVar2 == 0) {
        iVar2 = FUN_8007ad8c(puVar3,iVar1);
      }
      else {
        iVar2 = thunk_FUN_805e5124(puVar3[1],s_pathlen_806d6758);
        if (iVar2 != 0) {
          FUN_8004a190(6,s_section__806d6760,*puVar3,s__name__806d676c,puVar3[1],s__value__806d6774,
                       puVar3[2]);
          break;
        }
        iVar2 = FUN_8007af44(puVar3,iVar1 + 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
    FUN_800753e8(iVar1);
  }
  return 0;
}


/* 0x80075590 */

undefined4 FUN_80075590(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_res8 [2];

  iVar2 = (*(undefined4 **)(param_1 + 0x34))[1];
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  local_res8[0] = param_3;
  while (iVar2 != 0) {
    iVar2 = FUN_80017bc4(param_2,*puVar1);
    if (iVar2 != 0) {
      FUN_8007a8f0(puVar1[1],0,local_res8);
    }
    iVar2 = puVar1[4];
    puVar1 = puVar1 + 3;
  }
  return local_res8[0];
}


/* 0x80075604 */

int FUN_80075604(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar2 = FUN_8001d2c0(3);
  iVar5 = 0;
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_8006a3c4(param_3);
      if (iVar3 <= iVar5) {
        return iVar2;
      }
      puVar4 = (undefined4 *)FUN_8006a3d8(param_3,iVar5);
      iVar3 = (*(undefined4 **)(param_1 + 0x34))[1];
      puVar1 = *(undefined4 **)(param_1 + 0x34);
      while (iVar3 != 0) {
        iVar3 = thunk_FUN_805e5124(puVar1[2],puVar4[1]);
        if ((iVar3 == 0) || (iVar3 = thunk_FUN_805e5124(puVar1[1],puVar4[1]), iVar3 == 0)) {
          FUN_80017a2c(iVar2,*puVar1,1);
          break;
        }
        iVar3 = puVar1[4];
        puVar1 = puVar1 + 3;
      }
      iVar5 = iVar5 + 1;
    } while (puVar1[1] != 0);
    FUN_8004a190(6,s_section__806d6aa0,*puVar4,s__name__806d6aac,puVar4[1],s__value__806d6ab4,
                 puVar4[2]);
    FUN_8001d310(iVar2);
  }
  return 0;
}


/* 0x80075760 */

int FUN_80075760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_resc;

  local_resc = param_4;
  uVar1 = FUN_80075c40(&local_resc);
  iVar2 = FUN_80075cd8(&local_resc);
  if (iVar2 == 0) {
    uVar3 = FUN_80058474(param_3);
    iVar2 = FUN_800758e8(param_1,param_2,uVar3,uVar1,local_resc);
    if (iVar2 == 0) {
      FUN_8004a190(4,s_name__806d6ac0,param_3,s___value__806d6ac8,local_resc);
    }
  }
  else {
    iVar2 = FUN_80075d70(param_3,local_resc,uVar1,iVar2);
  }
  return iVar2;
}


/* 0x80075838 */

void FUN_80075838(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_resc;

  local_resc = param_4;
  uVar1 = FUN_80075c40(&local_resc);
  iVar2 = FUN_80075cd8(&local_resc);
  if (iVar2 == 0) {
    FUN_800758e8(param_1,param_2,param_3,uVar1,local_resc);
  }
  else {
    uVar3 = FUN_80057ce4(param_3);
    FUN_80075d70(uVar3,local_resc,uVar1,iVar2);
  }
  return;
}


/* 0x800758e8 */

undefined4 FUN_800758e8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  if (param_3 == 0) {
LAB_8007599c:
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_800782ec(param_3);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x28) == 0) {
      if (*(int *)(iVar1 + 0x20) == 0) {
        if (*(int *)(iVar1 + 0x30) == 0) {
          uVar3 = FUN_80057ce4(param_3);
          FUN_8004a190(2,s_name__806d6ae8,uVar3);
          return 0;
        }
        if (*(int *)(param_2 + 0x18) == 0) goto LAB_8007599c;
        pcVar5 = *(code **)(iVar1 + 0x30);
      }
      else {
        pcVar5 = *(code **)(iVar1 + 0x20);
      }
      iVar4 = (*pcVar5)(iVar1,param_2,param_5);
    }
    else {
      if (*param_5 == '@') {
        iVar2 = FUN_8003d9dc(param_1,param_5 + 1);
      }
      else {
        iVar2 = FUN_8007afd4(param_5);
      }
      if (iVar2 == 0) {
        uVar3 = FUN_80057ce4(param_3);
        FUN_8004a190(4,s_name__806d6ad4,uVar3,s__section__806d6adc,param_5);
        goto LAB_8007599c;
      }
      iVar4 = (**(code **)(iVar1 + 0x28))(iVar1,param_2,iVar2);
      if (*param_5 != '@') {
        FUN_8006a2f4(iVar2,FUN_8007aa2c);
      }
    }
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_80075ac0(iVar1,param_3,param_4,iVar4);
      if (*(int *)(iVar1 + 8) == 0) {
        (**(code **)(iVar1 + 0x10))(iVar4);
      }
      else {
        FUN_80021fa0(iVar4,*(undefined4 *)(iVar1 + 8));
      }
    }
  }
  return uVar3;
}


/* 0x80075ac0 */

int FUN_80075ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = (**(code **)(param_1 + 0x18))(param_4,0);
    local_20 = FUN_80014db8(iVar1,s_v3_conf_c_806d6af0,0xc0);
    if (local_20 == 0) {
      return 0;
    }
    local_1c = local_20;
    (**(code **)(param_1 + 0x18))(param_4,&local_1c);
  }
  else {
    local_20 = 0;
    iVar1 = FUN_800212b0(param_4,&local_20,*(undefined4 *)(param_1 + 8));
    if (iVar1 < 0) {
      return 0;
    }
  }
  piVar2 = (int *)FUN_8001d2c0(4);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[2] = local_20;
  *piVar2 = iVar1;
  iVar1 = FUN_8006ff4c(0,param_2,param_3,piVar2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_8001d310(piVar2);
  return iVar1;
}


/* 0x80075bdc */

undefined4 FUN_80075bdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800782ec();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80075ac0(iVar1,param_1,param_2,param_3);
  }
  return uVar2;
}


/* 0x80075c40 */

undefined4 FUN_80075c40(int *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;

  iVar5 = *param_1;
  uVar2 = FUN_805e5490(iVar5);
  uVar3 = 0;
  if (8 < uVar2) {
    iVar4 = FUN_805e5520(iVar5,s_critical__806d6afc,9);
    uVar3 = 0;
    if (iVar4 == 0) {
      pbVar6 = (byte *)(iVar5 + 9);
      bVar1 = *pbVar6;
      while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      *param_1 = (int)pbVar6;
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x80075cd8 */

undefined4 FUN_80075cd8(int *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;

  iVar5 = *param_1;
  uVar2 = FUN_805e5490(iVar5);
  uVar3 = 0;
  if (3 < uVar2) {
    iVar4 = FUN_805e5520(iVar5,&DAT_806d6b08,4);
    uVar3 = 0;
    if (iVar4 == 0) {
      pbVar6 = (byte *)(iVar5 + 4);
      bVar1 = *pbVar6;
      while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      *param_1 = (int)pbVar6;
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x80075d70 */

undefined4 FUN_80075d70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28 [2];

  iVar3 = 0;
  puVar2 = (undefined4 *)0x0;
  uVar4 = 0;
  iVar1 = FUN_80057ee4(param_1,0);
  if (iVar1 == 0) {
    FUN_8004a190(2,s_name__806d6b10,param_1);
  }
  else {
    iVar3 = FUN_8007b340(param_2,local_28);
    if (iVar3 == 0) {
      FUN_8004a190(2,s_value__806d6b18,param_2);
    }
    else {
      puVar2 = (undefined4 *)FUN_8001d2c0(4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[2] = iVar3;
        iVar3 = 0;
        *puVar2 = local_28[0];
        uVar4 = FUN_8006ffd4(0,iVar1,param_3,puVar2);
      }
    }
  }
  FUN_80017288(iVar1);
  FUN_8001d310(puVar2);
  if (iVar3 != 0) {
    FUN_800150b8(iVar3);
  }
  return uVar4;
}


/* 0x80075e98 */

undefined4 FUN_80075e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_8003d9dc(param_1,param_3);
  iVar4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    for (; iVar3 = FUN_8006a3c4(iVar1), iVar4 < iVar3; iVar4 = iVar4 + 1) {
      iVar3 = FUN_8006a3d8(iVar1,iVar4);
      iVar3 = FUN_80075760(param_1,param_2,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
      if (iVar3 == 0) {
        return 0;
      }
      if (param_4 != 0) {
        FUN_8006fe44(param_4,iVar3,0xffffffff);
      }
      FUN_80026598(iVar3);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80075f6c */

void FUN_80075f6c(void)

{
  FUN_80075e98();
  return;
}


/* 0x80075f9c */

void FUN_80075f9c(void)

{
  FUN_80075e98();
  return;
}


/* 0x80075fcc */

int FUN_80075fcc(void)

{
  int iVar1;
  int in_a3;
  undefined4 *puVar2;
  undefined4 local_18 [2];

  puVar2 = (undefined4 *)0x0;
  local_18[0] = 0;
  if (in_a3 != 0) {
    puVar2 = local_18;
  }
  iVar1 = FUN_80075e98();
  if (iVar1 != 0 && puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_80071ae8(in_a3,local_18[0]);
    FUN_8006a2f4(local_18[0],FUN_80026598);
  }
  return iVar1;
}


/* 0x80076054 */

undefined4 FUN_80076054(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (**(int **)(param_1 + 0x14) != 0) {
    uVar1 = (*(code *)**(int **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18));
  }
  return uVar1;
}


/* 0x8007608c */

undefined4 FUN_8007608c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x14) + 4) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 4))(*(undefined4 *)(param_1 + 0x18));
  }
  return uVar1;
}


/* 0x800760c4 */

void FUN_800760c4(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 8) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 8))(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}


/* 0x80076100 */

void FUN_80076100(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0xc))(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}


/* 0x8007613c */

void FUN_8007613c(void)

{
  FUN_8003da14();
  return;
}


/* 0x8007615c */

void FUN_8007615c(void)

{
  FUN_8003d9dc();
  return;
}


/* 0x800761b8 */

void FUN_800761b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_8003d4c0(auStack_20,param_1);
  FUN_80075760(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x80076218 */

void FUN_80076218(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_8003d4c0(auStack_20,param_1);
  FUN_80075838(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x80076278 */

void FUN_80076278(void)

{
  FUN_8003d6cc();
  return;
}


/* 0x80076298 */

void FUN_80076298(void)

{
  FUN_8003d67c();
  return;
}


/* 0x800762d0 */

void FUN_800762d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_8003d4c0(auStack_20,param_1);
  FUN_80075f6c(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x80076330 */

void FUN_80076330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_8003d4c0(auStack_20,param_1);
  FUN_80075f9c(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x80076390 */

void FUN_80076390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_8003d4c0(auStack_20,param_1);
  FUN_80075fcc(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x800763f0 */

void FUN_800763f0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80076418 */

void FUN_80076418(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dba4);
  return;
}


/* 0x80076440 */

void FUN_80076440(void)

{
  FUN_800224b0(&DAT_8064dba4);
  return;
}


/* 0x80076468 */

void FUN_80076468(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dba4);
  return;
}


/* 0x80076490 */

void FUN_80076490(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800764b8 */

void FUN_800764b8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dbe8);
  return;
}


/* 0x800764e0 */

void FUN_800764e0(void)

{
  FUN_800224b0(&DAT_8064dbe8);
  return;
}


/* 0x80076508 */

void FUN_80076508(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dbe8);
  return;
}


/* 0x80076530 */

void FUN_80076530(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80076558 */

void FUN_80076558(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dc8c);
  return;
}


/* 0x80076580 */

void FUN_80076580(void)

{
  FUN_800224b0(&DAT_8064dc8c);
  return;
}


/* 0x800765a8 */

void FUN_800765a8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dc8c);
  return;
}


/* 0x800765d0 */

void FUN_800765d0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800765f8 */

void FUN_800765f8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dcd0);
  return;
}


/* 0x80076620 */

void FUN_80076620(void)

{
  FUN_800224b0(&DAT_8064dcd0);
  return;
}


/* 0x80076648 */

void FUN_80076648(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dcd0);
  return;
}


/* 0x80076670 */

void FUN_80076670(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80076698 */

void FUN_80076698(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dd14);
  return;
}


/* 0x800766c0 */

void FUN_800766c0(void)

{
  FUN_800224b0(&DAT_8064dd14);
  return;
}


/* 0x800766e8 */

void FUN_800766e8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dd14);
  return;
}


/* 0x80076710 */

undefined4 FUN_80076710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;

  uVar1 = FUN_80069dcc();
  uVar2 = FUN_8007afd4(param_3);
  uVar10 = 0;
  iVar9 = 0;
  do {
    iVar3 = FUN_8006a3c4(uVar2);
    if (iVar3 <= iVar9) {
      FUN_8006a2f4(uVar2,FUN_8007aa2c);
      return uVar1;
    }
    puVar4 = (undefined4 *)FUN_8006a3d8(uVar2,iVar9);
    if ((puVar4[2] != 0) || (puVar4[1] == 0)) {
      uVar2 = puVar4[1];
      pcVar11 = s__value__806d6c6c;
      uVar10 = puVar4[2];
      uVar7 = *puVar4;
      pcVar6 = s_section__806d6c58;
      pcVar8 = s__name__806d6c64;
      goto LAB_80076908;
    }
    pcVar6 = (char *)puVar4[1];
    iVar3 = thunk_FUN_805e5124(pcVar6,s_ia5org_806d6c74);
    if (iVar3 == 0) {
      uVar10 = 1;
    }
    else {
      if (*pcVar6 == '@') {
        iVar3 = FUN_8007608c(param_2,pcVar6 + 1);
        if (iVar3 == 0) {
          uVar2 = puVar4[1];
          pcVar11 = s__value__806d6c90;
          uVar10 = puVar4[2];
          uVar7 = *puVar4;
          pcVar6 = s_section__806d6c7c;
          pcVar8 = s__name__806d6c88;
          goto LAB_80076908;
        }
        piVar5 = (int *)FUN_80076954(param_2,iVar3,uVar10);
        FUN_80076100(param_2,iVar3);
        if (piVar5 == (int *)0x0) goto LAB_80076910;
      }
      else {
        iVar3 = FUN_80057ee4(puVar4[1],0);
        if (iVar3 == 0) {
          uVar2 = puVar4[1];
          pcVar11 = s__value__806d6cac;
          uVar10 = puVar4[2];
          uVar7 = *puVar4;
          pcVar6 = s_section__806d6c98;
          pcVar8 = s__name__806d6ca4;
LAB_80076908:
          FUN_8004a190(6,pcVar6,uVar7,pcVar8,uVar2,pcVar11,uVar10);
LAB_80076910:
          FUN_8006a2f4(uVar1,FUN_80076508);
          return 0;
        }
        piVar5 = (int *)FUN_800764e0();
        *piVar5 = iVar3;
      }
      FUN_8006a1e8(uVar1,piVar5);
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


/* 0x80076954 */

/* WARNING: Type propagation algorithm not settling */

int * FUN_80076954(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;

  piVar1 = (int *)FUN_800764e0();
  iVar12 = 0;
  piVar5 = piVar1;
joined_r0x80076990:
  do {
    if (piVar5 == (int *)0x0) {
LAB_80076c40:
      FUN_80076508(piVar1);
      return (int *)0x0;
    }
    while( true ) {
      iVar2 = FUN_8006a3c4(param_2);
      if (iVar2 <= iVar12) {
        if (*piVar1 != 0) {
          return piVar1;
        }
        goto LAB_80076c40;
      }
      puVar3 = (undefined4 *)FUN_8006a3d8(param_2,iVar12);
      iVar2 = thunk_FUN_805e5124(puVar3[1],s_policyIdentifier_806d6cb4);
      if (iVar2 != 0) break;
      iVar2 = FUN_80057ee4(puVar3[2],0);
      if (iVar2 == 0) {
        uVar7 = puVar3[1];
        pcVar13 = s__value__806d6cdc;
        uVar8 = puVar3[2];
        uVar10 = *puVar3;
        pcVar9 = s_section__806d6cc8;
        pcVar11 = s__name__806d6cd4;
        goto LAB_80076c38;
      }
      *piVar1 = iVar2;
      iVar12 = iVar12 + 1;
    }
    iVar2 = FUN_8007b4c8(puVar3[1],&DAT_806d6ce4);
    if (iVar2 != 0) {
      iVar2 = FUN_8007b4c8(puVar3[1],s_userNotice_806d6ce8);
      if (iVar2 == 0) {
        if (*(char *)puVar3[2] == '@') {
          iVar2 = FUN_8007608c(param_1,puVar3[2] + 1);
          if (iVar2 != 0) {
            iVar6 = FUN_80076c7c(param_1,iVar2,param_3);
            FUN_80076100(param_1,iVar2);
            if (iVar6 == 0) goto LAB_80076c40;
            if (piVar1[1] == 0) {
              iVar2 = FUN_80069dcc();
              piVar1[1] = iVar2;
            }
            piVar5 = (int *)FUN_8006a1e8(piVar1[1],iVar6);
            iVar12 = iVar12 + 1;
            goto joined_r0x80076990;
          }
          uVar7 = puVar3[1];
          pcVar13 = s__value__806d6d24;
          uVar8 = puVar3[2];
          uVar10 = *puVar3;
          pcVar9 = s_section__806d6d10;
          pcVar11 = s__name__806d6d1c;
        }
        else {
          uVar7 = puVar3[1];
          pcVar13 = s__value__806d6d08;
          uVar8 = puVar3[2];
          uVar10 = *puVar3;
          pcVar9 = s_section__806d6cf4;
          pcVar11 = s__name__806d6d00;
        }
      }
      else {
        uVar7 = puVar3[1];
        pcVar13 = s__value__806d6d40;
        uVar8 = puVar3[2];
        uVar10 = *puVar3;
        pcVar9 = s_section__806d6d2c;
        pcVar11 = s__name__806d6d38;
      }
LAB_80076c38:
      FUN_8004a190(6,pcVar9,uVar10,pcVar11,uVar7,pcVar13,uVar8);
      goto LAB_80076c40;
    }
    if (piVar1[1] == 0) {
      iVar2 = FUN_80069dcc();
      piVar1[1] = iVar2;
    }
    puVar4 = (undefined4 *)FUN_80076580();
    if ((puVar4 == (undefined4 *)0x0) || (iVar2 = FUN_8006a1e8(piVar1[1],puVar4), iVar2 == 0))
    goto LAB_80076c40;
    uVar7 = FUN_80057c48(0xa4);
    *puVar4 = uVar7;
    uVar7 = FUN_8001d2c0(0x16);
    puVar4[1] = uVar7;
    uVar7 = FUN_805e5490(puVar3[2]);
    piVar5 = (int *)FUN_8001d1a4(puVar4[1],puVar3[2],uVar7);
    iVar12 = iVar12 + 1;
  } while( true );
}


/* 0x80076c7c */

undefined4 * FUN_80076c7c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  puVar1 = (undefined4 *)FUN_80076580();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80057c48(0xa5);
    *puVar1 = uVar2;
    piVar3 = (int *)FUN_80076620();
    if (piVar3 != (int *)0x0) {
      puVar1[1] = piVar3;
      iVar9 = 0;
      do {
        while( true ) {
          iVar4 = FUN_8006a3c4(param_2);
          if (iVar4 <= iVar9) {
            if (*piVar3 == 0) {
              return puVar1;
            }
            if ((((int *)*piVar3)[1] != 0) && (*(int *)*piVar3 != 0)) {
              return puVar1;
            }
            goto LAB_80076f30;
          }
          puVar5 = (undefined4 *)FUN_8006a3d8(param_2,iVar9);
          iVar4 = thunk_FUN_805e5124(puVar5[1],s_explicitText_806d6d48);
          if (iVar4 != 0) break;
          iVar4 = FUN_8001d2c0(0x1a);
          piVar3[1] = iVar4;
          uVar2 = FUN_805e5490(puVar5[2]);
          iVar4 = piVar3[1];
LAB_80076dc0:
          iVar4 = FUN_8001d1a4(iVar4,puVar5[2],uVar2);
          iVar9 = iVar9 + 1;
          if (iVar4 == 0) goto LAB_80076f30;
        }
        iVar4 = thunk_FUN_805e5124(puVar5[1],s_organization_806d6d58);
        if (iVar4 == 0) {
          if (*piVar3 == 0) {
            piVar6 = (int *)FUN_800766c0();
            if (piVar6 == (int *)0x0) break;
            *piVar3 = (int)piVar6;
          }
          else {
            piVar6 = (int *)*piVar3;
          }
          uVar2 = 0x16;
          if (param_3 == 0) {
            iVar4 = *piVar6;
            uVar2 = 0x1a;
          }
          else {
            iVar4 = *piVar6;
          }
          *(undefined4 *)(iVar4 + 4) = uVar2;
          uVar2 = FUN_805e5490(puVar5[2]);
          iVar4 = *piVar6;
          goto LAB_80076dc0;
        }
        iVar4 = thunk_FUN_805e5124(puVar5[1],s_noticeNumbers_806d6d68);
        if (iVar4 != 0) {
          FUN_8004a190(6,s_section__806d6d94,*puVar5,s__name__806d6da0,puVar5[1],s__value__806d6da8,
                       puVar5[2]);
          break;
        }
        if (*piVar3 == 0) {
          iVar4 = FUN_800766c0();
          if (iVar4 == 0) break;
          *piVar3 = iVar4;
        }
        else {
          iVar4 = *piVar3;
        }
        iVar7 = FUN_8007afd4(puVar5[2]);
        if ((iVar7 == 0) || (iVar8 = FUN_8006a3c4(iVar7), iVar8 == 0)) {
          FUN_8004a190(6,s_section__806d6d78,*puVar5,s__name__806d6d84,puVar5[1],s__value__806d6d8c,
                       puVar5[2]);
          break;
        }
        iVar4 = FUN_80076f6c(*(undefined4 *)(iVar4 + 4),iVar7);
        FUN_8006a2f4(iVar7,FUN_8007aa2c);
        iVar9 = iVar9 + 1;
      } while (iVar4 != 0);
    }
  }
LAB_80076f30:
  FUN_800765a8(puVar1);
  return (undefined4 *)0x0;
}


/* 0x80076f6c */

undefined4 FUN_80076f6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = FUN_8006a3c4(param_2);
    if (iVar1 <= iVar2) {
      return 1;
    }
    iVar1 = FUN_8006a3d8(param_2,iVar2);
    iVar1 = FUN_8007abe4(0,*(undefined4 *)(iVar1 + 4));
    if (iVar1 == 0) break;
    iVar1 = FUN_8006a1e8(param_1,iVar1);
    iVar2 = iVar2 + 1;
  } while (iVar1 != 0);
  FUN_8006a2f4(param_1,FUN_8001d310);
  return 0;
}


/* 0x8007700c */

undefined4 FUN_8007700c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  while (iVar1 = FUN_8006a3c4(param_2), iVar3 < iVar1) {
    puVar2 = (undefined4 *)FUN_8006a3d8(param_2,iVar3);
    FUN_8002ce54(param_3,s___sPolicy__806d6db0,param_4,&DAT_806d6dbc);
    FUN_80016f04(param_3,*puVar2);
    FUN_80028ed8(param_3,&DAT_806d6dc0);
    if (puVar2[1] == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      FUN_800770dc(param_3,puVar2[1],param_4 + 2);
      iVar3 = iVar3 + 1;
    }
  }
  return 1;
}


/* 0x800770dc */

void FUN_800770dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  while (iVar1 = FUN_8006a3c4(param_2), iVar3 < iVar1) {
    puVar2 = (undefined4 *)FUN_8006a3d8(param_2,iVar3);
    iVar1 = FUN_80057e34(*puVar2);
    if (iVar1 == 0xa4) {
      FUN_8002ce54(param_1,s___sCPS___s_806d6dc4,param_3,&DAT_806d6dd0,
                   *(undefined4 *)(puVar2[1] + 8));
      iVar3 = iVar3 + 1;
    }
    else if (iVar1 == 0xa5) {
      FUN_8002ce54(param_1,s___sUser_Notice__806d6dd4,param_3,&DAT_806d6de8);
      FUN_80077214(param_1,puVar2[1],param_3 + 2);
      iVar3 = iVar3 + 1;
    }
    else {
      FUN_8002ce54(param_1,s___sUnknown_Qualifier__806d6dec,param_3 + 2,&DAT_806d6e04);
      FUN_80016f04(param_1,*puVar2);
      FUN_80028ed8(param_1,&DAT_806d6e08);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}


/* 0x80077214 */

void FUN_80077214(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;

  if (*param_2 != 0) {
    piVar4 = (int *)*param_2;
    FUN_8002ce54(param_1,s___sOrganization___s_806d6e0c,param_3,&DAT_806d6e24,
                 *(undefined4 *)(*piVar4 + 8));
    iVar1 = FUN_8006a3c4(piVar4[1]);
    if (iVar1 < 2) {
      puVar5 = &DAT_806d6e2c;
    }
    else {
      puVar5 = &DAT_806d6e28;
    }
    FUN_8002ce54(param_1,s___sNumber_s__806d6e30,param_3,&DAT_806d6e40,puVar5);
    for (iVar1 = 0; iVar2 = FUN_8006a3c4(piVar4[1]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      uVar3 = FUN_8006a3d8(piVar4[1],iVar1);
      if (iVar1 != 0) {
        FUN_80028ed8(param_1,&DAT_806d6e44);
      }
      uVar3 = FUN_8007ab7c(0,uVar3);
      FUN_80028ed8(param_1,uVar3);
      FUN_800150b8(uVar3);
    }
    FUN_80028ed8(param_1,&DAT_806d6e48);
  }
  if (param_2[1] != 0) {
    FUN_8002ce54(param_1,s___sExplicit_Text___s_806d6e4c,param_3,&DAT_806d6e64,
                 *(undefined4 *)(param_2[1] + 8));
  }
  return;
}


/* 0x80077390 */

undefined4 FUN_80077390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_res8 [2];

  iVar3 = 0;
  local_res8[0] = param_3;
  while (iVar1 = FUN_8006a3c4(param_2), iVar3 < iVar1) {
    piVar2 = (int *)FUN_8006a3d8(param_2,iVar3);
    if (*piVar2 != 0) {
      if (*(int *)*piVar2 == 0) {
        local_res8[0] = FUN_80074770(0,((int *)*piVar2)[1],local_res8[0]);
      }
      else {
        FUN_8007a8f0(s_RelativeName_806d6ea8,s_<UNSUPPORTED>_806d6eb8,local_res8);
      }
    }
    if (piVar2[1] != 0) {
      FUN_8007a8f0(s_reasons_806d6ec8,s_<UNSUPPORTED>_806d6ed0,local_res8);
    }
    if (piVar2[2] == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      FUN_8007a8f0(s_CRLissuer_806d6ee0,s_<UNSUPPORTED>_806d6eec,local_res8);
      iVar3 = iVar3 + 1;
    }
  }
  return local_res8[0];
}


/* 0x8007748c */

int FUN_8007748c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  iVar5 = 0;
  iVar1 = FUN_80069dcc();
  iVar7 = 0;
  if (iVar1 == 0) {
LAB_800775a0:
    FUN_80077c48(iVar5);
    FUN_80077ce8(iVar6);
    FUN_8006a2f4(iVar1,FUN_8007770c);
    iVar1 = 0;
  }
  else {
    while( true ) {
      iVar6 = 0;
      iVar5 = FUN_8006a3c4(param_3);
      if (iVar5 <= iVar7) break;
      uVar2 = FUN_8006a3d8(param_3,iVar7);
      iVar5 = FUN_800750ec(param_1,param_2,uVar2);
      if (((iVar5 == 0) || (iVar6 = FUN_80077cc0(), iVar6 == 0)) ||
         (iVar3 = FUN_8006a1e8(iVar6,iVar5), iVar3 == 0)) goto LAB_800775a0;
      iVar5 = 0;
      piVar4 = (int *)FUN_800776e4();
      if (piVar4 == (int *)0x0) goto LAB_800775a0;
      iVar3 = FUN_8006a1e8(iVar1,piVar4);
      if (iVar3 == 0) {
        FUN_8007770c(piVar4);
        goto LAB_800775a0;
      }
      iVar3 = FUN_80077644();
      *piVar4 = iVar3;
      if (*piVar4 == 0) goto LAB_800775a0;
      *(int *)(*piVar4 + 4) = iVar6;
      iVar7 = iVar7 + 1;
      *(undefined4 *)*piVar4 = 0;
    }
  }
  return iVar1;
}


/* 0x800775f4 */

void FUN_800775f4(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8007761c */

void FUN_8007761c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dd58);
  return;
}


/* 0x80077644 */

void FUN_80077644(void)

{
  FUN_800224b0(&DAT_8064dd58);
  return;
}


/* 0x8007766c */

void FUN_8007766c(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dd58);
  return;
}


/* 0x80077694 */

void FUN_80077694(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800776bc */

void FUN_800776bc(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064ddb0);
  return;
}


/* 0x800776e4 */

void FUN_800776e4(void)

{
  FUN_800224b0(&DAT_8064ddb0);
  return;
}


/* 0x8007770c */

void FUN_8007770c(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064ddb0);
  return;
}


/* 0x80077734 */

void FUN_80077734(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8007775c */

void FUN_8007775c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dde0);
  return;
}


/* 0x80077784 */

void FUN_80077784(void)

{
  FUN_800224b0(&DAT_8064dde0);
  return;
}


/* 0x800777ac */

void FUN_800777ac(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dde0);
  return;
}


/* 0x800777e0 */

void FUN_800777e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_80017530(param_2);
  iVar3 = (*(int **)(param_1 + 0x34))[1];
  piVar1 = *(int **)(param_1 + 0x34);
  while( true ) {
    if (iVar3 == 0) {
      FUN_8007ab14(param_1,param_2);
      return;
    }
    if (iVar2 == *piVar1) break;
    iVar3 = piVar1[4];
    piVar1 = piVar1 + 3;
  }
  FUN_8003d35c(piVar1[1]);
  return;
}


/* 0x80077860 */

void FUN_80077860(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077888 */

void FUN_80077888(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064de14);
  return;
}


/* 0x800778b0 */

void FUN_800778b0(void)

{
  FUN_800224b0(&DAT_8064de14);
  return;
}


/* 0x800778d8 */

void FUN_800778d8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064de14);
  return;
}


/* 0x80077900 */

undefined4 FUN_80077900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_res8 [2];
  undefined1 auStack_60 [80];

  local_res8[0] = param_3;
  for (iVar3 = 0; iVar1 = FUN_8006a3c4(param_2), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    uVar2 = FUN_8006a3d8(param_2,iVar3);
    FUN_80016ee4(auStack_60,0x50,uVar2);
    FUN_8007a8f0(0,auStack_60,local_res8);
  }
  return local_res8[0];
}


/* 0x8007797c */

int FUN_8007797c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_80069dcc();
  iVar5 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    for (; iVar2 = FUN_8006a3c4(param_3), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      puVar3 = (undefined4 *)FUN_8006a3d8(param_3,iVar5);
      if (puVar3[2] == 0) {
        uVar4 = puVar3[1];
      }
      else {
        uVar4 = puVar3[2];
      }
      iVar2 = FUN_80057ee4(uVar4,0);
      if (iVar2 == 0) {
        FUN_8006a2f4(iVar1,FUN_80017288);
        FUN_8004a190(6,s_section__806d71c8,*puVar3,s__name__806d71d4,puVar3[1],s__value__806d71dc,
                     puVar3[2]);
        return 0;
      }
      FUN_8006a1e8(iVar1,iVar2);
    }
  }
  return iVar1;
}


/* 0x80077a90 */

void FUN_80077a90(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077ab8 */

void FUN_80077ab8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064de58);
  return;
}


/* 0x80077ae0 */

void FUN_80077ae0(void)

{
  FUN_800224b0(&DAT_8064de58);
  return;
}


/* 0x80077b08 */

void FUN_80077b08(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064de58);
  return;
}


/* 0x80077b30 */

void FUN_80077b30(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077b58 */

void FUN_80077b58(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064de9c);
  return;
}


/* 0x80077b80 */

void FUN_80077b80(void)

{
  FUN_800224b0(&DAT_8064de9c);
  return;
}


/* 0x80077ba8 */

void FUN_80077ba8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064de9c);
  return;
}


/* 0x80077bd0 */

void FUN_80077bd0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077bf8 */

void FUN_80077bf8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064df6c);
  return;
}


/* 0x80077c20 */

void FUN_80077c20(void)

{
  FUN_800224b0(&DAT_8064df6c);
  return;
}


/* 0x80077c48 */

void FUN_80077c48(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064df6c);
  return;
}


/* 0x80077c70 */

void FUN_80077c70(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077c98 */

void FUN_80077c98(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064df9c);
  return;
}


/* 0x80077cc0 */

void FUN_80077cc0(void)

{
  FUN_800224b0(&DAT_8064df9c);
  return;
}


/* 0x80077ce8 */

void FUN_80077ce8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064df9c);
  return;
}


/* 0x80077d10 */

int FUN_80077d10(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*param_2 != 0) {
      iVar1 = FUN_80014db8(*param_2 + 1,s_v3_ia5_c_806d74c0,0x55);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_805e4eb0(iVar1,param_2[2],*param_2);
        *(undefined1 *)(iVar1 + *param_2) = 0;
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}


/* 0x80077d9c */

int FUN_80077d9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_3 != 0) {
    iVar1 = FUN_8001d2c0(0x16);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_805e5490(param_3);
    iVar3 = FUN_8001d1a4(iVar1,param_3,uVar2);
    if (iVar3 != 0) {
      return iVar1;
    }
    FUN_8001d310(iVar1);
  }
  return 0;
}


/* 0x80077e10 */

void FUN_80077e10(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077e38 */

void FUN_80077e38(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064dfe8);
  return;
}


/* 0x80077e60 */

void FUN_80077e60(void)

{
  FUN_800224b0(&DAT_8064dfe8);
  return;
}


/* 0x80077e88 */

void FUN_80077e88(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064dfe8);
  return;
}


/* 0x80077eb0 */

void FUN_80077eb0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80077ed8 */

void FUN_80077ed8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064e018);
  return;
}


/* 0x80077f00 */

void FUN_80077f00(void)

{
  FUN_800224b0(&DAT_8064e018);
  return;
}


/* 0x80077f28 */

void FUN_80077f28(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064e018);
  return;
}


/* 0x80077f50 */

int FUN_80077f50(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_70 [80];

  for (iVar6 = 0; iVar1 = FUN_8006a3c4(param_2), iVar6 < iVar1; iVar6 = iVar6 + 1) {
    puVar2 = (undefined4 *)FUN_8006a3d8(param_2,iVar6);
    param_3 = FUN_80074800(param_1,puVar2[1],param_3);
    uVar5 = 0;
    if (param_3 == 0) goto LAB_80078064;
    iVar1 = FUN_8006a3d8(param_3,iVar6);
    FUN_80016ee4(auStack_70,0x50,*puVar2);
    iVar3 = FUN_805e5490(auStack_70);
    iVar4 = FUN_805e5490(*(undefined4 *)(iVar1 + 4));
    iVar3 = FUN_80014db8(iVar3 + iVar4 + 5,s_v3_info_c_806d7590,0x75);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_805e52d0(iVar3,auStack_70);
    FUN_805e5090(iVar3,&DAT_806d759c);
    FUN_805e5090(iVar3,*(undefined4 *)(iVar1 + 4));
    FUN_800150b8(*(undefined4 *)(iVar1 + 4));
    *(int *)(iVar1 + 4) = iVar3;
  }
  uVar5 = param_2;
  if (param_3 == 0) {
LAB_80078064:
    param_3 = FUN_80069dcc(uVar5);
  }
  return param_3;
}


/* 0x80078094 */

int FUN_80078094(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;

  iVar1 = FUN_80069dcc();
  iVar6 = 0;
  if (iVar1 == 0) {
LAB_80078208:
    iVar1 = 0;
  }
  else {
    for (; iVar2 = FUN_8006a3c4(param_3), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      iVar2 = FUN_8006a3d8(param_3,iVar6);
      piVar3 = (int *)FUN_80077e60();
      if (((piVar3 == (int *)0x0) || (iVar4 = FUN_8006a1e8(iVar1,piVar3), iVar4 == 0)) ||
         (iVar4 = FUN_805e50d0(*(undefined4 *)(iVar2 + 4),0x3b), iVar4 == 0)) {
LAB_800781f8:
        FUN_8006a2f4(iVar1,FUN_80077e88);
        goto LAB_80078208;
      }
      local_34 = iVar4 + 1;
      local_30 = *(undefined4 *)(iVar2 + 8);
      iVar4 = iVar4 - *(int *)(iVar2 + 4);
      FUN_80077c48(piVar3[1]);
      iVar5 = FUN_800750ec(param_1,param_2,auStack_38);
      piVar3[1] = iVar5;
      if ((piVar3[1] == 0) ||
         (iVar5 = FUN_80014db8(iVar4 + 1,s_v3_info_c_806d75a0,0xa4), iVar5 == 0)) goto LAB_800781f8;
      FUN_805e5570(iVar5,*(undefined4 *)(iVar2 + 4),iVar4);
      *(undefined1 *)(iVar5 + iVar4) = 0;
      iVar2 = FUN_80057ee4(iVar5,0);
      *piVar3 = iVar2;
      if (*piVar3 == 0) {
        FUN_8004a190(2,s_value__806d75ac,iVar5);
        FUN_800150b8(iVar5);
        goto LAB_800781f8;
      }
      FUN_800150b8(iVar5);
    }
  }
  return iVar1;
}


/* 0x80078240 */

undefined4 FUN_80078240(undefined4 param_1,undefined4 *param_2)

{
  FUN_80016f04(param_1,*param_2);
  return 2;
}


/* 0x80078270 */

bool FUN_80078270(undefined4 param_1)

{
  int iVar1;

  if ((DAT_806d765c == 0) && (DAT_806d765c = FUN_80069dec(&LAB_800782d4), DAT_806d765c == 0)) {
    return false;
  }
  iVar1 = FUN_8006a1e8(DAT_806d765c,param_1);
  return iVar1 != 0;
}


/* 0x800782ec */

undefined4 FUN_800782ec(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_48 [14];
  int *local_10 [2];

  if (param_1 < 0) {
    uVar2 = 0;
  }
  else {
    local_48[0] = param_1;
    local_10[0] = local_48;
    puVar1 = (undefined4 *)FUN_80058550(local_10,&PTR_DAT_806d7600,0x17,4,&LAB_800782d4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
      if (DAT_806d765c != 0) {
        iVar3 = FUN_8006a0dc(DAT_806d765c,local_48);
        uVar2 = 0;
        if (iVar3 != -1) {
          uVar2 = FUN_8006a3d8(DAT_806d765c);
        }
      }
    }
    else {
      uVar2 = *puVar1;
    }
  }
  return uVar2;
}


/* 0x8007839c */

undefined4 FUN_8007839c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057e34(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800782ec(iVar1);
  }
  return uVar2;
}


/* 0x800783d0 */

undefined4 FUN_800783d0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == -1) {
      return 1;
    }
    iVar1 = FUN_80078270(param_1);
    param_1 = param_1 + 0xe;
    if (iVar1 == 0) break;
    iVar1 = *param_1;
  }
  return 0;
}


/* 0x80078434 */

undefined4 FUN_80078434(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800782ec(param_2);
  if ((iVar1 == 0) ||
     (puVar2 = (undefined4 *)FUN_80014db8(0x38,s_v3_lib_c_806d7660,0x82),
     puVar2 == (undefined4 *)0x0)) {
    uVar3 = 0;
  }
  else {
    FUN_805e4eb0(puVar2,iVar1,0x38);
    *puVar2 = param_1;
    puVar2[1] = puVar2[1] | 1;
    uVar3 = FUN_80078270();
  }
  return uVar3;
}


/* 0x800784cc */

void FUN_800784cc(void)

{
  FUN_8006a2f4(DAT_806d765c,FUN_80078504);
  DAT_806d765c = 0;
  return;
}


/* 0x80078504 */

void FUN_80078504(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    FUN_800150b8();
  }
  return;
}


/* 0x8007853c */

undefined4 FUN_8007853c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_8007839c();
  uVar2 = 0;
  if (iVar1 != 0) {
    local_10[0] = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = (**(code **)(iVar1 + 0x14))(0,local_10,**(undefined4 **)(param_1 + 8));
    }
    else {
      uVar2 = FUN_8001fbd0(0,local_10,**(undefined4 **)(param_1 + 8),*(undefined4 *)(iVar1 + 8));
    }
  }
  return uVar2;
}


/* 0x800785bc */

undefined4 FUN_800785bc(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;

  if (param_1 != 0) {
    uVar4 = 0;
    if (param_4 != (uint *)0x0) {
      uVar4 = *param_4 + 1;
    }
    uVar4 = uVar4 & (int)~uVar4 >> 0x1f;
    puVar5 = (undefined4 *)0x0;
    while (iVar1 = FUN_8006a3c4(param_1), puVar2 = puVar5, (int)uVar4 < iVar1) {
      puVar2 = (undefined4 *)FUN_8006a3d8(param_1,uVar4);
      iVar1 = FUN_80057e34(*puVar2);
      if (iVar1 == param_2) {
        if (param_4 != (uint *)0x0) {
          *param_4 = uVar4;
          break;
        }
        if (puVar5 != (undefined4 *)0x0) {
          if (param_3 == (undefined4 *)0x0) {
            return 0;
          }
          *param_3 = 0xfffffffe;
          return 0;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar2;
      }
      else {
        uVar4 = uVar4 + 1;
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        uVar3 = FUN_800701c0(puVar2);
        *param_3 = uVar3;
      }
      uVar3 = FUN_8007853c(puVar2);
      return uVar3;
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
  }
  return 0;
}


/* 0x80078700 */

uint FUN_80078700(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 )

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  param_5 = param_5 & 0xf;
  iVar4 = -1;
  if (param_5 != 1) {
    iVar4 = FUN_8006fbc0(*param_1,param_2,0xffffffff);
  }
  if (iVar4 < 0) {
    if (param_5 == 3 || param_5 == 5) {
      return 0;
    }
  }
  else {
    if (param_5 == 4) {
      return 1;
    }
    if (param_5 == 0) {
      return 0;
    }
    if (param_5 == 5) {
      iVar4 = FUN_8006a038(*param_1,iVar4);
      uVar1 = (uint)(iVar4 == 0);
      goto LAB_80078830;
    }
  }
  iVar2 = FUN_80075bdc(param_2,param_4,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar4 < 0) {
    if (*param_1 == 0) {
      iVar4 = FUN_80069dcc();
      *param_1 = iVar4;
      if (*param_1 == 0) {
        return 0xffffffff;
      }
    }
    iVar4 = FUN_8006a1e8(*param_1,iVar2);
    uVar1 = (uint)(iVar4 == 0);
  }
  else {
    uVar3 = FUN_8006a3d8(*param_1,iVar4);
    FUN_80026598(uVar3);
    iVar4 = FUN_8006a400(*param_1,iVar4,iVar2);
    uVar1 = (uint)(iVar4 == 0);
  }
LAB_80078830:
  return -uVar1 | 1;
}


/* 0x80078870 */

void FUN_80078870(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80078898 */

void FUN_80078898(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064e068);
  return;
}


/* 0x800788c0 */

void FUN_800788c0(void)

{
  FUN_800224b0(&DAT_8064e068);
  return;
}


/* 0x800788e8 */

void FUN_800788e8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064e068);
  return;
}


/* 0x80078910 */

undefined4 FUN_80078910(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8002ce54(param_3,&DAT_806d76d4,param_4,&DAT_806d76d8);
  if (*param_2 != 0) {
    FUN_80028dd0(param_3,s_Not_Before__806d76dc,0xc);
    FUN_80024630(param_3,*param_2);
    if (param_2[1] != 0) {
      FUN_80028dd0(param_3,&DAT_806d76ec,2);
    }
  }
  if (param_2[1] != 0) {
    FUN_80028dd0(param_3,s_Not_After__806d76f0,0xb);
    FUN_80024630(param_3,param_2[1]);
  }
  return 1;
}


/* 0x800789d0 */

void FUN_800789d0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0) {
    return;
  }
  if (param_4 != 0) {
    iVar1 = FUN_8006a3c4(param_2);
    iVar3 = 0;
    if (iVar1 != 0) goto LAB_80078a58;
  }
  FUN_8002ce54(param_1,&DAT_806d7700,param_3,&DAT_806d7704);
  iVar1 = FUN_8006a3c4(param_2);
  iVar3 = 0;
  if (iVar1 == 0) {
    FUN_80028ed8(param_1,s_<EMPTY>_806d7708);
    iVar3 = 0;
  }
LAB_80078a58:
  do {
    iVar1 = FUN_8006a3c4(param_2);
    if (iVar1 <= iVar3) {
      return;
    }
    if (param_4 == 0) {
      if (0 < iVar3) {
        FUN_8002ce54(param_1,&DAT_806d771c);
      }
    }
    else {
      FUN_8002ce54(param_1,&DAT_806d7714,param_3,&DAT_806d7718);
    }
    iVar1 = FUN_8006a3d8(param_2,iVar3);
    if (*(int *)(iVar1 + 4) == 0) {
      uVar2 = *(undefined4 *)(iVar1 + 8);
LAB_80078ae4:
      FUN_80028ed8(param_1,uVar2);
    }
    else {
      if (*(int *)(iVar1 + 8) == 0) {
        uVar2 = *(undefined4 *)(iVar1 + 4);
        goto LAB_80078ae4;
      }
      FUN_8002ce54(param_1,s__s__s_806d7720,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
    }
    if (param_4 == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      FUN_80028ed8(param_1,&DAT_806d7728);
      iVar3 = iVar3 + 1;
    }
  } while( true );
}


/* 0x80078b50 */

uint FUN_80078b50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_30 [2];

  iVar4 = 0;
  iVar6 = 0;
  uVar5 = 1;
  iVar1 = FUN_8007839c(param_2);
  if (iVar1 == 0) {
    uVar7 = 0;
LAB_80078c10:
    uVar5 = FUN_80078f30(param_1,param_2,param_3,param_4,uVar7);
    return uVar5;
  }
  local_30[0] = *(undefined4 *)(*(int *)(param_2 + 8) + 8);
  if (*(int *)(iVar1 + 8) == 0) {
    iVar2 = (**(code **)(iVar1 + 0x14))(0,local_30,**(undefined4 **)(param_2 + 8));
  }
  else {
    iVar2 = FUN_8001fbd0(0,local_30,**(undefined4 **)(param_2 + 8),*(undefined4 *)(iVar1 + 8));
  }
  if (iVar2 == 0) {
    uVar7 = 1;
    goto LAB_80078c10;
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      if (*(int *)(iVar1 + 0x2c) != 0) {
        iVar3 = (**(code **)(iVar1 + 0x2c))(iVar1,iVar2,param_1,param_4);
        uVar5 = -(uint)(iVar3 != 0) & 1;
        goto LAB_80078cf0;
      }
    }
    else {
      iVar6 = (**(code **)(iVar1 + 0x24))(iVar1,iVar2,0);
      if (iVar6 != 0) {
        FUN_800789d0(param_1,iVar6,param_4,*(uint *)(iVar1 + 4) & 4);
        goto LAB_80078cf0;
      }
    }
  }
  else {
    iVar4 = (**(code **)(iVar1 + 0x1c))(iVar1,iVar2);
    if (iVar4 != 0) {
      FUN_8002ce54(param_1,s___s_s_806d772c,param_4,&DAT_806d7734,iVar4);
      goto LAB_80078cf0;
    }
  }
  uVar5 = 0;
LAB_80078cf0:
  FUN_8006a2f4(iVar6,FUN_8007aa2c);
  if (iVar4 != 0) {
    FUN_800150b8(iVar4);
  }
  if (*(int *)(iVar1 + 8) == 0) {
    (**(code **)(iVar1 + 0x10))(iVar2);
    return uVar5;
  }
  FUN_80021fa0(iVar2,*(undefined4 *)(iVar1 + 8));
  return uVar5;
}


/* 0x80078d74 */

undefined4
FUN_80078d74(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = FUN_8006a3c4(param_3);
  uVar2 = 1;
  if (0 < iVar1) {
    if (param_2 != 0) {
      FUN_8002ce54(param_1,s___s_s__806d7738,param_5,&DAT_806d7740,param_2);
      param_5 = param_5 + 3;
    }
    iVar1 = 0;
    do {
      iVar3 = FUN_8006a3c4(param_3);
      if (iVar3 <= iVar1) {
        return 1;
      }
      iVar3 = FUN_8006a3d8(param_3,iVar1);
      if ((param_5 != 0) &&
         (iVar4 = FUN_8002ce54(param_1,&DAT_806d7744,param_5,&DAT_806d7748), iVar4 < 1)) {
        return 0;
      }
      uVar2 = FUN_80070198(iVar3);
      FUN_80016f04(param_1,uVar2);
      iVar4 = FUN_800701c0(iVar3);
      pcVar5 = &DAT_806d7760;
      if (iVar4 != 0) {
        pcVar5 = s_critical_806d7754;
      }
      iVar4 = FUN_8002ce54(param_1,s____s_806d774c,pcVar5,&DAT_806d7764);
      if (iVar4 < 1) break;
      iVar4 = FUN_80078b50(param_1,iVar3,param_4,param_5 + 4);
      if (iVar4 == 0) {
        FUN_8002ce54(param_1,&DAT_806d7768,param_5 + 4,&DAT_806d776c);
        FUN_800244b4(param_1,*(undefined4 *)(iVar3 + 8));
      }
      iVar3 = FUN_80028dd0(param_1,&DAT_806d7770,1);
      iVar1 = iVar1 + 1;
    } while (0 < iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80078f30 */

undefined4 FUN_80078f30(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined *puVar3;

  param_3 = param_3 & 0xf0000;
  if (param_3 == 0x10000) {
    if (param_5 == 0) {
      pcVar2 = s___s<Not_Supported>_806d778c;
      puVar3 = &DAT_806d77a0;
    }
    else {
      pcVar2 = s___s<Parse_Error>_806d7774;
      puVar3 = &DAT_806d7788;
    }
    FUN_8002ce54(param_1,pcVar2,param_4,puVar3);
    uVar1 = 1;
  }
  else if (param_3 < 0x10001) {
    uVar1 = 1;
    if (param_3 == 0) {
      uVar1 = 0;
    }
  }
  else if (param_3 == 0x20000) {
    uVar1 = FUN_8001d5e8(param_1,(*(undefined4 **)(param_2 + 8))[2],**(undefined4 **)(param_2 + 8),
                         param_4,0xffffffff);
  }
  else {
    uVar1 = 1;
    if (param_3 == 0x30000) {
      uVar1 = FUN_80028780(param_1,(*(undefined4 **)(param_2 + 8))[2],**(undefined4 **)(param_2 + 8)
                          );
    }
  }
  return uVar1;
}


/* 0x80079010 */

undefined4 FUN_80079010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80078b50(iVar1,param_2,param_3,param_4);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x800790a8 */

undefined4 FUN_800790a8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x24) & 0x100) == 0) {
    FUN_80013670(9,3,s_v3_purp_c_806d7960,0x71);
    FUN_80079610(param_1);
    FUN_80013670(10,3,s_v3_purp_c_806d796c,0x73);
  }
  uVar1 = 1;
  if (param_2 != -1) {
    iVar2 = FUN_800792b0(param_2);
    if (iVar2 == -1) {
      uVar1 = 0xffffffff;
    }
    else {
      iVar2 = FUN_800791ec(iVar2);
      uVar1 = (**(code **)(iVar2 + 0xc))(iVar2,param_1,param_3);
    }
  }
  return uVar1;
}


/* 0x80079168 */

bool FUN_80079168(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_800792b0(param_2);
  if (iVar1 != -1) {
    *param_1 = param_2;
  }
  return iVar1 != -1;
}


/* 0x800791b4 */

int FUN_800791b4(void)

{
  int iVar1;

  if (DAT_806d795c == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = FUN_8006a3c4();
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}


/* 0x800791ec */

undefined * FUN_800791ec(uint param_1)

{
  undefined *puVar1;

  if ((int)param_1 < 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_1 < 8) {
    puVar1 = &DAT_806d77b0 + param_1 * 0x1c;
  }
  else {
    puVar1 = (undefined *)FUN_8006a3d8(DAT_806d795c,param_1 - 8);
  }
  return puVar1;
}


/* 0x8007924c */

int FUN_8007924c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_800791b4();
    if (iVar1 <= iVar2) {
      return -1;
    }
    iVar1 = FUN_800791ec(iVar2);
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 0x14),param_1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


/* 0x800792b0 */

uint FUN_800792b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_28 [8];

  uVar2 = param_1 - 1;
  if (7 < uVar2) {
    if (DAT_806d795c != 0) {
      local_28[0] = param_1;
      iVar1 = FUN_8006a0dc(DAT_806d795c,local_28);
      if (iVar1 != -1) {
        return iVar1 + 8;
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8007930c */

undefined4
FUN_8007930c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800792b0();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_80014db8(0x1c,s_v3_purp_c_806d7978,0xb9);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2[2] = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_800791ec(iVar1);
  }
  if ((puVar2[2] & 2) != 0) {
    FUN_800150b8(puVar2[4]);
    FUN_800150b8(puVar2[5]);
  }
  uVar3 = FUN_8003d35c(param_5);
  puVar2[4] = uVar3;
  uVar3 = FUN_8003d35c(param_6);
  puVar2[5] = uVar3;
  if (puVar2[4] == 0) {
    return 0;
  }
  if (puVar2[5] == 0) {
    return 0;
  }
  puVar2[2] = puVar2[2] & 1;
  puVar2[2] = puVar2[2] | param_3 & 0xfffffffe | 2;
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[3] = param_4;
  puVar2[6] = param_7;
  if (iVar1 != -1) {
    return 1;
  }
  if ((DAT_806d795c == 0) && (DAT_806d795c = FUN_80069dec(&LAB_80079090), DAT_806d795c == 0)) {
    return 0;
  }
  iVar1 = FUN_8006a1e8(DAT_806d795c,puVar2);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}


/* 0x800794a0 */

void FUN_800794a0(int param_1)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 8) & 1) != 0)) {
    if ((*(uint *)(param_1 + 8) & 2) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 0x10));
      FUN_800150b8(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x80079508 */

void FUN_80079508(void)

{
  undefined *puVar1;
  uint uVar2;

  puVar1 = &DAT_806d77b0;
  uVar2 = 0;
  FUN_8006a2f4(DAT_806d795c,FUN_800794a0);
  do {
    FUN_800794a0(puVar1);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 0x1c;
  } while (uVar2 < 8);
  DAT_806d795c = 0;
  return;
}


/* 0x800795b0 */

bool FUN_800795b0(void)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int local_10 [2];

  uVar1 = FUN_80070198();
  local_10[0] = FUN_80057e34(uVar1);
  if (local_10[0] == 0) {
    bVar3 = false;
  }
  else {
    iVar2 = FUN_80058550(local_10,&DAT_806d7984,5,4,&LAB_800795a0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}


/* 0x80079610 */

void FUN_80079610(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if ((param_1[9] & 0x100) != 0) {
    return;
  }
  uVar1 = FUN_8004a224();
  FUN_8006d3b4(param_1,uVar1,param_1 + 0xf,0);
  uVar1 = FUN_8006c1c8(param_1);
  uVar2 = FUN_8006c190(param_1);
  iVar3 = FUN_8006c598(uVar1,uVar2);
  if (iVar3 == 0) {
    param_1[9] = param_1[9] | 0x20;
  }
  iVar3 = FUN_80016a10(*(undefined4 *)*param_1);
  if (iVar3 == 0) {
    param_1[9] = param_1[9] | 0x40;
  }
  piVar4 = (int *)FUN_8006df3c(param_1,0x57,0,0);
  if (piVar4 == (int *)0x0) goto LAB_80079750;
  if (*piVar4 != 0) {
    param_1[9] = param_1[9] | 0x10;
  }
  uVar1 = 0xffffffff;
  if (piVar4[1] == 0) {
LAB_80079734:
    param_1[8] = uVar1;
  }
  else {
    if ((*(int *)(piVar4[1] + 4) != 0x102) && (*piVar4 != 0)) {
      uVar1 = FUN_80016a10(piVar4[1]);
      goto LAB_80079734;
    }
    param_1[9] = param_1[9] | 0x80;
    param_1[8] = 0;
  }
  FUN_800753e8(piVar4);
  param_1[9] = param_1[9] | 1;
LAB_80079750:
  piVar4 = (int *)FUN_8006df3c(param_1,0x53,0,0);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 < 1) {
      param_1[10] = 0;
    }
    else {
      param_1[10] = (uint)*(byte *)piVar4[2];
      if (1 < *piVar4) {
        param_1[10] = param_1[10] | (uint)*(byte *)(piVar4[2] + 1) << 8;
      }
    }
    param_1[9] = param_1[9] | 2;
    FUN_80022cb8();
  }
  param_1[0xb] = 0;
  iVar3 = FUN_8006df3c(param_1,0x7e,0,0);
  if (iVar3 != 0) {
    iVar7 = 0;
    param_1[9] = param_1[9] | 4;
LAB_80079804:
    iVar5 = FUN_8006a3c4(iVar3);
    if (iVar7 < iVar5) {
      uVar1 = FUN_8006a3d8(iVar3,iVar7);
      iVar5 = FUN_80057e34(uVar1);
      if (iVar5 == 0x85) {
        uVar6 = param_1[0xb] | 0x40;
      }
      else {
        if (0x85 < iVar5) {
          if (iVar5 == 0x8b) {
LAB_80079900:
            uVar6 = param_1[0xb] | 0x10;
            goto LAB_8007992c;
          }
          if (iVar5 < 0x8c) {
            if (iVar5 == 0x89) goto LAB_80079900;
            iVar7 = iVar7 + 1;
          }
          else {
            if (iVar5 == 0xb4) {
              uVar6 = param_1[0xb] | 0x20;
              goto LAB_8007992c;
            }
            if (iVar5 == 0x129) {
              uVar6 = param_1[0xb] | 0x80;
              goto LAB_8007992c;
            }
            iVar7 = iVar7 + 1;
          }
          goto LAB_80079804;
        }
        if (iVar5 == 0x82) {
          uVar6 = param_1[0xb] | 2;
        }
        else if (iVar5 < 0x83) {
          if (iVar5 != 0x81) {
            iVar7 = iVar7 + 1;
            goto LAB_80079804;
          }
          uVar6 = param_1[0xb] | 1;
        }
        else {
          if (iVar5 == 0x83) {
            uVar6 = param_1[0xb] | 8;
            goto LAB_8007992c;
          }
          if (iVar5 != 0x84) {
            iVar7 = iVar7 + 1;
            goto LAB_80079804;
          }
          uVar6 = param_1[0xb] | 4;
        }
      }
LAB_8007992c:
      param_1[0xb] = uVar6;
      iVar7 = iVar7 + 1;
      goto LAB_80079804;
    }
    FUN_8006a2f4(iVar3,FUN_80017288);
  }
  piVar4 = (int *)FUN_8006df3c(param_1,0x47,0,0);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 < 1) {
      param_1[0xc] = 0;
    }
    else {
      param_1[0xc] = (uint)*(byte *)piVar4[2];
    }
    param_1[9] = param_1[9] | 8;
    FUN_80022cb8();
  }
  uVar1 = FUN_8006df3c(param_1,0x52,0,0);
  param_1[0xd] = uVar1;
  iVar3 = 0;
  uVar1 = FUN_8006df3c(param_1,0x5a,0,0);
  param_1[0xe] = uVar1;
  do {
    while( true ) {
      iVar7 = FUN_8006de28(param_1);
      if (iVar7 <= iVar3) goto LAB_80079a34;
      uVar1 = FUN_8006dec8(param_1,iVar3);
      iVar7 = FUN_800701c0(uVar1);
      if (iVar7 != 0) break;
      iVar3 = iVar3 + 1;
    }
    iVar7 = FUN_800795b0(uVar1);
    iVar3 = iVar3 + 1;
  } while (iVar7 != 0);
  param_1[9] = param_1[9] | 0x200;
LAB_80079a34:
  param_1[9] = param_1[9] | 0x100;
  return;
}


/* 0x80079a5c */

byte FUN_80079a5c(int param_1)

{
  byte bVar1;

  if (((*(uint *)(param_1 + 0x24) & 2) == 0) || (bVar1 = 0, (*(uint *)(param_1 + 0x28) & 4) != 0)) {
    if ((*(uint *)(param_1 + 0x24) & 1) == 0) {
      bVar1 = 3;
      if ((*(uint *)(param_1 + 0x24) & 0x60) != 0x60) {
        bVar1 = -((*(uint *)(param_1 + 0x24) & 2) != 0) & 3U | 2;
      }
    }
    else {
      bVar1 = (*(uint *)(param_1 + 0x24) & 0x10) != 0;
    }
  }
  return bVar1;
}


/* 0x80079ad0 */

uint FUN_80079ad0(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_80079a5c();
  uVar2 = 0;
  if (uVar1 != 0) {
    if ((*(uint *)(param_1 + 0x24) & 8) == 0) {
      uVar2 = uVar1 ^ 2;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x30) & 4;
    }
    uVar2 = uVar1 & -(uint)(uVar2 != 0);
  }
  return uVar2;
}


/* 0x80079b28 */

uint FUN_80079b28(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (((*(uint *)(param_2 + 0x24) & 4) == 0) || (uVar1 = 0, (*(uint *)(param_2 + 0x2c) & 2) != 0)) {
    if (param_3 == 0) {
      if ((((*(uint *)(param_2 + 0x24) & 2) == 0) ||
          (uVar1 = 0, (*(uint *)(param_2 + 0x28) & 0x80) != 0)) &&
         (uVar1 = 1, (*(uint *)(param_2 + 0x24) & 8) != 0)) {
        uVar1 = (uint)((*(uint *)(param_2 + 0x30) & 0x80) != 0);
      }
    }
    else {
      uVar1 = FUN_80079ad0();
    }
  }
  return uVar1;
}


/* 0x80079bb8 */

uint FUN_80079bb8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (((*(uint *)(param_2 + 0x24) & 4) == 0) || (uVar1 = 0, (*(uint *)(param_2 + 0x2c) & 0x11) != 0)
     ) {
    if (param_3 == 0) {
      if ((((*(uint *)(param_2 + 0x24) & 8) == 0) ||
          (uVar1 = 0, (*(uint *)(param_2 + 0x30) & 0x40) != 0)) &&
         (uVar1 = 1, (*(uint *)(param_2 + 0x24) & 2) != 0)) {
        uVar1 = (uint)((*(uint *)(param_2 + 0x28) & 0xa0) != 0);
      }
    }
    else {
      uVar1 = FUN_80079ad0();
    }
  }
  return uVar1;
}


/* 0x80079c48 */

uint FUN_80079c48(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_80079bb8();
  if ((uVar1 != 0 && param_3 == 0) && ((*(uint *)(param_2 + 0x24) & 2) != 0)) {
    uVar1 = uVar1 & -(uint)((*(uint *)(param_2 + 0x28) & 0x20) != 0);
  }
  return uVar1;
}


/* 0x80079cb8 */

uint FUN_80079cb8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (((*(uint *)(param_1 + 0x24) & 4) == 0) || (uVar1 = 0, (*(uint *)(param_1 + 0x2c) & 4) != 0)) {
    if (param_2 == 0) {
      uVar1 = 1;
      if ((*(uint *)(param_1 + 0x24) & 8) != 0) {
        if ((*(uint *)(param_1 + 0x30) & 0x20) == 0) {
          uVar1 = *(uint *)(param_1 + 0x30) >> 6 & 2;
        }
        else {
          uVar1 = 1;
        }
      }
    }
    else {
      uVar2 = FUN_80079a5c(param_1);
      uVar1 = 0;
      if (uVar2 != 0) {
        if ((*(uint *)(param_1 + 0x24) & 8) == 0) {
          uVar1 = uVar2 ^ 2;
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x30) & 2;
        }
        uVar1 = uVar2 & -(uint)(uVar1 != 0);
      }
    }
  }
  return uVar1;
}


/* 0x80079d6c */

uint FUN_80079d6c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_80079cb8(param_2,param_3);
  if ((uVar1 != 0 && param_3 == 0) && ((*(uint *)(param_2 + 0x24) & 2) != 0)) {
    uVar1 = uVar1 & -(uint)((*(uint *)(param_2 + 0x28) & 0xc0) != 0);
  }
  return uVar1;
}


/* 0x80079de4 */

uint FUN_80079de4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_80079cb8(param_2,param_3);
  if ((uVar1 != 0 && param_3 == 0) && ((*(uint *)(param_2 + 0x24) & 2) != 0)) {
    uVar1 = uVar1 & -(uint)((*(uint *)(param_2 + 0x28) & 0x20) != 0);
  }
  return uVar1;
}


/* 0x80079e5c */

uint FUN_80079e5c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 1;
    if ((*(uint *)(param_2 + 0x24) & 2) != 0) {
      uVar1 = (uint)((*(uint *)(param_2 + 0x28) & 2) != 0);
    }
  }
  else {
    uVar1 = FUN_80079a5c();
    uVar1 = uVar1 & -(uint)(uVar1 != 2);
  }
  return uVar1;
}


/* 0x80079eb4 */

int FUN_80079eb4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_80079a5c(param_2);
    if (iVar1 == 2) {
      if ((*(uint *)(param_2 + 0x24) & 8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (uint)((*(uint *)(param_2 + 0x30) & 7) != 0) << 1;
      }
    }
  }
  return iVar1;
}


/* 0x80079f24 */

int FUN_80079f24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  uVar1 = FUN_8006c1c8();
  uVar2 = FUN_8006c190(param_2);
  iVar3 = FUN_8006c598(uVar1,uVar2);
  iVar4 = 0x1d;
  if (iVar3 == 0) {
    FUN_80079610(param_1);
    FUN_80079610(param_2);
    if (*(int *)(param_2 + 0x38) != 0) {
      if (((**(int **)(param_2 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
         (iVar3 = FUN_800162b0(**(int **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x34)),
         iVar3 != 0)) {
        return 0x1e;
      }
      if (*(int *)(*(int *)(param_2 + 0x38) + 8) != 0) {
        uVar1 = FUN_8006c1d8(param_1);
        iVar3 = FUN_80016310(uVar1,*(undefined4 *)(*(int *)(param_2 + 0x38) + 8));
        if (iVar3 != 0) {
          return 0x1f;
        }
      }
      iVar3 = 0;
      if (*(int *)(*(int *)(param_2 + 0x38) + 4) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x38) + 4);
        iVar4 = 0;
        do {
          iVar5 = FUN_8006a3c4(uVar1);
          if (iVar5 <= iVar4) goto LAB_8007a038;
          piVar6 = (int *)FUN_8006a3d8(uVar1,iVar4);
          iVar4 = iVar4 + 1;
        } while (*piVar6 != 4);
        iVar3 = piVar6[1];
LAB_8007a038:
        if (iVar3 != 0) {
          uVar1 = FUN_8006c190(param_1);
          iVar3 = FUN_8006c598(iVar3,uVar1);
          if (iVar3 != 0) {
            return 0x1f;
          }
        }
      }
    }
    iVar4 = 0;
    if ((*(uint *)(param_1 + 0x24) & 2) != 0) {
      iVar4 = (uint)((*(uint *)(param_1 + 0x28) & 4) == 0) << 5;
    }
  }
  return iVar4;
}


/* 0x8007a0a0 */

void FUN_8007a0a0(undefined4 param_1,undefined4 *param_2)

{
  FUN_8007b268(param_2[2],*param_2);
  return;
}


/* 0x8007a0c8 */

undefined4 * FUN_8007a0c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_18 [2];

  puVar1 = (undefined4 *)FUN_8001d2c0(4);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_8007b340(param_3,local_18);
    puVar1[2] = uVar2;
    if (puVar1[2] == 0) {
      FUN_8001d310(puVar1);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = local_18[0];
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x8007a140 */

int FUN_8007a140(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_40 [40];
  undefined4 local_18 [2];

  iVar1 = thunk_FUN_805e5124(param_3,&DAT_806d79d8);
  if (iVar1 == 0) {
    iVar1 = FUN_8001d2c0(4);
    iVar2 = 0;
    if (iVar1 != 0) {
      if (param_2 != (int *)0x0) {
        if (*param_2 == 1) {
          return iVar1;
        }
        if ((param_2[3] != 0) || (param_2[2] != 0)) {
          if (param_2[3] == 0) {
            iVar2 = *(int *)(*(int *)param_2[2] + 0x18);
          }
          else {
            iVar2 = *(int *)(*(int *)param_2[3] + 0x14);
          }
          puVar4 = *(undefined4 **)(iVar2 + 4);
          if (puVar4 != (undefined4 *)0x0) {
            uVar3 = FUN_8004a224();
            FUN_8004a6e4(puVar4[2],*puVar4,auStack_40,local_18,uVar3,0);
            iVar2 = FUN_8001d1a4(iVar1,auStack_40,local_18[0]);
            if (iVar2 != 0) {
              return iVar1;
            }
          }
        }
      }
      FUN_8001d310(iVar1);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = FUN_8007a0c8(param_1,param_2,param_3);
  }
  return iVar2;
}


/* 0x8007a270 */

void FUN_8007a270(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8007a298 */

void FUN_8007a298(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064e0b8);
  return;
}


/* 0x8007a2c0 */

void FUN_8007a2c0(void)

{
  FUN_800224b0(&DAT_8064e0b8);
  return;
}


/* 0x8007a2e8 */

void FUN_8007a2e8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064e0b8);
  return;
}


/* 0x8007a310 */

void FUN_8007a310(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8007a338 */

void FUN_8007a338(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064e0fc);
  return;
}


/* 0x8007a360 */

void FUN_8007a360(void)

{
  FUN_800224b0(&DAT_8064e0fc);
  return;
}


/* 0x8007a388 */

void FUN_8007a388(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064e0fc);
  return;
}


/* 0x8007a3b0 */

undefined4
FUN_8007a3b0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_80016a10(*param_2);
  FUN_8002ce54(param_3,s___sVersion___d__0x_X__806d7a44,param_4,&DAT_806d7a5c,iVar4 + 1,iVar4);
  for (iVar4 = 0; iVar1 = FUN_8006a3c4(param_2[1]), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_8006a3d8(param_2[1],iVar4);
    uVar3 = FUN_8007ab7c(0,*puVar2);
    FUN_8002ce54(param_3,s___sZone___s__User__806d7a60,param_4,&DAT_806d7a78,uVar3);
    FUN_800150b8(uVar3);
    FUN_800244b4(param_3,puVar2[1]);
  }
  return 1;
}


/* 0x8007a4b0 */

undefined4 FUN_8007a4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_18 [2];

  iVar2 = 0;
  local_18[0] = 0;
  do {
    iVar1 = FUN_8006a3c4(param_3);
    if (iVar1 <= iVar2) {
      return local_18[0];
    }
    iVar1 = FUN_8006a3d8(param_3,iVar2);
    iVar1 = FUN_8007a528(local_18,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0xffffffff);
    iVar2 = iVar2 + 1;
  } while (iVar1 != 0);
  return 0;
}


/* 0x8007a528 */

undefined4 FUN_8007a528(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8007abe4(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8007a624(param_1,iVar1,param_3,param_4);
  }
  return uVar2;
}


/* 0x8007a590 */

undefined4 FUN_8007a590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_8001d2c0(2);
  if ((iVar1 == 0) || (iVar2 = FUN_800168f0(iVar1,param_2), iVar2 == 0)) {
    FUN_8001d310(iVar1);
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_8007a624(param_1,iVar1,param_3,param_4);
  }
  return uVar3;
}


/* 0x8007a624 */

undefined4 FUN_8007a624(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)0x0;
  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 == -1) {
    param_4 = FUN_805e5490(param_3);
  }
  if (0x40 < param_4) {
    return 0;
  }
  if (*param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8007a360();
    if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_800168f0(*puVar1,0), iVar2 == 0))
    goto LAB_8007a748;
    *param_1 = (int)puVar1;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  iVar2 = FUN_8007a86c(puVar1,param_2);
  if (iVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)FUN_8007a2c0();
  if (piVar3 != (int *)0x0) {
    if (param_4 == -1) {
      param_4 = FUN_805e5490(param_3);
    }
    iVar2 = FUN_8001d1a4(piVar3[1],param_3,param_4);
    if ((iVar2 != 0) && (iVar2 = FUN_8006a1e8(puVar1[1],piVar3), iVar2 != 0)) {
      *piVar3 = param_2;
      return 1;
    }
  }
LAB_8007a748:
  FUN_8007a2e8(piVar3);
  FUN_8007a388(puVar1);
  *param_1 = 0;
  return 0;
}


/* 0x8007a788 */

undefined4 FUN_8007a788(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8007abe4(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8007a86c(param_1,iVar1);
    FUN_8001d310(iVar1);
  }
  return uVar2;
}


/* 0x8007a7e8 */

undefined4 FUN_8007a7e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_8001d2c0(2);
  if ((iVar1 == 0) || (iVar2 = FUN_800168f0(iVar1,param_2), iVar2 == 0)) {
    FUN_8001d310(iVar1);
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_8007a86c(param_1,iVar1);
    FUN_8001d310(iVar1);
  }
  return uVar3;
}


/* 0x8007a86c */

undefined4 FUN_8007a86c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar1 = FUN_8006a3c4(*(undefined4 *)(param_1 + 4));
    if (iVar1 <= iVar3) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_8006a3d8(*(undefined4 *)(param_1 + 4),iVar3);
    iVar1 = FUN_8001d358(*puVar2,param_2);
    iVar3 = iVar3 + 1;
  } while (iVar1 != 0);
  return puVar2[1];
}


/* 0x8007a8f0 */

undefined4 FUN_8007a8f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = (undefined4 *)0x0;
  iVar3 = 0;
  iVar4 = 0;
  if (((param_1 == 0) || (iVar3 = FUN_8003d35c(), iVar3 != 0)) &&
     ((param_2 == 0 || (iVar4 = FUN_8003d35c(param_2), iVar4 != 0)))) {
    puVar2 = (undefined4 *)FUN_80014db8(0xc,s_v3_utl_c_806d7a80,0x52);
    if (puVar2 == (undefined4 *)0x0) goto LAB_8007a9c4;
    if (*param_3 == 0) {
      iVar1 = FUN_80069dcc();
      *param_3 = iVar1;
      if (*param_3 == 0) goto LAB_8007a9b4;
    }
    *puVar2 = 0;
    puVar2[1] = iVar3;
    puVar2[2] = iVar4;
    iVar1 = FUN_8006a1e8(*param_3,puVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_8007a9b4:
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800150b8(puVar2);
  }
LAB_8007a9c4:
  if (iVar3 != 0) {
    FUN_800150b8(iVar3);
  }
  if (iVar4 != 0) {
    FUN_800150b8(iVar4);
  }
  return 0;
}


/* 0x8007aa0c */

void FUN_8007aa0c(void)

{
  FUN_8007a8f0();
  return;
}


/* 0x8007aa2c */

void FUN_8007aa2c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      FUN_800150b8(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_800150b8(param_1[2]);
    }
    if (*param_1 != 0) {
      FUN_800150b8(*param_1);
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8007aaa4 */

void FUN_8007aaa4(undefined4 param_1,int param_2)

{
  char *pcVar1;

  if (param_2 == 0) {
    pcVar1 = s_FALSE_806d7a94;
  }
  else {
    pcVar1 = &DAT_806d7a8c;
  }
  FUN_8007a8f0(param_1,pcVar1);
  return;
}


/* 0x8007aae0 */

undefined4 FUN_8007aae0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_8007a8f0(param_1,&DAT_806d7a9c);
  }
  return uVar1;
}


/* 0x8007ab14 */

undefined4 FUN_8007ab14(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800176c4(param_2,0);
    if (iVar1 != 0) {
      uVar2 = FUN_8003a4dc(iVar1);
    }
    FUN_800363e4(iVar1);
  }
  return uVar2;
}


/* 0x8007ab7c */

undefined4 FUN_8007ab7c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80016be4(param_2,0);
    if (iVar1 != 0) {
      uVar2 = FUN_8003a4dc(iVar1);
    }
    FUN_800363e4(iVar1);
  }
  return uVar2;
}


/* 0x8007abe4 */

int FUN_8007abe4(undefined4 param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *local_18 [2];

  local_18[0] = (undefined4 *)0x0;
  local_18[0] = (undefined4 *)FUN_80036490();
  if (param_2 != (char *)0x0) {
    bVar1 = *param_2 == '-';
    if (bVar1) {
      param_2 = param_2 + 1;
    }
    bVar2 = false;
    if ((*param_2 == '0') && ((param_2[1] == 'x' || (bVar2 = false, param_2[1] == 'X')))) {
      param_2 = param_2 + 2;
      bVar2 = true;
    }
    if (bVar2) {
      iVar3 = FUN_8003a724(local_18,param_2);
    }
    else {
      iVar3 = FUN_8003a9a4(local_18,param_2);
    }
    if (iVar3 == 0) {
      return 0;
    }
    if (bVar1) {
      if (local_18[0][1] == 0) {
        bVar1 = false;
      }
      else if ((local_18[0][1] == 1) && (*(int *)*local_18[0] == 0)) {
        bVar1 = false;
      }
    }
    iVar3 = FUN_80016ab0(local_18[0],0);
    FUN_800363e4(local_18[0]);
    if (iVar3 != 0) {
      if (bVar1) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x100;
        return iVar3;
      }
      return iVar3;
    }
  }
  return 0;
}


/* 0x8007ad10 */

undefined4 FUN_8007ad10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_8007ab7c(0);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_8007a8f0(param_1,iVar2,param_3);
      FUN_800150b8(iVar2);
    }
  }
  return uVar1;
}


/* 0x8007ad8c */

undefined4 FUN_8007ad8c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[2];
  if (iVar2 != 0) {
    iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7aa4);
    if ((((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7aac), iVar1 == 0)) ||
        (iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7ab4), iVar1 == 0)) ||
       (((iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7ab8), iVar1 == 0 ||
         (iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7abc), iVar1 == 0)) ||
        (iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7ac0), iVar1 == 0)))) {
      *param_2 = 0xff;
      return 1;
    }
    iVar1 = thunk_FUN_805e5124(iVar2,s_FALSE_806d7ac4);
    if (((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(iVar2,s_false_806d7acc), iVar1 == 0)) ||
       ((iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7ad4), iVar1 == 0 ||
        (((iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7ad8), iVar1 == 0 ||
          (iVar1 = thunk_FUN_805e5124(iVar2,&DAT_806d7adc), iVar1 == 0)) ||
         (iVar2 = thunk_FUN_805e5124(iVar2,&DAT_806d7ae0), iVar2 == 0)))))) {
      *param_2 = 0;
      return 1;
    }
  }
  FUN_8004a190(6,s_section__806d7ae4,*param_1,s__name__806d7af0,param_1[1],s__value__806d7af8,
               param_1[2]);
  return 0;
}


/* 0x8007af44 */

bool FUN_8007af44(undefined4 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_8007abe4(0,param_1[2]);
  if (iVar1 == 0) {
    FUN_8004a190(6,s_section__806d7b00,*param_1,s__name__806d7b0c,param_1[1],s__value__806d7b14,
                 param_1[2]);
  }
  else {
    *param_2 = iVar1;
  }
  return iVar1 != 0;
}


/* 0x8007afd4 */

undefined4 FUN_8007afd4(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_28 [2];

  local_28[0] = 0;
  pcVar1 = (char *)FUN_8003d35c();
  iVar7 = 1;
  iVar5 = 0;
  cVar3 = *pcVar1;
  pcVar6 = pcVar1;
  if (cVar3 != '\0') {
    pcVar4 = pcVar1;
    do {
      if (cVar3 == '\r' || cVar3 == '\n') break;
      if (iVar7 == 1) {
        if (cVar3 == ':') {
          iVar7 = 2;
          *pcVar4 = '\0';
          iVar5 = FUN_8007b1a0(pcVar6);
          pcVar6 = pcVar4 + 1;
          if (iVar5 == 0) goto LAB_8007b158;
        }
        else if (cVar3 == ',') {
          *pcVar4 = '\0';
          iVar5 = FUN_8007b1a0(pcVar6);
          pcVar6 = pcVar4 + 1;
          if (iVar5 == 0) goto LAB_8007b158;
          FUN_8007a8f0(iVar5,0,local_28);
        }
      }
      else if ((iVar7 == 2) && (cVar3 == ',')) {
        iVar7 = 1;
        *pcVar4 = '\0';
        iVar2 = FUN_8007b1a0(pcVar6);
        if (iVar2 == 0) goto LAB_8007b158;
        FUN_8007a8f0(iVar5,iVar2,local_28);
        iVar5 = 0;
        pcVar6 = pcVar4 + 1;
      }
      pcVar4 = pcVar4 + 1;
      cVar3 = *pcVar4;
    } while (cVar3 != '\0');
  }
  if (iVar7 == 2) {
    iVar7 = FUN_8007b1a0(pcVar6);
    if (iVar7 == 0) goto LAB_8007b158;
  }
  else {
    iVar5 = FUN_8007b1a0(pcVar6);
    if (iVar5 == 0) {
LAB_8007b158:
      FUN_800150b8(pcVar1);
      FUN_8006a2f4(local_28[0],FUN_8007aa2c);
      return 0;
    }
    iVar7 = 0;
  }
  FUN_8007a8f0(iVar5,iVar7,local_28);
  FUN_800150b8(pcVar1);
  return local_28[0];
}


/* 0x8007b1a0 */

uint FUN_8007b1a0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;

  bVar1 = *param_1;
  while ((bVar1 != 0 && ((PTR_PTR_80916aa0[*param_1] & 0x28) != 0))) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  uVar2 = 0;
  if (*param_1 != 0) {
    iVar3 = FUN_805e5490(param_1);
    pbVar4 = param_1 + iVar3 + -1;
    while ((pbVar4 != param_1 && ((PTR_PTR_80916aa0[*pbVar4] & 0x28) != 0))) {
      pbVar4 = pbVar4 + -1;
    }
    if (param_1 != pbVar4) {
      pbVar4[1] = 0;
    }
    uVar2 = (uint)param_1 & -(uint)(*param_1 != 0);
  }
  return uVar2;
}


/* 0x8007b268 */

char * FUN_8007b268(byte *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;

  if ((param_1 == (byte *)0x0 || param_2 == 0) ||
     (pcVar2 = (char *)FUN_80014db8(param_2 * 3 + 1,s_v3_utl_c_806d7b30,0x16b),
     pcVar2 == (char *)0x0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    iVar4 = 0;
    pcVar3 = pcVar2;
    if (0 < param_2) {
      do {
        *pcVar3 = s_0123456789ABCDEF_806d7b1c[*param_1 >> 4];
        bVar1 = *param_1;
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 1;
        pcVar3[1] = s_0123456789ABCDEF_806d7b1c[bVar1 & 0xf];
        pcVar3[2] = ':';
        pcVar3 = pcVar3 + 3;
      } while (iVar4 < param_2);
    }
    pcVar3[-1] = '\0';
  }
  return pcVar2;
}


/* 0x8007b340 */

byte * FUN_8007b340(byte *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;

  if (param_1 == (byte *)0x0) {
LAB_8007b4ac:
    pbVar8 = (byte *)0x0;
  }
  else {
    iVar1 = FUN_805e5490(param_1);
    pbVar2 = (byte *)FUN_80014db8(iVar1 >> 1,s_v3_utl_c_806d7b3c,0x189);
    pbVar8 = (byte *)0x0;
    if (pbVar2 != (byte *)0x0) {
      bVar6 = *param_1;
      pbVar8 = pbVar2;
      while (bVar6 != 0) {
        uVar7 = (uint)*param_1;
        pbVar4 = param_1 + 1;
        if (uVar7 != 0x3a) {
          uVar5 = (uint)*pbVar4;
          pbVar4 = param_1 + 2;
          if (uVar5 != 0) {
            if (((PTR_PTR_80916aa0[uVar7] & 1) != 0) && (uVar7 - 0x41 < 0x1a)) {
              uVar7 = uVar7 + 0x20;
            }
            if (((PTR_PTR_80916aa0[uVar5] & 1) != 0) && ((uVar5 - 0x41 & 0xff) < 0x1a)) {
              uVar5 = uVar5 + 0x20;
            }
            uVar3 = uVar7 - 0x30;
            if (((uVar3 & 0xff) < 10) || (uVar3 = uVar7 - 0x57, (uVar7 - 0x61 & 0xff) < 6)) {
              bVar6 = (byte)(uVar5 - 0x30);
              if (((uVar5 - 0x30 & 0xff) < 10) ||
                 (bVar6 = (char)uVar5 + 0xa9, (uVar5 - 0x61 & 0xff) < 6)) {
                *pbVar8 = bVar6 | (byte)(uVar3 << 4);
                pbVar8 = pbVar8 + 1;
                goto LAB_8007b484;
              }
            }
          }
          FUN_800150b8(pbVar2);
          goto LAB_8007b4ac;
        }
LAB_8007b484:
        param_1 = pbVar4;
        bVar6 = *pbVar4;
      }
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbVar8 - (int)pbVar2;
      }
      pbVar8 = pbVar2;
    }
  }
  return pbVar8;
}


/* 0x8007b4c8 */

uint FUN_8007b4c8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_805e5490(param_2);
  uVar2 = FUN_805e5520(param_1,param_2,iVar1);
  if (uVar2 == 0) {
    uVar2 = (*(char *)(param_1 + iVar1) == '\0' || *(char *)(param_1 + iVar1) == '.') ^ 1;
  }
  return uVar2;
}


/* 0x8007b544 */

void FUN_8007b544(undefined4 *param_1,undefined4 *param_2)

{
  thunk_FUN_805e5124(*param_1,*param_2);
  return;
}


/* 0x8007b56c */

undefined4 FUN_8007b56c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8006df3c(param_1,0x55,0,0);
  uVar2 = FUN_8006c1c8(param_1);
  uVar2 = FUN_8007b654(uVar2,uVar1);
  FUN_8006a2f4(uVar1,FUN_80077c48);
  return uVar2;
}


/* 0x8007b5d0 */

undefined4 FUN_8007b5d0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_80071818();
  uVar2 = FUN_800785bc(uVar1,0x55,0,0);
  uVar3 = FUN_8007b654(*(undefined4 *)(*param_1 + 0x10),uVar2);
  FUN_8006a2f4(uVar2,FUN_80077c48);
  FUN_8006a2f4(uVar1,FUN_80026598);
  return uVar3;
}


/* 0x8007b654 */

undefined4 FUN_8007b654(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_18 [2];

  iVar4 = -1;
  local_18[0] = 0;
  while (iVar4 = FUN_80071dd8(param_1,0x30,iVar4), -1 < iVar4) {
    uVar1 = FUN_80071ed8(param_1,iVar4);
    uVar1 = FUN_800726e8(uVar1);
    iVar2 = FUN_8007b750(local_18,uVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar4 = 0;
  do {
    while( true ) {
      iVar2 = FUN_8006a3c4(param_2);
      if (iVar2 <= iVar4) {
        return local_18[0];
      }
      piVar3 = (int *)FUN_8006a3d8(param_2,iVar4);
      if (*piVar3 == 1) break;
      iVar4 = iVar4 + 1;
    }
    iVar2 = FUN_8007b750(local_18,piVar3[1]);
    iVar4 = iVar4 + 1;
  } while (iVar2 != 0);
  return 0;
}


/* 0x8007b730 */

void FUN_8007b730(void)

{
  FUN_800150b8();
  return;
}


/* 0x8007b750 */

undefined4 FUN_8007b750(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2[1] == 0x16) {
    uVar1 = 1;
    if ((param_2[2] != 0) && (uVar1 = 1, *param_2 != 0)) {
      if (*param_1 == 0) {
        iVar2 = FUN_80069dec(FUN_8007b544);
        *param_1 = iVar2;
      }
      uVar1 = 0;
      if (*param_1 != 0) {
        iVar2 = FUN_8006a0dc(*param_1,param_2[2]);
        uVar1 = 1;
        if (iVar2 == -1) {
          iVar2 = FUN_8003d35c(param_2[2]);
          if ((iVar2 != 0) && (iVar2 = FUN_8006a1e8(*param_1,iVar2), iVar2 != 0)) {
            return 1;
          }
          FUN_8007b834(*param_1);
          uVar1 = 0;
          *param_1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8007b834 */

void FUN_8007b834(undefined4 param_1)

{
  FUN_8006a2f4(param_1,FUN_8007b730);
  return;
}


/* 0x8007b880 */

int FUN_8007b880(code *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < param_4) {
    do {
      iVar2 = (*param_1)(param_2,param_3 + iVar4,param_4 - iVar4);
      if (iVar2 == -1) {
        piVar3 = (int *)FUN_805f2470();
        bVar1 = iVar4 < param_4;
        if (*piVar3 != 4) {
          piVar3 = (int *)FUN_805f2470();
          bVar1 = iVar4 < param_4;
          if (*piVar3 != 0xb) {
            piVar3 = (int *)FUN_805f2470();
            bVar1 = iVar4 < param_4;
            if (*piVar3 != 0x46) {
              return -1;
            }
          }
        }
      }
      else {
        iVar4 = iVar4 + iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        bVar1 = iVar4 < param_4;
      }
    } while (bVar1);
  }
  return iVar4;
}


/* 0x8007b970 */

undefined4 FUN_8007b970(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800922d0(0x2c);
  FUN_805e5050(uVar1,0,0x2c);
  return uVar1;
}


/* 0x8007b9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007b9b0(void)

{
  FUN_8009240c(_DAT_80962e60);
  return;
}


/* 0x8007b9d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007b9d8(void)

{
  FUN_8009240c(_DAT_80962e64);
  return;
}


/* 0x8007ba00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8007ba00(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
  FUN_804087d0(_DAT_8091d3bc + 0x10f75,param_2,0x41);
  FUN_80621a38(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
  uVar1 = FUN_805e5490(_DAT_8091d3bc + 0x10f34);
  if (uVar1 < 0x41) {
    uVar1 = FUN_805e5490(_DAT_8091d3bc + 0x10f75);
    if (uVar1 < 0x41) {
      iVar2 = FUN_8027092c(*(uint *)(_DAT_8091d3bc + 0x10dec) | 0x8000,param_3,0,
                           _DAT_8091d3bc + 0x10f34,0);
      if (iVar2 != 0) {
        FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10df4),0xffffffff);
        goto LAB_8007bb20;
      }
    }
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10df8) = 4;
LAB_8007bb20:
  return *(int *)(_DAT_8091d3bc + 0x10df8) != 4;
}


/* 0x8007bb60 */

int FUN_8007bb60(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80036490();
  if (iVar1 == 0) {
    FUN_80083ee0(s_auth_rsa_generate_challenge__BN__806d7c74);
  }
  FUN_8003b0ac(iVar1,0x100,0,0);
  iVar2 = FUN_8009c0dc();
  if (iVar2 == 0) {
    FUN_80083ee0(s_auth_rsa_generate_challenge__BN__806d7ca4);
  }
  FUN_800336f0(0,iVar1,iVar1,*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),iVar2);
  FUN_8009c118(iVar2);
  return iVar1;
}


/* 0x8007bc14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8007bc14(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [96];

  iVar1 = FUN_800362ec(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
  if (iVar1 < 0x300) {
    uVar2 = FUN_800362ec(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
    FUN_80087de8(s_auth_rsa_verify_response__RSA_mo_806d7cd8,uVar2,0x300);
    bVar4 = false;
  }
  else {
    iVar1 = FUN_800362ec(param_2);
    iVar3 = iVar1 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar1 + 0xe;
    }
    iVar3 = iVar3 >> 3;
    if (0x1f < iVar3 - 1U) {
      FUN_80083ee0(s_auth_rsa_verify_response__bad_ch_806d7d20,iVar3);
    }
    FUN_805e5050(auStack_a0,0,0x20);
    FUN_80036d20(param_2,(int)auStack_a0 - (iVar3 + -0x20));
    FUN_80055270(auStack_70);
    FUN_80054b50(auStack_70,auStack_a0,0x20);
    FUN_80054b50(auStack_70,_DAT_8091d3bc + 0x1094c,0x10);
    FUN_8005502c(auStack_80,auStack_70);
    iVar1 = FUN_805e4e60(param_3,auStack_80,0x10);
    bVar4 = iVar1 == 0;
  }
  return bVar4;
}


/* 0x8007bd54 */

undefined4 FUN_8007bd54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  undefined4 uVar3;
  undefined1 *puVar5;
  undefined1 local_28 [16];

  iVar1 = FUN_80036490();
  if (iVar1 == 0) {
    FUN_80083ee0(s_auth_rsa_challenge_dialog__BN_ne_806d7d54);
  }
  uVar2 = FUN_8007bb60(param_1);
  puVar5 = local_28;
  FUN_8008c220(iVar1,uVar2,*(undefined4 *)(param_1 + 8));
  FUN_80089dec(7);
  FUN_80089f68(iVar1);
  FUN_8008ab30();
  FUN_80036344(iVar1);
  FUN_8008bcc8();
  FUN_8008ae64(8);
  do {
    uVar4 = FUN_8008b8c8();
    *puVar5 = uVar4;
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < (int)(local_28 + 0x10));
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d7d80,iVar1,s_auth_rsa_c_806d7db8,0x94);
    FUN_8008bae8(s_Packet_integrity_error__806d7dc4);
  }
  uVar3 = FUN_8007bc14(param_1,uVar2,local_28);
  FUN_80036344(uVar2);
  return uVar3;
}


/* 0x8007be80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_8007be80(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  byte local_490;
  byte local_48f [1023];
  undefined1 auStack_90 [72];
  byte *local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_34;
  int *local_2c;

  iVar9 = 0;
  local_3c = param_1;
  local_34 = param_2;
  local_2c = param_3;
  uVar3 = FUN_8007b9b0(param_1);
  iVar11 = 1;
  while( true ) {
    *(int *)(_DAT_8091d3bc + 0x10df8) = iVar11;
    FUN_80087ea8(s_trying_public_RSA_key_file__s_806d7ddc,uVar3);
    iVar4 = FUN_805e97b4(uVar3,auStack_90);
    if (iVar4 < 0) break;
    iVar4 = FUN_805e0920(uVar3,&DAT_806d7dfc);
    bVar10 = 0;
    if (iVar4 == 0) break;
    iVar5 = FUN_80086230(0);
LAB_8007bf4c:
    do {
      do {
        iVar6 = FUN_805e05d0(&local_490,0x400,iVar4);
        if (iVar6 == 0) goto LAB_8007c11c;
        iVar9 = iVar9 + 1;
        local_48 = &local_490;
        pbVar7 = local_48;
        bVar1 = local_490;
        if (local_490 == 0x20) goto LAB_8007bf80;
        while (pbVar7 = local_48, bVar1 == 9) {
LAB_8007bf80:
          do {
            local_48 = pbVar7;
            pbVar7 = local_48 + 1;
          } while (local_48[1] == 0x20);
          pbVar7 = local_48 + 1;
          local_48 = local_48 + 1;
          bVar1 = *pbVar7;
        }
      } while (((*local_48 == 0) || (*local_48 == 10)) || (*local_48 == 0x23));
      if (((*local_48 < 0x30) || (0x39 < *local_48)) && (bVar2 = false, *local_48 != 0)) {
        bVar1 = *local_48;
        while ((bVar1 != 0x20 && (*pbVar7 != 9))) {
          do {
            local_48 = pbVar7;
            if ((*local_48 == 0x5c) && (local_48[1] == 0x22)) {
              local_48 = local_48 + 1;
            }
            else if (*local_48 == 0x22) {
              bVar2 = !bVar2;
            }
            pbVar7 = local_48 + 1;
            if (local_48[1] == 0) goto LAB_8007c088;
          } while (bVar2);
          bVar1 = local_48[1];
        }
      }
LAB_8007c088:
      local_48 = pbVar7;
      iVar6 = FUN_80083f30(&local_48,local_44,iVar5);
      if (iVar6 == 0) {
        FUN_80087ea8(s___100s__line__lu__non_ssh1_key_s_806d7e00,uVar3,iVar9);
        goto LAB_8007bf4c;
      }
      iVar6 = FUN_80036e34(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x10),local_34);
    } while (iVar6 != 0);
    iVar6 = FUN_800362ec(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x10));
    bVar10 = 1;
    if (local_44[0] != iVar6) {
      bVar10 = 1;
      uVar8 = FUN_800362ec(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x10));
      FUN_80087e28(s_Warning___s__line__lu__keysize_m_806d7e28,uVar3,iVar9,uVar8,local_44[0]);
    }
LAB_8007c11c:
    FUN_800923c8(uVar3);
    FUN_805e00c0(iVar4);
    if ((bVar10 != 0) || (iVar11 != 1)) {
      if ((bVar10 & local_2c != (int *)0x0) == 0) {
        FUN_80086590(iVar5);
        return bVar10;
      }
      *local_2c = iVar5;
      return bVar10;
    }
    uVar3 = FUN_8007b9d8(local_3c);
    iVar11 = 2;
  }
  FUN_800923c8(uVar3);
  return 0;
}


/* 0x8007c1bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007c1bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_8007be80(param_1,param_2,local_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_8007bd54(local_10[0]);
    if (iVar1 == 0) {
      FUN_80087e68(s_Wrong_response_to_RSA_authentica_806d7e70);
      FUN_8008ba24(s_Wrong_response_to_RSA_authentica_806d7ea0);
      FUN_80086590(local_10[0]);
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(_DAT_8091d3bc + 0x10dfc) = *(undefined4 *)(_DAT_8091d3bc + 0x10df8);
      FUN_80086590(local_10[0]);
      FUN_8008ba24(s_RSA_authentication_accepted__806d7ed0);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8007c270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007c270(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8007b970();
  *(undefined4 *)(_DAT_8091d3bc + 0x10e00) = uVar1;
  FUN_80083d50(FUN_80083ca0);
  FUN_80083dd4(5,FUN_8007c300);
  FUN_80083dfc(0,*(undefined4 *)(_DAT_8091d3bc + 0x10e00),*(undefined4 *)(_DAT_8091d3bc + 0x10e00));
  return *(undefined4 *)(_DAT_8091d3bc + 0x10e00);
}


/* 0x8007c300 */

void FUN_8007c300(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [8];

  bVar1 = false;
  uVar2 = FUN_8008b9f8(auStack_20);
  iVar3 = FUN_8008b9d0();
  if (0 < iVar3) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d7f40,iVar3,s_auth2_c_806d7f78,0x7f);
    FUN_8008bae8(s_Packet_integrity_error__806d7f80);
  }
  if (param_3 == (int *)0x0) {
    FUN_80083ee0(s_input_service_request__no_authct_806d7f98);
  }
  iVar3 = thunk_FUN_805e5124(uVar2,s_ssh_userauth_806d7fbc);
  if ((iVar3 == 0) && (*param_3 == 0)) {
    bVar1 = true;
    FUN_80083dd4(0x32,FUN_8007c42c);
  }
  if (bVar1) {
    FUN_80089dec(6);
    FUN_80089f08(uVar2);
    FUN_8008ab30();
    FUN_8008bcc8();
  }
  else {
    FUN_80087ea8(s_bad_service_request__s_806d7fcc,uVar2);
    FUN_8008bae8(s_bad_service_request__s_806d7fe4,uVar2);
  }
  FUN_800923c8(uVar2);
  return;
}


/* 0x8007c42c */

/* WARNING: Removing unreachable block (ram,0x8007c5a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007c42c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar6 = 0;
  if (param_3 == 0) {
    FUN_80083ee0(s_input_userauth_request__no_authc_806d7ffc);
  }
  uVar1 = FUN_8008b9f8(0);
  uVar2 = FUN_8008b9f8(0);
  uVar3 = FUN_8008b9f8(0);
  FUN_80087ea8(s_userauth_request_for_user__s_ser_806d8020,uVar1,uVar2,uVar3);
  FUN_80087ea8(s_attempt__d_failures__d_806d8054,*(undefined4 *)(param_3 + 0xc),
               *(undefined4 *)(param_3 + 0x10));
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  if (*(int *)(param_3 + 0xc) == 1) {
    iVar4 = thunk_FUN_805e5124(uVar2,s_ssh_connection_806d806c);
    if (iVar4 == 0) {
      *(undefined4 *)(param_3 + 8) = 1;
      FUN_80087ee8(s_input_userauth_request__setting_u_806d807c,uVar1);
    }
    else {
      FUN_80087e28(s_input_userauth_request__illegal_u_806d80b0,uVar1);
    }
    FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
    FUN_804087d0(_DAT_8091d3bc + 0x10f34,uVar1,0x41);
    FUN_80621a38(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
    *(int *)(param_3 + 0x14) = _DAT_8091d3bc + 0x10f34;
    uVar5 = FUN_8009240c(uVar2);
    *(undefined4 *)(param_3 + 0x18) = uVar5;
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  else {
    iVar4 = FUN_805e5520(uVar1,_DAT_8091d3bc + 0x10f34,0x40);
    if ((iVar4 != 0) ||
       (iVar4 = thunk_FUN_805e5124(uVar2,*(undefined4 *)(param_3 + 0x18)), iVar4 != 0)) {
      FUN_8008bae8(s_Change_of_username_or_service_no_806d80d8,*(undefined4 *)(param_3 + 0x14),
                   *(undefined4 *)(param_3 + 0x18),uVar1,uVar2);
    }
  }
  *(undefined4 *)(param_3 + 4) = 0;
  iVar4 = FUN_8007c8b0(uVar3);
  if (iVar4 != 0) {
    FUN_80087ee8(s_input_userauth_request__try_meth_806d8118,uVar3);
    uVar6 = (**(code **)(iVar4 + 4))(param_3);
  }
  FUN_8007c6a0(param_3,uVar6,uVar3);
  FUN_800923c8(uVar2);
  FUN_800923c8(uVar1);
  FUN_800923c8(uVar3);
  return;
}


/* 0x8007c6a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007c6a0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1[1] == 0) {
    if (param_2 == 1) {
      FUN_80083dd4(0x32,FUN_80083d20);
      FUN_80089dec(0x34);
      FUN_8008ab30();
      FUN_8008bcc8();
      *param_1 = 1;
    }
    else {
      iVar2 = param_1[4];
      param_1[4] = iVar2 + 1;
      if (_DAT_80960f7c + -1 < iVar2) {
        FUN_8008bae8(s_Too_many_authentication_failures_806d8140,param_1[5]);
      }
      uVar1 = FUN_8007c78c();
      FUN_80089dec(0x33);
      FUN_80089f08(uVar1);
      FUN_80089e74(0);
      FUN_8008ab30();
      FUN_8008bcc8();
      FUN_800923c8(uVar1);
    }
  }
  return;
}


/* 0x8007c78c */

undefined4 FUN_8007c78c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined1 auStack_20 [16];

  FUN_8007ea40(auStack_20);
  if (PTR_PTR_806d7f30 != (undefined *)0x0) {
    ppuVar4 = &PTR_PTR_806d7f30;
    iVar5 = 0;
    do {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)*ppuVar4,&DAT_806d816c);
      if (((iVar1 != 0) && (*(int *)(*ppuVar4 + 8) != 0)) && (**(int **)(*ppuVar4 + 8) != 0)) {
        iVar1 = FUN_8007ec70(auStack_20);
        if (iVar1 != 0) {
          FUN_8007eae4(auStack_20,&DAT_806d8174,1);
        }
        uVar3 = FUN_805e5490(*(undefined4 *)*ppuVar4);
        FUN_8007eae4(auStack_20,*(undefined4 *)*ppuVar4,uVar3);
      }
      piVar2 = (int *)((int)&PTR_PTR_806d7f34 + iVar5);
      ppuVar4 = (undefined **)((int)&PTR_PTR_806d7f34 + iVar5);
      iVar5 = iVar5 + 4;
    } while (*piVar2 != 0);
  }
  FUN_8007eae4(auStack_20,&DAT_806d8178,1);
  uVar3 = FUN_8007edd8(auStack_20);
  uVar3 = FUN_8009240c(uVar3);
  FUN_8007ea84(auStack_20);
  return uVar3;
}


/* 0x8007c8b0 */

undefined * FUN_8007c8b0(undefined *param_1)

{
  int iVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;

  if ((param_1 != (undefined *)0x0) && (PTR_PTR_806d7f30 != (undefined *)0x0)) {
    ppuVar3 = &PTR_PTR_806d7f30;
    iVar4 = 0;
    do {
      if (((*(int *)(*ppuVar3 + 8) != 0) && (**(int **)(*ppuVar3 + 8) != 0)) &&
         (iVar1 = thunk_FUN_805e5124(param_1,*(undefined4 *)*ppuVar3), iVar1 == 0)) {
        return *ppuVar3;
      }
      piVar2 = (int *)((int)&PTR_PTR_806d7f34 + iVar4);
      ppuVar3 = (undefined **)((int)&PTR_PTR_806d7f34 + iVar4);
      iVar4 = iVar4 + 4;
    } while (*piVar2 != 0);
  }
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806d81a8;
  }
  FUN_80087ee8(s_Unrecognized_authentication_meth_806d817c,param_1);
  return (undefined *)0x0;
}


/* 0x8007c990 */

void FUN_8007c990(void)

{
  undefined1 local_510;
  undefined1 auStack_50f [1287];

  local_510 = DAT_806d81f4;
  FUN_805e5050(auStack_50f,0,0x500);
  FUN_8019026c(&local_510,0);
  FUN_80089dec(0x35);
  FUN_80089f08(&local_510);
  FUN_80089f08(&DAT_806d81f8);
  FUN_8008ab30();
  FUN_80087ea8(s_userauth_banner__sent_806d81fc);
  return;
}


/* 0x8007ca08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007ca08(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  _DAT_8091d3c0 = 0;
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d8214,iVar1,s_auth2_none_c_806d824c,0x9f);
    FUN_8008bae8(s_Packet_integrity_error__806d825c);
  }
  FUN_8007c990();
  if (_DAT_80961610 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8007ba00(param_1,&DAT_806d8274,7);
  }
  return uVar2;
}


/* 0x8007caa0 */

bool FUN_8007caa0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  iVar1 = FUN_8008b8c8();
  if (iVar1 != 0) {
    FUN_80087e28(s_password_change_not_supported_806d82d4);
  }
  uVar2 = FUN_8008b9f8(local_18);
  iVar1 = FUN_8008b9d0();
  if (0 < iVar1) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806d82f4,iVar1,s_auth2_passwd_c_806d832c,0x35);
    FUN_8008bae8(s_Packet_integrity_error__806d833c);
  }
  iVar1 = FUN_8007ba00(param_1,uVar2,4);
  FUN_805e5050(uVar2,0,local_18[0]);
  FUN_800923c8(uVar2);
  return iVar1 == 1;
}


/* 0x8007cb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8007cb70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];

  iVar1 = FUN_8008b8c8();
  piVar9 = (int *)0x0;
  bVar10 = false;
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x20) == 0) {
    uVar3 = FUN_8008b9f8(&local_34);
    uVar2 = FUN_8008b9f8(&local_38);
  }
  else {
    FUN_80087ee8(s_userauth_pubkey__SSH_BUG_PKAUTH_806d83b4);
    uVar2 = FUN_8008b9f8(&local_38);
    FUN_8007ea40(auStack_48);
    FUN_8007eae4(auStack_48,uVar2,local_38);
    uVar3 = FUN_8007e8b0(auStack_48,&local_34);
    FUN_8007ea84(auStack_48);
  }
  iVar4 = FUN_80087730(uVar3);
  if (iVar4 == 3) {
    FUN_80087e28(s_userauth_pubkey__unsupported_pub_806d83d4,uVar3);
  }
  else {
    piVar9 = (int *)FUN_800878c8(uVar2,local_38);
    if (piVar9 == (int *)0x0) {
      FUN_80087de8(s_userauth_pubkey__cannot_decode_k_806d840c,uVar3);
    }
    else if (*piVar9 == iVar4) {
      if (iVar1 == 0) {
        FUN_80087ea8(s_test_whether_pkalg_pkblob_are_ac_806d84fc);
        iVar1 = FUN_8008b9d0();
        if (0 < iVar1) {
          FUN_80087e28(s_Packet_integrity_error___d_bytes_806d8528,iVar1,s_auth2_pubkey_c_806d8560,
                       0x8c);
          FUN_8008bae8(s_Packet_integrity_error__806d8570);
        }
        iVar1 = FUN_8007d224(*(undefined4 *)(param_1 + 0x1c),piVar9);
        if (iVar1 != 0) {
          FUN_80089dec(0x3c);
          FUN_80089ed4(uVar3,local_34);
          FUN_80089ed4(uVar2,local_38);
          FUN_8008ab30();
          FUN_8008bcc8();
          *(undefined4 *)(param_1 + 4) = 1;
        }
      }
      else {
        uVar5 = FUN_8008b9f8(local_30);
        iVar4 = FUN_8008b9d0();
        if (0 < iVar4) {
          FUN_80087e28(s_Packet_integrity_error___d_bytes_806d8480,iVar4,s_auth2_pubkey_c_806d84b8,
                       0x69);
          FUN_8008bae8(s_Packet_integrity_error__806d84c8);
        }
        FUN_8007ea40(auStack_48);
        if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x10) == 0) {
          FUN_8007e940(auStack_48,*(undefined4 *)(_DAT_8091d3bc + 0x1095c),
                       *(undefined4 *)(_DAT_8091d3bc + 0x10960));
        }
        else {
          FUN_8007eae4(auStack_48,*(undefined4 *)(_DAT_8091d3bc + 0x1095c),
                       *(undefined4 *)(_DAT_8091d3bc + 0x10960));
        }
        FUN_8007ea18(auStack_48,0x32);
        FUN_8007e994(auStack_48,*(undefined4 *)(param_1 + 0x14));
        pcVar8 = s_ssh_userauth_806d84e0;
        if ((*(uint *)(_DAT_8091d3bc + 0xc) & 2) == 0) {
          pcVar8 = *(char **)(param_1 + 0x18);
        }
        FUN_8007e994(auStack_48,pcVar8);
        if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x20) == 0) {
          FUN_8007e994(auStack_48,s_publickey_806d84f0);
          FUN_8007ea18(auStack_48,iVar1);
          FUN_8007e994(auStack_48,uVar3);
        }
        else {
          FUN_8007ea18(auStack_48,iVar1);
        }
        FUN_8007e940(auStack_48,uVar2,local_38);
        bVar10 = false;
        iVar1 = FUN_8007d224(*(undefined4 *)(param_1 + 0x1c),piVar9);
        if (iVar1 != 0) {
          uVar6 = FUN_8007edd8(auStack_48);
          uVar7 = FUN_8007ec70(auStack_48);
          iVar1 = FUN_80087c54(piVar9,uVar5,local_30[0],uVar6,uVar7);
          bVar10 = iVar1 == 1;
        }
        FUN_8007ead4(auStack_48);
        FUN_800923c8(uVar5);
      }
    }
    else {
      FUN_80087de8(s_userauth_pubkey__type_mismatch_f_806d8434,*piVar9,iVar4);
    }
  }
  FUN_80087ee8(s_userauth_pubkey__authenticated___806d8588,bVar10,uVar3);
  if (piVar9 != (int *)0x0) {
    FUN_80086590(piVar9);
  }
  FUN_800923c8(uVar3);
  FUN_800923c8(uVar2);
  if (bVar10 != true) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10df8) = 4;
  }
  *(undefined4 *)(_DAT_8091d3bc + 0x10dfc) = *(undefined4 *)(_DAT_8091d3bc + 0x10df8);
  return bVar10;
}


/* 0x8007cfa8 */

int FUN_8007cfa8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char local_438 [1032];
  char *local_30 [2];

  iVar4 = FUN_805e0920(param_3,&DAT_806d85b4);
  iVar5 = 0;
  if (iVar4 != 0) {
    uVar6 = FUN_80086230(*param_2);
    iVar5 = 0;
LAB_8007d014:
    iVar7 = FUN_805e05d0(local_438,0x402,iVar4);
    if (iVar7 != 0) {
      local_30[0] = local_438;
      pcVar8 = local_30[0];
      cVar2 = local_438[0];
      if (local_438[0] == ' ') goto LAB_8007d044;
      while (pcVar8 = local_30[0], cVar2 == '\t') {
LAB_8007d044:
        do {
          local_30[0] = pcVar8;
          pcVar8 = local_30[0] + 1;
        } while (local_30[0][1] == ' ');
        pcVar8 = local_30[0] + 1;
        local_30[0] = local_30[0] + 1;
        cVar2 = *pcVar8;
      }
      if (((*local_30[0] != '\0') && (*local_30[0] != '\n')) && (*local_30[0] != '#')) {
        iVar7 = FUN_80086f80(uVar6,local_30);
        if (iVar7 != 1) {
          bVar3 = false;
          pcVar8 = local_30[0];
          if ((*local_30[0] != '\0') && (*local_30[0] != ' ')) {
            while (pcVar8 = local_30[0], *local_30[0] != '\t') {
              do {
                local_30[0] = pcVar8;
                if ((*local_30[0] == '\\') && (local_30[0][1] == '\"')) {
                  local_30[0] = local_30[0] + 1;
                }
                else if (*local_30[0] == '\"') {
                  bVar3 = !bVar3;
                }
                pcVar8 = local_30[0] + 1;
                if (local_30[0][1] == '\0') goto LAB_8007d13c;
              } while (bVar3);
              pcVar1 = local_30[0] + 1;
              local_30[0] = pcVar8;
              if (*pcVar1 == ' ') break;
            }
          }
LAB_8007d13c:
          local_30[0] = pcVar8;
          pcVar8 = local_30[0];
          if (*local_30[0] == ' ') goto LAB_8007d158;
          cVar2 = *local_30[0];
          while (pcVar8 = local_30[0], cVar2 == '\t') {
LAB_8007d158:
            do {
              local_30[0] = pcVar8;
              pcVar8 = local_30[0] + 1;
            } while (local_30[0][1] == ' ');
            cVar2 = local_30[0][1];
            local_30[0] = local_30[0] + 1;
          }
          iVar7 = FUN_80086f80(uVar6,local_30);
          if (iVar7 != 1) {
            FUN_80087ee8(s_user_key_allowed__advance____s__806d85b8,local_30[0]);
            goto LAB_8007d014;
          }
        }
        iVar7 = FUN_80086648(uVar6,param_2);
        if (iVar7 != 0) {
          iVar5 = 1;
        }
      }
      goto LAB_8007d014;
    }
    FUN_805e00c0(iVar4);
    FUN_80086590(uVar6);
    if (iVar5 == 0) {
      FUN_80087ee8(s_key_not_found_806d85d8);
    }
  }
  return iVar5;
}


/* 0x8007d224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8007d224(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8007b9b0();
  iVar2 = FUN_8007cfa8(param_1,param_2,uVar1);
  FUN_800923c8(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_8007b9d8(param_1);
    iVar2 = FUN_8007cfa8(param_1,param_2,uVar1);
    FUN_800923c8(uVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(_DAT_8091d3bc + 0x10df8) = 2;
    }
  }
  else {
    *(undefined4 *)(_DAT_8091d3bc + 0x10df8) = 1;
  }
  return iVar2;
}


/* 0x8007d300 */

undefined4 FUN_8007d300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar10;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  byte bVar11;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  undefined1 auStack_c0 [152];

  iVar2 = thunk_FUN_805e5124(param_3,&DAT_806d8640);
  bVar11 = -(iVar2 != 0) & 3;
  iVar2 = FUN_80081f74(bVar11);
  if (iVar2 == 0) {
    FUN_80083ee0(s_save_private_key_rsa__bad_cipher_806d8644);
  }
  FUN_8007ea40(auStack_148);
  uVar10 = FUN_80407550();
  local_128 = (undefined1)uVar10;
  local_127 = (undefined1)((ushort)uVar10 >> 8);
  local_126 = local_128;
  local_125 = local_127;
  FUN_8007eae4(auStack_148,&local_128,4);
  FUN_8007e400(auStack_148,*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
  FUN_8007e400(auStack_148,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c));
  FUN_8007e400(auStack_148,*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
  FUN_8007e400(auStack_148,*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c));
  while( true ) {
    uVar3 = FUN_8007ec70(auStack_148);
    if ((uVar3 & 7) == 0) break;
    FUN_8007ea18(auStack_148,0);
  }
  FUN_8007ea40(auStack_138);
  iVar8 = 0;
  cVar1 = s_SSH_PRIVATE_KEY_FILE_FORMAT_1_1_8064e2d8[0];
  while (cVar1 != '\0') {
    FUN_8007ea18(auStack_138,s_SSH_PRIVATE_KEY_FILE_FORMAT_1_1_8064e2d8[iVar8]);
    cVar1 = s_SSH_PRIVATE_KEY_FILE_FORMAT_1_1_8064e2d8[iVar8 + 1];
    iVar8 = iVar8 + 1;
  }
  FUN_8007ea18(auStack_138,0);
  FUN_8007ea18(auStack_138,bVar11);
  FUN_8007e82c(auStack_138,0);
  uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
  FUN_8007e82c(auStack_138,uVar4);
  FUN_8007e400(auStack_138,*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
  FUN_8007e400(auStack_138,*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  FUN_8007e994(auStack_138,param_4);
  uVar4 = FUN_8007ec70(auStack_148);
  uVar4 = FUN_8007eb2c(auStack_138,uVar4);
  FUN_80082410(auStack_c0,iVar2,param_3,1);
  uVar5 = FUN_8007edd8(auStack_148);
  uVar6 = FUN_8007ec70(auStack_148);
  FUN_80082324(auStack_c0,uVar4,uVar5,uVar6);
  FUN_800823d8(auStack_c0);
  FUN_805e5050(auStack_c0,0,0x94);
  FUN_805e5050(&local_128,0,100);
  FUN_8007ea84(auStack_148);
  iVar2 = FUN_805f5214(param_2,0x601,0x180);
  if (iVar2 < 0) {
    puVar7 = (undefined4 *)FUN_805f2470();
    uVar4 = FUN_805e537c(*puVar7);
    FUN_80087de8(s_open__s_failed___s__806d8668,param_2,uVar4);
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_8007edd8(auStack_138);
    uVar5 = FUN_8007ec70(auStack_138);
    iVar8 = FUN_805f5488(iVar2,uVar4,uVar5);
    iVar9 = FUN_8007ec70(auStack_138);
    if (iVar8 == iVar9) {
      FUN_805f53c4(iVar2);
      FUN_8007ea84(auStack_138);
      uVar4 = 1;
    }
    else {
      puVar7 = (undefined4 *)FUN_805f2470();
      uVar4 = FUN_805e537c(*puVar7);
      FUN_80087de8(s_write_to_key_file__s_failed___s_806d867c,param_2,uVar4);
      FUN_8007ea84(auStack_138);
      FUN_805f53c4(iVar2);
      FUN_805f51a4(param_2);
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x8007d65c */

undefined4 FUN_8007d65c(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  iVar1 = FUN_805e5490(param_3);
  param_3 = param_3 & -(uint)(0 < iVar1);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8004d590();
  }
  if (iVar1 - 1U < 4) {
    FUN_80087de8(s_passphrase_too_short__have__d_by_806d869c,iVar1);
    uVar6 = 0;
  }
  else {
    iVar3 = FUN_805f5214(param_2,0x601,0x180);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar6 = FUN_805e537c(*puVar4);
      FUN_80087de8(s_open__s_failed___s__806d86cc,param_2,uVar6);
      uVar6 = 0;
    }
    else {
      iVar5 = FUN_805e01d0(iVar3,&DAT_806d86e0);
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)FUN_805f2470();
        uVar6 = FUN_805e537c(*puVar4);
        FUN_80087de8(s_fdopen__s_failed___s__806d86e4,param_2,uVar6);
        FUN_805f53c4(iVar3);
        uVar6 = 0;
      }
      else {
        if (*param_1 == 1) {
          uVar6 = FUN_80059ab0(iVar5,param_1[2],uVar2,param_3,iVar1,0,0);
        }
        else if (*param_1 == 2) {
          uVar6 = FUN_80059e44(iVar5,param_1[3],uVar2,param_3,iVar1,0,0);
        }
        FUN_805e00c0(iVar5);
      }
    }
  }
  return uVar6;
}


/* 0x8007d824 */

undefined4 FUN_8007d824(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = FUN_8007d300();
  }
  else if ((iVar1 < 0) || (2 < iVar1)) {
    FUN_80087de8(s_key_save_private__cannot_save_ke_806d86fc,*param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8007d65c();
  }
  return uVar2;
}


/* 0x8007d890 */

int FUN_8007d890(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [20];
  int local_4c;

  iVar2 = FUN_805e9794(param_1,auStack_60);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar4 = FUN_805e537c(*puVar3);
    FUN_80087de8(s_fstat_for_key_file___200s_failed_806d8728,param_2,uVar4);
  }
  else {
    FUN_8007ea40(auStack_70);
    uVar4 = FUN_8007eb2c(auStack_70,local_4c);
    iVar2 = FUN_805f546c(param_1,uVar4,local_4c);
    if (iVar2 == local_4c) {
      iVar7 = 0;
      if (iVar2 < 0x21) {
        pcVar6 = s_Not_a_RSA1_key_file___200s__806d8780;
      }
      else {
        while( true ) {
          uVar5 = FUN_8007e9f0(auStack_70);
          pbVar1 = (byte *)(s_SSH_PRIVATE_KEY_FILE_FORMAT_1_1_8064e2d8 + iVar7);
          iVar7 = iVar7 + 1;
          if (uVar5 != *pbVar1) break;
          if (0x20 < iVar7) {
            FUN_8007e9f0(auStack_70);
            FUN_8007e76c(auStack_70);
            FUN_8007e76c(auStack_70);
            iVar2 = FUN_80086230(0);
            FUN_8007e4dc(auStack_70,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
            FUN_8007e4dc(auStack_70,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x14));
            if (param_3 != (undefined4 *)0x0) {
              uVar4 = FUN_8007e8b0(auStack_70,0);
              *param_3 = uVar4;
            }
            FUN_8007ea84(auStack_70);
            return iVar2;
          }
        }
        pcVar6 = s_Not_a_RSA1_key_file___200s__806d879c;
      }
      FUN_80087f28(pcVar6,param_2);
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar4 = FUN_805e537c(*puVar3);
      FUN_80087ea8(s_Read_from_key_file___200s_failed_806d8754,param_2,uVar4);
    }
    FUN_8007ea84(auStack_70);
  }
  return 0;
}


/* 0x8007da38 */

undefined4 FUN_8007da38(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) && (iVar1 = FUN_805f5214(param_2,0,0), -1 < iVar1)) {
    uVar2 = FUN_8007d890(iVar1,param_2,param_3);
    FUN_805f53c4(iVar1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8007dab4 */

int FUN_8007dab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [152];
  undefined1 auStack_70 [20];
  int local_5c;

  iVar2 = FUN_805e9794(param_1,auStack_70);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar4 = FUN_805e537c(*puVar3);
    FUN_80087de8(s_fstat_for_key_file___200s_failed_806d87b8,param_2,uVar4);
    FUN_805f53c4(param_1);
  }
  else {
    FUN_8007ea40(auStack_128);
    uVar4 = FUN_8007eb2c(auStack_128,local_5c);
    iVar2 = FUN_805f546c(param_1,uVar4,local_5c);
    if (iVar2 == local_5c) {
      iVar10 = 0;
      if (iVar2 < 0x21) {
        FUN_80087f28(s_Not_a_RSA1_key_file___200s__806d8810,param_2);
        FUN_8007ea84(auStack_128);
        FUN_805f53c4(param_1);
      }
      else {
        do {
          uVar5 = FUN_8007e9f0(auStack_128);
          pbVar1 = (byte *)(s_SSH_PRIVATE_KEY_FILE_FORMAT_1_1_8064e2d8 + iVar10);
          iVar10 = iVar10 + 1;
          if (uVar5 != *pbVar1) {
            FUN_80087f28(s_Not_a_RSA1_key_file___200s__806d882c,param_2);
            FUN_8007ea84(auStack_128);
            FUN_805f53c4(param_1);
            return 0;
          }
        } while (iVar10 < 0x21);
        uVar4 = FUN_8007e9f0(auStack_128);
        FUN_8007e76c(auStack_128);
        FUN_8007e76c(auStack_128);
        iVar2 = FUN_80086410(0);
        FUN_8007e4dc(auStack_128,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
        FUN_8007e4dc(auStack_128,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x14));
        if (param_4 == (undefined4 *)0x0) {
          uVar6 = FUN_8007e8b0(auStack_128,0);
          FUN_800923c8(uVar6);
        }
        else {
          uVar6 = FUN_8007e8b0(auStack_128,0);
          *param_4 = uVar6;
        }
        iVar10 = FUN_80081f74(uVar4);
        if (iVar10 == 0) {
          FUN_80087ea8(s_Unsupported_cipher__d_used_in_ke_806d8848,uVar4,param_2);
          FUN_8007ea84(auStack_128);
        }
        else {
          FUN_8007ea40(auStack_118);
          uVar4 = FUN_8007ec70(auStack_128);
          uVar4 = FUN_8007eb2c(auStack_118,uVar4);
          FUN_80082410(auStack_108,iVar10,param_3,0);
          uVar6 = FUN_8007edd8(auStack_128);
          uVar7 = FUN_8007ec70(auStack_128);
          FUN_80082324(auStack_108,uVar4,uVar6,uVar7);
          FUN_800823d8(auStack_108);
          FUN_805e5050(auStack_108,0,0x94);
          FUN_8007ea84(auStack_128);
          iVar10 = FUN_8007e9f0(auStack_118);
          iVar8 = FUN_8007e9f0(auStack_118);
          iVar9 = FUN_8007e9f0(auStack_118);
          if ((iVar10 == iVar9) && (iVar10 = FUN_8007e9f0(auStack_118), iVar8 == iVar10)) {
            FUN_8007e4dc(auStack_118,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x18));
            FUN_8007e4dc(auStack_118,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x2c));
            FUN_8007e4dc(auStack_118,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x20));
            FUN_8007e4dc(auStack_118,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x1c));
            FUN_8008c4bc(*(undefined4 *)(iVar2 + 8));
            FUN_8007ea84(auStack_118);
            iVar10 = FUN_8006055c(*(undefined4 *)(iVar2 + 8),0);
            if (iVar10 == 1) {
              FUN_805f53c4(param_1);
              return iVar2;
            }
            FUN_80087de8(s_key_load_private_rsa1__RSA_blind_806d88ac);
          }
          else {
            iVar10 = thunk_FUN_805e5124(param_3,&DAT_806d8878);
            if (iVar10 != 0) {
              FUN_80087ea8(s_Bad_passphrase_supplied_for_key_f_806d887c,param_2);
            }
            FUN_8007ea84(auStack_118);
          }
        }
        if (param_4 != (undefined4 *)0x0) {
          FUN_800923c8(*param_4);
        }
        FUN_805f53c4(param_1);
        FUN_80086590(iVar2);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar4 = FUN_805e537c(*puVar3);
      FUN_80087ea8(s_Read_from_key_file___200s_failed_806d87e4,param_2,uVar4);
      FUN_8007ea84(auStack_128);
      FUN_805f53c4(param_1);
    }
  }
  return 0;
}


/* 0x8007deac */

undefined4 * FUN_8007deac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;

  puVar5 = (undefined4 *)0x0;
  pcVar6 = s_<no_key>_806d88dc;
  iVar1 = FUN_805e01d0(param_1,&DAT_806d88e8);
  if (iVar1 == 0) {
    puVar5 = (undefined4 *)FUN_805f2470();
    uVar2 = FUN_805e537c(*puVar5);
    FUN_80087de8(s_fdopen_failed___s_806d88ec,uVar2);
    FUN_805f53c4(param_1);
    puVar5 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)FUN_8005cd54(iVar1,0,0,param_3);
    if (piVar3 == (int *)0x0) {
      FUN_80087ea8(s_PEM_read_PrivateKey_failed_806d8900);
    }
    else if ((*piVar3 == 6) && (param_2 == 3 || param_2 == 1)) {
      puVar5 = (undefined4 *)FUN_80086230(3);
      uVar2 = FUN_8009c3b0(piVar3);
      puVar5[2] = uVar2;
      *puVar5 = 1;
      pcVar6 = s_rsa_w_o_comment_806d891c;
      iVar4 = FUN_8006055c(puVar5[2],0);
      if (iVar4 != 1) {
        FUN_80087de8(s_key_load_private_pem__RSA_blindi_806d892c);
        FUN_80086590(puVar5);
        puVar5 = (undefined4 *)0x0;
      }
    }
    else if ((*piVar3 == 0x74) && (param_2 - 2U < 2)) {
      puVar5 = (undefined4 *)FUN_80086230(3);
      uVar2 = FUN_8009c200(piVar3);
      pcVar6 = s_dsa_w_o_comment_806d895c;
      puVar5[3] = uVar2;
      *puVar5 = 2;
    }
    else {
      FUN_80087de8(s_PEM_read_PrivateKey__mismatch_or_806d896c,piVar3[1]);
    }
    FUN_805e00c0(iVar1);
    if (piVar3 != (int *)0x0) {
      FUN_8004b3d8(piVar3);
    }
    if (puVar5 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0) {
      uVar2 = FUN_8009240c(pcVar6);
      *param_4 = uVar2;
    }
    if (puVar5 == (undefined4 *)0x0) {
      pcVar6 = s_<unknown>_806d89ac;
    }
    else {
      pcVar6 = (char *)FUN_80087480(puVar5);
    }
    FUN_80087ea8(s_read_PEM_private_key_done__type___806d89b8,pcVar6);
  }
  return puVar5;
}


/* 0x8007e0e8 */

int FUN_8007e0e8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_805f5214(param_1,0,0);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_8007d890(iVar1,param_1,param_3);
    FUN_805f54c0(iVar1,0,0);
    if (iVar2 == 0) {
      iVar1 = FUN_8007deac(iVar1,3,param_2,0);
      if (param_3 != (undefined4 *)0x0 && iVar1 != 0) {
        uVar3 = FUN_8009240c(param_1);
        *param_3 = uVar3;
      }
    }
    else {
      FUN_80086590(iVar2);
      iVar1 = FUN_8007dab4(iVar1,param_1,param_2,0);
    }
  }
  return iVar1;
}


/* 0x8007e1dc */

undefined4 FUN_8007e1dc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte local_1028 [4095];
  undefined1 local_29;
  byte *local_28 [2];

  iVar3 = FUN_805e0920(param_2,&DAT_806d89dc);
  if (iVar3 == 0) {
LAB_8007e30c:
    uVar5 = 0;
  }
  else {
    do {
      do {
        iVar4 = FUN_805e05d0(local_1028,0x1000,iVar3);
        if (iVar4 == 0) {
          FUN_805e00c0(iVar3);
          goto LAB_8007e30c;
        }
        local_28[0] = local_1028;
        local_29 = 0;
      } while ((local_1028[0] == 0x23) ||
              ((bVar2 = local_1028[0], local_1028[0] < 0x24 &&
               ((local_1028[0] == 0 || (local_1028[0] == 10))))));
      for (; (bVar2 != 0 && ((*local_28[0] == 0x20 || (*local_28[0] == 9))));
          local_28[0] = local_28[0] + 1) {
        pbVar1 = local_28[0] + 1;
        bVar2 = *pbVar1;
      }
    } while ((*local_28[0] == 0) || (iVar4 = FUN_80086f80(param_1,local_28), iVar4 != 1));
    if (param_3 != (undefined4 *)0x0) {
      uVar5 = FUN_8009240c(param_2);
      *param_3 = uVar5;
    }
    FUN_805e00c0(iVar3);
    uVar5 = 1;
  }
  return uVar5;
}


/* 0x8007e338 */

int FUN_8007e338(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8007da38(0,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_80086230(0);
    iVar2 = FUN_8007e1dc(iVar1,param_1,param_2);
    if (iVar2 != 1) {
      FUN_80086590(iVar1);
      iVar1 = FUN_80086230(3);
      iVar2 = FUN_8007e1dc(iVar1,param_1,param_2);
      if (iVar2 != 1) {
        FUN_80086590(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8007e400 */

void FUN_8007e400(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_20;
  undefined1 local_1f;

  iVar1 = FUN_800362ec(param_2);
  iVar4 = iVar1 + 7;
  if (iVar4 < 0) {
    iVar4 = iVar1 + 0xe;
  }
  iVar4 = iVar4 >> 3;
  uVar2 = FUN_800922d0(iVar4);
  iVar3 = FUN_80036d20(param_2,uVar2);
  if (iVar3 != iVar4) {
    FUN_80083ee0(s_buffer_put_bignum__BN_bn2bin___f_806d8a20,iVar3,iVar4);
  }
  local_20 = (undefined1)((uint)iVar1 >> 8);
  local_1f = (undefined1)iVar1;
  FUN_8007eae4(param_1,&local_20,2);
  FUN_8007eae4(param_1,uVar2,iVar3);
  FUN_805e5050(uVar2,0,iVar4);
  FUN_800923c8(uVar2);
  return;
}


/* 0x8007e4dc */

/* WARNING: Removing unreachable block (ram,0x8007e518) */

void FUN_8007e4dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_18 [4];

  FUN_8007ec80(param_1,local_18,2);
  uVar3 = (int)(local_18[0] + 7) >> 3;
  if (0x2000 < uVar3) {
    FUN_80083ee0(s_buffer_get_bignum__cannot_handle_806d8a5c,uVar3);
  }
  iVar1 = FUN_8007ec70(param_1);
  if (iVar1 < (int)uVar3) {
    FUN_80083ee0(s_buffer_get_bignum__input_buffer_t_806d8a8c);
  }
  uVar2 = FUN_8007edd8(param_1);
  FUN_80036b50(uVar2,uVar3,param_2);
  FUN_8007ed10(param_1,uVar3);
  return;
}


/* 0x8007e5a4 */

void FUN_8007e5a4(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;

  iVar2 = FUN_800362ec(param_2);
  iVar4 = iVar2 + 7;
  if (iVar4 < 0) {
    iVar4 = iVar2 + 0xe;
  }
  iVar4 = iVar4 >> 3;
  iVar7 = iVar4 + 1;
  puVar3 = (undefined1 *)FUN_800922d0(iVar7);
  *puVar3 = 0;
  iVar2 = FUN_80036d20(param_2,puVar3 + 1);
  if (iVar2 != iVar4) {
    FUN_80083ee0(s_buffer_put_bignum__BN_bn2bin___f_806d8ab8,iVar2,iVar7);
  }
  uVar6 = (byte)puVar3[1] >> 7 ^ 1;
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_80087e28(s_negativ__806d8af4);
    bVar1 = true;
    if (-1 < iVar4) {
      pbVar5 = puVar3 + iVar4;
      do {
        *pbVar5 = ~*pbVar5;
        if (bVar1) {
          *pbVar5 = *pbVar5 + 1;
          bVar1 = *pbVar5 == 0;
        }
        iVar4 = iVar4 + -1;
        pbVar5 = pbVar5 + -1;
      } while (-1 < iVar4);
    }
  }
  FUN_8007e940(param_1,puVar3 + uVar6,iVar7 - uVar6);
  FUN_805e5050(puVar3,0,iVar7);
  FUN_800923c8(puVar3);
  return;
}


/* 0x8007e6cc */

void FUN_8007e6cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint local_18 [2];

  uVar1 = FUN_8007e8b0(param_1,local_18);
  if (0x2000 < local_18[0]) {
    FUN_80083ee0(s_buffer_get_bignum2__cannot_handl_806d8b00);
  }
  FUN_80036b50(uVar1,local_18[0],param_2);
  FUN_800923c8(uVar1);
  return;
}


/* 0x8007e73c */

undefined2 FUN_8007e73c(undefined4 param_1)

{
  undefined2 local_10 [4];

  FUN_8007ec80(param_1,local_10,2);
  return local_10[0];
}


/* 0x8007e76c */

uint FUN_8007e76c(undefined4 param_1)

{
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;

  FUN_8007ec80(param_1,&local_10,4);
  return (uint)local_10 << 0x18 | (uint)local_f << 0x10 | (uint)local_e << 8 | (uint)local_d;
}


/* 0x8007e7b4 */

void FUN_8007e7b4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8007e76c();
  if (iVar1 != 0) {
    FUN_80083ee0(s_values_>_32_bit_not_supported_806d8b30);
  }
  FUN_8007e76c(param_1);
  return;
}


/* 0x8007e7fc */

void FUN_8007e7fc(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10;
  undefined1 local_f;

  local_10 = (undefined1)((uint)param_2 >> 8);
  local_f = (undefined1)param_2;
  FUN_8007eae4(param_1,&local_10,2);
  return;
}


/* 0x8007e82c */

void FUN_8007e82c(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;

  local_10 = (undefined1)((uint)param_2 >> 0x18);
  local_f = (undefined1)((uint)param_2 >> 0x10);
  local_e = (undefined1)((uint)param_2 >> 8);
  local_d = (undefined1)param_2;
  FUN_8007eae4(param_1,&local_10,4);
  return;
}


/* 0x8007e86c */

void FUN_8007e86c(undefined4 param_1,undefined4 param_2)

{
  FUN_8007e82c(param_1,0);
  FUN_8007e82c(param_1,param_2);
  return;
}


/* 0x8007e8b0 */

int FUN_8007e8b0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_8007e76c();
  if (0x40000 < uVar1) {
    FUN_80083ee0(s_buffer_get_string__bad_string_le_806d8b50,uVar1);
  }
  iVar2 = FUN_800922d0(uVar1 + 1);
  FUN_8007ec80(param_1,iVar2,uVar1);
  *(undefined1 *)(iVar2 + uVar1) = 0;
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1;
  }
  return iVar2;
}


/* 0x8007e940 */

void FUN_8007e940(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8007e82c(param_1,param_3);
  FUN_8007eae4(param_1,param_2,param_3);
  return;
}


/* 0x8007e994 */

void FUN_8007e994(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_80083ee0(s_buffer_put_cstring__s____NULL_806d8b78);
  }
  uVar1 = FUN_805e5490(param_2);
  FUN_8007e940(param_1,param_2,uVar1);
  return;
}


/* 0x8007e9f0 */

undefined1 FUN_8007e9f0(undefined4 param_1)

{
  undefined1 local_10 [8];

  FUN_8007ec80(param_1,local_10,1);
  return local_10[0];
}


/* 0x8007ea18 */

void FUN_8007ea18(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [8];

  local_10[0] = param_2;
  FUN_8007eae4(param_1,local_10,1);
  return;
}


/* 0x8007ea40 */

void FUN_8007ea40(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  uVar1 = FUN_800922d0(0x1000);
  *param_1 = uVar1;
  param_1[1] = 0x1000;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


/* 0x8007ea84 */

void FUN_8007ea84(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_805e5050(*param_1,0,param_1[1]);
    param_1[1] = 0;
    FUN_800923c8(*param_1);
  }
  return;
}


/* 0x8007ead4 */

void FUN_8007ead4(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* 0x8007eae4 */

void FUN_8007eae4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_8007eb2c(param_1,param_3);
  FUN_805e4eb0(uVar1,param_2,param_3);
  return;
}


/* 0x8007eb2c */

int FUN_8007eb2c(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (0x100000 < param_2) {
    FUN_80083ee0(s_buffer_append_space__len__u_not_s_806d8be0);
  }
  if (param_1[2] == param_1[3]) {
    param_1[2] = 0;
    param_1[3] = 0;
  }
  while ((uint)param_1[1] <= param_1[3] + param_2) {
    if ((uint)param_1[1] >> 1 < (uint)param_1[2]) {
      FUN_805e4ee0(*param_1,*param_1 + param_1[2],param_1[3] - param_1[2]);
      param_1[3] = param_1[3] - param_1[2];
      param_1[2] = 0;
    }
    else {
      uVar2 = param_1[1] + param_2 + 0x8000;
      if (0xa00000 < uVar2) {
        FUN_80083ee0(s_buffer_append_space__alloc__u_no_806d8c0c,uVar2);
      }
      iVar1 = FUN_8009233c(*param_1,uVar2);
      *param_1 = iVar1;
      param_1[1] = uVar2;
    }
  }
  iVar1 = param_1[3];
  param_1[3] = param_1[3] + param_2;
  return *param_1 + iVar1;
}


/* 0x8007ec70 */

int FUN_8007ec70(int param_1)

{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
}


/* 0x8007ec80 */

void FUN_8007ec80(int *param_1,undefined4 param_2,uint param_3)

{
  if ((uint)(param_1[3] - param_1[2]) < param_3) {
    FUN_80083ee0(s_buffer_get__trying_to_get_more_b_806d8c38,param_3,param_1[3] - param_1[2]);
  }
  FUN_805e4eb0(param_2,*param_1 + param_1[2],param_3);
  param_1[2] = param_1[2] + param_3;
  return;
}


/* 0x8007ed10 */

void FUN_8007ed10(int param_1,uint param_2)

{
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) < param_2) {
    FUN_80083ee0(s_buffer_consume__trying_to_get_mo_806d8c74);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return;
}


/* 0x8007ed74 */

void FUN_8007ed74(int param_1,uint param_2)

{
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) < param_2) {
    FUN_80083ee0(s_buffer_consume_end__trying_to_ge_806d8cac);
  }
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_2;
  return;
}


/* 0x8007edd8 */

int FUN_8007edd8(int *param_1)

{
  return *param_1 + param_1[2];
}


/* 0x8007ede8 */

void FUN_8007ede8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = param_1[2];
  if (iVar4 < param_1[3]) {
    puVar5 = (undefined1 *)(iVar4 + *param_1);
    do {
      puVar1 = (undefined4 *)FUN_805e2bfc();
      FUN_805e09d0(*puVar1,&DAT_806d8ce8,*puVar5);
      if ((iVar4 - param_1[2] & 0xfU) == 0xf) {
        puVar1 = (undefined4 *)FUN_805e2bfc();
        uVar2 = *puVar1;
        puVar3 = &DAT_806d8cf0;
LAB_8007ee9c:
        FUN_805e09d0(uVar2,puVar3);
      }
      else if ((iVar4 - param_1[2] & 1U) == 1) {
        puVar1 = (undefined4 *)FUN_805e2bfc();
        uVar2 = *puVar1;
        puVar3 = &DAT_806d8cf4;
        goto LAB_8007ee9c;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < param_1[3]);
  }
  puVar1 = (undefined4 *)FUN_805e2bfc();
  FUN_805e09d0(*puVar1,&DAT_806d8cf8);
  return;
}


/* 0x8007eef0 */

undefined4 FUN_8007eef0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_4a0 [128];
  undefined1 auStack_420 [1032];
  undefined4 local_18 [2];

  local_18[0] = 0x80;
  FUN_805e5050(auStack_4a0,0,0x80);
  if (param_2 == 0) {
    iVar1 = FUN_803fb690(param_1,auStack_4a0,local_18);
    if (iVar1 < 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_803fb6ec(param_1,auStack_4a0,local_18);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_80408080(auStack_4a0,local_18[0],auStack_420,0x401,0,0,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_8009240c(auStack_420);
    return uVar2;
  }
  FUN_80087de8(s_get_socket_address__getnameinfo___806d8d44,param_3);
  return 0;
}


/* 0x8007efc8 */

void FUN_8007efc8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8007eef0(param_1,1,1);
  if (iVar1 == 0) {
    FUN_8009240c(s_UNKNOWN_806d8d70);
  }
  return;
}


/* 0x8007f004 */

void FUN_8007f004(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8007eef0(param_1,0,1);
  if (iVar1 == 0) {
    FUN_8009240c(s_UNKNOWN_806d8d78);
  }
  return;
}


/* 0x8007f040 */

void FUN_8007f040(undefined4 param_1)

{
  FUN_8007eef0(param_1,0,2);
  return;
}


/* 0x8007f064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007f064(void)

{
  undefined4 uVar1;

  if (*(int *)(_DAT_8091d3bc + 0x10910) == 0) {
    uVar1 = FUN_8007efc8(*(undefined4 *)(_DAT_8091d3bc + 0x10));
    *(undefined4 *)(_DAT_8091d3bc + 0x10910) = uVar1;
    if (*(int *)(_DAT_8091d3bc + 0x10910) == 0) {
      FUN_800880c8();
    }
  }
  return *(undefined4 *)(_DAT_8091d3bc + 0x10910);
}


/* 0x8007f0f0 */

undefined4 FUN_8007f0f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_b8 [128];
  undefined1 auStack_38 [32];
  undefined4 local_18 [2];

  local_18[0] = 0x80;
  FUN_805e5050(auStack_b8,0,0x80);
  if (param_2 == 0) {
    iVar1 = FUN_803fb6ec(param_1,auStack_b8,local_18);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_805f2470(auStack_b8);
      uVar3 = FUN_805e537c(*puVar2);
      FUN_80087ea8(s_getpeername_failed____100s_806d8da4,uVar3);
      FUN_800880c8();
    }
  }
  else {
    iVar1 = FUN_803fb690(param_1,auStack_b8,local_18);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar3 = FUN_805e537c(*puVar2);
      FUN_80087de8(s_getsockname_failed____100s_806d8d88,uVar3);
      return 0;
    }
  }
  iVar1 = FUN_80408080(auStack_b8,local_18[0],0,0,auStack_38,0x20,4);
  if (iVar1 != 0) {
    FUN_80083ee0(s_get_sock_port__getnameinfo_NI_NU_806d8dc0);
  }
  uVar3 = FUN_805e34d0(auStack_38);
  return uVar3;
}


/* 0x8007f20c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007f20c(undefined4 param_1)

{
  FUN_8007f0f0(*(undefined4 *)(_DAT_8091d3bc + 0x10),param_1);
  return;
}


/* 0x8007f23c */

void FUN_8007f23c(undefined4 param_1)

{
  FUN_8007f0f0(param_1,0);
  return;
}


/* 0x8007f25c */

void FUN_8007f25c(void)

{
  FUN_8007f20c(0);
  return;
}


/* 0x8007f27c */

void FUN_8007f27c(void)

{
  FUN_8007f20c(1);
  return;
}


/* 0x8007f2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8007f2a0(int param_1)

{
  int iVar1;
  char *pcVar2;

  if ((param_1 < 0) || (*(int *)(_DAT_8091d3bc + 0x108f8) <= param_1)) {
    pcVar2 = s_channel_lookup___d__bad_id_806d8e44;
  }
  else {
    iVar1 = *(int *)(param_1 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = s_channel_lookup___d__bad_id__chan_806d8e60;
  }
  FUN_80087e28(pcVar2);
  return 0;
}


/* 0x8007f320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007f320(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_2;
  if (param_2 < *(int *)(_DAT_8091d3bc + 0x108fc)) {
    iVar2 = *(int *)(_DAT_8091d3bc + 0x108fc);
  }
  *(int *)(_DAT_8091d3bc + 0x108fc) = iVar2;
  iVar2 = param_3;
  if (param_3 < *(int *)(_DAT_8091d3bc + 0x108fc)) {
    iVar2 = *(int *)(_DAT_8091d3bc + 0x108fc);
  }
  *(int *)(_DAT_8091d3bc + 0x108fc) = iVar2;
  iVar2 = param_4;
  if (param_4 < *(int *)(_DAT_8091d3bc + 0x108fc)) {
    iVar2 = *(int *)(_DAT_8091d3bc + 0x108fc);
  }
  *(int *)(_DAT_8091d3bc + 0x108fc) = iVar2;
  *(int *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  iVar2 = -1;
  if (param_2 == param_3) {
    iVar2 = param_2;
  }
  *(int *)(param_1 + 0x24) = iVar2;
  *(int *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x18c) = param_5;
  if ((param_6 == 0) || (iVar2 = FUN_805f5dc0(*(undefined4 *)(param_1 + 0x18)), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    FUN_80087ee8(s_channel__d__rfd__d_isatty_806d8e8c,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x28) = 1;
    iVar2 = FUN_805f5dc0(*(undefined4 *)(param_1 + 0x1c));
    if (iVar2 == 0) {
      FUN_80087de8(s_channel__d__wfd__d_is_not_a_tty__806d8ea8,*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x1c));
    }
  }
  uVar1 = FUN_805f5dc0(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}


/* 0x8007f49c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_8007f49c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(_DAT_8091d3bc + 0x108f8) == 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x108f8) = 10;
    uVar1 = FUN_800922d0(*(int *)(_DAT_8091d3bc + 0x108f8) << 2);
    *(undefined4 *)(_DAT_8091d3bc + 0x108f4) = uVar1;
    iVar4 = 0;
    if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
      do {
        *(undefined4 *)(iVar4 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4)) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(_DAT_8091d3bc + 0x108f8));
    }
  }
  iVar4 = -1;
  iVar5 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    piVar2 = *(int **)(_DAT_8091d3bc + 0x108f4);
    do {
      if (*piVar2 == 0) {
        iVar4 = iVar5;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar5 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  if (iVar4 == -1) {
    iVar4 = *(int *)(_DAT_8091d3bc + 0x108f8);
    if (10000 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
      FUN_80083ee0(s_channel_new__internal_error__cha_806d8ecc,
                   *(undefined4 *)(_DAT_8091d3bc + 0x108f8));
    }
    uVar1 = FUN_8009233c(*(undefined4 *)(_DAT_8091d3bc + 0x108f4),
                         (*(int *)(_DAT_8091d3bc + 0x108f8) + 10) * 4);
    *(undefined4 *)(_DAT_8091d3bc + 0x108f4) = uVar1;
    *(int *)(_DAT_8091d3bc + 0x108f8) = *(int *)(_DAT_8091d3bc + 0x108f8) + 10;
    FUN_80087ee8(s_channel__expanding__d_806d8f04,*(undefined4 *)(_DAT_8091d3bc + 0x108f8));
    iVar5 = iVar4;
    if (iVar4 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
      do {
        *(undefined4 *)(iVar5 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4)) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(_DAT_8091d3bc + 0x108f8));
    }
  }
  uVar1 = FUN_800922d0(0x1a4);
  puVar3 = (undefined4 *)(iVar4 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
  *puVar3 = uVar1;
  puVar3 = (undefined4 *)*puVar3;
  FUN_805e5050(puVar3,0,0x1a4);
  FUN_8007ea40(puVar3 + 0xe);
  FUN_8007ea40(puVar3 + 0x12);
  FUN_8007ea40(puVar3 + 0x16);
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[5] = 0;
  FUN_8007f320(puVar3,param_3,param_4,param_5,param_8,param_10);
  puVar3[1] = iVar4;
  *puVar3 = param_2;
  uVar1 = FUN_8009240c(param_1);
  puVar3[0x65] = uVar1;
  puVar3[0x5f] = param_6;
  puVar3[0x60] = param_6;
  puVar3[0x61] = 0;
  puVar3[0x62] = param_7;
  puVar3[2] = 0xffffffff;
  uVar1 = FUN_8009240c(param_9);
  puVar3[0x5c] = uVar1;
  puVar3[0x5d] = 0;
  puVar3[0x5e] = 0;
  puVar3[0xc] = 0;
  puVar3[100] = 0;
  puVar3[0x67] = 0;
  puVar3[0x66] = 0;
  puVar3[0x68] = 0;
  FUN_80087ea8(s_channel__d__new___s__806d8f1c,iVar4,param_9);
  return puVar3;
}


/* 0x8007f85c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8007f85c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      iVar1 = *(int *)(iVar3 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (iVar1 != 0) {
        if (iVar2 <= *(int *)(iVar1 + 0x18)) {
          iVar2 = *(int *)(iVar1 + 0x18);
        }
        if (iVar2 <= *(int *)(iVar1 + 0x1c)) {
          iVar2 = *(int *)(iVar1 + 0x1c);
        }
        if (iVar2 <= *(int *)(iVar1 + 0x20)) {
          iVar2 = *(int *)(iVar1 + 0x20);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return iVar2;
}


/* 0x8007f914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007f914(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *param_1;
  uVar3 = 0;
  if (iVar2 != -1) {
    uVar3 = FUN_805f53c4(iVar2);
    *param_1 = -1;
    if (iVar2 == *(int *)(_DAT_8091d3bc + 0x108fc)) {
      uVar1 = FUN_8007f85c();
      *(undefined4 *)(_DAT_8091d3bc + 0x108fc) = uVar1;
    }
  }
  return uVar3;
}


/* 0x8007f9a8 */

void FUN_8007f9a8(int param_1)

{
  FUN_80087f28(s_channel__d__close_fds_r__d_w__d_e_806d8f34,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x20));
  FUN_8007f914(param_1 + 0x24);
  FUN_8007f914(param_1 + 0x18);
  FUN_8007f914(param_1 + 0x1c);
  FUN_8007f914(param_1 + 0x20);
  return;
}


/* 0x8007fa10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007fa10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;

  iVar3 = 0;
  iVar5 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + (uint)(*(int *)(iVar1 + *(int *)(_DAT_8091d3bc + 0x108f4)) != 0);
    } while (iVar3 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  puVar4 = &DAT_806d8f80;
  if (*(int *)(param_1 + 0x170) != 0) {
    puVar4 = *(undefined **)(param_1 + 0x170);
  }
  FUN_80087ea8(s_channel__d__free___s__nchannels___806d8f5c,*(undefined4 *)(param_1 + 4),puVar4,
               iVar5);
  uVar2 = FUN_8007fe94();
  FUN_80087f28(s_channel__d__status___s_806d8f84,*(undefined4 *)(param_1 + 4),uVar2);
  FUN_800923c8(uVar2);
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_803fb748(*(undefined4 *)(param_1 + 0x24),2);
  }
  FUN_8007f9a8(param_1);
  FUN_8007ea84(param_1 + 0x38);
  FUN_8007ea84(param_1 + 0x48);
  FUN_8007ea84(param_1 + 0x58);
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_800923c8(*(undefined4 *)(param_1 + 0x170));
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    FUN_800923c8(*(undefined4 *)(param_1 + 0x194));
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) * 4 + *(int *)(_DAT_8091d3bc + 0x108f4)) = 0;
  FUN_800923c8(param_1);
  return;
}


/* 0x8007fb90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007fb90(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      piVar1 = (int *)(iVar2 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (*piVar1 != 0) {
        FUN_8007fa10(*piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return;
}


/* 0x8007fc1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8007fc1c(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      piVar1 = (int *)(iVar2 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (*piVar1 != 0) {
        FUN_8007f9a8(*piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return;
}


/* 0x8007fca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007fca8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      piVar3 = *(int **)(iVar4 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (((piVar3 != (int *)0x0) && (*piVar3 == 4)) &&
         (uVar1 = FUN_8007ec70(piVar3 + 0x12), *(uint *)(_DAT_8091d3bc + 0x188) < uVar1)) {
        uVar2 = FUN_8007ec70(piVar3 + 0x12);
        FUN_80087ee8(s_channel__d__big_output_buffer__u_806d8f9c,piVar3[1],uVar2,
                     *(undefined4 *)(_DAT_8091d3bc + 0x188));
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return 1;
}


/* 0x8007fd9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8007fd9c(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      puVar1 = *(undefined4 **)(iVar2 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (puVar1 != (undefined4 *)0x0) {
        switch(*puVar1) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          break;
        case 4:
        case 6:
        case 7:
        case 10:
          return iVar2;
        case 8:
        case 9:
          if (*(int *)(_DAT_8091d3bc + 4) == 0) {
            FUN_80083ee0(s_cannot_happen__OUT_DRAIN_806d8fc4);
            return iVar2;
          }
          return iVar2;
        default:
          FUN_80083ee0(s_channel_find_open__bad_channel_t_806d8fe0,*puVar1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  return -1;
}


/* 0x8007fe94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8007fe94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [1032];

  FUN_8007ea40(auStack_430);
  FUN_80408034(auStack_420,0x400,s_The_following_connections_are_op_806d9008);
  uVar1 = FUN_805e5490(auStack_420);
  FUN_8007eae4(auStack_430,auStack_420,uVar1);
  iVar4 = 0;
  if (0 < *(int *)(_DAT_8091d3bc + 0x108f8)) {
    do {
      puVar3 = *(undefined4 **)(iVar4 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4));
      if (puVar3 != (undefined4 *)0x0) {
        switch(*puVar3) {
        case 1:
        case 2:
        case 5:
        case 6:
        case 0xb:
        case 0xe:
          break;
        case 3:
        case 4:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xc:
        case 0xd:
          uVar1 = FUN_8007ec70(puVar3 + 0xe);
          uVar2 = FUN_8007ec70(puVar3 + 0x12);
          FUN_80408034(auStack_420,0x400,s___d___300s__t_d_r_d_i_d__d_o_d___806d9030,puVar3[1],
                       puVar3[0x5c],*puVar3,puVar3[2],puVar3[3],uVar1,puVar3[4],uVar2,puVar3[6],
                       puVar3[7]);
          uVar1 = FUN_805e5490(auStack_420);
          FUN_8007eae4(auStack_430,auStack_420,uVar1);
          break;
        default:
          FUN_80083ee0(s_channel_open_message__bad_channe_806d9060,*puVar3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(_DAT_8091d3bc + 0x108f8));
  }
  FUN_8007eae4(auStack_430,&DAT_806d908c,1);
  uVar1 = FUN_8007edd8(auStack_430);
  uVar1 = FUN_8009240c(uVar1);
  FUN_8007ea84(auStack_430);
  return uVar1;
}

