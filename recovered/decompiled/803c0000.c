/* Ghidra pseudocode, grouped by entry address. */

/* 0x803c0110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803c0110(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_a3;
  int iVar4;
  int in_stack_00000010;
  int in_stack_00000014;

  FUN_803c05c8();
  iVar4 = 0;
  do {
    *(int *)(_DAT_80ae3624 + 4) = in_stack_00000010;
    iVar1 = FUN_800cbbd8(&DAT_80ae3620,in_a3);
    if (iVar1 == -1) break;
    iVar1 = *(int *)(*(int *)(iVar1 * 4 + _DAT_80ae3620) + 0x20);
    iVar3 = 0;
    if (iVar1 != 0) {
      do {
        iVar2 = iVar1;
        iVar1 = iVar2;
        if (*(int *)(iVar2 + 4) <= in_stack_00000014) break;
        iVar1 = *(int *)(iVar2 + 0x10);
        iVar3 = iVar2;
      } while (iVar1 != 0);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == in_stack_00000014)) {
        iVar4 = iVar1;
      }
    }
    if (iVar4 != 0 || in_a3 != 0xa1) break;
    if (iVar3 == 0) {
      in_stack_00000010 = in_stack_00000010 + 1;
      in_stack_00000014 = 0;
      iVar3 = iVar4;
    }
    iVar4 = iVar3;
  } while (iVar3 == 0 && in_a3 == 0xa1);
  FUN_803c05f4();
  return iVar4;
}


/* 0x803c022c */

void FUN_803c022c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_res4 [3];
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;

  local_34 = local_res4;
  local_38 = 1;
  local_2c = &DAT_80837d48;
  local_30 = 0xb;
  local_28 = 4;
  local_res4[0] = param_2;
  local_14 = FUN_805e5490();
  local_18 = param_1;
  iVar1 = FUN_800c3dd4(&local_18);
  if (iVar1 != 0) {
    iVar2 = FUN_800b88f0(&local_30,&local_38,iVar1);
    if (iVar2 == 0) {
      FUN_800c4ce0(iVar1);
    }
    else {
      FUN_800b9c5c(6,2,iVar2,0,0,local_res4[0],param_3);
    }
  }
  return;
}


/* 0x803c02f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c02f0(int param_1,undefined1 *param_2,char param_3,undefined1 param_4,char param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_218 [248];
  undefined1 auStack_120 [256];

  if (param_1 != 0) {
    FUN_803c05c8();
    *(int *)(_DAT_80ae3624 + 4) = param_1;
    iVar1 = FUN_800cbbd8(&DAT_80ae3620,0xa0);
    if ((iVar1 != -1) && (puVar6 = *(undefined4 **)(iVar1 * 4 + _DAT_80ae3620), puVar6[6] == 1)) {
      uVar2 = FUN_800bd410();
      puVar6[4] = uVar2;
      if ((puVar6[2] == 2) || (puVar6[2] == 4)) {
        FUN_805e52d0(auStack_218,param_2);
        FUN_805e52d0(auStack_120,auStack_218);
        FUN_803c0620(auStack_218);
        if (param_3 == '\0') {
          iVar1 = FUN_805e5490(auStack_218);
          piVar5 = (int *)puVar6[1];
          iVar4 = 0;
          if (0 < piVar5[1]) {
            puVar3 = auStack_218 + iVar1;
            do {
              if (0xef < iVar4) break;
              *puVar3 = *(undefined1 *)(*piVar5 + iVar4);
              piVar5 = (int *)puVar6[1];
              iVar1 = iVar1 + 1;
              iVar4 = iVar4 + 1;
              puVar3 = puVar3 + 1;
            } while (iVar4 < piVar5[1]);
          }
          puVar3 = auStack_218;
          puVar3[iVar1] = 0;
        }
        else {
          puVar3 = param_2;
        }
        uVar2 = FUN_800c42fc(puVar3);
        FUN_80101f68(auStack_120);
        FUN_803bf848(puVar6,uVar2);
        if ((*(int *)(_DAT_809d75ac + 100) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(1,param_2);
        }
        FUN_8032734c(0,0);
        FUN_800c4ce0(uVar2);
      }
      if (((puVar6[2] == 3) || (puVar6[2] == 4)) && (param_5 != '\0')) {
        if (param_6 == 0 || param_7 == 0) {
          FUN_803c022c(auStack_218,*puVar6,param_4);
        }
        else {
          FUN_800b9c5c(6,5,param_6,param_7,0,0,5);
        }
      }
    }
    FUN_803c05f4();
  }
  return;
}


/* 0x803c055c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c055c(void)

{
  int iVar1;
  int iVar2;

  FUN_803c05c8();
  iVar2 = 0;
  if (0 < _DAT_80ae3628) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_803bf7fc(*(undefined4 *)(iVar1 + _DAT_80ae3620));
    } while (iVar2 < _DAT_80ae3628);
  }
  FUN_803c05f4();
  return;
}


/* 0x803c05c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c05c8(void)

{
  FUN_80621c94(*(undefined4 *)(_DAT_8091d404 + 0x1c),0xffffffff);
  return;
}


/* 0x803c05f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c05f4(void)

{
  FUN_80621a38(*(undefined4 *)(_DAT_8091d404 + 0x1c));
  return;
}


/* 0x803c0620 */

void FUN_803c0620(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char local_110 [248];

  puVar1 = (undefined1 *)FUN_805e5710(param_1,&DAT_80837d74);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    iVar2 = FUN_805e5490(param_1);
    iVar5 = 0;
    iVar7 = 0;
    if (0 < iVar2) {
      pcVar6 = local_110;
      do {
        pcVar4 = (char *)(param_1 + iVar5);
        if (0xee < iVar5) {
          iVar7 = 0xee;
          break;
        }
        if (*pcVar4 == '\n') {
          *pcVar6 = ' ';
          if (pcVar4[1] != '\0') {
            iVar3 = FUN_805e5490(s__80837d78);
            iVar5 = iVar5 + iVar3;
          }
        }
        else {
          *pcVar6 = *pcVar4;
        }
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar5 < iVar2);
    }
    local_110[iVar7 + 1] = '\0';
    FUN_805e52d0(param_1);
  }
  return;
}


/* 0x803c0720 */

void FUN_803c0720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;

  puVar3 = *(undefined4 **)(param_1 + 0x10);
  iVar6 = puVar3[10];
  uVar4 = *(uint *)(*(int *)puVar3[1] * 4 + ((int *)puVar3[1])[1] + -4) & 0xffff;
  iVar1 = FUN_800de008(uVar4);
  if (iVar1 != 0) {
    FUN_8011d78c(uVar4,&local_b8,500);
  }
  if (iVar6 == 0) goto LAB_803c0968;
  *(undefined4 *)(iVar6 + 0xc) = local_b8;
  *(int *)(iVar6 + 0x10) = local_b4 - *(int *)(puVar3[0xe] + 4);
  *(int *)(iVar6 + 0x14) = local_b0 - *(int *)(puVar3[0xe] + 8);
  *(int *)(iVar6 + 0x18) = local_ac - *(int *)(puVar3[0xe] + 0xc);
  *(int *)(iVar6 + 0x1c) = local_a8 - *(int *)(puVar3[0xe] + 0x10);
  *(int *)(iVar6 + 0x20) = local_a4 - *(int *)(puVar3[0xe] + 0x14);
  *(int *)(iVar6 + 0x24) = local_a0 - *(int *)(puVar3[0xe] + 0x18);
  *(int *)(iVar6 + 0x28) = local_9c - *(int *)(puVar3[0xe] + 0x1c);
  *(int *)(iVar6 + 0x2c) = local_98 - *(int *)(puVar3[0xe] + 0x20);
  *(int *)(iVar6 + 0x30) = local_94 - *(int *)(puVar3[0xe] + 0x24);
  *(int *)(iVar6 + 0x34) = local_90 - *(int *)(puVar3[0xe] + 0x28);
  iVar1 = FUN_8011d0f0(uVar4);
  if ((iVar1 == 7 || iVar1 == 0x3e) || (iVar1 == 0x45)) {
    iVar1 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x14) * 8;
    uVar4 = puVar3[4] * 1000;
LAB_803c0908:
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    *(uint *)(iVar6 + 0x38) = (uint)(iVar1 * 8) / uVar4;
  }
  else if ((iVar1 == 0xf || iVar1 == 0x37) || (iVar1 == 0x25)) {
    iVar1 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x14) * 8;
    uVar4 = puVar3[4] * 10000;
    goto LAB_803c0908;
  }
  if (puVar3[9] == 0) {
    puVar3[9] = iVar6;
    puVar3[8] = iVar6;
  }
  else {
    *(int *)(puVar3[9] + 0x40) = iVar6;
    *(undefined4 *)(iVar6 + 0x3c) = puVar3[9];
    puVar3[9] = iVar6;
  }
  *(undefined4 *)(puVar3[9] + 0x40) = 0;
  *(undefined4 *)(puVar3[8] + 0x3c) = 0;
LAB_803c0968:
  if (puVar3[0xb] == 0) {
    puVar5 = (undefined4 *)puVar3[8];
    puVar3[8] = puVar5[0x10];
    if (puVar3[8] == 0) {
      puVar3[9] = 0;
    }
    else {
      *(undefined4 *)(puVar3[8] + 0x3c) = 0;
    }
  }
  else {
    puVar5 = (undefined4 *)puVar3[0xb];
    puVar3[0xb] = puVar5[0xf];
  }
  if (iVar6 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar6 + 4);
  }
  FUN_805e5050(puVar5,0,0x48);
  *puVar5 = *puVar3;
  puVar5[1] = iVar1 + 1;
  uVar2 = FUN_800bd410();
  puVar5[2] = uVar2;
  puVar3[10] = puVar5;
  *(undefined4 *)puVar3[0xe] = local_b8;
  *(int *)(puVar3[0xe] + 4) = local_b4;
  *(int *)(puVar3[0xe] + 8) = local_b0;
  *(int *)(puVar3[0xe] + 0xc) = local_ac;
  *(int *)(puVar3[0xe] + 0x10) = local_a8;
  *(int *)(puVar3[0xe] + 0x14) = local_a4;
  *(int *)(puVar3[0xe] + 0x18) = local_a0;
  *(int *)(puVar3[0xe] + 0x1c) = local_9c;
  *(int *)(puVar3[0xe] + 0x20) = local_98;
  *(int *)(puVar3[0xe] + 0x24) = local_94;
  *(int *)(puVar3[0xe] + 0x28) = local_90;
  return;
}


/* 0x803c0a98 */

int FUN_803c0a98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 8) - iVar1;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      iVar1 = -iVar3;
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = *(int *)(param_1 + 0x34);
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      for (iVar3 = 0; (iVar2 != 0 && (iVar3 < iVar1)); iVar3 = iVar3 + 1) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x3c);
        FUN_805f84f8();
        iVar2 = *(int *)(param_1 + 0x2c);
      }
      iVar2 = *(int *)(param_1 + 0x20);
      for (; (iVar2 != 0 && (iVar3 < iVar1)); iVar3 = iVar3 + 1) {
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x40);
        if (*(int *)(param_1 + 0x20) == 0) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x3c) = 0;
        }
        FUN_805f84f8();
        iVar2 = *(int *)(param_1 + 0x20);
      }
      if (iVar3 != iVar1) {
        FUN_805f84f8(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
        if (iVar3 + 1 != iVar1) {
          FUN_805f2918(s_GetHistoryBuckets__couldn_t_free_80837dd0,iVar1);
        }
      }
      if (*(int *)(param_1 + 0xc) < iVar1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x34) - iVar1;
      *(int *)(param_1 + 0x34) = iVar1;
    }
  }
  else {
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        iVar2 = FUN_805f84d4(0x48);
        if (iVar2 == 0) break;
        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar2;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        iVar1 = iVar1 + 1;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      } while (iVar1 < iVar3 && iVar1 < 0x1e);
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x34) == iVar1) {
      iVar3 = FUN_805f84d4(0x48);
      iVar1 = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar3;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        iVar1 = *(int *)(param_1 + 0x34);
      }
    }
  }
  return iVar1;
}


/* 0x803c0c94 */

int FUN_803c0c94(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_805f84d4(0x14);
  if (iVar1 != 0) {
    uVar2 = FUN_800bd438();
    iVar3 = *(int *)(param_1 + 0x10);
    iVar6 = 0xe10 - (uVar2 / 100) % 0xe10;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar6 == -0x80000000)) {
      trap(0x1800);
    }
    iVar5 = *(int *)(param_1 + 0x10);
    uVar2 = FUN_800bd410();
    *(code **)(iVar1 + 8) = FUN_803c0720;
    *(int *)(iVar1 + 0x10) = param_1;
    uVar4 = FUN_800bd6c4((uVar2 / 100 + (iVar6 - (iVar6 / iVar3) * iVar5)) * 100,
                         *(int *)(param_1 + 0x10) * 100,iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar4;
    if (*(int *)(iVar1 + 4) == -1) {
      FUN_805f84f8(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x803c0e14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803c0e14(void)

{
  _DAT_8091dab8 = 0;
  _DAT_8091daba = 0;
  _DAT_80ae364c = 1;
  _DAT_80ae3644 = &DAT_8091dab8;
  _DAT_80ae3648 = 0;
  _DAT_80ae3650 = 0x40;
  _DAT_80ae3640 = FUN_805f84d4(4);
  return _DAT_80ae3640 != 0;
}


/* 0x803c0e78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c0e78(void)

{
  while (0 < _DAT_80ae3648) {
    FUN_803c0f10(0);
  }
  FUN_805f84f8(_DAT_80ae3640);
  return 1;
}


/* 0x803c0ec4 */

void FUN_803c0ec4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x18) = 4;
  *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
  FUN_805f84f8();
  FUN_803c11e0(iVar1,0,0);
  return;
}


/* 0x803c0f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c0f10(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + _DAT_80ae3640);
  if (*(int *)(iVar2 + 0x1c) != 0) {
    iVar1 = *(int *)(iVar2 + 0x1c);
    if (*(int *)(iVar1 + 4) != -1) {
      FUN_800bd510(*(undefined4 *)(iVar1 + 4));
    }
    FUN_805f84f8(iVar1);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  FUN_80380aa0(iVar2);
  FUN_800cbd80(&DAT_80ae3640,param_1);
  return;
}


/* 0x803c0fa8 */

void FUN_803c0fa8(void)

{
  return;
}


/* 0x803c0fb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c0fb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  *(undefined4 *)(_DAT_80ae3644 + 4) = in_stack_00000010;
  iVar1 = FUN_800cbbd8(&DAT_80ae3640,in_a3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 * 4 + _DAT_80ae3640);
  }
  return uVar2;
}


/* 0x803c1014 */

undefined4 FUN_803c1014(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x1c);
  iVar3 = *(int *)(param_3 + 0x20);
  if ((*(char *)(param_1 + 10) == '\x05') &&
     (iVar1 = FUN_800ca200(*(undefined4 *)(param_2 + 4)), iVar1 == 0)) {
    return 10;
  }
  if ((*(char *)(param_1 + 10) == '\x01') &&
     (iVar4 = FUN_800bd148(*(undefined4 *)(iVar4 + 4)), iVar4 == 0)) {
    return 10;
  }
  uVar2 = 0;
  if ((iVar3 != 0) && (uVar2 = 0, *(int *)(iVar3 + 0x18) == 1)) {
    if (*(char *)(param_1 + 10) == '\x01') {
      iVar3 = FUN_800cad54(*(undefined4 *)(param_2 + 4),*(undefined4 *)(iVar3 + 4));
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = 0xc;
    }
    else {
      if (*(char *)(param_1 + 10) != '\x04') {
        return 0;
      }
      uVar2 = 0;
      if (*(int *)(param_2 + 4) != *(int *)(iVar3 + 0x10)) {
        uVar2 = 0xc;
      }
    }
  }
  return uVar2;
}


/* 0x803c1118 */

undefined4 FUN_803c1118(void)

{
  undefined2 uVar1;
  int in_a3;

  if (*(int *)(*(int *)(in_a3 + 0x1c) + 0x18) == 4) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x803c113c */

undefined4 FUN_803c113c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 8) = 0x1e;
  *(undefined4 *)(iVar2 + 0x10) = 0x708;
  uVar1 = FUN_800c9adc(&DAT_80837e00);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 4) != 0) {
    uVar1 = FUN_800c42fc(&DAT_80837e04);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
    if (*(int *)(iVar2 + 0x14) == 0) {
      uVar1 = 0xd;
    }
    else {
      *(undefined4 *)(iVar2 + 0x18) = 2;
      *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      FUN_805e5050(iVar2 + 0x3c,0xff,1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803c11e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c11e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  *(undefined4 *)(_DAT_80ae3644 + 4) = *param_1;
  iVar1 = FUN_800cbbd8(&DAT_80ae3640,0xa0);
  if (iVar1 != -1) {
    iVar3 = *(int *)(iVar1 * 4 + _DAT_80ae3640);
  }
  if (param_1[6] == 4) {
    if (param_1[0xc] != -1) {
      FUN_800bd260(param_1[0xc]);
    }
    if (iVar1 != -1) {
      *(undefined4 *)(iVar3 + 8) = 0;
      FUN_803c0a98(iVar3);
      if (*(int *)(iVar3 + 0x38) != 0) {
        FUN_805f84f8(*(undefined4 *)(iVar3 + 0x38));
      }
      FUN_803c0f10(iVar1);
      return 0;
    }
LAB_803c1438:
    uVar2 = 0;
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(_DAT_80ae3644 + 4) = *param_1;
      if (99 < _DAT_80ae3648) {
        return 5;
      }
      iVar1 = FUN_800cbc68(&DAT_80ae3640);
      if (iVar1 != -1) {
        iVar3 = *(int *)(iVar1 * 4 + _DAT_80ae3640);
        uVar2 = FUN_800bd298(300000,iVar3,FUN_803c0ec4);
        *(undefined4 *)(iVar3 + 0x30) = uVar2;
        if (*(int *)(iVar3 + 0x30) != -1) goto LAB_803c1328;
        goto LAB_803c1410;
      }
    }
    else {
LAB_803c1328:
      FUN_800cba58(6,&DAT_80837d90,iVar3,param_1);
      FUN_805e5050(iVar3 + 0x3c,0xff,1);
      *(undefined4 *)(iVar3 + 0x1c) = param_1[7];
      *(undefined4 *)(iVar3 + 0x20) = param_1[8];
      *(undefined4 *)(iVar3 + 0x24) = param_1[9];
      *(undefined4 *)(iVar3 + 0x28) = param_1[10];
      *(undefined4 *)(iVar3 + 0x2c) = param_1[0xb];
      *(undefined4 *)(iVar3 + 0x38) = param_1[0xe];
      if (*(int *)(iVar3 + 0x38) == 0) {
        uVar2 = FUN_805f84d4(0x2c);
        *(undefined4 *)(iVar3 + 0x38) = uVar2;
        FUN_805e5050(*(undefined4 *)(iVar3 + 0x38),0,0x2c);
      }
      FUN_803c0a98(iVar3);
      if ((*(int *)(iVar3 + 0x18) != 1) || (*(int *)(iVar3 + 0x30) == -1)) {
        if (*(int *)(iVar3 + 0x18) != 2) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 0x18) = 3;
        goto LAB_803c1438;
      }
      FUN_800bd260(*(undefined4 *)(iVar3 + 0x30));
      *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      uVar2 = FUN_803c0c94(iVar3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x38) != 0) {
        FUN_805f84f8(*(undefined4 *)(iVar3 + 0x38));
      }
LAB_803c1410:
      FUN_803c0f10(iVar1);
    }
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803c1464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803c1464(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_a3;
  int iVar5;
  int in_stack_00000010;
  int in_stack_00000014;

  iVar5 = 0;
  do {
    *(int *)(_DAT_80ae3644 + 4) = in_stack_00000010;
    iVar1 = FUN_800cbbd8(&DAT_80ae3640,in_a3);
    if (iVar1 == -1) {
      return iVar5;
    }
    piVar4 = *(int **)(iVar1 * 4 + _DAT_80ae3640);
    iVar1 = piVar4[9];
    iVar3 = 0;
    if (iVar1 != 0) {
      do {
        iVar2 = iVar1;
        iVar1 = iVar2;
        if (*(int *)(iVar2 + 4) <= in_stack_00000014) break;
        iVar1 = *(int *)(iVar2 + 0x3c);
        iVar3 = iVar2;
      } while (iVar1 != 0);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == in_stack_00000014)) {
        iVar5 = iVar1;
      }
    }
    if (iVar5 != 0 || in_a3 != 0xa1) {
      return iVar5;
    }
    if (iVar3 == 0) {
      in_stack_00000014 = 0;
      in_stack_00000010 = *piVar4 + 1;
    }
    else {
      iVar5 = iVar3;
    }
    if (iVar5 != 0 || in_a3 != 0xa1) {
      return iVar5;
    }
  } while( true );
}


/* 0x803c157c */

undefined4 FUN_803c157c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_a0 [4];
  char local_9c [4];
  char local_98 [4];
  char local_94 [4];
  char local_90 [4];
  char local_8c;
  char local_88 [4];
  char local_84 [4];
  char local_80 [4];
  char local_7c [4];
  char local_78 [4];
  char local_74;
  char local_73;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [32];

  local_a0 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__80837e08._0_4_;
  local_9c = (char  [4])s_1_3_6_1_2_1_2_2_1_1__80837e08._4_4_;
  local_98 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__80837e08._8_4_;
  local_94 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__80837e08._12_4_;
  local_90 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__80837e08._16_4_;
  local_8c = s_1_3_6_1_2_1_2_2_1_1__80837e08[0x14];
  local_88 = (char  [4])s_1_3_6_1_2_1_2_2_1_10__80837e20._0_4_;
  local_84 = (char  [4])s_1_3_6_1_2_1_2_2_1_10__80837e20._4_4_;
  local_80 = (char  [4])s_1_3_6_1_2_1_2_2_1_10__80837e20._8_4_;
  local_7c = (char  [4])s_1_3_6_1_2_1_2_2_1_10__80837e20._12_4_;
  local_78 = (char  [4])s_1_3_6_1_2_1_2_2_1_10__80837e20._16_4_;
  local_74 = s_1_3_6_1_2_1_2_2_1_10__80837e20[0x14];
  local_73 = s_1_3_6_1_2_1_2_2_1_10__80837e20[0x15];
  FUN_805f2cf0(auStack_70,&DAT_80837e38,local_a0,param_1);
  iVar1 = FUN_800c9adc(auStack_70);
  if (iVar1 == 0) {
    FUN_805f2918(s_get_port_stats__couldn_t_make_ob_80837e40,auStack_70);
  }
  iVar2 = FUN_800b8498(iVar1,0,auStack_48,1,1);
  if (iVar2 != 0) {
    FUN_800c4d50(iVar1);
    FUN_800c4e6c(iVar2);
    FUN_805f2cf0(auStack_70,&DAT_80837e70,local_88,param_1);
    iVar1 = FUN_800c9adc(auStack_70);
    if (iVar1 == 0) {
      FUN_805f2918(s_get_port_stats__couldn_t_make_ob_80837e78,auStack_70);
    }
    iVar2 = FUN_800b8498(iVar1,0,auStack_48,1,1);
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar2 + 0x10);
      FUN_800c4d50(iVar1);
      FUN_800c4e6c(iVar2);
      return 0;
    }
  }
  FUN_800c4d50(iVar1);
  return 1;
}


/* 0x803c17b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c17b0(void)

{
  int iVar1;

  while (_DAT_80ae3648 != 0) {
    iVar1 = *_DAT_80ae3640;
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_803c0a98(iVar1);
    if (*(int *)(iVar1 + 0x38) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar1 + 0x38));
    }
    FUN_803c0f10(0);
  }
  FUN_805f84f8(_DAT_80ae3640);
  return;
}


/* 0x803c1840 */

char FUN_803c1840(void)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + 0x8094baa0) == '\0') {
      return bVar2 + 1;
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 100);
  return '\0';
}


/* 0x803c1884 */

uint FUN_803c1884(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if (param_1 != 0 && param_1 < 0x65) {
    if (*(char *)(param_1 + 0x8094ba9f) == '\0') {
      *(undefined1 *)(param_1 + 0x8094ba9f) = 1;
      uVar1 = param_1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803c18d0 */

void FUN_803c18d0(uint param_1)

{
  *(undefined1 *)((param_1 & 0xff) + 0x8094ba9f) = 0;
  return;
}


/* 0x803c18e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c18e8(void)

{
  FUN_80621c94(_DAT_8094bb6c,0xffffffff);
  _DAT_8094ba90 = FUN_803c1840();
  _DAT_8094ba90 = _DAT_8094ba90 & 0xff;
  FUN_805e5050(0x8094ba94,0xff,1);
  FUN_80621a38(_DAT_8094bb6c);
  return &DAT_8094ba90;
}


/* 0x803c1954 */

undefined4 FUN_803c1954(void)

{
  return 0;
}


/* 0x803c195c */

undefined4 FUN_803c195c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c196c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c196c(uint *param_1)

{
  uint uVar1;
  char cVar3;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8094bb6c,0xffffffff);
  if (((*param_1 == 0) || (uVar1 = FUN_803c1840(), (uVar1 & 0xff) != *param_1)) ||
     (cVar3 = FUN_803c1884(*param_1 & 0xff), cVar3 == '\0')) {
    FUN_80621a38(_DAT_8094bb6c);
    uVar2 = 10;
  }
  else {
    *(undefined1 *)(*param_1 + 0x8094bb07) = 1;
    FUN_80621a38(_DAT_8094bb6c);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803c1a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803c1a20(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(_DAT_8094bb6c,0xffffffff);
  iVar1 = FUN_803c23c4(DAT_80837eb0,param_5,0);
  if ((iVar1 == 0) &&
     ((param_4 == 0xa0 || (iVar1 = FUN_803c23c4(DAT_80837eb0,param_5,1), iVar1 == 0)))) {
    FUN_80621a38(_DAT_8094bb6c);
    iVar2 = 0;
  }
  else {
    FUN_80621a38(_DAT_8094bb6c);
    iVar2 = iVar1 + 4;
    if (param_3 != -1) {
      iVar3 = param_3;
      if (param_3 < 0) {
        iVar3 = param_3 + 7;
      }
      iVar2 = iVar1 + 4;
      if (((int)(uint)*(byte *)(iVar1 + (iVar3 >> 3) + 0x44) >>
           (param_3 + (iVar3 >> 3) * -8 & 0x1fU) & 1U) == 0) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x803c1b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c1b20(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_3 + 0x1c);
  FUN_80621c94(_DAT_8094bb6c,0xffffffff);
  if ((*piVar3 == 0) || (*(char *)(*piVar3 + -0x7f6b4561) == '\0')) {
    FUN_80621a38(_DAT_8094bb6c);
    uVar1 = 0xc;
  }
  else if (((*(char *)(param_1 + 10) == '\x01') && (piVar3[1] == 3)) ||
          ((((*(char *)(param_1 + 10) == '\x03' &&
             (iVar2 = FUN_800ac0d0(0xa0,piVar3 + 3), iVar2 == 0)) && (piVar3[3] != 0)) ||
           ((*(char *)(param_1 + 10) == '\v' && (iVar2 = FUN_800ca200(piVar3[0xb]), iVar2 == 0))))))
  {
    FUN_80621a38(_DAT_8094bb6c);
    uVar1 = 10;
  }
  else if ((*(char *)(param_1 + 10) == '\f') &&
          (((piVar3[0xc] == 6 && (iVar2 = FUN_803c23c4(DAT_80837eb0,*piVar3,0), iVar2 != 0)) &&
           (*(char *)(iVar2 + 0x54) == '\0')))) {
    FUN_80621a38(_DAT_8094bb6c);
    uVar1 = 5;
  }
  else {
    FUN_80621a38(_DAT_8094bb6c);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803c1c9c */

undefined4 FUN_803c1c9c(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  int iVar3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  if (*(int *)(iVar3 + 0x30) == 6) {
    *(undefined2 *)(in_a3 + 0x14) = 2;
  }
  else if (*(int *)(iVar3 + 0x30) != 0) {
    *(undefined2 *)(in_a3 + 0x14) = 3;
    if ((*(int *)(iVar3 + 0x30) == 4) || (*(int *)(iVar3 + 0x30) == 1)) {
      *(undefined4 *)(iVar3 + 0x30) = 1;
      iVar3 = FUN_803c1d60(iVar3);
      if (iVar3 == 0) {
        *(undefined2 *)(in_a3 + 0x14) = 1;
      }
    }
    else {
      iVar1 = FUN_803c1d60(iVar3);
      uVar2 = 3;
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      *(undefined4 *)(iVar3 + 0x30) = uVar2;
    }
  }
  return 0;
}


/* 0x803c1d60 */

bool FUN_803c1d60(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (((((((*(byte *)(param_1 + 0x40) & 2) != 0) &&
         (bVar1 = false, (*(byte *)(param_1 + 0x40) & 4) != 0)) &&
        (bVar1 = false, (*(byte *)(param_1 + 0x40) & 8) != 0)) &&
       ((bVar1 = false, (*(byte *)(param_1 + 0x40) & 0x10) != 0 &&
        (bVar1 = false, (*(byte *)(param_1 + 0x40) & 0x20) != 0)))) &&
      ((*(int *)(param_1 + 4) == 2 || (bVar1 = false, *(int *)(param_1 + 0xc) == 0)))) &&
     ((((*(int *)(param_1 + 4) != 1 || (bVar1 = false, *(int *)(*(int *)(param_1 + 8) + 4) == 4)) &&
       ((*(int *)(param_1 + 4) != 3 || (bVar1 = false, *(int *)(*(int *)(param_1 + 8) + 4) == 10))))
      && (bVar1 = true, *(int *)(param_1 + 4) == 2)))) {
    bVar1 = *(int *)(*(int *)(param_1 + 8) + 4) == 6;
  }
  return bVar1;
}


/* 0x803c1e40 */

undefined4 FUN_803c1e40(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_80837ec0);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 8) != 0) {
    uVar1 = FUN_800c42fc(&DAT_80837ec4);
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar1 = 0xd;
    }
    else {
      *(undefined4 *)(iVar2 + 0x14) = 1;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 100;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 1;
      FUN_805e5050(iVar2 + 0x40,0xff,2);
      *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xfb;
      *(byte *)(iVar2 + 0x41) = *(byte *)(iVar2 + 0x41) & 0xf7;
      uVar1 = 0;
      *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xfd;
    }
  }
  return uVar1;
}


/* 0x803c1f08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c1f08(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;

  FUN_80621c94(_DAT_8094bb6c,0xffffffff);
  iVar6 = 0;
  puVar1 = (undefined4 *)FUN_803c23c4(DAT_80837eb0,*param_1,0);
  if (param_3 == 2) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_803c22c8(&DAT_80837eb0,*param_1,0);
    }
LAB_803c2178:
    FUN_80621a38(_DAT_8094bb6c);
    uVar5 = 0;
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      if (((param_1[1] != 3) ||
          (iVar2 = FUN_803c2438(DAT_80837eb0,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]
                               ), iVar2 == 0)) &&
         (puVar1 = (undefined4 *)FUN_800ee6b8(0x74), puVar1 != (undefined4 *)0x0)) {
        *(undefined1 *)(puVar1 + 0x15) = 1;
        puVar1[0x14] = 0;
        *(undefined2 *)(puVar1 + 0x12) = 0;
        *puVar1 = 0;
        goto LAB_803c200c;
      }
    }
    else {
      iVar6 = puVar1[0xd];
      FUN_800c4ce0(puVar1[3]);
      FUN_800c4ce0(puVar1[0xc]);
LAB_803c200c:
      FUN_805e4eb0(puVar1 + 1,param_1,0x44);
      uVar5 = FUN_800eee08(1);
      puVar1[0x10] = uVar5;
      uVar5 = FUN_800c3dd4(param_1[2]);
      puVar1[3] = uVar5;
      uVar5 = FUN_800c3dd4(param_1[0xb]);
      puVar1[0xc] = uVar5;
      if ((iVar6 == 0) && (iVar2 = FUN_803c221c(&DAT_80837eb0,puVar1), iVar2 == 0)) {
        FUN_800c4ce0(puVar1[3]);
        FUN_800c4ce0(puVar1[0xc]);
        FUN_805f84f8(puVar1);
      }
      else {
        if ((puVar1[0xd] != 1) || (iVar6 == 1)) goto LAB_803c2178;
        iVar6 = FUN_800e8c14(0);
        uVar5 = _DAT_8094bb6c;
        if (iVar6 != 0) {
          puVar1[7] = 0;
          puVar1[8] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0;
          FUN_80621a38(uVar5);
          *(undefined4 *)(iVar6 + 0x38) = 0x882d0002;
          FUN_800ecd04(iVar6,2);
          puVar3 = (undefined1 *)FUN_800ecd24(iVar6,0,1);
          *puVar3 = 0;
          puVar4 = (undefined4 *)FUN_800ecd24(iVar6,1,4);
          *puVar4 = puVar1;
          uVar5 = FUN_800f067c(*(undefined4 *)(_DAT_8091d404 + 4),iVar6,0xffffffff);
          FUN_800e8ac4(uVar5);
          return 0;
        }
        FUN_803c22c8(&DAT_80837eb0,puVar1[1],0);
      }
    }
    FUN_80621a38(_DAT_8094bb6c);
    uVar5 = 0xd;
  }
  return uVar5;
}


/* 0x803c21ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c21ac(void)

{
  _DAT_8094ba98 = FUN_800f2304();
  _DAT_8094bb6c = FUN_80611ff8(9);
  if (_DAT_8094bb6c == 0) {
    FUN_800edcbc(s_k_hpicf_c_80837ec8,0x298,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8094bb6c,s_linktest_semId_80837ed4,0);
  return;
}


/* 0x803c221c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803c221c(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)*param_1;
  piVar3 = (int *)0x0;
  if ((int *)*param_1 != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if ((int)param_2[1] < piVar1[1]) break;
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    *param_2 = piVar2;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)param_2;
      goto LAB_803c2270;
    }
  }
  *param_1 = param_2;
LAB_803c2270:
  DAT_80837eb8 = DAT_80837eb8 + 1;
  if (DAT_80837eb8 == 1) {
    FUN_800f24ec(_DAT_8094ba98,1,*(undefined4 *)(_DAT_8091d404 + 4),0x2d0004);
  }
  return DAT_80837eb8;
}


/* 0x803c22c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c22c8(undefined4 *param_1,uint param_2,char param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar3 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      if (param_3 == '\0') {
        uVar1 = puVar3[1];
      }
      else {
        uVar1 = (uint)*(ushort *)(puVar3 + 0x12);
      }
      puVar4 = puVar3;
    } while ((uVar1 != param_2) &&
            (puVar4 = (undefined4 *)*puVar3, puVar2 = puVar3, puVar3 = puVar4,
            puVar4 != (undefined4 *)0x0));
    if (puVar4 != (undefined4 *)0x0) {
      if (puVar2 == (undefined4 *)0x0) {
        *param_1 = *puVar4;
      }
      else {
        *puVar2 = *puVar4;
      }
      *puVar4 = 0;
      FUN_800c4ce0(puVar4[3]);
      FUN_800c4ce0(puVar4[0xc]);
      FUN_803c18d0(puVar4[1] & 0xff);
      FUN_805f84f8(puVar4);
      DAT_80837eb8 = DAT_80837eb8 + -1;
      if (DAT_80837eb8 == 0) {
        FUN_800f25e8(_DAT_8094ba98);
      }
    }
  }
  return;
}


/* 0x803c23b0 */

undefined4 FUN_803c23b0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    param_1 = *param_2;
  }
  return param_1;
}


/* 0x803c23c4 */

int FUN_803c23c4(int *param_1,int param_2,int param_3)

{
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_3 == 0) {
      if (param_1[1] == param_2) {
        return (int)param_1;
      }
    }
    else if (param_2 <= param_1[1]) {
      return (int)param_1;
    }
    param_1 = (int *)*param_1;
  } while( true );
}


/* 0x803c240c */

int FUN_803c240c(int *param_1,short param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0, param_1 != (int *)0x0 &&
         (piVar1 = param_1, *(short *)(param_1 + 0x12) != param_2)); param_1 = (int *)*param_1) {
  }
  return (int)piVar1;
}


/* 0x803c2438 */

int FUN_803c2438(int *param_1,int *param_2)

{
  int iVar1;

  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_1[2] == 3) {
      if ((*param_2 == **(int **)param_1[3]) &&
         (iVar1 = FUN_806046d0(param_2 + 1,*(int **)param_1[3] + 1,6), iVar1 == 0)) {
        return (int)param_1;
      }
    }
    param_1 = (int *)*param_1;
  } while( true );
}


/* 0x803c24c0 */

void FUN_803c24c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800ece90(param_1,1);
  iVar2 = FUN_803c2438(DAT_80837eb0,uVar1,10);
  if (iVar2 != 0) {
    FUN_803c363c(iVar2,0);
  }
  return;
}


/* 0x803c2504 */

void FUN_803c2504(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_800ece90(param_1,1);
  iVar2 = FUN_803c240c(DAT_80837eb0,*(undefined2 *)(iVar1 + 0x11));
  if (iVar2 != 0) {
    *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xfe;
    iVar3 = FUN_806046d0(iVar1 + 6,iVar2 + 0x5c,6);
    if ((((iVar3 == 0) && (*(char *)(iVar1 + 0xe) == *(char *)(iVar2 + 0x6b))) &&
        (*(byte *)(iVar1 + 0xf) == (*(byte *)(iVar2 + 0x6a) | 1))) &&
       (*(char *)(iVar1 + 0x10) == *(char *)(iVar2 + 0x6c))) {
      FUN_803c363c(iVar2,0);
    }
  }
  return;
}


/* 0x803c25cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c25cc(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_68 [88];

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  puVar3 = (uint *)FUN_800ece90(param_1,2);
  uVar6 = *puVar3;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,4);
  uVar7 = *puVar4;
  iVar5 = FUN_803c240c(DAT_80837eb0,uVar1);
  if ((iVar5 == 0) || (uVar6 != *(uint *)(iVar5 + 0x60))) {
    FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80968b3c + 4),uVar6 >> 0x18,uVar6 >> 0x10 & 0xff,
                 uVar6 >> 8 & 0xff,uVar6 & 0xff);
    FUN_8021eb7c(auStack_68,0xb,uVar7);
  }
  else {
    FUN_803c363c(iVar5,0);
  }
  return;
}


/* 0x803c26a8 */

undefined4 FUN_803c26a8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,0);
  uVar1 = *puVar2;
  FUN_800ecd04(param_1,1);
  iVar3 = FUN_803c240c(DAT_80837eb0,uVar1);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x50) != 0)) {
    puVar4 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar4 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar4 = *(undefined4 *)(iVar3 + 0x4c);
  }
  return param_1;
}


/* 0x803c2748 */

void FUN_803c2748(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,0);
  FUN_803c22c8(&DAT_80837eb0,*puVar1,1);
  return;
}


/* 0x803c277c */

void FUN_803c277c(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar2 = FUN_800eee08(1);
  uVar6 = 0;
  iVar5 = 0;
LAB_803c28a4:
  do {
    iVar5 = FUN_803c23b0(DAT_80837eb0,iVar5);
    while( true ) {
      while( true ) {
        if (iVar5 == 0) {
          return;
        }
        if (((*(int *)(iVar5 + 0x34) == 1) && (*(int *)(iVar5 + 0x50) == 1)) &&
           ((uint)(*(int *)(iVar5 + 0x14) * 10 + *(int *)(iVar5 + 0x4c)) < uVar2)) break;
        if (*(uint *)(iVar5 + 0x40) < uVar2) {
          uVar4 = uVar2 - *(int *)(iVar5 + 0x40);
        }
        else {
          uVar4 = *(int *)(iVar5 + 0x40) - uVar2;
        }
        if (uVar4 < 0x493e1) goto LAB_803c28a4;
        uVar1 = *(undefined2 *)(iVar5 + 0x48);
        iVar5 = FUN_803c23b0(DAT_80837eb0,iVar5);
        FUN_803c22c8(&DAT_80837eb0,uVar1,1);
      }
      iVar3 = FUN_803c363c(iVar5,1);
      if (iVar3 != 0) break;
      uVar6 = uVar6 + 1;
      iVar5 = 0;
      if (uVar6 < 3) break;
      iVar5 = 0;
    }
  } while( true );
}


/* 0x803c28d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c28d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined1 auStack_18 [8];

  iVar2 = 0;
  local_20 = 2;
  do {
    if (((*(char *)(iVar2 + -0x7f6b4560) != '\0') &&
        (iVar1 = FUN_803c23c4(DAT_80837eb0,iVar2 + 1,0), iVar1 == 0)) &&
       (*(char *)(iVar2 + -0x7f6b44f8) == '\0')) {
      *(undefined1 *)(iVar2 + -0x7f6b4560) = 0;
    }
    *(undefined1 *)(iVar2 + -0x7f6b44f8) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  iVar2 = FUN_803f6cac();
  if (iVar2 == 0) {
    local_1c = FUN_8021ee38();
    if (local_1c != 0) {
      FUN_80135840(s_IP_NW_807467b0,s_PING_ROUTER__s_80747cd4,&DAT_80837ee4,&local_20);
      if (local_20 == 1) {
        iVar2 = FUN_803c3888(0,4,1,&local_1c,auStack_18);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0x54) = 1;
        }
      }
    }
  }
  FUN_800f24ec(param_1,0x4b0,*(undefined4 *)(_DAT_8091d404 + 4),0x82d0001);
  return;
}


/* 0x803c2a10 */

undefined4 FUN_803c2a10(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  int iVar6;

  uVar2 = FUN_800eee08(1);
  piVar3 = (int *)FUN_800ece90(param_1,1);
  iVar6 = *piVar3;
  if (*(int *)(iVar6 + 8) == 1) {
    FUN_803c3054(iVar6);
  }
  else {
    if (*(int *)(iVar6 + 8) != 2) {
      return param_1;
    }
    FUN_803c31b4(iVar6);
  }
  uVar1 = DAT_80837eb4;
  *(undefined4 *)(iVar6 + 0x50) = 1;
  *(undefined2 *)(iVar6 + 0x48) = uVar1;
  *(undefined4 *)(iVar6 + 0x4c) = uVar2;
  FUN_800ecd04(param_1,2);
  puVar4 = (undefined1 *)FUN_800ecd24(param_1,0,1);
  *puVar4 = 0;
  puVar5 = (undefined2 *)FUN_800ecd24(param_1,1,2);
  *puVar5 = DAT_80837eb4;
  return param_1;
}


/* 0x803c2afc */

undefined4 FUN_803c2afc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  uVar1 = FUN_800ece90(param_1,1);
  FUN_805e4eb0(auStack_28,uVar1,4);
  puVar2 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_800ece90(param_1,3);
  iVar3 = FUN_803c3888(uVar1,*puVar2,1,auStack_28,local_18);
  if (iVar3 == 0) {
    FUN_800ecd04(param_1,1);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = local_18[0];
  }
  else {
    FUN_800ecd04(param_1,2);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = 0;
    puVar4 = (undefined2 *)FUN_800ecd24(param_1,1,2);
    *puVar4 = *(undefined2 *)(iVar3 + 0x48);
  }
  return param_1;
}


/* 0x803c2bec */

void FUN_803c2bec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  uVar1 = FUN_800ece90(param_1,1);
  FUN_805e4eb0(auStack_28,uVar1,6);
  puVar2 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_800ece90(param_1,3);
  iVar3 = FUN_803c3888(uVar1,*puVar2,2,auStack_28,local_18);
  if (iVar3 == 0) {
    FUN_800ecd04(param_1,1);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = local_18[0];
  }
  else {
    FUN_800ecd04(param_1,2);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = 0;
    puVar4 = (undefined2 *)FUN_800ecd24(param_1,1,2);
    *puVar4 = *(undefined2 *)(iVar3 + 0x48);
  }
  return;
}


/* 0x803c2cd8 */

void FUN_803c2cd8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 local_28;
  undefined1 auStack_24 [12];
  undefined4 local_18 [2];

  iVar1 = FUN_800ece90(param_1,1);
  local_28 = *(undefined4 *)(iVar1 + 8);
  FUN_805e4eb0(auStack_24,iVar1,6);
  iVar1 = FUN_803c3888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),3,&local_28,
                       local_18);
  if (iVar1 == 0) {
    FUN_800ecd04(param_1,1);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = local_18[0];
  }
  else {
    FUN_800ecd04(param_1,2);
    puVar2 = (undefined4 *)FUN_800ecd24(param_1,0,4);
    *puVar2 = 0;
    puVar3 = (undefined2 *)FUN_800ecd24(param_1,1,2);
    *puVar3 = *(undefined2 *)(iVar1 + 0x48);
  }
  return;
}


/* 0x803c2db4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c2db4(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_88;
  undefined1 local_87;
  undefined4 local_84;
  undefined1 local_78;
  undefined1 local_77;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;

  FUN_80604a5c(&local_78,0x1e);
  local_87 = 2;
  local_88 = 0x10;
  local_78 = 8;
  local_77 = 0;
  local_74 = 0;
  local_76 = 0;
  local_84 = param_1;
  local_72 = param_2;
  local_76 = FUN_80606490(&local_78,0x1e);
  _DAT_80ae3ecc = _DAT_80ae3ecc + 1;
  iVar1 = FUN_803fb390(DAT_80837ebc,&local_78,0x1e,0,&local_88,0x10);
  uVar2 = 0;
  if (iVar1 != 0x1e) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar2 = *puVar3;
  }
  return uVar2;
}


/* 0x803c2e8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c2e8c(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  byte local_b0 [6];
  undefined2 auStack_aa [3];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 auStack_48 [24];
  undefined4 local_30 [2];

  local_30[0] = 0x10;
  do {
    do {
      iVar4 = FUN_803fb4b0(DAT_80837ebc,local_b0,100,0,auStack_c0,local_30);
    } while (iVar4 == 0);
    FUN_803f6a88(local_bc,auStack_48);
    uVar3 = local_a0;
    uVar2 = local_a4;
    uVar5 = (uint)local_b0[0];
    iVar9 = (uVar5 & 0xf) * 4;
    if (iVar4 < iVar9 + 8) {
      FUN_805f2918(s_packet_too_short___d_bytes__from_80837ee8,iVar4,auStack_48);
    }
    else if ((local_b0[iVar9] == 0) && (iVar4 = FUN_800e8e34(), iVar4 != 0)) {
      uVar1 = auStack_aa[(uVar5 & 0xf) * 2];
      *(undefined4 *)(iVar4 + 0x38) = 0x2d0005;
      FUN_800ecd04(iVar4,5);
      puVar6 = (undefined1 *)FUN_800ecd24(iVar4,0,1);
      *puVar6 = 1;
      puVar7 = (undefined2 *)FUN_800ecd24(iVar4,1,2);
      *puVar7 = uVar1;
      puVar8 = (undefined4 *)FUN_800ecd24(iVar4,2,4);
      *puVar8 = uVar2;
      puVar8 = (undefined4 *)FUN_800ecd24(iVar4,3,4);
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)FUN_800ecd24(iVar4,4,4);
      *puVar8 = 1;
      FUN_800f067c(_DAT_8091d424,iVar4,0xffffffff);
    }
  } while( true );
}


/* 0x803c3054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c3054(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];

  uVar4 = *(undefined4 *)**(undefined4 **)(param_1 + 0xc);
  DAT_80837eb4 = DAT_80837eb4 + 1;
  if (DAT_80837ebc == 0) {
    iVar2 = FUN_800e8e34();
    if (iVar2 == 0) {
      return 0x37;
    }
    DAT_80837ebc = FUN_803fb0cc(2,3,1);
    if (DAT_80837ebc < 0) {
      DAT_80837ebc = 0;
      return 0x2a;
    }
    iVar3 = FUN_803198cc(uVar4);
    if (iVar3 != 0) {
      local_18[0] = 1;
      FUN_803fb5d0(DAT_80837ebc,0xffff,0x10,local_18,4);
    }
    iVar3 = _DAT_8091d404;
    *(undefined4 *)(iVar2 + 0x38) = 0x2d0007;
    iVar3 = FUN_800f0888(*(undefined4 *)(iVar3 + 8));
    if (iVar3 == 0) {
      FUN_803fb748(DAT_80837ebc,0);
      DAT_80837ebc = 0;
      FUN_800e8ac4(iVar2);
      return 0x2a;
    }
    FUN_800f067c(*(undefined4 *)(_DAT_8091d404 + 8),iVar2,0xffffffff);
  }
  sVar1 = DAT_80837eb4;
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  uVar4 = FUN_803c2db4(uVar4,sVar1);
  return uVar4;
}


/* 0x803c31b4 */

undefined4 FUN_803c31b4(int param_1)

{
  undefined2 uVar3;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];

  DAT_80837eb4 = DAT_80837eb4 + 1;
  FUN_805e4eb0(auStack_10,**(undefined4 **)(param_1 + 0xc),6);
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_800ac0d0(0xa0,param_1 + 0x10);
    if (iVar1 == 0) {
      return 0x33;
    }
    uVar3 = FUN_800adb08(*(undefined4 *)(param_1 + 0x10));
  }
  iVar1 = FUN_800af574(&DAT_80837eb4,auStack_10,uVar3,param_1 + 0x5c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x37;
    if (iVar1 != 1) {
      uVar2 = 0x47;
    }
  }
  return uVar2;
}


/* 0x803c3274 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c3274(int param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;

  uVar8 = *(uint *)(param_1 + 0x38);
  if (uVar8 == 0x2d0006) {
    FUN_80621c94(_DAT_8094bb6c,0xffffffff);
    FUN_803c2748(param_1);
  }
  else {
    if (0x2d0006 < uVar8) {
      if (uVar8 == 0x882d0002) {
        pbVar3 = (byte *)FUN_800ece90(param_1,0);
        bVar1 = *pbVar3;
        if (bVar1 == 1) {
          FUN_80621c94(_DAT_8094bb6c,0xffffffff);
          param_1 = FUN_803c2afc(param_1);
        }
        else if (bVar1 < 2) {
          if (bVar1 != 0) {
            return 0;
          }
          puVar4 = (undefined4 *)FUN_800ece90(param_1,1);
          piVar9 = (int *)*puVar4;
          FUN_80621c94(_DAT_8094bb6c,0xffffffff);
          piVar5 = DAT_80837eb0;
          if (DAT_80837eb0 != (int *)0x0) {
            do {
              if (piVar5 == piVar9) break;
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
            if (piVar5 != (int *)0x0) {
              param_1 = FUN_803c2a10(param_1);
              goto LAB_803c3584;
            }
          }
          FUN_800ecd04(param_1,2);
          puVar6 = (undefined1 *)FUN_800ecd24(param_1,0,1);
          *puVar6 = 0;
          puVar4 = (undefined4 *)FUN_800ecd24(param_1,1,4);
          *puVar4 = 0;
        }
        else if (bVar1 == 2) {
          FUN_80621c94(_DAT_8094bb6c,0xffffffff);
          FUN_803c2bec(param_1);
        }
        else {
          if (bVar1 != 3) {
            return 0;
          }
          FUN_80621c94(_DAT_8094bb6c,0xffffffff);
          FUN_803c2cd8(param_1);
        }
LAB_803c3584:
        FUN_80621a38(_DAT_8094bb6c);
        FUN_800f0824(param_1);
        return 0;
      }
      if (uVar8 < 0x882d0003) {
        if (uVar8 == 0x82d0001) {
          FUN_80621c94(_DAT_8094bb6c,0xffffffff);
          FUN_803c28d8(param_1);
          goto LAB_803c35b4;
        }
      }
      else if (uVar8 == 0x882d0003) {
        FUN_80621c94(_DAT_8094bb6c,0xffffffff);
        param_1 = FUN_803c26a8(param_1);
        goto LAB_803c3584;
      }
      goto LAB_803c35cc;
    }
    if (uVar8 == 0x2d0004) {
      FUN_80621c94(_DAT_8094bb6c,0xffffffff);
      FUN_803c277c();
      if (DAT_80837eb8 != 0) {
        FUN_800f24ec(_DAT_8094ba98,1,*(undefined4 *)(_DAT_8091d404 + 4),0x2d0004);
      }
LAB_803c35b4:
      FUN_80621a38(_DAT_8094bb6c);
      return 0;
    }
    if (uVar8 != 0x2d0005) goto LAB_803c35cc;
    pcVar7 = (char *)FUN_800ece90(param_1,0);
    cVar2 = *pcVar7;
    FUN_80621c94(_DAT_8094bb6c,0xffffffff);
    if (cVar2 == '\x01') {
      FUN_803c25cc(param_1);
    }
    else if (cVar2 == '\x02') {
      FUN_803c2504(param_1);
    }
    else if (cVar2 == '\x03') {
      FUN_803c24c0(param_1);
    }
  }
  FUN_80621a38(_DAT_8094bb6c);
LAB_803c35cc:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x803c35f0 */

undefined4 FUN_803c35f0(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0x2d0007) {
    FUN_800e8ac4();
    FUN_803c2e8c();
  }
  else {
    FUN_800e8ac4();
  }
  return 0;
}


/* 0x803c363c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c363c(int *param_1,char param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  uVar2 = FUN_800eee08(1);
  if ((uint)param_1[0x13] < uVar2) {
    uVar6 = uVar2 - param_1[0x13];
  }
  else {
    uVar6 = param_1[0x13] - uVar2;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if (((param_1[0xd] == 1) && (param_1[0x14] == 1)) && (param_1[7] < param_1[6])) {
    param_1[7] = param_1[7] + 1;
    if (param_2 == '\0') {
      param_1[8] = param_1[8] + 1;
      param_1[0xb] = param_1[0xb] + uVar6;
      if ((param_1[9] == 0) || (uVar6 < (uint)param_1[9])) {
        param_1[9] = uVar6;
      }
      if ((uint)param_1[10] < uVar6) {
        param_1[10] = uVar6;
      }
    }
    param_1[0x10] = uVar2;
    if (param_1[7] < param_1[6]) {
      sVar1 = *(short *)(param_1 + 0x12);
      FUN_80621a38(_DAT_8094bb6c);
      FUN_800ee3fc(0xfa);
      FUN_80621c94(_DAT_8094bb6c,0xffffffff);
      piVar4 = DAT_80837eb0;
      if (DAT_80837eb0 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        do {
          if (piVar4 == param_1) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        uVar3 = 0;
        if ((piVar4 != (int *)0x0) && (uVar3 = 0, *(short *)(param_1 + 0x12) == sVar1)) {
          iVar5 = FUN_800eee08(1);
          param_1[0x13] = iVar5;
          if (param_1[2] == 1) {
            FUN_803c3054(param_1);
          }
          else if (param_1[2] == 2) {
            FUN_803c31b4(param_1);
          }
          *(undefined2 *)(param_1 + 0x12) = DAT_80837eb4;
          uVar3 = 1;
        }
      }
    }
    else {
      param_1[0x14] = 0;
      param_1[0xd] = 2;
      if (*(char *)(param_1 + 0x15) == '\0') {
        if (param_2 == '\0') {
          param_1[0x13] = uVar2 - param_1[0x13];
          if (param_1[0x13] == 0) {
            param_1[0x13] = 1;
          }
        }
        else {
          param_1[0x13] = 0;
        }
      }
      uVar3 = 1;
      if (param_1[0xe] == 2) {
        FUN_803c22c8(&DAT_80837eb0,*(undefined2 *)(param_1 + 0x12),1);
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x803c3888 */

undefined4 *
FUN_803c3888(undefined2 param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar6;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar1 = FUN_800eee08(1);
  *param_5 = 0xc;
  if ((param_3 == 3) && (iVar2 = FUN_803c2438(DAT_80837eb0,param_4,10), iVar2 != 0)) {
    *param_5 = 0x1c;
    return (undefined4 *)0x0;
  }
  cVar6 = FUN_803c1840();
  if (cVar6 == '\0') {
    *param_5 = 0x1c;
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_800ee6b8(0x74);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_805e5050(puVar3 + 1,0,0x44);
  uVar4 = FUN_803c1884(cVar6);
  puVar3[1] = uVar4 & 0xff;
  if (param_3 == 2) {
    uVar5 = FUN_800adb2c(param_1);
    puVar3[4] = uVar5;
  }
  else {
    puVar3[4] = 0;
  }
  puVar3[5] = param_2 * 100;
  puVar3[6] = 1;
  puVar3[2] = param_3;
  puVar3[0xd] = 1;
  puVar3[0xe] = 1;
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 0x15) = 0;
  if (param_3 == 3) {
    uVar5 = FUN_800c42fc(s__80837f10);
    puVar3[3] = uVar5;
    if (puVar3[3] == 0) {
      FUN_805f84f8(puVar3);
      return (undefined4 *)0x0;
    }
    FUN_805e4eb0(*(undefined4 *)puVar3[3],param_4,10);
  }
  else if (param_3 == 2) {
    uVar5 = FUN_800c42fc(s__80837f1c);
    puVar3[3] = uVar5;
    if (puVar3[3] == 0) {
      FUN_805f84f8(puVar3);
      return (undefined4 *)0x0;
    }
    FUN_805e4eb0(*(undefined4 *)puVar3[3],param_4,6);
  }
  else if (param_3 == 1) {
    uVar5 = FUN_800c42fc(&DAT_80837f24);
    puVar3[3] = uVar5;
    if (puVar3[3] == 0) {
      FUN_805f84f8(puVar3);
      return (undefined4 *)0x0;
    }
    **(undefined4 **)puVar3[3] = *param_4;
  }
  uVar5 = FUN_800c42fc(&DAT_80837f2c);
  puVar3[0xc] = uVar5;
  if (puVar3[0xc] == 0) {
    FUN_800c4ce0(puVar3[3]);
    FUN_805f84f8(puVar3);
    return (undefined4 *)0x0;
  }
  FUN_805e5050(puVar3 + 0x11,0xff,2);
  puVar3[0x14] = 1;
  puVar3[0x13] = uVar1;
  puVar3[0x10] = uVar1;
  iVar2 = FUN_803c221c(&DAT_80837eb0,puVar3);
  if (iVar2 == 0) {
    FUN_800c4ce0(puVar3[3]);
    FUN_800c4ce0(puVar3[0xc]);
    FUN_805f84f8(puVar3);
    return (undefined4 *)0x0;
  }
  if (param_3 == 2) {
    iVar2 = FUN_803c31b4(puVar3);
  }
  else if (param_3 == 1) {
    iVar2 = FUN_803c3054(puVar3);
  }
  else {
    iVar2 = 0x2a;
    if (param_3 != 3) goto LAB_803c3b7c;
  }
  *param_5 = iVar2;
LAB_803c3b7c:
  if (*param_5 == 0) {
    *(undefined2 *)(puVar3 + 0x12) = DAT_80837eb4;
    return puVar3;
  }
  FUN_803c22c8(&DAT_80837eb0,puVar3[1],0);
  return (undefined4 *)0x0;
}


/* 0x803c3bf0 */

void FUN_803c3bf0(void)

{
  FUN_800ee3fc(0x32);
  return;
}


/* 0x803c3c10 */

undefined4 FUN_803c3c10(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 8;
    break;
  case 3:
    uVar1 = 0x1c;
    break;
  case 4:
    uVar1 = 0x1e;
    break;
  case 5:
    uVar1 = 0x10;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803c3c68 */

undefined4 FUN_803c3c68(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  default:
    uVar1 = 1;
    break;
  case 8:
    uVar1 = 2;
    break;
  case 0x10:
    uVar1 = 5;
    break;
  case 0x1c:
    uVar1 = 3;
    break;
  case 0x1e:
    uVar1 = 4;
  }
  return uVar1;
}


/* 0x803c3cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c3cb8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_2c;
  undefined4 local_28;
  undefined4 local_18;

  iVar4 = 0;
  iVar3 = 0;
  _DAT_80ae36e4 = &DAT_80837f40;
  _DAT_8094c1b0 = &PTR_DAT_80837f30;
  do {
    iVar2 = iVar4 + 10000;
    *(int *)((int)&DAT_80837f4c + iVar3) = iVar2;
    iVar1 = FUN_803bfcd0(0,0,0xffffffff,0xa0,iVar2);
    if (iVar1 == 0) {
      FUN_805e5050(&local_40,0,0x30);
      local_40 = iVar2;
      local_3c = FUN_800c42fc(*(undefined4 *)((int)&PTR_s_Cold_Start_80837f50 + iVar3));
      local_38 = 4;
      local_34 = FUN_800c42fc(s_public_8083800c);
      local_2c = FUN_800c42fc(&DAT_80838014);
      local_28 = 1;
      local_18 = 0xffffffff;
      if (local_3c == 0) {
        return;
      }
      if (local_34 == 0) {
        return;
      }
      if (local_2c == 0) {
        return;
      }
      iVar1 = FUN_803bfed4(&local_40,0,0);
      if (iVar1 != 0) {
        return;
      }
      FUN_800c4ce0(local_3c);
      FUN_800c4ce0(local_34);
      FUN_800c4ce0(local_2c);
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0xc;
    if (6 < iVar4) {
      return;
    }
  } while( true );
}


/* 0x803c3e08 */

undefined4 FUN_803c3e08(void)

{
  return 0;
}


/* 0x803c3e64 */

undefined4 FUN_803c3e64(void)

{
  return 0;
}


/* 0x803c3e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c3e6c(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int iVar3;
  int iVar4;
  undefined4 in_stack_00000010;

  if (in_a3 == 0xa0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = FUN_800cad54(*(undefined4 *)((int)&PTR_DAT_80837f48 + iVar4),in_stack_00000010);
      if (iVar1 == 0) break;
      iVar3 = iVar3 + 1;
      if (0 < iVar1) goto LAB_803c3f54;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < 7);
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = FUN_800cad54(*(undefined4 *)((int)&PTR_DAT_80837f48 + iVar4),in_stack_00000010);
      if (-1 < iVar1) break;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < 7);
  }
  if (iVar3 == 7) {
LAB_803c3f54:
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_8094bb70 = (&PTR_DAT_80837f48)[iVar3 * 3];
    _DAT_8094bb74 = (&DAT_80837f4c)[iVar3 * 3];
    FUN_805e5050(0x8094bb78,0xff,1);
    puVar2 = &DAT_8094bb70;
  }
  return puVar2;
}


/* 0x803c3f74 */

undefined4 FUN_803c3f74(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_3 + 0x1c);
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_800cad54(*(undefined4 *)((int)&PTR_DAT_80837f48 + iVar2),*puVar4);
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 4) == *(int *)((int)&DAT_80837f4c + iVar2)) {
        return 0;
      }
      return 10;
    }
    if (0 < iVar1) break;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
    if (6 < iVar3) {
      return 0;
    }
  }
  return 5;
}


/* 0x803c4018 */

undefined4 FUN_803c4018(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c4028 */

undefined4 FUN_803c4028(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 8,0xff,1);
  return 0;
}


/* 0x803c4054 */

undefined4 FUN_803c4054(void)

{
  return 0;
}


/* 0x803c405c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c405c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;

  FUN_80621c94(DAT_806e83e4,0xffffffff);
  puVar4 = (undefined1 *)0x0;
  if (DAT_806e83e8 != 0) {
    FUN_80604a5c(&DAT_8094bb80,0x30);
    uVar3 = param_5 - 0xb;
    if ((param_4 == 0xa1) && (uVar3 = uVar3 & (int)~uVar3 >> 0x1f, (int)uVar3 < 10)) {
      piVar2 = (int *)(uVar3 * 0x34 + DAT_806e83e8);
      iVar1 = *piVar2;
      while (iVar1 == 0) {
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 0xd;
        if (9 < (int)uVar3) break;
        iVar1 = *piVar2;
      }
    }
    if (uVar3 < 10) {
      piVar2 = (int *)(DAT_806e83e8 + uVar3 * 0x34);
      if (*piVar2 != 0) {
        _DAT_8094bb98 = 1;
        _DAT_8094bb8c = &DAT_806e83a0;
        DAT_8094bbac = DAT_8094bbac | 0x49;
        _DAT_8094bb80 = uVar3 + 0xb;
        *DAT_80838018 = piVar2[7];
        *(undefined2 *)(DAT_80838018 + 1) = *(undefined2 *)(piVar2 + 8);
        DAT_8083801c = 6;
        _DAT_8094bb90 = &DAT_80838018;
        DAT_8094bbac = DAT_8094bbac | 0x10;
        FUN_805e4eb0(DAT_80838020,*(undefined4 *)*piVar2,((undefined4 *)*piVar2)[1]);
        DAT_80838024 = *(undefined4 *)(*piVar2 + 4);
        _DAT_8094bb88 = &DAT_80838020;
        DAT_8094bbac = DAT_8094bbac | 4;
        _DAT_8094bb94 = FUN_800bfc48(*(undefined1 *)((int)piVar2 + 9));
        _DAT_8094bb84 = 1;
        _DAT_8094bb9c = piVar2[10];
        DAT_8094bbac = DAT_8094bbac | 0xa2;
        _DAT_8094bba0 = piVar2[0xb];
        _DAT_8094bba4 = piVar2[0xc];
        DAT_8094bbad = DAT_8094bbad | 3;
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8094bbac)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) goto LAB_803c42b4;
        }
        puVar4 = &DAT_8094bb80;
      }
    }
  }
LAB_803c42b4:
  FUN_80621a38(DAT_806e83e4);
  return puVar4;
}


/* 0x803c42f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803c42f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28 [2];

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_80604a5c(0x8094bbe0,0x30);
  FUN_805f2cf0(auStack_48,&DAT_80838038,param_5);
  iVar1 = FUN_80135704(s_TRAPADDR_807467c8,auStack_48);
  if ((iVar1 == 0) &&
     ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_TRAPADDR_807467c8,auStack_48), iVar1 == 0)))) {
    uVar2 = FUN_803c405c(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_ROW_STATUS__s_807470f0,auStack_48,0x8094bbf8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_805f3c44(auStack_48,&DAT_8083803c,0x8094bbe0);
      _DAT_8094bbec = &DAT_806e83a0;
      DAT_8094bc0c = DAT_8094bc0c | 0x49;
      pcVar3 = (char *)FUN_801361a0(s_TRAPADDR_807467c8,s_IP_ADDR__s_80747c90,auStack_48);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        FUN_805f3c44(pcVar3,s__d__d__d__d_80838040,&local_38,&local_34,&local_30,&local_2c);
        *DAT_80838028 = local_38 << 0x18 | local_34 << 0x10 | local_30 << 8 | local_2c;
        *(undefined2 *)(DAT_80838028 + 1) = 0xa2;
        DAT_8083802c = 6;
        _DAT_8094bbec = &DAT_806e83a0;
        _DAT_8094bbf0 = &DAT_80838028;
        DAT_8094bc0c = DAT_8094bc0c | 0x10;
      }
      pcVar3 = (char *)FUN_801361a0(s_TRAPADDR_807467c8,s_COMMUNITY__s_80747f3c,auStack_48);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        uVar2 = FUN_805e5490(pcVar3);
        FUN_805e4eb0(DAT_80838030,pcVar3,uVar2);
        DAT_80838034 = FUN_805e5490(pcVar3);
        _DAT_8094bbe8 = &DAT_80838030;
        DAT_8094bc0c = DAT_8094bc0c | 4;
      }
      iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_FILTER__s_80747500,auStack_48,local_28);
      if (iVar1 == 0) {
        _DAT_8094bbf4 = 0;
      }
      else {
        _DAT_8094bbf4 = FUN_803c3c10(local_28[0]);
      }
      DAT_8094bc0c = DAT_8094bc0c | 0x20;
      iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_VERSION__s_80747c7c,auStack_48,&DAT_8094bbe4);
      if (iVar1 == 0) {
        _DAT_8094bbe4 = 1;
      }
      DAT_8094bc0c = DAT_8094bc0c | 2;
      iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_NOTIFYTYPE__s_80746aac,auStack_48,&DAT_8094bbfc);
      if (iVar1 == 0) {
        _DAT_8094bbfc = 1;
      }
      DAT_8094bc0c = DAT_8094bc0c | 0x80;
      iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_INFORM_RETRIES__s_80746ae8,auStack_48,&DAT_8094bc00
                          );
      if (iVar1 == 0) {
        _DAT_8094bc00 = 3;
      }
      DAT_8094bc0d = DAT_8094bc0d | 1;
      iVar1 = FUN_80135840(s_TRAPADDR_807467c8,s_INFORM_TIMEOUT__s_80746afc,auStack_48,&DAT_8094bc04
                          );
      if (iVar1 == 0) {
        _DAT_8094bc04 = 0x5dc;
      }
      DAT_8094bc0d = DAT_8094bc0d | 2;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_8094bc0c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          return 0;
        }
      }
      uVar2 = 0x8094bbe0;
    }
  }
  return uVar2;
}


/* 0x803c46dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_803c46dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  if (*piVar2 < 0xb) {
    if (*piVar2 < 1) {
      return 0xb;
    }
    if ((*(int *)(param_3 + 0x20) != 0) || (_DAT_809679f8 < 0xb)) {
      if ((*(char *)(param_1 + 10) == '\x03') &&
         (iVar1 = FUN_800cad54(*(undefined4 *)(param_2 + 4),&DAT_806e83a0), iVar1 != 0)) {
        return 10;
      }
      if (*(char *)(param_1 + 10) == '\x04') {
        if (*(int *)(*(int *)(param_2 + 4) + 4) != 6) {
          return 8;
        }
        iVar1 = FUN_800cad54(piVar2[3],&DAT_806e83a0);
        if (iVar1 != 0) {
          return 8;
        }
        if (*(short *)(**(int **)(param_2 + 4) + 4) != 0xa2) {
          return 10;
        }
      }
      if (*(char *)(param_1 + 10) == '\x02') {
        iVar1 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
        if (iVar1 == 0) {
          return 10;
        }
        iVar1 = FUN_803c6ccc(**(undefined4 **)(param_2 + 4),(*(undefined4 **)(param_2 + 4))[1]);
        if (iVar1 == 0) {
          return 10;
        }
      }
      if (*(char *)(param_1 + 10) != '\x05') {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 0x1e) {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 0x1c) {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 0x10) {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 8) {
        return 0;
      }
      return -(*(int *)(param_2 + 4) != 1) & 10;
    }
  }
  return 0xb;
}


/* 0x803c4880 */

undefined4 FUN_803c4880(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  int iVar3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  if (*(int *)(iVar3 + 0x18) == 6) {
    *(undefined2 *)(in_a3 + 0x14) = 2;
  }
  else if (*(int *)(iVar3 + 0x18) != 0) {
    *(undefined2 *)(in_a3 + 0x14) = 3;
    if ((*(int *)(iVar3 + 0x18) == 4) || (*(int *)(iVar3 + 0x18) == 1)) {
      *(undefined4 *)(iVar3 + 0x18) = 1;
      iVar3 = FUN_800bfbc8(iVar3);
      if (iVar3 == 0) {
        *(undefined2 *)(in_a3 + 0x14) = 1;
      }
    }
    else {
      iVar1 = FUN_800bfbc8(iVar3);
      uVar2 = 3;
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
    }
  }
  return 0;
}


/* 0x803c4944 */

undefined4 FUN_803c4944(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 4) = 1;
  *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 2;
  *(undefined4 *)(iVar2 + 0x1c) = 1;
  *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 0x80;
  *(undefined4 *)(iVar2 + 0x24) = 0x5dc;
  *(byte *)(iVar2 + 0x2d) = *(byte *)(iVar2 + 0x2d) | 2;
  *(undefined4 *)(iVar2 + 0x20) = 3;
  *(byte *)(iVar2 + 0x2d) = *(byte *)(iVar2 + 0x2d) | 1;
  uVar1 = FUN_800caf9c(&DAT_806e83a0);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 8;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 0x20;
  return 0;
}


/* 0x803c49f4 */

undefined4 FUN_803c49f4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 local_68 [32];
  undefined1 auStack_48 [40];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_8083804c,*param_1);
  if ((*(byte *)(param_1 + 0xb) & 0x40) != 0) {
    if (param_3 == 2) {
      FUN_803d0470(param_1);
      FUN_801362e8(s_TRAPADDR_807467c8,s_ROW_STATUS__s_807470f0,auStack_20,6);
      uVar3 = 2;
      goto LAB_803c4d8c;
    }
    if ((param_1[6] == 1) && (iVar1 = FUN_803cfb24(param_1), iVar1 == 0)) {
      return 5;
    }
    FUN_801362e8(s_TRAPADDR_807467c8,s_ROW_STATUS__s_807470f0,auStack_20,5);
  }
  iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_ROW_STATUS__s_807470f0,auStack_20,param_1[6]);
  if (iVar1 == 0) {
    return 5;
  }
  if ((*(byte *)(param_1 + 0xb) & 0x10) != 0) {
    if (((undefined4 *)param_1[4])[1] == 6) {
      puVar2 = *(uint **)param_1[4];
      FUN_805f2cf0(local_68,s__ld__ld__ld__ld_80838050,*puVar2 >> 0x18,*puVar2 >> 0x10 & 0xff,
                   *puVar2 >> 8 & 0xff,**(uint **)param_1[4] & 0xff);
    }
    else {
      local_68[0] = 0;
    }
    iVar1 = FUN_80136c58(s_TRAPADDR_807467c8,s_IP_ADDR__s_80747c90,auStack_20,local_68);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if ((*(byte *)(param_1 + 0xb) & 4) != 0) {
    FUN_805e4eb0(auStack_48,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
    auStack_48[*(int *)(param_1[2] + 4)] = 0;
    iVar1 = FUN_80136c58(s_TRAPADDR_807467c8,s_COMMUNITY__s_80747f3c,auStack_20);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if ((*(byte *)(param_1 + 0xb) & 0x20) != 0) {
    uVar3 = FUN_803c3c68(param_1[5]);
    iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_FILTER__s_80747500,auStack_20,uVar3);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 0xb) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_VERSION__s_80747c7c,auStack_20,param_1[1]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 0x80) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_NOTIFYTYPE__s_80746aac,auStack_20,param_1[7]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_INFORM_RETRIES__s_80746ae8,auStack_20,param_1[8]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_INFORM_TIMEOUT__s_80746afc,auStack_20,param_1[9]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 0x80) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_NOTIFYTYPE__s_80746aac,auStack_20,param_1[7]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_INFORM_RETRIES__s_80746ae8,auStack_20,param_1[8]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_TRAPADDR_807467c8,s_INFORM_TIMEOUT__s_80746afc,auStack_20,param_1[9]),
     iVar1 == 0)) {
    return 5;
  }
  if (param_1[6] == 1) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
LAB_803c4d8c:
  uVar3 = FUN_800bfd18(param_1,uVar3);
  return uVar3;
}


/* 0x803c4db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c4db0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  pcVar1 = (char *)FUN_801361a0(&DAT_807467ac,s_GATEWAY__s_80747cb4,&DAT_80838060);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    _DAT_8094bc40 = 0;
  }
  else {
    FUN_805f3c44(pcVar1,s__d__d__d__d_80838064,&local_20,&local_1c,&local_18,&local_14);
    _DAT_8094bc40 = local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14;
  }
  DAT_8094bc4c = DAT_8094bc4c | 1;
  iVar2 = FUN_80135840(&DAT_807467ac,s_PING_ROUTER__s_80747cd4,&DAT_80838070,&DAT_8094bc44);
  if (iVar2 == 0) {
    _DAT_8094bc44 = 1;
  }
  DAT_8094bc4c = DAT_8094bc4c | 2;
  iVar2 = FUN_80135840(&DAT_807467ac,s_IP_ZERO_BCAST__s_807485ac,&DAT_80838074,&DAT_8094bc48);
  if (iVar2 == 0) {
    _DAT_8094bc48 = 2;
  }
  DAT_8094bc4c = DAT_8094bc4c | 4;
  if (param_3 != -1) {
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094bc4c)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094bc40;
}


/* 0x803c4f54 */

undefined4 FUN_803c4f54(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(char *)(param_1 + 10) == '\0') {
    iVar2 = FUN_800b63c4(*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_8021f684(iVar2);
      uVar1 = 0;
      if (iVar2 == 0) {
        uVar1 = 10;
      }
    }
  }
  return uVar1;
}


/* 0x803c4fa0 */

undefined4 FUN_803c4fa0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c4fb0 */

undefined4 FUN_803c4fb0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  if ((param_1[3] & 0x1000000) != 0) {
    FUN_805f2cf0(auStack_28,s__ld__ld__ld__ld_80838078,*param_1 >> 0x18,*param_1 >> 0x10 & 0xff,
                 *param_1 >> 8 & 0xff,*param_1 & 0xff);
    iVar1 = FUN_80136c58(&DAT_807467ac,s_GATEWAY__s_80747cb4,&DAT_80838088,auStack_28);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((param_1[3] & 0x2000000) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807467ac,s_PING_ROUTER__s_80747cd4,&DAT_8083808c,param_1[1]),
     iVar1 == 0)) {
    return 5;
  }
  if (((param_1[3] & 0x4000000) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_807467ac,s_IP_ZERO_BCAST__s_807485ac,&DAT_80838090,param_1[2]),
     iVar1 != 0)) {
    uVar2 = FUN_802225e8(param_1,param_3);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803c50dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803c50dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  ushort uVar3;
  char cVar4;
  char *pcVar2;
  undefined1 auStack_50 [16];
  uint local_40;
  int local_3c;
  uint local_38;
  undefined1 auStack_34 [4];
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20 [2];

  FUN_805e5050(&DAT_8094bc70,0,2);
  local_40 = param_5;
  iVar1 = FUN_800ac0d0(param_4,&local_40);
  if (iVar1 != 0) {
    if (local_40 != 0) {
      local_40 = local_40 - 0x60;
    }
    FUN_805f2cf0(auStack_50,&DAT_80838094,local_40);
    iVar1 = FUN_80135704(&DAT_80746770,auStack_50);
    if ((iVar1 != 0) ||
       ((param_4 != 0xa0 && (iVar1 = FUN_801370e8(&DAT_80746770,auStack_50), iVar1 != 0)))) {
      FUN_805f3c44(auStack_50,&DAT_80838098,&local_40);
      uVar3 = FUN_800addbc(local_40 & 0xffff);
      if (uVar3 != 0) {
        if ((1 < uVar3) && (cVar4 = FUN_8015b840(3,0), cVar4 == '\0')) {
          return (undefined1 *)0x0;
        }
        iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_50,&local_3c);
        if (iVar1 != 0) {
          DAT_8094bc70 = DAT_8094bc70 | 0x20;
          _DAT_8094bc64 = local_3c;
        }
        if (0 < _DAT_8094bc64) {
          if (_DAT_8094bc64 < 3) {
            pcVar2 = (char *)FUN_801361a0(&DAT_80746770,s_ADDR__s_80747c88,auStack_50);
            if (pcVar2 != (char *)0x0) {
              if (*pcVar2 == '\0') {
                _DAT_8094bc50 = 0;
              }
              else {
                FUN_805f3c44(pcVar2,s__d__d__d__d_8083809c,&local_2c,&local_28,&local_24,local_20);
                _DAT_8094bc50 = local_2c << 0x18 | local_28 << 0x10 | local_24 << 8 | local_20[0];
              }
              DAT_8094bc70 = DAT_8094bc70 | 1;
            }
            pcVar2 = (char *)FUN_801361a0(&DAT_80746770,s_SNET_MSK__s_80747c9c,auStack_50);
            if (pcVar2 != (char *)0x0) {
              if (*pcVar2 == '\0') {
                _DAT_8094bc54 = 0;
              }
              else {
                FUN_805f3c44(pcVar2,s__d__d__d__d_808380a8,&local_2c,&local_28,&local_24,local_20);
                _DAT_8094bc54 = local_2c << 0x18 | local_28 << 0x10 | local_24 << 8 | local_20[0];
              }
              DAT_8094bc70 = DAT_8094bc70 | 2;
            }
          }
          else if (_DAT_8094bc64 == 3) {
            FUN_8021f0e8(uVar3,&local_38,auStack_34,&local_30);
            _DAT_8094bc50 = local_38;
            DAT_8094bc70 = DAT_8094bc70 | 3;
            _DAT_8094bc54 = local_30;
          }
        }
        iVar1 = FUN_80135840(&DAT_80746770,s_PROXY_ARP_STATE__s_80747cf4,auStack_50,&DAT_8094bc68);
        if (iVar1 == 0) {
          _DAT_8094bc68 = 2;
        }
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8094bc70)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            _DAT_8094bc5c = 2;
            _DAT_8094bc60 = 0x23fc;
            _DAT_8094bc6c = local_40 + 0x60;
            DAT_8094bc70 = DAT_8094bc70 | 0xd8;
            return (undefined1 *)0x0;
          }
        }
        _DAT_8094bc5c = 2;
        _DAT_8094bc60 = 0x23fc;
        _DAT_8094bc6c = local_40 + 0x60;
        DAT_8094bc70 = DAT_8094bc70 | 0xd8;
        return &DAT_8094bc50;
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803c5488 */

undefined4 FUN_803c5488(int param_1,int param_2,int param_3)

{
  short sVar3;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_3 + 0x1c);
  sVar3 = FUN_800adb08(*(undefined4 *)(iVar5 + 0x1c));
  if (sVar3 == 0) {
    return 0xb;
  }
  if ((*(char *)(param_1 + 10) == '\x05') && (*(int *)(param_2 + 4) == 3)) {
    iVar1 = FUN_8021ff7c(*(undefined4 *)(iVar5 + 0x1c));
    if (iVar1 != 0) {
      return 10;
    }
    iVar5 = FUN_80220080(*(undefined4 *)(iVar5 + 0x1c));
    if (iVar5 != 0) {
      return 10;
    }
  }
  if (((*(char *)(param_1 + 10) == '\0') &&
      (iVar5 = FUN_800b63c4(*(undefined4 *)(param_2 + 4)), iVar5 != 0)) &&
     ((iVar1 = FUN_8021f684(iVar5), iVar1 == 0 || (iVar5 = FUN_803198cc(iVar5), iVar5 != 0)))) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x413;
  }
  else {
    if (((*(char *)(param_1 + 10) != '\x01') ||
        (iVar5 = FUN_800b63c4(*(undefined4 *)(param_2 + 4)), iVar5 == 0)) ||
       (iVar5 = FUN_8021f704(iVar5), iVar5 != 0)) {
      if (*(char *)(param_1 + 10) != '\x04') {
        return 0;
      }
      iVar5 = FUN_8011d120(sVar3);
      if (iVar5 == 0) {
        return 10;
      }
      if (iVar5 == *(int *)(param_2 + 4)) {
        return 0;
      }
      return 10;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x414;
  }
  *puVar2 = uVar4;
  return 10;
}


/* 0x803c5600 */

undefined4 FUN_803c5600(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_4 + 0x1c);
  puVar1 = param_3;
  if (piVar3[5] == 2) {
    if (*piVar3 != 0) {
      if (piVar3[1] == 0) {
        iVar2 = FUN_8021ec48(*piVar3);
      }
      else {
        iVar2 = piVar3[1];
      }
      iVar2 = FUN_8021f8f0(*piVar3,iVar2);
      if (iVar2 != 0) {
        iVar2 = FUN_802202ec(*piVar3,0);
        if (iVar2 != 0) {
          *(undefined2 *)(param_4 + 0x14) = 1;
          *(undefined4 *)(param_4 + 0x18) = 0x41e;
          return 0;
        }
        goto joined_r0x803c56bc;
      }
    }
    *(undefined2 *)(param_4 + 0x14) = 1;
  }
  else {
    *(undefined2 *)(param_4 + 0x14) = 3;
joined_r0x803c56bc:
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[9]) {
      if ((puVar1[7] != 0) && ((code *)*puVar1 == FUN_80383f10)) {
        iVar2 = FUN_802226d0(param_3,puVar1);
        if (iVar2 == 0) {
          *(undefined2 *)(puVar1 + 5) = 3;
        }
        else {
          *(undefined2 *)(puVar1 + 5) = 1;
        }
      }
    }
  }
  return 0;
}


/* 0x803c5744 */

undefined4 FUN_803c5744(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_98 [40];
  undefined1 auStack_70 [24];
  undefined4 local_58 [4];
  int local_48;
  uint local_44;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [16];

  iVar6 = param_1[7] - 0x60;
  FUN_805f2cf0(auStack_98,&DAT_808380b4,iVar6);
  uVar5 = 0;
  puVar4 = local_58;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_98,&local_48);
  if (local_48 == 2) {
    if (((param_1[8] & 0x20000000) == 0) || (param_1[5] == 2)) {
      if ((param_1[8] & 0x1000000) == 0) goto LAB_803c5860;
      local_44 = 0;
      FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,auStack_98,&local_44);
      if (*param_1 == local_44) goto LAB_803c5860;
    }
  }
  else if (((param_1[8] & 0x20000000) == 0) || (param_1[5] != 2)) goto LAB_803c5860;
  FUN_80136658(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,auStack_98,local_58);
LAB_803c5860:
  if ((param_1[8] & 0x20000000) != 0) {
    iVar1 = FUN_801362e8(&DAT_80746770,s_INITIP__s_80747c48,auStack_98,param_1[5]);
    if (iVar1 == 0) {
      return 5;
    }
    iVar1 = 0;
    if (param_1[5] != 2) {
      while ((piVar2 = (int *)FUN_803c5ba0(0xffffffff,0,0xffffffff,0xa1,param_1[7],iVar1),
             piVar2 != (int *)0x0 && (piVar2[3] == param_1[7]))) {
        piVar2[2] = 6;
        FUN_803c60e0(piVar2,0,0);
        iVar1 = *piVar2 + 1;
      }
    }
  }
  if ((param_1[8] & 0x1000000) != 0) {
    FUN_805f2cf0(auStack_70,s__ld__ld__ld__ld_808380b8,*param_1 >> 0x18,*param_1 >> 0x10 & 0xff,
                 *param_1 >> 8 & 0xff,*param_1 & 0xff);
    iVar1 = FUN_80136c58(&DAT_80746770,s_ADDR__s_80747c88,auStack_98,auStack_70);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if ((param_1[8] & 0x2000000) != 0) {
    FUN_805f2cf0(auStack_70,s__ld__ld__ld__ld_808380c8,param_1[1] >> 0x18,param_1[1] >> 0x10 & 0xff,
                 param_1[1] >> 8 & 0xff,param_1[1] & 0xff);
    iVar1 = FUN_80136c58(&DAT_80746770,s_SNET_MSK__s_80747c9c,auStack_98,auStack_70);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((param_1[8] & 0x40000000) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746770,s_PROXY_ARP_STATE__s_80747cf4,auStack_98,param_1[6]),
     iVar1 == 0)) {
    return 5;
  }
  iVar1 = FUN_803c5ba0(0xffffffff,0,0xffffffff,0xa0,param_1[7],*param_1);
  if (iVar1 != 0) {
    FUN_805f2cf0(auStack_98,s__ld__ld_808380d8,iVar6,*param_1);
    iVar1 = FUN_80135704(s_IP_IFADDR_8074693c,auStack_98);
    if (iVar1 != 0) {
      FUN_805f2cf0(auStack_40,&DAT_808380e0,iVar6);
      FUN_80135cfc(s_IP_IFADDR_8074693c,s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc,auStack_98,
                   auStack_28);
      FUN_80136658(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,auStack_40,auStack_28);
      FUN_801362e8(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_98,6);
    }
  }
  uVar3 = FUN_8022251c(param_1,3,1);
  return uVar3;
}


/* 0x803c5b1c */

bool FUN_803c5b1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_3 + 0x1c);
  if (puVar4[1] == 0) {
    uVar1 = FUN_8021ec48(*puVar4);
  }
  else {
    uVar1 = puVar4[1];
  }
  iVar2 = FUN_8021f8f0(*puVar4,uVar1);
  if (iVar2 == 0) {
    bVar3 = false;
  }
  else {
    iVar2 = FUN_802226d0(param_1,param_3);
    bVar3 = iVar2 == 0;
  }
  return bVar3;
}


/* 0x803c5ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c5ba0(void)

{
  int iVar1;
  uint uVar2;
  int in_a3;
  short in_stack_00000012;
  undefined4 uStack00000014;
  undefined1 auStack_50 [40];
  ushort local_28 [2];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18 [2];

  if (in_stack_00000012 != 0) {
    local_28[0] = in_stack_00000012 - 0x60;
    FUN_805f2cf0(auStack_50,s__d__ld_808380e4,local_28[0],uStack00000014);
    iVar1 = FUN_80135704(s_IP_IFADDR_8074693c,auStack_50);
    if ((iVar1 != 0) ||
       ((in_a3 != 0xa0 && (iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_50), iVar1 != 0)))) {
      iVar1 = FUN_805f3c44(auStack_50,s__hd__ld_808380ec,local_28,&uStack00000014);
      if (iVar1 != 2) {
        return (undefined1 *)0x0;
      }
      uVar2 = (uint)local_28[0];
      iVar1 = FUN_80135840(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_50,0x8094bc80);
      if (iVar1 != 0) {
        DAT_8094bc8c = DAT_8094bc8c | 0xd;
        _DAT_8094bc78 = uStack00000014;
        _DAT_8094bc84 = uVar2 + 0x60;
        iVar1 = FUN_801361a0(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_50);
        if (iVar1 != 0) {
          FUN_805f3c44(iVar1,s__ld__ld__ld__ld_808380f4,&local_24,&local_20,&local_1c,local_18);
          _DAT_8094bc7c = local_24 << 0x18 | local_20 << 0x10 | local_1c << 8 | local_18[0];
          DAT_8094bc8c = DAT_8094bc8c | 2;
          return &DAT_8094bc78;
        }
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803c5d40 */

undefined4 FUN_803c5d40(void)

{
  return 1;
}


/* 0x803c5d48 */

byte FUN_803c5d48(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [16];
  int local_18 [2];

  iVar5 = *(int *)(param_3 + 0x1c);
  FUN_805f2cf0(auStack_28,&DAT_80838104,*(int *)(iVar5 + 0xc) - 0x60U & 0xffff);
  iVar1 = FUN_80135840(&DAT_80746770,s_ROW_STATUS__s_807470f0,auStack_28,local_18);
  if ((iVar1 == 0) || (local_18[0] != 1)) {
    bVar3 = 10;
  }
  else {
    if ((*(char *)(param_1 + 10) == '\x02') &&
       (((*(int *)(param_2 + 4) == 4 || (*(int *)(param_2 + 4) == 5)) &&
        (iVar1 = FUN_803c5d40(), iVar1 == 0)))) {
      return 0xc;
    }
    bVar3 = 0;
    if (*(char *)(param_1 + 10) == '\x01') {
      uVar2 = *(uint *)(iVar5 + 4);
      uVar4 = ~uVar2 + 1;
      bVar3 = -((uVar2 & uVar4) != uVar4) & 10;
    }
  }
  return bVar3;
}


/* 0x803c5e48 */

undefined4 FUN_803c5e48(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_48 [24];
  uint local_30 [2];

  iVar9 = *(int *)(param_4 + 0x1c);
  if (*(int *)(iVar9 + 8) == 6) {
    uVar5 = 2;
  }
  else {
    uVar5 = 1;
    if (*(int *)(iVar9 + 8) != 0) {
      if ((*(int *)(iVar9 + 8) == 4) || (*(int *)(iVar9 + 8) == 5)) {
        iVar7 = 0;
        iVar8 = 0;
        local_48[0] = 0;
        while( true ) {
          iVar3 = FUN_801370e8(s_IP_IFADDR_8074693c,local_48);
          puVar2 = param_3;
          if (iVar3 == 0) break;
          FUN_805f3c44(local_48,s__ld___d_80838108,local_30);
          iVar7 = iVar7 + 1;
          uVar4 = FUN_800adb08(*(undefined4 *)(iVar9 + 0xc));
          iVar8 = iVar8 + (uint)((uVar4 & 0xffff) == local_30[0]);
        }
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[9]) {
          if ((code *)*puVar2 == FUN_803845e8) {
            puVar6 = (undefined4 *)puVar2[7];
            uVar5 = FUN_800adb08(puVar6[3]);
            FUN_805f2cf0(local_48,s__d__lu_80838110,uVar5,*puVar6);
            iVar3 = FUN_80135704(s_IP_IFADDR_8074693c,local_48);
            if (iVar3 == 0) {
              if (puVar6[2] != 6) {
                iVar7 = iVar7 + 1;
                iVar8 = iVar8 + (uint)(puVar6[3] == *(int *)(iVar9 + 0xc));
              }
            }
            else if (puVar6[2] == 6) {
              iVar7 = iVar7 + -1;
              iVar8 = iVar8 - (uint)(puVar6[3] == *(int *)(iVar9 + 0xc));
            }
          }
        }
        uVar5 = 1;
        if (0x200 < iVar7 || 7 < iVar8) goto LAB_803c6040;
      }
      if (*(int *)(iVar9 + 8) == 4) {
        *(undefined4 *)(iVar9 + 8) = 1;
      }
      bVar1 = true;
      if ((*(int *)(iVar9 + 8) == 1) || (*(int *)(iVar9 + 8) == 2)) {
        iVar9 = FUN_803c5b1c(param_3,param_1,param_4);
        bVar1 = iVar9 != 0;
      }
      uVar5 = 3;
      if (!bVar1) {
        uVar5 = 1;
      }
    }
  }
LAB_803c6040:
  *(undefined2 *)(param_4 + 0x14) = uVar5;
  return 0;
}


/* 0x803c607c */

undefined4 FUN_803c607c(int param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 0x1c);
  uVar1 = *puVar2;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0xc0000000) == 0x80000000) {
      uVar1 = 0xffff0000;
    }
    else {
      if ((uVar1 & 0xe0000000) != 0xc0000000) {
        return 10;
      }
      uVar1 = 0xffffff00;
    }
  }
  else {
    uVar1 = 0xff000000;
  }
  puVar2[1] = uVar1;
  *(byte *)(puVar2 + 5) = *(byte *)(puVar2 + 5) | 2;
  return 0;
}


/* 0x803c60e0 */

void FUN_803c60e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_48 [40];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_48,s__d__ld_80838118,param_1[3] - 0x60 & 0xffff,*param_1);
  if ((*(byte *)(param_1 + 5) & 4) != 0) {
    if ((param_1[2] != 6) && (iVar1 = FUN_80135704(s_IP_IFADDR_8074693c,auStack_48), iVar1 == 0)) {
      FUN_801362e8(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_48,5);
    }
    FUN_801362e8(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_48,param_1[2]);
  }
  if ((*(byte *)(param_1 + 5) & 2) != 0) {
    FUN_805f2cf0(auStack_20,s__ld__ld__ld__ld_80838120,(uint)param_1[1] >> 0x18,
                 (uint)param_1[1] >> 0x10 & 0xff,(uint)param_1[1] >> 8 & 0xff,param_1[1] & 0xff);
    FUN_80136c58(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_48,auStack_20);
  }
  FUN_8022364c(param_1,param_3,5);
  return;
}


/* 0x803c6224 */

undefined4 FUN_803c6224(void)

{
  return 0;
}


/* 0x803c622c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c622c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 local_10 [2];

  local_10[0] = in_stack_00000010;
  iVar1 = FUN_800ac0d0(in_a3,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_8094c1b4 = local_10[0];
    FUN_805e5050(0x8094c1b8,0xff,1);
    puVar2 = &DAT_8094c1b0;
  }
  return puVar2;
}


/* 0x803c6290 */

int FUN_803c6290(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x1c);
  if (0x60 < *(int *)(iVar2 + 4)) {
    if (0x105e < *(int *)(iVar2 + 4)) {
      return 0xb;
    }
    uVar1 = FUN_800adb08(*(undefined4 *)(iVar2 + 4));
    if (uVar1 != 0 && uVar1 < 0x41) {
      return (uint)(*(int *)(*(int *)(param_2 + 4) + 4) != 6) << 3;
    }
  }
  return 0xb;
}


/* 0x803c6318 */

undefined4 FUN_803c6318(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c6328 */

undefined4 FUN_803c6328(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  iVar1 = FUN_800c42fc(&DAT_80838130);
  *piVar3 = iVar1;
  if (*piVar3 == 0) {
    uVar2 = 0xd;
  }
  else {
    FUN_805e5050(piVar3 + 2,0xff,1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803c6388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c6388(int *param_1)

{
  undefined2 uVar4;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [8];

  uVar4 = FUN_800adb08(param_1[1]);
  puVar1 = (undefined4 *)FUN_805f84d4(0x5dc);
  uVar2 = 5;
  if (puVar1 != (undefined4 *)0x0) {
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      FUN_805e4eb0(*_DAT_8094c1b0,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
      FUN_805e5050(puVar1,0,0x5dc);
      FUN_805f2cf0(puVar1,s_HP_Network_Mapping_Announcement_P_80838134);
      *puVar1 = 0;
      FUN_805e4eb0(auStack_18,*(undefined4 *)*param_1,6);
      iVar3 = FUN_800af3a4(puVar1,auStack_18,uVar4,0x5d9);
      if (iVar3 == 0) {
        FUN_803c3bf0();
        iVar3 = FUN_800af3a4(puVar1,auStack_18,uVar4,0x241);
        if (iVar3 == 0) {
          FUN_803c3bf0();
          FUN_800af3a4(puVar1,auStack_18,uVar4,0x241);
        }
      }
    }
    FUN_805f84f8(puVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803c64b4 */

undefined4 FUN_803c64b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_805e5050(0x8094bc90,0,8);
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar1 >> 3) + -0x7f6b436c) >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
        1U) == 0) {
      return 0;
    }
  }
  return 0x8094bc90;
}


/* 0x803c654c */

void FUN_803c654c(void)

{
  FUN_802238d0();
  return;
}


/* 0x803c656c */

undefined4 FUN_803c656c(void)

{
  return 1;
}


/* 0x803c6574 */

undefined4 FUN_803c6574(void)

{
  return 0;
}


/* 0x803c657c */

byte FUN_803c657c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_8021f684(**(undefined4 **)(param_3 + 0x1c));
  return -(iVar1 == 0) & 0xb;
}


/* 0x803c65ac */

undefined4 FUN_803c65ac(void)

{
  return 0;
}


/* 0x803c65b4 */

undefined4 FUN_803c65b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int iVar4;

  iVar4 = *(int *)(param_4 + 0x1c);
  if (*(int *)(iVar4 + 4) == 6) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
    if (*(int *)(iVar4 + 4) != 0) {
      if ((*(int *)(iVar4 + 4) == 4) || (*(int *)(iVar4 + 4) == 5)) {
        iVar2 = FUN_803c65ac(param_1,param_3,iVar4);
        uVar3 = 1;
        if (iVar2 == 0) goto LAB_803c66b8;
      }
      if (*(int *)(iVar4 + 4) == 4) {
        *(undefined4 *)(iVar4 + 4) = 1;
      }
      bVar1 = true;
      if ((*(int *)(iVar4 + 4) == 1) || (*(int *)(iVar4 + 4) == 2)) {
        iVar4 = FUN_803c656c(iVar4);
        bVar1 = iVar4 != 0;
      }
      else if ((*(int *)(iVar4 + 4) == 5) || (*(int *)(iVar4 + 4) == 3)) {
        iVar2 = FUN_803c656c(iVar4);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar4 + 4) = 2;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 3;
        }
      }
      uVar3 = 3;
      if (!bVar1) {
        uVar3 = 1;
      }
    }
  }
LAB_803c66b8:
  *(undefined2 *)(param_4 + 0x14) = uVar3;
  return 0;
}


/* 0x803c66e0 */

undefined4 FUN_803c66e0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  FUN_805e5050(iVar1 + 0xc,0xff,1);
  return 0;
}


/* 0x803c6714 */

void FUN_803c6714(undefined4 *param_1)

{
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_80838164,*param_1);
  FUN_802238d8(param_1);
  return;
}


/* 0x803c6754 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c6754(void)

{
  int iVar1;
  undefined4 local_10 [2];

  local_10[0] = 0x501;
  FUN_805e5050(&DAT_8094bc98,0,8);
  DAT_8094bca0 = 0;
  FUN_803c6924(&DAT_8094bca0,local_10);
  iVar1 = FUN_805e5490(&DAT_8094bca0);
  _DAT_8094c1a8 = &DAT_8094bca0;
  if (iVar1 == 0) {
    _DAT_8094c1a8 = s_We_d_like_to_keep_you_up_to_date_80748a50;
  }
  _DAT_8094c1ac = FUN_805e5490();
  _DAT_8094bc98 = &DAT_8094c1a8;
  DAT_8094bc9c = DAT_8094bc9c | 1;
  return;
}


/* 0x803c67f4 */

undefined4 FUN_803c67f4(void)

{
  return 0;
}


/* 0x803c67fc */

undefined4 FUN_803c67fc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c680c */

undefined4 FUN_803c680c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar2 = FUN_803c6854(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 5;
    }
  }
  return uVar1;
}


/* 0x803c6854 */

bool FUN_803c6854(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_70 [88];

  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    local_70[0] = 0;
    if (0 < param_2) {
      iVar2 = 0x50;
      if (param_2 < 0x51) {
        iVar2 = param_2;
      }
      FUN_805e4eb0(local_70,param_1,iVar2);
      local_70[iVar2] = 0;
      param_1 = param_1 + iVar2;
      param_2 = param_2 - iVar2;
    }
    iVar2 = FUN_80136c58(s_SYSTEM_80746760,s_BANNER_ONE___s__80748790 + iVar3,&DAT_80838168,local_70
                        );
    bVar1 = iVar2 != 0;
    if (!bVar1) break;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x14;
    if (0xf < iVar4) {
      return bVar1;
    }
  }
  return bVar1;
}


/* 0x803c6924 */

undefined4 FUN_803c6924(undefined1 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *param_2;
  *param_2 = 0;
  if (param_1 != (undefined1 *)0x0 && 0 < iVar4) {
    *param_1 = 0;
  }
  iVar6 = 0;
  iVar5 = 0;
  while( true ) {
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_BANNER_ONE___s__80748790 + iVar5,&DAT_8083816c);
    if (iVar1 == 0) {
      return 1;
    }
    iVar2 = FUN_805e5490(iVar1);
    if (iVar2 == 0) break;
    if ((param_1 != (undefined1 *)0x0) && (*param_2 < iVar4)) {
      iVar3 = iVar2;
      if (iVar4 - *param_2 <= iVar2) {
        iVar3 = iVar4 - *param_2;
      }
      FUN_805e54c0(param_1,iVar1,iVar3);
    }
    param_1 = param_1 + iVar2;
    iVar5 = iVar5 + 0x14;
    iVar6 = iVar6 + 1;
    *param_2 = *param_2 + iVar2;
    if (0xf < iVar6) {
      return 1;
    }
  }
  return 1;
}


/* 0x803c6a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803c6a50(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_28 [24];

  FUN_80604a5c(0x8094c1e0,0x1c);
  FUN_805f2cf0(auStack_28,&DAT_80838178,param_5);
  iVar1 = FUN_80135704(s_SNMPS_80746968,auStack_28);
  if (iVar1 == 0) {
    if (param_4 == 0xa0) {
      return 0;
    }
    iVar1 = FUN_801370e8(s_SNMPS_80746968,auStack_28);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_80135840(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_28,0x8094c1f0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805f3c44(auStack_28,&DAT_8083817c,0x8094c1e0);
  DAT_8094c1f8 = DAT_8094c1f8 | 0x11;
  pcVar2 = (char *)FUN_801361a0(s_SNMPS_80746968,s_NAME___s__8074702c,auStack_28);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    FUN_805e5570(DAT_80838170,pcVar2,0x20);
    uVar3 = FUN_805e5490(pcVar2);
    if (uVar3 < 0x20) {
      DAT_80838174 = FUN_805e5490(pcVar2);
    }
    else {
      DAT_80838174 = 0x20;
    }
    _DAT_8094c1e4 = &DAT_80838170;
    DAT_8094c1f8 = DAT_8094c1f8 | 2;
  }
  iVar1 = FUN_80135840(s_SNMPS_80746968,s_VIEW__s_80747f28,auStack_28,&DAT_8094c1e8);
  if ((iVar1 == 0) || (_DAT_8094c1e8 != 5)) {
    _DAT_8094c1e8 = 3;
  }
  DAT_8094c1f8 = DAT_8094c1f8 | 4;
  iVar1 = FUN_80135840(s_SNMPS_80746968,s_MODE__s_807474ec,auStack_28,&DAT_8094c1ec);
  if ((iVar1 == 0) || (_DAT_8094c1ec != 5)) {
    _DAT_8094c1ec = 2;
  }
  else {
    _DAT_8094c1ec = _DAT_8094c1e8;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094c1f8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      DAT_8094c1f8 = DAT_8094c1f8 | 8;
      return 0;
    }
  }
  DAT_8094c1f8 = DAT_8094c1f8 | 8;
  return 0x8094c1e0;
}


/* 0x803c6ccc */

undefined4 FUN_803c6ccc(char *param_1,int param_2)

{
  char *pcVar1;

  if (0 < param_2) {
    pcVar1 = param_1 + param_2;
    do {
      if (*param_1 == ' ') {
        return 0;
      }
      if (*param_1 == '~') {
        return 0;
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < (int)pcVar1);
  }
  return 1;
}


/* 0x803c6d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c6d14(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (**(int **)(param_3 + 0x1c) < 6) {
    if (**(int **)(param_3 + 0x1c) < 1) {
      return 0xb;
    }
    if ((*(int *)(param_3 + 0x20) != 0) || (_DAT_80968808 < 5)) {
      if (*(char *)(param_1 + 10) != '\x01') {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 0) {
        return 8;
      }
      if (*(int *)(*(int *)(param_2 + 4) + 4) == 0) {
        return 8;
      }
      if (0x20 < *(int *)(*(int *)(param_2 + 4) + 4)) {
        return 8;
      }
      iVar1 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
      if (iVar1 == 0) {
        return 10;
      }
      iVar1 = FUN_803c6ccc(**(undefined4 **)(param_2 + 4),(*(undefined4 **)(param_2 + 4))[1]);
      if (iVar1 == 0) {
        return 10;
      }
      return 0;
    }
  }
  return 0xb;
}


/* 0x803c6dec */

undefined4 FUN_803c6dec(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 local_30 [16];
  int local_20 [2];

  piVar5 = *(int **)(param_4 + 0x1c);
  if ((piVar5[4] == 6) && (*(short *)(param_4 + 0x14) != 2)) {
    *(undefined2 *)(param_4 + 0x14) = 2;
    if (param_3 != (undefined4 *)0x0) {
      do {
        if ((((code *)*param_3 == FUN_80387480) && (param_3[7] != 0)) &&
           (*(int *)(param_3[7] + 0x14) == *piVar5)) {
          *(undefined4 *)(param_3[7] + 0x10) = 6;
          *(undefined2 *)(param_3 + 5) = 2;
        }
        param_3 = (undefined4 *)param_3[9];
      } while (param_3 != (undefined4 *)0x0);
      return 0;
    }
  }
  else {
    if (piVar5[4] != 0) {
      *(undefined2 *)(param_4 + 0x14) = 3;
      if ((piVar5[4] == 4) || (piVar5[4] == 1)) {
        piVar5[4] = 1;
        iVar1 = FUN_800bf668(piVar5);
        if (iVar1 == 0) {
          *(undefined2 *)(param_4 + 0x14) = 1;
        }
      }
      else {
        iVar1 = FUN_800bf668(piVar5);
        iVar2 = 3;
        if (iVar1 == 1) {
          iVar2 = 2;
        }
        piVar5[4] = iVar2;
      }
    }
    if (*(char *)(param_1 + 10) != '\x01') {
      return 0;
    }
    local_30[0] = 0;
    while( true ) {
      iVar1 = FUN_801370e8(s_SNMPS_80746968,local_30);
      if (iVar1 == 0) break;
      FUN_805f3c44(local_30,&DAT_80838180,local_20);
      if ((local_20[0] != *piVar5) &&
         (iVar1 = FUN_801361a0(s_SNMPS_80746968,s_NAME___s__8074702c,local_30), iVar1 != 0)) {
        iVar2 = FUN_805e5490(iVar1);
        puVar3 = (undefined4 *)piVar5[1];
        if ((iVar2 == puVar3[1]) && (iVar1 = FUN_805e4e60(iVar1,*puVar3,puVar3[1]), iVar1 == 0)) {
          return 0xc;
        }
      }
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    do {
      if ((((code *)*param_3 == FUN_80387480) && (param_3[7] != 0)) &&
         (*(int *)param_3[7] != *piVar5)) {
        puVar3 = (undefined4 *)((int *)param_3[7])[1];
        puVar4 = (undefined4 *)piVar5[1];
        if ((puVar3[1] == puVar4[1]) &&
           (iVar1 = FUN_805e4e60(*puVar3,*puVar4,puVar4[1]), iVar1 == 0)) {
          return 0xc;
        }
      }
      param_3 = (undefined4 *)param_3[9];
    } while (param_3 != (undefined4 *)0x0);
  }
  return 0;
}


/* 0x803c7054 */

undefined4 FUN_803c7054(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 8) = 3;
  *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
  *(undefined4 *)(iVar1 + 0xc) = 2;
  *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
  return 0;
}


/* 0x803c7094 */

undefined4 FUN_803c7094(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [40];

  uVar4 = param_1[2];
  uVar5 = param_1[3];
  FUN_805f2cf0(auStack_58,&DAT_80838184,*param_1);
  uVar2 = 0;
  uVar3 = 0;
  if ((*(byte *)(param_1 + 6) & 0x10) == 0) {
LAB_803c7148:
    iVar1 = FUN_801362e8(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_58,param_1[4]);
    if (iVar1 == 0) {
      return 5;
    }
    if ((*(byte *)(param_1 + 6) & 2) != 0) {
      FUN_805e4eb0(auStack_48,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
      auStack_48[*(int *)(param_1[1] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPS_80746968,s_NAME___s__8074702c,auStack_58);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if ((*(byte *)(param_1 + 6) & 4) != 0) {
      uVar2 = 3;
      if (param_1[2] == 5) {
        uVar2 = 5;
      }
      iVar1 = FUN_801362e8(s_SNMPS_80746968,s_VIEW__s_80747f28,auStack_58,uVar2);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if ((*(byte *)(param_1 + 6) & 8) != 0) {
      uVar3 = 5;
      if (param_1[3] == 2) {
        uVar3 = 2;
      }
      iVar1 = FUN_801362e8(s_SNMPS_80746968,s_MODE__s_807474ec,auStack_58,uVar3);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (param_1[4] == 1) {
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      iVar1 = FUN_803d566c(param_1);
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      if (iVar1 != 0) {
        uVar2 = 3;
        goto LAB_803c7298;
      }
    }
  }
  else {
    if (param_3 != 2) {
      FUN_801362e8(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_58,5);
      goto LAB_803c7148;
    }
    FUN_803d58b0(param_1);
    FUN_803cfe6c(param_1);
    FUN_801362e8(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_58,6);
  }
  uVar2 = 2;
LAB_803c7298:
  uVar2 = FUN_800bf690(param_1,uVar2);
  return uVar2;
}


/* 0x803c72cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803c72cc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  uVar3 = param_6;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_80604a5c(0x8094c200,0x20);
  FUN_805f2cf0(auStack_38,&DAT_80838190,param_5);
  while( true ) {
    FUN_805f2cf0(auStack_48,s__ld__ld_80838194,param_5,uVar3);
    iVar1 = FUN_80135704(s_MGR_ADDR_8074697c,auStack_48);
    if (iVar1 != 0) break;
    if (param_4 == 0xa0) goto LAB_803c7508;
    iVar1 = FUN_801370e8(s_MGR_ADDR_8074697c,auStack_48);
    if (iVar1 != 0) break;
    iVar1 = FUN_801370e8(s_SNMPS_80746968,auStack_38);
    if (iVar1 == 0) goto LAB_803c7508;
    FUN_805f3c44(auStack_38,&DAT_8083819c,&param_5);
    uVar3 = 1;
  }
  iVar1 = FUN_80135840(s_MGR_ADDR_8074697c,s_ROW_STATUS__s_807470f0,auStack_48,0x8094c210);
  if (iVar1 == 0) {
LAB_803c7508:
    uVar3 = 0;
  }
  else {
    FUN_805f3c44(auStack_48,s__ld__ld_808381a0,0x8094c214,0x8094c200);
    _DAT_8094c204 = 1;
    DAT_8094c21c = DAT_8094c21c | 0x13;
    pcVar2 = (char *)FUN_801361a0(s_MGR_ADDR_8074697c,s_IP_ADDR__s_80747c90,auStack_48);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      if (_DAT_8094c204 == 1) {
        FUN_805f3c44(pcVar2,s__d__d__d__d_808381a8,&local_28,&local_24,&local_20,&local_1c);
        *DAT_80838188 = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
        DAT_8083818c = 4;
      }
      _DAT_8094c208 = &DAT_80838188;
      DAT_8094c21c = DAT_8094c21c | 4;
    }
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094c21c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return 0;
      }
    }
    uVar3 = 0x8094c200;
  }
  return uVar3;
}


/* 0x803c7530 */

int FUN_803c7530(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  iVar1 = 0xb;
  if (((((piVar2[5] < 6) && (iVar1 = 0xb, 0 < piVar2[5])) && (iVar1 = 0xb, *piVar2 < 0xb)) &&
      ((iVar1 = 0xb, 0 < *piVar2 &&
       ((*(char *)(param_1 + 10) != '\x01' || (iVar1 = 10, piVar2[1] == 1)))))) &&
     (iVar1 = 0, *(char *)(param_1 + 10) == '\x02')) {
    iVar1 = (uint)(*(int *)(piVar2[2] + 4) != 4) << 3;
  }
  return iVar1;
}


/* 0x803c75b8 */

undefined4 FUN_803c75b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [16];

  iVar4 = *(int *)(param_4 + 0x1c);
  if (*(int *)(iVar4 + 0x10) == 6) {
    *(undefined2 *)(param_4 + 0x14) = 2;
  }
  else {
    bVar1 = false;
    for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
      if ((((code *)*param_3 == FUN_80387480) && (param_3[7] != 0)) &&
         (*(int *)param_3[7] == *(int *)(iVar4 + 0x14))) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (*(short *)(param_3 + 5) == 2) {
        *(undefined4 *)(iVar4 + 0x10) = 6;
        *(undefined2 *)(param_4 + 0x14) = 2;
        return 0;
      }
    }
    else if (*(short *)(param_4 + 0x14) == 8) {
      FUN_805f2cf0(auStack_20,&DAT_808381b4,*(undefined4 *)(iVar4 + 0x14));
      iVar2 = FUN_80135704(s_SNMPS_80746968,auStack_20);
      if (iVar2 == 0) {
        return 6;
      }
    }
    if (*(int *)(iVar4 + 0x10) != 0) {
      *(undefined2 *)(param_4 + 0x14) = 3;
      if ((*(int *)(iVar4 + 0x10) == 4) || (*(int *)(iVar4 + 0x10) == 1)) {
        *(undefined4 *)(iVar4 + 0x10) = 1;
        iVar4 = FUN_800bf374(iVar4);
        if (iVar4 == 0) {
          *(undefined2 *)(param_4 + 0x14) = 1;
          return 0;
        }
        return 0;
      }
      iVar2 = FUN_800bf374(iVar4);
      uVar3 = 3;
      if (iVar2 == 1) {
        uVar3 = 2;
      }
      *(undefined4 *)(iVar4 + 0x10) = uVar3;
    }
  }
  return 0;
}


/* 0x803c7740 */

undefined4 FUN_803c7740(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 4) = 1;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 2;
  return 0;
}


/* 0x803c776c */

undefined4 FUN_803c776c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [16];
  undefined1 local_30 [32];

  FUN_805f2cf0(auStack_40,s__ld__ld_808381b8,param_1[5],*param_1);
  if ((*(byte *)(param_1 + 7) & 0x10) != 0) {
    if (param_3 == 2) {
      FUN_803cffe0(param_1);
      FUN_801362e8(s_MGR_ADDR_8074697c,s_ROW_STATUS__s_807470f0,auStack_40,6);
      uVar3 = 2;
      goto LAB_803c7904;
    }
    if ((param_1[4] == 1) && (iVar1 = FUN_803d0238(param_1), iVar1 == 0)) {
      return 5;
    }
    FUN_801362e8(s_MGR_ADDR_8074697c,s_ROW_STATUS__s_807470f0,auStack_40,5);
  }
  iVar1 = FUN_801362e8(s_MGR_ADDR_8074697c,s_ROW_STATUS__s_807470f0,auStack_40,param_1[4]);
  if (iVar1 == 0) {
    return 5;
  }
  if ((*(byte *)(param_1 + 7) & 4) != 0) {
    if (((undefined4 *)param_1[2])[1] == 4) {
      if (param_1[1] == 1) {
        puVar2 = *(uint **)param_1[2];
        FUN_805f2cf0(local_30,s__ld__ld__ld__ld_808381c0,*puVar2 >> 0x18,*puVar2 >> 0x10 & 0xff,
                     *puVar2 >> 8 & 0xff,**(uint **)param_1[2] & 0xff);
      }
      else {
        local_30[0] = 0;
      }
    }
    else {
      local_30[0] = 0;
    }
    iVar1 = FUN_80136c58(s_MGR_ADDR_8074697c,s_IP_ADDR__s_80747c90,auStack_40,local_30);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (param_1[4] == 1) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
LAB_803c7904:
  uVar3 = FUN_800bf508(param_1,uVar3);
  return uVar3;
}


/* 0x803c7924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803c7924(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_30 [16];
  int local_20 [2];

  _DAT_8094c238 = -1;
  FUN_805f2cf0(auStack_30,&DAT_808381d0,param_5);
  iVar1 = FUN_80135704(s_IPMGR_80746c7c,auStack_30);
  if (iVar1 == 0) {
    if (param_4 == 0xa0) {
      return 0;
    }
    iVar1 = FUN_801370e8(s_IPMGR_80746c7c,auStack_30);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_80135840(s_IPMGR_80746c7c,s_ROW_STATUS__s_807470f0,auStack_30,0x8094c240);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805f3c44(auStack_30,&DAT_808381d4,0x8094c230);
  DAT_8094c248 = DAT_8094c248 | 0x10;
  iVar1 = FUN_80135840(s_IPMGR_80746c7c,s_IPMGR_LVL__s_80746ca0,auStack_30,0x8094c23c);
  if (iVar1 != 0) {
    DAT_8094c248 = DAT_8094c248 | 8;
  }
  iVar1 = FUN_801359a8(s_IPMGR_80746c7c,s_IP_ADDR__s_80747c90,auStack_30,local_20);
  if (iVar1 != 0) {
    DAT_8094c248 = DAT_8094c248 | 2;
    _DAT_8094c234 = local_20[0];
  }
  iVar1 = FUN_801359a8(s_IPMGR_80746c7c,s_IPMGR_MASK__s_80746c90,auStack_30,local_20);
  if (iVar1 != 0) {
    if (local_20[0] != 0) {
      _DAT_8094c238 = local_20[0];
    }
    DAT_8094c248 = DAT_8094c248 | 4;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094c248)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8094c230;
}


/* 0x803c7af8 */

undefined4 FUN_803c7af8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 0xb;
  if ((0 < *piVar2) &&
     (((piVar2[4] == 4 || (uVar1 = 0, piVar2[4] == 5)) && (uVar1 = 0, 9 < DAT_807a599c)))) {
    uVar1 = 0xb;
  }
  return uVar1;
}


/* 0x803c7b48 */

undefined4 FUN_803c7b48(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  int iVar3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  if (*(int *)(iVar3 + 0x10) == 6) {
    *(undefined2 *)(in_a3 + 0x14) = 2;
  }
  else if (*(int *)(iVar3 + 0x10) != 0) {
    *(undefined2 *)(in_a3 + 0x14) = 3;
    if ((*(int *)(iVar3 + 0x10) == 4) || (*(int *)(iVar3 + 0x10) == 1)) {
      *(undefined4 *)(iVar3 + 0x10) = 1;
      iVar3 = FUN_8023fd84(iVar3);
      if (iVar3 == 0) {
        *(undefined2 *)(in_a3 + 0x14) = 1;
      }
    }
    else {
      iVar1 = FUN_8023fd84(iVar3);
      uVar2 = 3;
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar2;
    }
  }
  return 0;
}


/* 0x803c7c0c */

undefined4 FUN_803c7c0c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1c);
  uVar1 = 0xb;
  if ((0 < *piVar2) && (uVar1 = 0xb, *piVar2 < 0x10000)) {
    piVar2[4] = 0;
    piVar2[3] = 2;
    piVar2[1] = 0;
    piVar2[2] = 0;
    FUN_805e5050(piVar2 + 6,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803c7c70 */

undefined4 FUN_803c7c70(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];

  FUN_805f2cf0(auStack_38,&DAT_808381d8,*param_1);
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    if (param_3 == 2) {
      FUN_801362e8(s_IPMGR_80746c7c,s_ROW_STATUS__s_807470f0,auStack_38,6);
      FUN_8023feac(param_1,2);
      return 0;
    }
    FUN_801362e8(s_IPMGR_80746c7c,s_ROW_STATUS__s_807470f0,auStack_38,5);
  }
  iVar1 = FUN_801362e8(s_IPMGR_80746c7c,s_ROW_STATUS__s_807470f0,auStack_38,param_1[4]);
  uVar2 = 5;
  if (iVar1 != 0) {
    if (((*(byte *)(param_1 + 6) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_IPMGR_80746c7c,s_IPMGR_LVL__s_80746ca0,auStack_38,param_1[3]),
       iVar1 == 0)) {
      return 5;
    }
    if ((*(byte *)(param_1 + 6) & 2) != 0) {
      FUN_805f2cf0(auStack_28,s__ld__ld__ld__ld_808381dc,(uint)param_1[1] >> 0x18,
                   (uint)param_1[1] >> 0x10 & 0xff,(uint)param_1[1] >> 8 & 0xff,param_1[1] & 0xff);
      iVar1 = FUN_801364a0(s_IPMGR_80746c7c,s_IP_ADDR__s_80747c90,auStack_38,param_1[1]);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if ((*(byte *)(param_1 + 6) & 4) != 0) {
      FUN_805f2cf0(auStack_28,s__ld__ld__ld__ld_808381ec,(uint)param_1[2] >> 0x18,
                   (uint)param_1[2] >> 0x10 & 0xff,(uint)param_1[2] >> 8 & 0xff,param_1[2] & 0xff);
      iVar1 = FUN_801364a0(s_IPMGR_80746c7c,s_IPMGR_MASK__s_80746c90,auStack_38,param_1[2]);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (param_1[4] == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_8023feac(param_1,uVar2);
  }
  return uVar2;
}


/* 0x803c7e68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c7e68(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int in_stack_00000010;

  if (in_stack_00000010 == 1) {
    uVar2 = FUN_800eee08(3);
    if (uVar2 < _DAT_8091dac8) {
      _DAT_8091dac8 = uVar2;
    }
    _DAT_8094c250 = in_stack_00000010;
    _DAT_8094c254 = 4;
    _DAT_8094c260 = uVar2 - _DAT_8091dac8;
    _DAT_8094c258 = PTR_DAT_8083824c;
    _DAT_8094c25c = PTR_DAT_80838248;
    FUN_805e5050(0x8094c264,0xff,1);
    puVar1 = &DAT_8094c250;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


/* 0x803c7f1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c7f1c(void)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int in_a3;
  uint in_stack_00000010;
  int in_stack_00000014;

  if (in_a3 == 0xa1) {
    bVar1 = in_stack_00000010 == 0;
    bVar2 = 1 < in_stack_00000014;
    if (bVar1) {
      in_stack_00000010 = 1;
      in_stack_00000014 = 1;
    }
    if (!bVar1 && bVar2) {
      in_stack_00000010 = in_stack_00000010 + 1;
      in_stack_00000014 = 1;
    }
    if (in_stack_00000014 == 0) {
      in_stack_00000014 = 1;
    }
  }
  puVar3 = (undefined1 *)0x0;
  if (0 < (int)in_stack_00000010) {
    uVar4 = FUN_802ce490();
    puVar3 = (undefined1 *)0x0;
    if ((in_stack_00000010 <= (uVar4 & 0xff)) &&
       (puVar3 = (undefined1 *)0x0, in_stack_00000014 == 1)) {
      _DAT_8094c268 = in_stack_00000010;
      _DAT_8094c26c = in_stack_00000014;
      FUN_805e5050(0x8094c270,0xff,1);
      puVar3 = &DAT_8094c268;
    }
  }
  return puVar3;
}


/* 0x803c8064 */

undefined4 FUN_803c8064(void)

{
  return 0;
}


/* 0x803c8070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c8070(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800eec40();
  _DAT_8094c298 = PTR_s_Y_11_52_806455ec_0xe_80645604;
  _DAT_8094c29c = FUN_805e5490();
  _DAT_8094c2a0 = uVar1;
  _DAT_8094c2a4 = FUN_805e5490();
  _DAT_8094c280 = &DAT_8094c298;
  _DAT_8094c284 = &DAT_8094c2a0;
  _DAT_8094c288 = 1;
  FUN_804045d0(0x8094c2a8);
  _DAT_8094c2b4 = 6;
  _DAT_8094c2b0 = 0x8094c2a8;
  _DAT_8094c28c = &DAT_8094c2b0;
  FUN_805e5050(0x8094c290,0xff,1);
  return &DAT_8094c280;
}


/* 0x803c8140 */

uint FUN_803c8140(undefined4 param_1,uint *param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_28 [16];
  uint local_18 [2];

  local_28[0] = 0;
  FUN_805f2cf0(local_28,&DAT_80838200,param_1);
  do {
    do {
      iVar1 = FUN_801370e8(&DAT_80746770,local_28);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_805f3c44(local_28,&DAT_80838204,local_18);
      sVar2 = FUN_800addbc(local_18[0] & 0xffff);
      if (sVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_800adcac(sVar2);
    } while (iVar1 == 0);
    *param_2 = 0;
    uVar4 = 1;
    uVar3 = 1;
    do {
      iVar1 = FUN_800b4c78(uVar3,sVar2);
      if (iVar1 != 0) {
        *param_2 = uVar4;
        break;
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
    } while ((int)uVar4 < 0x61);
    if (*param_2 != 0) {
      return local_18[0];
    }
  } while( true );
}


/* 0x803c8230 */

ushort FUN_803c8230(ushort param_1)

{
  short sVar2;
  int iVar1;

  do {
    if (0xffe < param_1) {
      return 0;
    }
    param_1 = param_1 + 1;
    sVar2 = FUN_800addbc(param_1);
  } while ((sVar2 == 0) || (iVar1 = FUN_800adcac(), iVar1 == 0));
  return param_1;
}


/* 0x803c829c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c829c(void)

{
  if (DAT_8091d6c1 == '\0') {
    _DAT_8094c2c0 = 2;
  }
  else {
    _DAT_8094c2c0 = 1;
  }
  FUN_805e5050(0x8094c2c4,0xff,1);
  return &DAT_8094c2c0;
}


/* 0x803c8304 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c8304(void)

{
  int iVar1;
  int iVar2;
  int in_a3;
  undefined4 uStack00000010;
  int in_stack_00000014;
  undefined1 auStack_2d8 [16];
  undefined4 local_2c8;
  undefined4 local_2b8;
  undefined4 local_2b4;
  uint local_18 [2];

  iVar1 = in_stack_00000014;
  local_18[0] = 0;
  iVar2 = 0;
  if (uStack00000010 - 1U < 0x40) {
    if (in_a3 == 0xa0) {
      iVar2 = FUN_8021dbb8(in_stack_00000014,uStack00000010 * 0x104 + -0x7f656b30,auStack_2d8);
      local_18[0] = (uint)*(ushort *)(uStack00000010 * 0x104 + -0x7f656b10);
    }
    if (in_a3 == 0xa1) {
      iVar2 = FUN_8021dc40(&uStack00000010,iVar1 - (uint)(iVar1 != 0),auStack_2d8,local_18);
    }
    if (iVar2 == 0) {
      return (undefined1 *)0x0;
    }
    if (uStack00000010 - 1U < 0x40) {
      _DAT_8094c2c8 = uStack00000010;
      _DAT_8094c2cc = local_2c8;
      _DAT_8094c2d0 = local_2b8;
      _DAT_8094c2d4 = local_2b4;
      _DAT_8094c2d8 = local_18[0];
      FUN_805e5050(0x8094c2dc,0xff,1);
      return &DAT_8094c2c8;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803c8424 */

undefined4 FUN_803c8424(void)

{
  return 0;
}


/* 0x803c842c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803c842c(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int in_a3;
  uint uVar10;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint local_90 [4];
  uint local_80 [4];
  uint local_70 [4];
  undefined1 auStack_60 [20];
  int local_4c;
  uint *local_44;
  int local_34;
  uint local_30;
  uint *local_2c;

  uVar10 = 0;
  if (0x40 < (int)in_stack_00000010) {
LAB_803c8acc:
    return -(uint)(uVar10 != 0) & 0x8094c2e0;
  }
  local_34 = in_stack_00000010 * 0x104;
  local_4c = in_a3;
LAB_803c8494:
  bVar1 = false;
  uVar10 = 0;
  if ((local_4c == 0xa0) && (*(int *)(in_stack_00000010 * 4 + -0x7f63c1d0) == 0)) {
    return 0;
  }
  _DAT_8094c2f4 = in_stack_00000010;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar3 = FUN_8021df44(in_stack_00000010 & 0xffff,in_stack_00000014,local_4c);
  if ((local_4c == 0xa0) && ((iVar3 == 0 || (*(int *)(iVar3 + 0x10) != _DAT_8094c2f8)))) {
    FUN_80621a38(_DAT_8091d728);
    return 0;
  }
  uVar9 = 0;
  if (iVar3 != 0) {
    _DAT_8094c2f8 = *(int *)(iVar3 + 0x10);
    puVar7 = local_90;
    puVar6 = (uint *)(iVar3 + 0x14);
    do {
      uVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar9 = uVar9 + 1;
      *puVar7 = uVar4;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    puVar7 = local_80;
    puVar6 = (uint *)(local_34 + -0x7f656b1c);
    do {
      uVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar9 = uVar9 + 1;
      *puVar7 = uVar4;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 3);
    bVar1 = true;
  }
  FUN_80621a38(_DAT_8091d728);
  if (bVar1) {
    local_44 = local_90;
    do {
      bVar1 = true;
      uVar10 = 0;
      uVar9 = 0;
      puVar7 = local_70;
      puVar6 = local_44;
      do {
        uVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar9 = uVar9 + 1;
        *puVar7 = uVar4;
        puVar7 = puVar7 + 1;
      } while (uVar9 < 3);
      uVar9 = 0;
      puVar6 = local_70;
      puVar7 = local_80;
      do {
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar9 = uVar9 + 1;
        *puVar6 = *puVar6 | uVar4;
        puVar6 = puVar6 + 1;
      } while (uVar9 < 3);
      puVar6 = local_70;
      uVar9 = (uint)(in_stack_00000018 != 0 && in_stack_00000018 < 0x61);
      uVar4 = in_stack_00000018 - 1;
      do {
        uVar8 = 0;
        puVar7 = puVar6;
        do {
          uVar8 = uVar8 + 1;
          if (*puVar7 != 0) {
            bVar2 = true;
            goto LAB_803c8654;
          }
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        bVar2 = false;
LAB_803c8654:
        uVar8 = 0;
        if (!bVar2) goto LAB_803c89c0;
        puVar7 = local_70;
        do {
          if (*puVar7 != 0) {
            local_30 = uVar9;
            local_2c = puVar6;
            iVar3 = FUN_800eed0c(*puVar7);
            uVar10 = uVar8 * 0x20 + iVar3 + 1;
            uVar9 = local_30;
            puVar6 = local_2c;
            if (0x60 < uVar10) {
              uVar10 = 0xffffffff;
            }
            goto LAB_803c86b8;
          }
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        uVar10 = 0xffffffff;
LAB_803c86b8:
        if (local_4c == 0xa0) {
          if (uVar9 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = local_90[uVar4 >> 5] & 1 << (uVar4 & 0x1f);
          }
          if (uVar8 == 0) {
            if (uVar9 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = local_80[uVar4 >> 5] & 1 << (uVar4 & 0x1f);
            }
            if (uVar8 == 0) {
              return 0;
            }
          }
        }
        if ((int)uVar10 < (int)in_stack_00000018) {
          if (uVar10 != 0 && uVar10 < 0x61) {
            local_70[uVar10 - 1 >> 5] = local_70[uVar10 - 1 >> 5] & ~(1 << (uVar10 - 1 & 0x1f));
          }
          uVar10 = 0;
        }
        else {
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar8 = 0;
          }
          else {
            uVar8 = local_90[uVar10 - 1 >> 5] & 1 << (uVar10 - 1 & 0x1f);
          }
          if (uVar8 == 0) {
LAB_803c882c:
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar8 = 0;
            }
            else {
              uVar8 = local_90[uVar10 - 1 >> 5] & 1 << (uVar10 - 1 & 0x1f);
            }
            if (uVar8 == 0) {
              if (uVar10 == 0 || 0x60 < uVar10) {
                uVar8 = 0;
              }
              else {
                uVar8 = local_80[uVar10 - 1 >> 5] & 1 << (uVar10 - 1 & 0x1f);
              }
              uVar5 = 2;
              if (uVar8 != 0) goto LAB_803c8900;
            }
            else {
              _DAT_8094c2e8 = 1;
              _DAT_8094c2e0 = uVar10;
            }
          }
          else {
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar8 = 0;
            }
            else {
              uVar8 = local_80[uVar10 - 1 >> 5] & 1 << (uVar10 - 1 & 0x1f);
            }
            uVar5 = 3;
            if (uVar8 == 0) goto LAB_803c882c;
LAB_803c8900:
            _DAT_8094c2e0 = uVar10;
            _DAT_8094c2e8 = uVar5;
          }
        }
      } while (uVar10 == 0);
      DAT_8094c2fc = DAT_8094c2fc | 7;
      FUN_805f2cf0(auStack_60,&DAT_80838208,uVar10);
      iVar3 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_60,0x8094c2e4);
      if (iVar3 != 0) {
        DAT_8094c2fc = DAT_8094c2fc | 2;
      }
      iVar3 = FUN_8021dfdc(&DAT_8094c2e0,uVar10);
      if (iVar3 != 0) {
        DAT_8094c2fc = DAT_8094c2fc | 0x18;
      }
LAB_803c89c0:
      if (uVar10 != 0) goto LAB_803c8aa0;
      in_stack_00000018 = 0;
      in_stack_00000014 = in_stack_00000014 + 1;
      FUN_80621c94(_DAT_8091d728,0xffffffff);
      bVar1 = false;
      iVar3 = FUN_8021df44(in_stack_00000010 & 0xffff,in_stack_00000014,local_4c);
      uVar9 = 0;
      if (iVar3 == 0) goto LAB_803c8a80;
      _DAT_8094c2f8 = *(int *)(iVar3 + 0x10);
      puVar7 = local_90;
      puVar6 = (uint *)(iVar3 + 0x14);
      do {
        uVar10 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar9 = uVar9 + 1;
        *puVar7 = uVar10;
        puVar7 = puVar7 + 1;
      } while (uVar9 < 3);
      uVar10 = 0;
      puVar7 = local_80;
      puVar6 = (uint *)(local_34 + -0x7f656b1c);
      do {
        uVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar10 = uVar10 + 1;
        *puVar7 = uVar9;
        puVar7 = puVar7 + 1;
      } while (uVar10 < 3);
      FUN_80621a38(_DAT_8091d728);
    } while( true );
  }
  goto LAB_803c8aa8;
LAB_803c8a80:
  FUN_80621a38(_DAT_8091d728);
LAB_803c8aa0:
  if (bVar1) goto LAB_803c8acc;
LAB_803c8aa8:
  in_stack_00000010 = in_stack_00000010 + 1;
  in_stack_00000018 = 0;
  in_stack_00000014 = 0;
  local_34 = local_34 + 0x104;
  if (0x40 < (int)in_stack_00000010) goto LAB_803c8acc;
  goto LAB_803c8494;
}


/* 0x803c8b14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803c8b14(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6
            )

{
  char cVar3;
  short sVar2;
  int iVar1;
  undefined1 local_38 [16];
  uint local_28;
  int local_24;
  int local_20 [2];

  local_28 = param_6;
  cVar3 = FUN_8015b840(7,0);
  if (cVar3 != '\0') {
    if (0xffd < param_5 - 1) {
      return (undefined1 *)0x0;
    }
    if (0x5f < local_28 - 1) {
      return (undefined1 *)0x0;
    }
    sVar2 = FUN_800addbc(param_5 & 0xffff);
    if (sVar2 == 0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_800adcac(sVar2);
    if (iVar1 != 0) {
      do {
        if (0x60 < (int)local_28) {
          if (param_4 == 0xa0) {
            return (undefined1 *)0x0;
          }
          param_5 = FUN_803c8230(param_5,&local_28);
          param_5 = param_5 & 0xffff;
          if (param_5 == 0) {
            return (undefined1 *)0x0;
          }
          local_28 = 1;
          break;
        }
        iVar1 = FUN_800d8184(&local_28,&local_24);
      } while (iVar1 != 1);
      sVar2 = FUN_800addbc(param_5 & 0xffff);
      if (sVar2 == 0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_800adcac(sVar2);
      if (iVar1 != 0) {
        local_38[0] = 0;
        FUN_805f2cf0(local_38,&DAT_8083820c,local_28);
        DAT_8094c314 = DAT_8094c314 | 3;
        _DAT_8094c304 = local_28;
        _DAT_8094c300 = param_5;
        iVar1 = FUN_80135840(&DAT_80746778,s_GVRP_PORTCTRL__s_80747840,local_38,0x8094c310);
        if (iVar1 != 0) {
          DAT_8094c314 = DAT_8094c314 | 0x10;
        }
        _DAT_8094c30c = 1;
        if (local_24 == 0) {
          _DAT_8094c30c = 2;
        }
        local_38[0] = 0;
        DAT_8094c314 = DAT_8094c314 | 8;
        FUN_805f2cf0(local_38,s__ld__ld_80838210,param_5,local_28);
        iVar1 = FUN_800b4c78(local_28 & 0xffff,sVar2);
        if (iVar1 == 0) {
          iVar1 = FUN_800aca74(sVar2);
          if ((iVar1 == 0) &&
             ((iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_MODE__s_807474ec,local_38,local_20),
              iVar1 == 0 || (local_20[0] != 4)))) {
            _DAT_8094c308 = 3;
          }
          else {
            _DAT_8094c308 = 1;
          }
        }
        else {
          _DAT_8094c308 = 2;
        }
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8094c314)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            DAT_8094c314 = DAT_8094c314 | 4;
            return (undefined1 *)0x0;
          }
        }
        DAT_8094c314 = DAT_8094c314 | 4;
        return &DAT_8094c300;
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803c8dc8 */

uint FUN_803c8dc8(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (param_1 == 0xa0) {
    if (param_3 - 1 < 0x60) {
      if ((param_2 != 99) && (iVar1 = FUN_800b4c78(param_3 & 0xffff,param_2 & 0xffff), iVar1 == 0))
      {
        return 0xffffffff;
      }
      iVar1 = FUN_800d7240(param_3 & 0xffff);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      return param_3;
    }
  }
  else {
    if (param_1 != 0xa1) {
      return 0xffffffff;
    }
    if (param_3 - 1 < 0x60) {
      while( true ) {
        if (0x60 < (int)param_3) {
          return 0xfffffffe;
        }
        if (((param_2 == 99) ||
            (iVar1 = FUN_800b4c78(param_3 & 0xffff,param_2 & 0xffff), iVar1 != 0)) &&
           (iVar1 = FUN_800d7240(param_3 & 0xffff), iVar1 != 0)) break;
        param_3 = param_3 + 1;
      }
      return param_3;
    }
  }
  return 0xffffffff;
}


/* 0x803c8eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c8eb4(void)

{
  int iVar1;
  ushort uVar2;

  uVar2 = 1;
  _DAT_8094c318 = 0;
  do {
    iVar1 = FUN_80107424(uVar2);
    uVar2 = uVar2 + 1;
    _DAT_8094c318 = _DAT_8094c318 + iVar1;
  } while (uVar2 < 0x61);
  FUN_805e5050(0x8094c31c,0xff,1);
  return &DAT_8094c318;
}


/* 0x803c8f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803c8f30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 auStack_28 [16];

  if (param_5 < 0x31) {
    FUN_80604a5c(&DAT_8094c320,0xc);
    FUN_805f2cf0(auStack_28,&DAT_80838218,param_5);
    iVar1 = FUN_80135704(&DAT_80746778,auStack_28);
    if (iVar1 == 0) {
      if (param_4 == 0xa0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_801370e8(&DAT_80746778,auStack_28);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    do {
      FUN_805f3c44(auStack_28,&DAT_8083821c,&DAT_8094c320);
      iVar1 = FUN_800de008(_DAT_8094c320 & 0xffff);
      if (iVar1 != 0) {
        DAT_8094c328 = DAT_8094c328 | 1;
        if (0x30 < _DAT_8094c320) {
          return (undefined1 *)0x0;
        }
        _DAT_8094c324 = FUN_80119578();
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8094c328)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            DAT_8094c328 = DAT_8094c328 | 2;
            return (undefined1 *)0x0;
          }
        }
        DAT_8094c328 = DAT_8094c328 | 2;
        return &DAT_8094c320;
      }
      if (param_4 == 0xa0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_801370e8(&DAT_80746778,auStack_28);
    } while (iVar1 != 0);
  }
  return (undefined1 *)0x0;
}


/* 0x803c90bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c90bc(void)

{
  int iVar1;
  int in_a3;
  uint in_stack_00000010;

  if (0x30 < (int)in_stack_00000010) {
    return (undefined1 *)0x0;
  }
  _DAT_8094c330 = in_stack_00000010;
  if (in_a3 == 0xa0) {
    iVar1 = FUN_800de008(in_stack_00000010 & 0xffff);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    if (in_a3 != 0xa1) goto LAB_803c9168;
    while (iVar1 = FUN_800de008(_DAT_8094c330 & 0xffff), iVar1 == 0) {
      if (0x30 < (int)_DAT_8094c330) {
        return (undefined1 *)0x0;
      }
      _DAT_8094c330 = _DAT_8094c330 + 1;
    }
    in_stack_00000010 = _DAT_8094c330;
    if (0x30 < (int)_DAT_8094c330) {
      return (undefined1 *)0x0;
    }
  }
  _DAT_8094c334 = FUN_8011d0f0(in_stack_00000010 & 0xffff);
LAB_803c9168:
  FUN_805e5050(0x8094c338,0xff,1);
  return &DAT_8094c330;
}


/* 0x803c91a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803c91a0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;

  _DAT_8091dac8 = FUN_800eee08(2);
  _DAT_8091dac8 = _DAT_8091dac8 * 100;
  uVar2 = FUN_80404cc8();
  uVar3 = FUN_80404cec();
  uVar4 = FUN_80404d88();
  uVar5 = FUN_800eec40();
  pbVar7 = &DAT_80ae3a30;
  FUN_805f2cf0(&DAT_80ae3a30,s__s__s__s__revision__s__ROM__s____8083826c,uVar2,uVar3,uVar4,
               PTR_s_Y_11_52_806455ec_0xe_80645604,uVar5,
               PTR_s__sw_code_build_cod_806455a0_0x10_806455c4);
  bVar1 = DAT_80ae3a30;
  while (bVar1 != 0) {
    if ((PTR_PTR_80916aa0[*pbVar7] & 0x1f) == 0) {
      *pbVar7 = 0x20;
    }
    pbVar7 = pbVar7 + 1;
    bVar1 = *pbVar7;
  }
  uVar2 = FUN_80404e14();
  iVar6 = FUN_805e5490(uVar2);
  FUN_8061fd60(uVar2,0x80ae38f0,iVar6 + 1);
  FUN_805e5570(DAT_80838220,&DAT_80ae3a30,0xff);
  DAT_80838224 = FUN_805e5490(&DAT_80ae3a30);
  PTR_DAT_8083824c = (undefined *)FUN_800c9adc(0x80ae38f0);
  iVar6 = FUN_801379a0();
  if (iVar6 != 0) {
    FUN_805e5570(DAT_80838228,iVar6,0xff);
    FUN_805f84f8(iVar6);
    DAT_8083822c = FUN_805e5490(DAT_80838228);
  }
  iVar6 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_80838290);
  if (iVar6 != 0) {
    FUN_805e5570(DAT_80838230,iVar6,0xff);
    DAT_80838234 = FUN_805e5490(DAT_80838230);
  }
  iVar6 = FUN_80137be0();
  if (iVar6 != 0) {
    FUN_805e5570(DAT_80838238,iVar6,0xff);
    FUN_805f84f8(iVar6);
    DAT_8083823c = FUN_805e5490(DAT_80838238);
  }
  DAT_80838260 = 0x4a;
  DAT_80838264 = 0;
  return;
}


/* 0x803c93e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803c93e0(void)

{
  uint uVar1;

  uVar1 = FUN_800eee08(3);
  if (uVar1 < _DAT_8091dac8) {
    _DAT_8091dac8 = uVar1;
  }
  return uVar1 - _DAT_8091dac8;
}


/* 0x803c9428 */

undefined ** FUN_803c9428(void)

{
  int iVar1;

  DAT_80838250 = FUN_803c93e0();
  iVar1 = FUN_803f6cac();
  if (iVar1 == 0) {
    DAT_80838260 = DAT_80838260 & 0xfffffffb;
  }
  else {
    DAT_80838260 = DAT_80838260 | 4;
  }
  return &PTR_DAT_80838248;
}


/* 0x803c9484 */

int FUN_803c9484(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(*(int *)(param_2 + 4) + 4) < 0x100) {
    iVar2 = FUN_80135704(s_SYSTEM_80746760,&DAT_80838294);
    iVar1 = 5;
    if ((iVar2 != 0) && (iVar1 = 0, *(char *)(param_1 + 10) == '\x04')) {
      iVar1 = (*(int *)(*(int *)(param_2 + 4) + 4) < 0x1f ^ 1) << 3;
    }
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}


/* 0x803c9510 */

undefined4 FUN_803c9510(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c9520 */

undefined4 FUN_803c9520(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [256];

  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    FUN_805e4eb0(auStack_110,**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]
                );
    auStack_110[*(int *)(*(int *)(param_1 + 0x10) + 4)] = 0;
    iVar1 = FUN_80136c58(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_80838298,auStack_110);
    if (iVar1 == 0) {
      return 0xe;
    }
    *(undefined4 *)(PTR_DAT_80838258 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_805e4eb0(*(undefined4 *)PTR_DAT_80838258,**(undefined4 **)(param_1 + 0x10),
                 (*(undefined4 **)(param_1 + 0x10))[1]);
    FUN_805e4eb0(0x80992030,**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1])
    ;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + -0x7f66dfd0) = 0;
    DAT_80759c60 = FUN_800eee08(3);
    FUN_80317544(auStack_110,4);
    FUN_8026c444(auStack_110);
    FUN_802a2c98();
    FUN_802a2c98();
  }
  if ((*(byte *)(param_1 + 0x20) & 8) != 0) {
    FUN_805e4eb0(auStack_110,**(undefined4 **)(param_1 + 0xc),(*(undefined4 **)(param_1 + 0xc))[1]);
    auStack_110[*(int *)(*(int *)(param_1 + 0xc) + 4)] = 0;
    iVar1 = FUN_80137420();
    if (iVar1 == 0) {
      return 0xe;
    }
    *(undefined4 *)(PTR_DAT_80838254 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
    FUN_805e4eb0(*(undefined4 *)PTR_DAT_80838254,**(undefined4 **)(param_1 + 0xc),
                 (*(undefined4 **)(param_1 + 0xc))[1]);
  }
  uVar2 = 0;
  if ((*(byte *)(param_1 + 0x20) & 0x20) != 0) {
    FUN_805e4eb0(auStack_110,**(undefined4 **)(param_1 + 0x14),(*(undefined4 **)(param_1 + 0x14))[1]
                );
    auStack_110[*(int *)(*(int *)(param_1 + 0x14) + 4)] = 0;
    iVar1 = FUN_801376e0();
    uVar2 = 0xe;
    if (iVar1 != 0) {
      *(undefined4 *)(PTR_DAT_8083825c + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
      FUN_805e4eb0(*(undefined4 *)PTR_DAT_8083825c,**(undefined4 **)(param_1 + 0x14),
                   (*(undefined4 **)(param_1 + 0x14))[1]);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803c974c */

byte FUN_803c974c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_803c9520(*(int *)(param_2 + 0x20),param_3,3);
    bVar2 = -(iVar1 != 0) & 0xf;
  }
  return bVar2;
}


/* 0x803c978c */

undefined4 FUN_803c978c(void)

{
  return 0;
}


/* 0x803c97a0 */

undefined1 * FUN_803c97a0(void)

{
  FUN_805e5050(0x80ae3c28,0xff,4);
  return &DAT_80ae3bb0;
}


/* 0x803c97dc */

undefined4 FUN_803c97dc(void)

{
  return 0;
}


/* 0x803c97e4 */

undefined4 FUN_803c97e4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c97f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c97f4(int param_1)

{
  undefined4 uVar1;

  _DAT_80ae3c1c = *(int *)(param_1 + 0x6c);
  if (_DAT_80ae3c1c == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  FUN_801362e8(s_TRAPS_807467c0,s_SUPPRESS_AUTH_TRAPS__s_80747c30,0,uVar1);
  return 0;
}


/* 0x803c9858 */

byte FUN_803c9858(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_803c97f4(*(int *)(param_2 + 0x20),param_3,3);
    bVar2 = -(iVar1 != 0) & 0xf;
  }
  return bVar2;
}


/* 0x803c9898 */

undefined4 FUN_803c9898(void)

{
  return 0;
}


/* 0x803c98a0 */

undefined1 * FUN_803c98a0(void)

{
  FUN_805e5050(0x8091dad4,0xff,1);
  return &DAT_8091dad0;
}


/* 0x803c98dc */

undefined4 FUN_803c98dc(void)

{
  return 0;
}


/* 0x803c98e4 */

undefined4 FUN_803c98e4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c98f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803c98f4(undefined4 *param_1)

{
  _DAT_8091dad0 = *param_1;
  return 0;
}


/* 0x803c9908 */

byte FUN_803c9908(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_803c98f4(*(int *)(param_2 + 0x20),param_3,3);
    bVar2 = -(iVar1 != 0) & 0xf;
  }
  return bVar2;
}


/* 0x803c9948 */

int FUN_803c9948(void)

{
  uint uVar1;

  if (DAT_808382a0 != 0) {
    uVar1 = FUN_803c93e0();
    *(uint *)(DAT_808382a0 + 8) = uVar1 / 100;
  }
  return DAT_808382a0;
}


/* 0x803c99a4 */

undefined4 FUN_803c99a4(void)

{
  return DAT_808382a4;
}


/* 0x803c99c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c99c0(void)

{
  _DAT_8094c348 = &DAT_808382b0;
  _DAT_8094c34c = FUN_805e5490();
  _DAT_8094c340 = &DAT_8094c348;
  FUN_805e5050(0x8094c344,0xff,1);
  return &DAT_8094c340;
}


/* 0x803c9a24 */

undefined4 FUN_803c9a24(void)

{
  return 0;
}


/* 0x803c9a2c */

undefined4 FUN_803c9a2c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c9a3c */

undefined4 FUN_803c9a3c(void)

{
  return 5;
}


/* 0x803c9a44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c9a44(void)

{
  _DAT_8094c3a0 = &DAT_808382b4;
  _DAT_8094c3c8 = FUN_801361a0(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0);
  if (_DAT_8094c3c8 != 0) {
    FUN_805e5570(0x8094c430,_DAT_8094c3c8,0x67);
    _DAT_8094c3a0 = (undefined *)0x8094c430;
  }
  _DAT_8094c3a4 = FUN_805e5490(_DAT_8094c3a0);
  _DAT_8094c350 = &DAT_8094c3a0;
  _DAT_8094c358 = 3;
  _DAT_8094c398 = s_Hewlett_Packard_808382b8;
  _DAT_8094c39c = FUN_805e5490();
  _DAT_8094c35c = &DAT_8094c398;
  _DAT_8094c3a8 = FUN_80404cec();
  _DAT_8094c3ac = FUN_805e5490();
  _DAT_8094c360 = &DAT_8094c3a8;
  _DAT_8094c380 = PTR_s_Y_11_52_806455ec_0xe_80645604;
  _DAT_8094c384 = FUN_805e5490();
  _DAT_8094c364 = &DAT_8094c380;
  _DAT_8094c3c0 = &DAT_808382c8;
  _DAT_8094c3c4 = FUN_805e5490(&DAT_808382cc);
  _DAT_8094c368 = &DAT_8094c3c0;
  _DAT_8094c388 = FUN_800eec40();
  _DAT_8094c38c = FUN_805e5490();
  _DAT_8094c36c = &DAT_8094c388;
  _DAT_8094c390 = FUN_800e3530();
  _DAT_8094c390 = _DAT_8094c390 + 8;
  _DAT_8094c394 = FUN_805e5490();
  _DAT_8094c370 = &DAT_8094c390;
  _DAT_8094c354 = &DAT_8094c390;
  _DAT_8094c3b8 = &DAT_808382d0;
  _DAT_8094c3c8 = FUN_801361a0(s_SYSTEM_80746760,s_RV_ASSETS___s__80747590,0);
  if (_DAT_8094c3c8 != 0) {
    FUN_805e5570(0x8094c400,_DAT_8094c3c8,0x28);
    _DAT_8094c3b8 = (undefined *)0x8094c400;
  }
  _DAT_8094c3bc = FUN_805e5490(_DAT_8094c3b8);
  _DAT_8094c374 = &DAT_8094c3b8;
  _DAT_8094c3b0 = &DAT_808382d4;
  _DAT_8094c3c8 = FUN_801361a0(s_SYSTEM_80746760,s_RV_PHONES___s__807475a0,0);
  if (_DAT_8094c3c8 != 0) {
    FUN_805e5570(0x8094c3d0,_DAT_8094c3c8,0x28);
    _DAT_8094c3b0 = (undefined *)0x8094c3d0;
  }
  _DAT_8094c3b4 = FUN_805e5490(_DAT_8094c3b0);
  _DAT_8094c378 = &DAT_8094c3b0;
  FUN_805e5050(0x8094c37c,0xff,2);
  return &DAT_8094c350;
}


/* 0x803c9ca0 */

int FUN_803c9ca0(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*(char *)(param_1 + 10) == '\0') {
    iVar1 = (*(int *)(*(int *)(param_2 + 4) + 4) < 0x68 ^ 1) << 3;
  }
  return iVar1;
}


/* 0x803c9cc8 */

undefined4 FUN_803c9cc8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c9cd8 */

undefined4 FUN_803c9cd8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_78 [104];

  uVar1 = 5;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    puVar2 = (undefined4 *)*param_1;
    FUN_805e5570(auStack_78,*puVar2,puVar2[1]);
    auStack_78[puVar2[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0);
    uVar1 = 0;
  }
  if ((*(byte *)((int)param_1 + 0x2d) & 2) != 0) {
    puVar2 = (undefined4 *)param_1[9];
    FUN_805e5570(auStack_78,*puVar2,puVar2[1]);
    auStack_78[puVar2[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_ASSETS___s__80747590,0);
    uVar1 = 0;
  }
  if ((*(byte *)((int)param_1 + 0x2d) & 4) != 0) {
    puVar2 = (undefined4 *)param_1[10];
    FUN_805e5570(auStack_78,*puVar2,puVar2[1]);
    auStack_78[puVar2[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_PHONES___s__807475a0,0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803c9e04 */

undefined4 FUN_803c9e04(void)

{
  return 0;
}


/* 0x803c9e0c */

undefined4 FUN_803c9e0c(void)

{
  return 0;
}


/* 0x803c9e14 */

undefined4 FUN_803c9e14(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803c9e24 */

undefined4 FUN_803c9e24(void)

{
  return 0xe;
}


/* 0x803c9e2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803c9e2c(void)

{
  int iVar1;
  short sVar3;
  undefined1 *puVar2;
  int in_a3;
  uint uVar4;
  int in_stack_00000010;

  uVar4 = 0;
  if (((in_a3 != 0xa0) && (in_stack_00000010 < 1)) ||
     (puVar2 = (undefined1 *)0x0, in_stack_00000010 == 1)) {
    _DAT_8094c498 = 1;
    _DAT_8094c4d0 = &DAT_808382d8;
    iVar1 = FUN_80404e14();
    if (iVar1 != 0) {
      FUN_805e52d0(0x8094c560,iVar1);
      _DAT_8094c4d0 = (undefined *)0x8094c560;
    }
    _DAT_8094c4d4 = FUN_805e5490(_DAT_8094c4d0);
    _DAT_8094c49c = &DAT_8094c4d0;
    _DAT_8094c4a0 = 0;
    _DAT_8094c4b8 = FUN_800e3530();
    _DAT_8094c4b8 = _DAT_8094c4b8 + 8;
    _DAT_8094c4bc = FUN_805e5490();
    _DAT_8094c4a4 = &DAT_8094c4b8;
    _DAT_8094c4c0 = &DAT_808382dc;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c4e0,iVar1,0x67);
      _DAT_8094c4c0 = (undefined *)0x8094c4e0;
    }
    _DAT_8094c4c4 = FUN_805e5490(_DAT_8094c4c0);
    _DAT_8094c4a8 = &DAT_8094c4c0;
    _DAT_8094c4d8 = &DAT_808382e0;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_MGMT_URLLABEL___s__80747578,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c5e8,iVar1,0x80);
      _DAT_8094c4d8 = (undefined *)0x8094c5e8;
    }
    _DAT_8094c4dc = FUN_805e5490(_DAT_8094c4d8);
    _DAT_8094c4ac = &DAT_8094c4d8;
    sVar3 = FUN_800acb00();
    if (sVar3 != 0) {
      uVar4 = FUN_8021ed28();
    }
    if (uVar4 == 0) {
      uVar4 = FUN_8021f078();
    }
    FUN_805f2cf0(0x8094c548,s__ld__ld__ld__ld_808382e4,uVar4 >> 0x18,uVar4 >> 0x10 & 0xff,
                 uVar4 >> 8 & 0xff,uVar4 & 0xff);
    _DAT_8094c4c8 = 0x8094c548;
    _DAT_8094c4cc = FUN_805e5490();
    _DAT_8094c4b0 = &DAT_8094c4c8;
    FUN_805e5050(0x8094c4b4,0xff,1);
    puVar2 = &DAT_8094c498;
  }
  return puVar2;
}


/* 0x803ca064 */

undefined4 FUN_803ca064(void)

{
  return 0;
}


/* 0x803ca06c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803ca06c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_a3;
  int in_stack_00000010;

  if (((in_a3 != 0xa0) && (in_stack_00000010 < 1)) ||
     (puVar4 = (undefined1 *)0x0, in_stack_00000010 == 1)) {
    _DAT_8094c670 = 1;
    _DAT_8094c720 = &DAT_808382f4;
    iVar1 = FUN_80404e14();
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c7e0,iVar1,0x80);
      _DAT_8094c720 = (undefined *)0x8094c7e0;
    }
    _DAT_8094c724 = FUN_805e5490(_DAT_8094c720);
    _DAT_8094c67c = &DAT_8094c720;
    _DAT_8094c678 = 3;
    _DAT_8094c6d0 = &DAT_808382f8;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c868,iVar1,0x67);
      _DAT_8094c6d0 = (undefined *)0x8094c868;
    }
    _DAT_8094c6d4 = FUN_805e5490(_DAT_8094c6d0);
    _DAT_8094c680 = &DAT_8094c6d0;
    _DAT_8094c740 = &DAT_808382fc;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_MGMT_URLLABEL___s__80747578,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c758,iVar1,0x80);
      _DAT_8094c740 = (undefined *)0x8094c758;
    }
    _DAT_8094c744 = FUN_805e5490(_DAT_8094c740);
    _DAT_8094c684 = &DAT_8094c740;
    _DAT_8094c6d8 = &DAT_80838300;
    _DAT_8094c6dc = FUN_805e5490();
    _DAT_8094c688 = &DAT_8094c6d8;
    _DAT_8094c6e0 = FUN_80404cec();
    _DAT_8094c6e4 = FUN_805e5490();
    _DAT_8094c68c = &DAT_8094c6e0;
    _DAT_8094c6e8 = s_HP_ProCurve_Switch_80838304;
    _DAT_8094c6ec = FUN_805e5490();
    _DAT_8094c690 = &DAT_8094c6e8;
    _DAT_8094c6f0 = FUN_800e3530();
    _DAT_8094c6f0 = _DAT_8094c6f0 + 8;
    _DAT_8094c6f4 = FUN_805e5490();
    _DAT_8094c694 = &DAT_8094c6f0;
    _DAT_8094c738 = &DAT_80838318;
    DAT_8094c9e8 = 0;
    uVar2 = FUN_805e5490(_DAT_8094c6d8);
    if (uVar2 < 0x80) {
      FUN_805e5090(&DAT_8094c9e8,_DAT_8094c6d8);
      iVar1 = FUN_805e5490(&DAT_8094c9e8);
      iVar3 = FUN_805e5490(_DAT_8094c6e0);
      if ((uint)(iVar1 + iVar3) < 0x80) {
        FUN_805e5090(&DAT_8094c9e8,_DAT_8094c6e0);
        iVar1 = FUN_805e5490(&DAT_8094c9e8);
        iVar3 = FUN_805e5490(_DAT_8094c6f0);
        if ((uint)(iVar1 + iVar3) < 0x80) {
          FUN_805e5090(&DAT_8094c9e8,_DAT_8094c6f0);
        }
      }
      _DAT_8094c738 = &DAT_8094c9e8;
    }
    _DAT_8094c73c = FUN_805e5490(_DAT_8094c738);
    _DAT_8094c674 = &DAT_8094c738;
    _DAT_8094c6f8 = PTR_s_Y_11_52_806455ec_0xe_80645604;
    _DAT_8094c6fc = FUN_805e5490();
    _DAT_8094c698 = &DAT_8094c6f8;
    _DAT_8094c718 = &DAT_8083831c;
    _DAT_8094c71c = FUN_805e5490(&DAT_80838320);
    _DAT_8094c69c = &DAT_8094c718;
    _DAT_8094c700 = FUN_800eec40();
    _DAT_8094c704 = FUN_805e5490();
    _DAT_8094c6a0 = &DAT_8094c700;
    _DAT_8094c710 = &DAT_80838324;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_ASSETS___s__80747590,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c8d0,iVar1,0x28);
      _DAT_8094c710 = (undefined *)0x8094c8d0;
    }
    _DAT_8094c714 = FUN_805e5490(_DAT_8094c710);
    _DAT_8094c6a4 = &DAT_8094c710;
    _DAT_8094c708 = &DAT_80838328;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_PHONES___s__807475a0,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c900,iVar1,0x28);
      _DAT_8094c708 = (undefined *)0x8094c900;
    }
    _DAT_8094c70c = FUN_805e5490(_DAT_8094c708);
    _DAT_8094c6ac = &DAT_8094c708;
    _DAT_8094c728 = &DAT_8083832c;
    _DAT_8094c6a8 = PTR_DAT_80838254;
    _DAT_8094c6b8 = PTR_DAT_8083825c;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_CONTACT_EMAIL___s__807475b0,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c930,iVar1,0x80);
      _DAT_8094c728 = (undefined *)0x8094c930;
    }
    _DAT_8094c72c = FUN_805e5490(_DAT_8094c728);
    _DAT_8094c6b0 = &DAT_8094c728;
    _DAT_8094c730 = &DAT_80838330;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_CONTACT_PAGER___s__807475c8,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094c9b8,iVar1,0x28);
      _DAT_8094c730 = (undefined *)0x8094c9b8;
    }
    _DAT_8094c734 = FUN_805e5490(_DAT_8094c730);
    _DAT_8094c6b4 = &DAT_8094c730;
    _DAT_8094c748 = &DAT_80838334;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_RACK_ID___s__807475e0,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094ca70,iVar1,0x80);
      _DAT_8094c748 = (undefined *)0x8094ca70;
    }
    _DAT_8094c74c = FUN_805e5490(_DAT_8094c748);
    _DAT_8094c6bc = &DAT_8094c748;
    _DAT_8094c750 = &DAT_80838338;
    iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_RV_RACK_POS___s__807475f0,0);
    if (iVar1 != 0) {
      FUN_805e5570(0x8094caf8,iVar1,0x80);
      _DAT_8094c750 = (undefined *)0x8094caf8;
    }
    _DAT_8094c754 = FUN_805e5490(_DAT_8094c750);
    _DAT_8094c6c0 = &DAT_8094c750;
    _DAT_8094c6c4 = 1;
    FUN_805e5050(0x8094c6c8,0xff,3);
    puVar4 = &DAT_8094c670;
  }
  return puVar4;
}


/* 0x803ca610 */

undefined4 FUN_803ca610(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_80135704(s_SYSTEM_80746760,&DAT_8083833c);
  if (iVar2 == 0) {
    return 5;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  default:
    return 0;
  case 0xd:
    bVar1 = *(int *)(*(int *)(param_2 + 4) + 4) < 0x29;
    break;
  case 0xe:
    bVar1 = *(int *)(*(int *)(param_2 + 4) + 4) < 0x100;
    break;
  case 0xf:
    bVar1 = *(int *)(*(int *)(param_2 + 4) + 4) < 0x29;
    break;
  case 0x11:
    bVar1 = *(int *)(*(int *)(param_2 + 4) + 4) < 0x29;
    break;
  case 0x12:
    if (0xff < *(int *)(*(int *)(param_2 + 4) + 4)) {
      return 8;
    }
  case 0x13:
    if (0x80 < *(int *)(*(int *)(param_2 + 4) + 4)) {
      return 8;
    }
  case 4:
  case 5:
  case 0x10:
  case 0x14:
    bVar1 = *(int *)(*(int *)(param_2 + 4) + 4) < 0x81;
  }
  uVar3 = 0;
  if (!bVar1) {
    uVar3 = 8;
  }
  return uVar3;
}


/* 0x803ca710 */

undefined4 FUN_803ca710(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803ca720 */

undefined4 FUN_803ca720(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x58,0xff,3);
  return 0;
}


/* 0x803ca74c */

undefined4 FUN_803ca74c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [103];
  undefined1 local_11;

  uVar5 = 5;
  if ((*(byte *)(param_1 + 0x58) & 0x10) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    uVar5 = 0x67;
    if ((int)puVar4[1] < 0x67) {
      uVar5 = puVar4[1];
    }
    FUN_805e5570(auStack_78,*puVar4,uVar5);
    if ((int)puVar4[1] < 0x67) {
      puVar1 = auStack_78 + puVar4[1];
    }
    else {
      puVar1 = &local_11;
    }
    *puVar1 = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0,auStack_78);
    uVar5 = 0;
  }
  if ((*(byte *)(param_1 + 0x58) & 0x20) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_MGMT_URLLABEL___s__80747578,0);
  }
  if ((*(byte *)(param_1 + 0x59) & 0x20) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x34);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_ASSETS___s__80747590,0);
  }
  if ((*(byte *)(param_1 + 0x59) & 0x80) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x3c);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_PHONES___s__807475a0,0);
  }
  if ((*(byte *)(param_1 + 0x5a) & 1) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x40);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_CONTACT_EMAIL___s__807475b0,0);
  }
  if ((*(byte *)(param_1 + 0x5a) & 2) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x44);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_CONTACT_PAGER___s__807475c8,0);
  }
  if ((*(byte *)(param_1 + 0x5a) & 8) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x4c);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_RACK_ID___s__807475e0,0);
  }
  if ((*(byte *)(param_1 + 0x5a) & 0x10) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x50);
    uVar5 = 0;
    FUN_805e5570(auStack_78,*puVar4,puVar4[1]);
    auStack_78[puVar4[1]] = 0;
    FUN_80136c58(s_SYSTEM_80746760,s_RV_RACK_POS___s__807475f0,0);
  }
  if ((*(byte *)(param_1 + 0x59) & 0x40) != 0) {
    FUN_805e4eb0(auStack_78,**(undefined4 **)(param_1 + 0x38),(*(undefined4 **)(param_1 + 0x38))[1])
    ;
    auStack_78[*(int *)(*(int *)(param_1 + 0x38) + 4)] = 0;
    iVar2 = FUN_80137420();
    if (iVar2 == 0) {
      return 0xe;
    }
    *(undefined4 *)(PTR_DAT_80838254 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x38) + 4);
    FUN_805e4eb0(*(undefined4 *)PTR_DAT_80838254,**(undefined4 **)(param_1 + 0x38),
                 (*(undefined4 **)(param_1 + 0x38))[1]);
  }
  uVar3 = uVar5;
  if ((*(byte *)(param_1 + 0x5a) & 4) != 0) {
    FUN_805e4eb0(auStack_78,**(undefined4 **)(param_1 + 0x48),(*(undefined4 **)(param_1 + 0x48))[1])
    ;
    auStack_78[*(int *)(*(int *)(param_1 + 0x48) + 4)] = 0;
    iVar2 = FUN_801376e0();
    uVar3 = 0xe;
    if (iVar2 != 0) {
      *(undefined4 *)(PTR_DAT_8083825c + 4) = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
      FUN_805e4eb0(*(undefined4 *)PTR_DAT_8083825c,**(undefined4 **)(param_1 + 0x48),
                   (*(undefined4 **)(param_1 + 0x48))[1]);
      uVar3 = uVar5;
    }
  }
  return uVar3;
}


/* 0x803cab40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803cab40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  _DAT_8094cb80 = FUN_80253d68();
  DAT_8094cb88 = DAT_8094cb88 | 1;
  _DAT_8094cb84 = FUN_80253d84();
  DAT_8094cb88 = DAT_8094cb88 | 2;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094cb88)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094cb80;
}


/* 0x803cabe0 */

byte FUN_803cabe0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  bVar1 = 5;
  if (((piVar2 != (int *)0x0) && (bVar1 = 0, (*(byte *)(piVar2 + 2) & 1) != 0)) && (*piVar2 != 1)) {
    bVar1 = -(*piVar2 != 2) & 10;
  }
  return bVar1;
}


/* 0x803cac24 */

undefined4 FUN_803cac24(void)

{
  int iVar1;
  int in_a3;
  int *piVar2;
  int local_18 [2];

  piVar2 = *(int **)(in_a3 + 0x1c);
  if (piVar2 != (int *)0x0) {
    if (((*(byte *)(piVar2 + 2) & 1) != 0) && (*piVar2 != 1)) {
      if (*piVar2 != 2) {
        return 3;
      }
      iVar1 = FUN_80252b68();
      if (iVar1 == 0) {
        return 0xd;
      }
      iVar1 = FUN_80252b98();
      if (iVar1 == 0) {
        return 0xd;
      }
    }
    if ((*(byte *)(piVar2 + 2) & 2) != 0) {
      iVar1 = FUN_80135840(&DAT_807483d4,s_SSH_PORT_NUMBER__s_8074841c,&DAT_80838340,local_18);
      if (iVar1 == 0) {
        return 5;
      }
      if ((((piVar2[1] == 0x17) || (piVar2[1] == 0x5e2)) || (piVar2[1] == 0x5e9)) ||
         (((piVar2[1] == 0x31 || (piVar2[1] == 0x50)) ||
          ((piVar2[1] == 0x118 || (piVar2[1] == local_18[0])))))) {
        *(undefined2 *)(in_a3 + 0x14) = 1;
        *(undefined4 *)(in_a3 + 0x18) = 0x41c;
        return 0;
      }
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cad70 */

void FUN_803cad70(void)

{
  FUN_80253660();
  return;
}


/* 0x803cad90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803cad90(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(&DAT_8094cb90,0x2c);
  _DAT_8094cb90 = FUN_80253d94();
  DAT_8094cbb8 = DAT_8094cbb8 | 1;
  _DAT_8094cb94 = FUN_80253dbc();
  DAT_8094cbb8 = DAT_8094cbb8 | 2;
  _DAT_8094cbc0 = FUN_80253de4();
  _DAT_8094cbc4 = FUN_805e5490();
  _DAT_8094cb98 = &DAT_8094cbc0;
  DAT_8094cbb8 = DAT_8094cbb8 | 4;
  _DAT_8094cbc8 = FUN_80253e40();
  _DAT_8094cbcc = FUN_805e5490();
  _DAT_8094cb9c = &DAT_8094cbc8;
  DAT_8094cbb8 = DAT_8094cbb8 | 8;
  _DAT_8094cbd0 = FUN_80253e9c();
  _DAT_8094cbd4 = FUN_805e5490();
  _DAT_8094cba0 = &DAT_8094cbd0;
  DAT_8094cbb8 = DAT_8094cbb8 | 0x10;
  _DAT_8094cbd8 = FUN_80253ef4();
  _DAT_8094cbdc = FUN_805e5490();
  _DAT_8094cba4 = &DAT_8094cbd8;
  DAT_8094cbb8 = DAT_8094cbb8 | 0x20;
  _DAT_8094cbe0 = FUN_80253f4c();
  _DAT_8094cbe4 = FUN_805e5490();
  _DAT_8094cba8 = &DAT_8094cbe0;
  DAT_8094cbb8 = DAT_8094cbb8 | 0x40;
  _DAT_8094cbe8 = FUN_80253fa4();
  _DAT_8094cbec = FUN_805e5490();
  _DAT_8094cbac = &DAT_8094cbe8;
  DAT_8094cbb8 = DAT_8094cbb8 | 0x80;
  _DAT_8094cbf0 = FUN_80253ffc();
  _DAT_8094cbf4 = FUN_805e5490();
  _DAT_8094cbb0 = &DAT_8094cbf0;
  DAT_8094cbb9 = DAT_8094cbb9 | 1;
  _DAT_8094cbf8 = FUN_80254054();
  _DAT_8094cbfc = FUN_805e5490();
  _DAT_8094cbb4 = &DAT_8094cbf8;
  DAT_8094cbb9 = DAT_8094cbb9 | 2;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094cbb8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8094cbb4 = &DAT_8094cbf8;
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094cb90;
}


/* 0x803cafa8 */

undefined4 FUN_803cafa8(void)

{
  return 0;
}


/* 0x803cafb0 */

undefined4 FUN_803cafb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(in_a3 + 0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    return 5;
  }
  if ((((*(byte *)(puVar3 + 10) & 2) != 0) && (puVar3[1] == 1)) &&
     (iVar1 = FUN_80252b68(), iVar1 == 0)) {
    return 0xd;
  }
  if ((*(byte *)(puVar3 + 10) & 1) != 0) {
    switch(*puVar3) {
    case 1:
    case 3:
    case 4:
      goto switchD_803cb030_caseD_1;
    case 2:
      iVar1 = FUN_80252b98();
      uVar2 = 0xd;
      break;
    default:
      iVar1 = FUN_80252b50();
      uVar2 = 0xc;
    }
    if (iVar1 == 0) {
      return uVar2;
    }
  }
switchD_803cb030_caseD_1:
  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cb0a4 */

void FUN_803cb0a4(void)

{
  FUN_802538ec();
  return;
}


/* 0x803cb0c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803cb0c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(&DAT_8094cc00,0x38);
  _DAT_8094cc00 = FUN_802540ac();
  DAT_8094cc34 = DAT_8094cc34 | 1;
  _DAT_8094cc40 = FUN_802541e8();
  _DAT_8094cc44 = FUN_805e5490();
  _DAT_8094cc08 = &DAT_8094cc40;
  DAT_8094cc34 = DAT_8094cc34 | 4;
  _DAT_8094cc04 = FUN_80254240();
  DAT_8094cc34 = DAT_8094cc34 | 2;
  _DAT_8094cc38 = FUN_80254128();
  _DAT_8094cc3c = FUN_805e5490();
  _DAT_8094cc0c = &DAT_8094cc38;
  DAT_8094cc34 = DAT_8094cc34 | 8;
  _DAT_8094cc48 = FUN_80254188();
  _DAT_8094cc4c = FUN_805e5490();
  _DAT_8094cc10 = &DAT_8094cc48;
  DAT_8094cc34 = DAT_8094cc34 | 0x10;
  _DAT_8094cc50 = FUN_802542c4();
  _DAT_8094cc54 = FUN_805e5490();
  _DAT_8094cc14 = &DAT_8094cc50;
  DAT_8094cc34 = DAT_8094cc34 | 0x20;
  _DAT_8094cc58 = FUN_8025431c();
  _DAT_8094cc5c = FUN_805e5490();
  _DAT_8094cc18 = &DAT_8094cc58;
  DAT_8094cc34 = DAT_8094cc34 | 0x40;
  _DAT_8094cc60 = FUN_80254374();
  _DAT_8094cc64 = FUN_805e5490();
  _DAT_8094cc1c = &DAT_8094cc60;
  DAT_8094cc34 = DAT_8094cc34 | 0x80;
  _DAT_8094cc68 = FUN_802543cc();
  _DAT_8094cc6c = FUN_805e5490();
  _DAT_8094cc20 = &DAT_8094cc68;
  DAT_8094cc35 = DAT_8094cc35 | 1;
  _DAT_8094cc70 = FUN_80254424();
  _DAT_8094cc74 = FUN_805e5490();
  _DAT_8094cc24 = &DAT_8094cc70;
  DAT_8094cc35 = DAT_8094cc35 | 2;
  _DAT_8094cc78 = FUN_8025447c();
  _DAT_8094cc7c = FUN_805e5490();
  _DAT_8094cc28 = &DAT_8094cc78;
  DAT_8094cc35 = DAT_8094cc35 | 4;
  _DAT_8094cc80 = FUN_802544d4();
  _DAT_8094cc84 = FUN_805e5490();
  _DAT_8094cc2c = &DAT_8094cc80;
  DAT_8094cc35 = DAT_8094cc35 | 8;
  _DAT_8094cc88 = FUN_8025452c();
  _DAT_8094cc8c = FUN_805e5490();
  _DAT_8094cc30 = &DAT_8094cc88;
  DAT_8094cc35 = DAT_8094cc35 | 0x10;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094cc34)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8094cc30 = &DAT_8094cc88;
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094cc00;
}


/* 0x803cb3b0 */

undefined4 FUN_803cb3b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else {
    FUN_805f2cf0(auStack_18,&DAT_80838350);
    iVar1 = FUN_80135704(s_MAC_AUTH_80748654,auStack_18);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_ROW_STATUS__s_807470f0,auStack_18,5), iVar1 == 0)
       ) {
      return 0;
    }
    iVar1 = FUN_80135704(s_WEB_AUTH_80748688,auStack_18);
    uVar2 = 1;
    if (iVar1 == 0) {
      iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_ROW_STATUS__s_807470f0,auStack_18,5);
      uVar2 = 1;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x803cb468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803cb468(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int local_18 [2];

  iVar1 = FUN_803cb3b0(0);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5050(&DAT_8094cca0,0,1);
    iVar1 = FUN_801359a8(s_WEB_AUTH_SYSTEM_80748678,s_WEB_AUTH_DHCP_ADDR__s_807486ac,&DAT_80838354,
                         local_18);
    if (iVar1 != 0) {
      if (local_18[0] == 0) {
        local_18[0] = -0x3f580000;
      }
      DAT_8094cca0 = DAT_8094cca0 | 1;
      _DAT_8094cc90 = local_18[0];
    }
    iVar1 = FUN_801359a8(s_WEB_AUTH_SYSTEM_80748678,s_MASK__s_80747f74,&DAT_80838358,local_18);
    if (iVar1 != 0) {
      if (local_18[0] == 0) {
        local_18[0] = -0x100;
      }
      DAT_8094cca0 = DAT_8094cca0 | 2;
      _DAT_8094cc94 = local_18[0];
    }
    iVar1 = FUN_80135840(s_WEB_AUTH_SYSTEM_80748678,s_WEB_AUTH_DHCP_LEASE__s_807486c4,&DAT_8083835c,
                         local_18);
    if (iVar1 != 0) {
      DAT_8094cca0 = DAT_8094cca0 | 4;
      _DAT_8094cc98 = local_18[0];
    }
    iVar1 = FUN_80135840(s_WEB_AUTH_SYSTEM_80748678,s_MAC_AUTH_ADDR_FORMAT__s_80748660,&DAT_80838360
                         ,local_18);
    if (iVar1 != 0) {
      DAT_8094cca0 = DAT_8094cca0 | 8;
      _DAT_8094cc9c = local_18[0];
    }
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094cca0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_8094cc90;
  }
  return puVar2;
}


/* 0x803cb634 */

byte FUN_803cb634(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_3 + 0x1c);
  if ((((((puVar2[4] & 0x1000000) == 0) || ((puVar2[4] & 0x2000000) == 0)) ||
       (bVar1 = 10, (puVar2[1] & *puVar2) == 0)) &&
      ((bVar1 = 0, *(char *)(param_1 + 10) == '\x01' && (puVar2[1] != 0xfffff000)))) &&
     ((puVar2[1] != 0xfffff800 && ((puVar2[1] != 0xfffffc00 && (puVar2[1] != 0xfffffe00)))))) {
    bVar1 = -(puVar2[1] != 0xffffff00) & 10;
  }
  return bVar1;
}


/* 0x803cb6dc */

undefined4 FUN_803cb6dc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cb6ec */

undefined4 FUN_803cb6ec(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803cb3b0(0);
  uVar2 = 0xe;
  if (iVar1 != 0) {
    if (((*(byte *)(param_1 + 4) & 1) != 0) &&
       (iVar1 = FUN_801364a0(s_WEB_AUTH_SYSTEM_80748678,s_WEB_AUTH_DHCP_ADDR__s_807486ac,
                             &DAT_80838364,*param_1), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 4) & 2) != 0) &&
       (iVar1 = FUN_801364a0(s_WEB_AUTH_SYSTEM_80748678,s_MASK__s_80747f74,&DAT_80838368,param_1[1])
       , iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 4) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_SYSTEM_80748678,s_WEB_AUTH_DHCP_LEASE__s_807486c4,
                             &DAT_8083836c,param_1[2]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 4) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_SYSTEM_80748678,s_MAC_AUTH_ADDR_FORMAT__s_80748660,
                             &DAT_80838370,param_1[3]), iVar1 == 0)) {
      return 0xe;
    }
    uVar2 = FUN_803568b0(param_1);
  }
  return uVar2;
}


/* 0x803cb818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cb818(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    param_5 = FUN_80357610(param_4,param_5 & 0xffff,3);
    param_5 = param_5 & 0xffff;
    if (param_5 == 0) {
      return (undefined1 *)0x0;
    }
    FUN_805f2cf0(auStack_30,&DAT_80838374,param_5);
    FUN_805e5050(&DAT_8094ccb8,0,1);
    DAT_8094ccb8 = DAT_8094ccb8 | 1;
    _DAT_8094cca8 = param_5;
    iVar1 = FUN_80135704(s_WEB_AUTH_80748688,auStack_30);
    if (iVar1 == 0) {
      _DAT_8094ccb0 = 2;
    }
    else {
      iVar2 = FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_30,&DAT_8094ccb0);
      if (iVar2 == 0) {
        _DAT_8094ccb0 = 2;
      }
    }
    DAT_8094ccb8 = DAT_8094ccb8 | 4;
    if ((iVar1 == 0) ||
       (iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_30,&DAT_8094ccac
                            ), iVar1 == 0)) {
      _DAT_8094ccac = 2;
    }
    _DAT_8094ccb4 = 2;
    DAT_8094ccb8 = DAT_8094ccb8 | 10;
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ccb8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    param_5 = param_5 + (param_4 == 0xa1);
  }
  _DAT_8094ccb4 = 2;
  return &DAT_8094cca8;
}


/* 0x803cb9cc */

undefined4 FUN_803cb9cc(void)

{
  return 0;
}


/* 0x803cb9d4 */

undefined4 FUN_803cb9d4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar4;
  int iVar3;
  uint *puVar5;
  uint uVar6;

  puVar5 = (uint *)0x0;
  bVar1 = false;
  bVar2 = false;
  if ((code *)*param_3 == FUN_803b3bc0) {
    puVar5 = (uint *)param_3[7];
    if ((puVar5[4] & 0x2000000) != 0) {
      bVar1 = puVar5[1] == 1;
    }
    if ((puVar5[4] & 0x4000000) != 0) {
      bVar2 = puVar5[2] == 1;
    }
  }
  uVar4 = 1;
  if ((bool)(bVar1 & bVar2)) goto LAB_803cbae0;
  if (bVar1 || bVar2) {
    uVar6 = *puVar5 & 0xffff;
    iVar3 = FUN_803bee7c(param_3,uVar6);
    uVar4 = 1;
    if (iVar3 != 0) goto LAB_803cbae0;
    iVar3 = FUN_80266768(param_3,uVar6);
    uVar4 = 1;
    if (iVar3 != 0) goto LAB_803cbae0;
    iVar3 = FUN_80367f94(uVar6);
    uVar4 = 1;
    if (iVar3 != 0) goto LAB_803cbae0;
  }
  if ((*(char *)(param_1 + 10) == '\x01') || (uVar4 = 3, *(char *)(param_1 + 10) == '\x02')) {
    *(code **)(param_4 + 0xc) = FUN_802902cc;
    uVar4 = 3;
  }
LAB_803cbae0:
  *(undefined2 *)(param_4 + 0x14) = uVar4;
  return 0;
}


/* 0x803cbb08 */

undefined4 FUN_803cbb08(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x10,0xff,1);
  return 0;
}


/* 0x803cbb34 */

undefined4 FUN_803cbb34(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_80838378,*param_1);
  iVar1 = FUN_803cb3b0(*param_1);
  uVar2 = 0xe;
  if (iVar1 != 0) {
    if (((*(byte *)(param_1 + 4) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_18,param_1[1]),
       iVar1 == 0)) {
      return 0xd;
    }
    if (((*(byte *)(param_1 + 4) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_18,param_1[2]),
       iVar1 == 0)) {
      return 0xd;
    }
    uVar2 = FUN_80356c14(param_1);
  }
  return uVar2;
}


/* 0x803cbbf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cbbf0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [16];

  FUN_805e5050(&DAT_8094ccf4,0,2);
  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    uVar2 = FUN_80357610(param_4,param_5 & 0xffff,3);
    uVar2 = uVar2 & 0xffff;
    if (uVar2 == 0) {
      return (undefined1 *)0x0;
    }
    FUN_805f2cf0(auStack_38,&DAT_8083837c,uVar2);
    iVar3 = FUN_80135704(s_WEB_AUTH_80748688,auStack_38);
    bVar1 = iVar3 == 0;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_WMA_LIMIT__s_80748710,auStack_38,&DAT_8094ccc0),
       iVar3 == 0)) {
      _DAT_8094ccc0 = 1;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 1;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_WMA_MOVES__s_80748720,auStack_38,&DAT_8094ccc4),
       iVar3 == 0)) {
      _DAT_8094ccc4 = 1;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 2;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_WEB_AUTH_SSL_LOGIN__s_80748694,auStack_38,
                             &DAT_8094ccc8), iVar3 == 0)) {
      _DAT_8094ccc8 = 1;
    }
    _DAT_8094cccc = &DAT_8094ccf8;
    _DAT_8094ccf8 = 0x8094cd00;
    DAT_8094ccf4 = DAT_8094ccf4 | 4;
    if ((bVar1) ||
       (iVar3 = FUN_801361a0(s_WEB_AUTH_80748688,s_WEB_AUTH_REDIRECT_URL___s__807486dc,auStack_38),
       iVar3 == 0)) {
      FUN_805e5050(0x8094cd00,0,0x80);
      _DAT_8094ccfc = 0;
    }
    else {
      iVar4 = FUN_805e5490(iVar3);
      if (0x7f < iVar4) {
        iVar4 = 0x7f;
      }
      FUN_805e5570(0x8094cd00,iVar3,iVar4);
      *(undefined1 *)(iVar4 + -0x7f6b3300) = 0;
      _DAT_8094ccfc = iVar4;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 8;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_WMA_LOGOFF_PERIOD__s_80748730,auStack_38,
                             &DAT_8094cce0), iVar3 == 0)) {
      _DAT_8094cce0 = 300;
    }
    DAT_8094ccf5 = DAT_8094ccf5 | 1;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_QUIET_PERIOD__s_80748200,auStack_38,
                             &DAT_8094ccd0), iVar3 == 0)) {
      _DAT_8094ccd0 = 0x3c;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 0x10;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_38,
                             &DAT_8094cce4), iVar3 == 0)) {
      _DAT_8094cce4 = 0;
    }
    DAT_8094ccf5 = DAT_8094ccf5 | 2;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_38,
                             &DAT_8094ccd4), iVar3 == 0)) {
      _DAT_8094ccd4 = 0x1e;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 0x20;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_MAX_REQ__s_80748298,auStack_38,
                             &DAT_8094ccd8), iVar3 == 0)) {
      _DAT_8094ccd8 = 3;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 0x40;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_WEB_AUTH_MAX_RETRIES__s_807486f8,auStack_38,
                             &DAT_8094ccdc), iVar3 == 0)) {
      _DAT_8094ccdc = 3;
    }
    DAT_8094ccf4 = DAT_8094ccf4 | 0x80;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_AUTH_PVID__s_80748308,auStack_38,
                             &DAT_8094cce8), iVar3 == 0)) {
      _DAT_8094cce8 = 0;
    }
    DAT_8094ccf5 = DAT_8094ccf5 | 4;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_UNAUTH_PVID__s_8074831c,auStack_38,
                             &DAT_8094ccec), iVar3 == 0)) {
      _DAT_8094ccec = 0;
    }
    DAT_8094ccf5 = DAT_8094ccf5 | 0x18;
    if (param_3 == -1) break;
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ccf4)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    param_5 = uVar2 + (param_4 == 0xa1);
    _DAT_8094ccf0 = uVar2;
  }
  _DAT_8094ccf0 = uVar2;
  return &DAT_8094ccc0;
}


/* 0x803cc068 */

int FUN_803cc068(int param_1,int param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 10) == '\0') {
    if (2 < *(int *)(param_2 + 4)) {
      return 10;
    }
  }
  else if ((*(char *)(param_1 + 10) == '\x03') && (0x67 < *(int *)(*(int *)(param_2 + 4) + 4))) {
    return 8;
  }
  iVar1 = 0;
  if (*(char *)(param_1 + 10) == '\x03') {
    iVar1 = (*(int *)(*(int *)(param_2 + 4) + 4) < 0x68 ^ 1) << 3;
  }
  return iVar1;
}


/* 0x803cc0d8 */

undefined4 FUN_803cc0d8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cc0e8 */

undefined4 FUN_803cc0e8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  *puVar2 = 1;
  puVar2[1] = 1;
  puVar2[2] = 1;
  uVar1 = FUN_800c42fc(&DAT_80838380);
  puVar2[3] = uVar1;
  if (puVar2[3] == 0) {
    uVar1 = 0xd;
  }
  else {
    puVar2[4] = 0x3c;
    puVar2[5] = 0x1e;
    puVar2[6] = 3;
    puVar2[7] = 3;
    puVar2[8] = 300;
    puVar2[9] = 0;
    FUN_805e5050(puVar2 + 0xd,0xff,2);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803cc180 */

undefined4 FUN_803cc180(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80838384,param_1[0xc]);
  iVar1 = FUN_803cb3b0(param_1[0xc]);
  uVar2 = 0xe;
  if (iVar1 != 0) {
    if (((*(byte *)(param_1 + 0xd) & 1) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_WMA_LIMIT__s_80748710,auStack_20,*param_1),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 0xd) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_WMA_MOVES__s_80748720,auStack_20,param_1[1]),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 0xd) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_WEB_AUTH_SSL_LOGIN__s_80748694,auStack_20,
                             param_1[2]), iVar1 == 0)) {
      return 0xe;
    }
    if ((*(byte *)(param_1 + 0xd) & 8) != 0) {
      iVar1 = 0x7f;
      if (*(int *)(param_1[3] + 4) < 0x80) {
        iVar1 = *(int *)(param_1[3] + 4);
      }
      FUN_805e5570(auStack_a0,*(undefined4 *)param_1[3],iVar1);
      auStack_a0[iVar1] = 0;
      iVar1 = FUN_80136c58(s_WEB_AUTH_80748688,s_WEB_AUTH_REDIRECT_URL___s__807486dc,auStack_20);
      if (iVar1 == 0) {
        return 0xe;
      }
    }
    if (((*(byte *)(param_1 + 0xd) & 0x10) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_QUIET_PERIOD__s_80748200,auStack_20,
                             param_1[4]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 0xd) & 0x20) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_20,
                             param_1[5]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 0xd) & 0x40) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_MAX_REQ__s_80748298,auStack_20,param_1[6]),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 0xd) & 0x80) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_WEB_AUTH_MAX_RETRIES__s_807486f8,auStack_20,
                             param_1[7]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)((int)param_1 + 0x35) & 1) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_WMA_LOGOFF_PERIOD__s_80748730,auStack_20,
                             param_1[8]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)((int)param_1 + 0x35) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_20,
                             param_1[9]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)((int)param_1 + 0x35) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_AUTH_PVID__s_80748308,auStack_20,
                             param_1[10]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)((int)param_1 + 0x35) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_8021X_UNAUTH_PVID__s_8074831c,auStack_20,
                             param_1[0xb]), iVar1 == 0)) {
      return 0xe;
    }
    uVar2 = FUN_80356f18(param_1);
  }
  return uVar2;
}


/* 0x803cc488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cc488(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [16];

  FUN_805e5050(&DAT_8094cda8,0,2);
  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    uVar2 = FUN_80357610(param_4,param_5 & 0xffff,3);
    uVar2 = uVar2 & 0xffff;
    if (uVar2 == 0) {
      return (undefined1 *)0x0;
    }
    FUN_805f2cf0(auStack_30,&DAT_80838388,uVar2);
    iVar3 = FUN_80135704(s_MAC_AUTH_80748654,auStack_30);
    bVar1 = iVar3 == 0;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_WMA_LIMIT__s_80748710,auStack_30,&DAT_8094cd80),
       iVar3 == 0)) {
      _DAT_8094cd80 = 1;
    }
    DAT_8094cda8 = DAT_8094cda8 | 1;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_WMA_MOVES__s_80748720,auStack_30,&DAT_8094cd84),
       iVar3 == 0)) {
      _DAT_8094cd84 = 1;
    }
    DAT_8094cda8 = DAT_8094cda8 | 2;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_WMA_LOGOFF_PERIOD__s_80748730,auStack_30,
                             &DAT_8094cd94), iVar3 == 0)) {
      _DAT_8094cd94 = 300;
    }
    DAT_8094cda8 = DAT_8094cda8 | 0x20;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_QUIET_PERIOD__s_80748200,auStack_30,
                             &DAT_8094cd88), iVar3 == 0)) {
      _DAT_8094cd88 = 0x3c;
    }
    DAT_8094cda8 = DAT_8094cda8 | 4;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_30,
                             &DAT_8094cd98), iVar3 == 0)) {
      _DAT_8094cd98 = 0;
    }
    DAT_8094cda8 = DAT_8094cda8 | 0x40;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_30,
                             &DAT_8094cd8c), iVar3 == 0)) {
      _DAT_8094cd8c = 0x1e;
    }
    DAT_8094cda8 = DAT_8094cda8 | 8;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_MAX_REQ__s_80748298,auStack_30,
                             &DAT_8094cd90), iVar3 == 0)) {
      _DAT_8094cd90 = 3;
    }
    DAT_8094cda8 = DAT_8094cda8 | 0x10;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_AUTH_PVID__s_80748308,auStack_30,
                             &DAT_8094cd9c), iVar3 == 0)) {
      _DAT_8094cd9c = 0;
    }
    DAT_8094cda8 = DAT_8094cda8 | 0x80;
    if ((bVar1) ||
       (iVar3 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_UNAUTH_PVID__s_8074831c,auStack_30,
                             &DAT_8094cda0), iVar3 == 0)) {
      _DAT_8094cda0 = 0;
    }
    DAT_8094cda9 = DAT_8094cda9 | 3;
    if (param_3 == -1) break;
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094cda8)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    param_5 = uVar2 + (param_4 == 0xa1);
    _DAT_8094cda4 = uVar2;
  }
  _DAT_8094cda4 = uVar2;
  return &DAT_8094cd80;
}


/* 0x803cc7c8 */

byte FUN_803cc7c8(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = 0;
  if (*(char *)(param_1 + 10) == '\0') {
    bVar1 = -(2 < *(int *)(param_2 + 4)) & 10;
  }
  return bVar1;
}


/* 0x803cc7f0 */

undefined4 FUN_803cc7f0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cc800 */

undefined4 FUN_803cc800(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *puVar1 = 1;
  puVar1[1] = 1;
  puVar1[2] = 0x3c;
  puVar1[3] = 0x1e;
  puVar1[4] = 3;
  puVar1[5] = 300;
  puVar1[6] = 0;
  FUN_805e5050(puVar1 + 10,0xff,2);
  return 0;
}


/* 0x803cc85c */

undefined4 FUN_803cc85c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_8083838c,param_1[9]);
  iVar1 = FUN_803cb3b0(param_1[9]);
  uVar2 = 0xe;
  if (iVar1 != 0) {
    if (((*(byte *)(param_1 + 10) & 1) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_WMA_LIMIT__s_80748710,auStack_20,*param_1),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_WMA_MOVES__s_80748720,auStack_20,param_1[1]),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_QUIET_PERIOD__s_80748200,auStack_20,
                             param_1[2]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_20,
                             param_1[3]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 0x10) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_MAX_REQ__s_80748298,auStack_20,param_1[4]),
       iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 0x20) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_WMA_LOGOFF_PERIOD__s_80748730,auStack_20,
                             param_1[5]), iVar1 == 0)) {
      return 0xe;
    }
    if (((*(byte *)(param_1 + 10) & 0x40) != 0) &&
       (iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_20,
                             param_1[6]), iVar1 == 0)) {
      return 0xe;
    }
    iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_AUTH_PVID__s_80748308,auStack_20,param_1[7]);
    if (iVar1 == 0) {
      uVar2 = 0xe;
    }
    else {
      iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_8021X_UNAUTH_PVID__s_8074831c,auStack_20,param_1[8]
                          );
      uVar2 = 0xe;
      if (iVar1 != 0) {
        uVar2 = FUN_80357204(param_1);
      }
    }
  }
  return uVar2;
}


/* 0x803cca74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cca74(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;

  FUN_805e5050(&DAT_8094cdb0,0,0x20);
  _DAT_8094cdb0 = &DAT_8094cdd0;
  _DAT_8094cdd0 = 0x8094cdd8;
  _DAT_8094cdd4 = 6;
  _DAT_8094cdb4 = &DAT_8094cde0;
  _DAT_8094cde0 = 0x8094cde8;
  _DAT_8094cde4 = 0x28;
  if ((int)param_5 < 1) {
    if (param_4 == 0xa0) {
      _DAT_8094cdd0 = 0x8094cdd8;
      _DAT_8094cdd4 = 6;
      _DAT_8094cde0 = 0x8094cde8;
      _DAT_8094cde4 = 0x28;
      return (undefined1 *)0x0;
    }
    if (param_4 != 0xa1) {
      _DAT_8094cdd0 = 0x8094cdd8;
      _DAT_8094cdd4 = 6;
      _DAT_8094cde0 = 0x8094cde8;
      _DAT_8094cde4 = 0x28;
      return (undefined1 *)0x0;
    }
    FUN_805e4eb0(0x8094cdd8,&DAT_806b1850,6);
    param_5 = 0;
  }
  else {
    FUN_805e4eb0(0x8094cdd8,*param_6,6);
  }
  do {
    param_5 = FUN_80357610(param_4,param_5 & 0xffff,1);
    param_5 = param_5 & 0xffff;
    if (param_5 == 0) {
      return (undefined1 *)0x0;
    }
    DAT_8094cdcc = DAT_8094cdcc | 0x40;
    _DAT_8094cdc8 = param_5;
    while (iVar1 = FUN_80357794(param_4,param_5,0x8094cdd8,&DAT_8094cdb0), iVar1 != 0) {
      if (param_3 == -1) goto LAB_803ccbcc;
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094cdcc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) {
LAB_803ccbcc:
        return &DAT_8094cdb0;
      }
    }
    param_5 = param_5 + 1;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
  } while( true );
}


/* 0x803ccc0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803ccc0c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;

  FUN_805e5050(&DAT_8094ce18,0,0x1c);
  _DAT_8094ce18 = &DAT_8094ce38;
  _DAT_8094ce38 = 0x8094ce40;
  _DAT_8094ce3c = 6;
  if ((int)param_5 < 1) {
    if (param_4 == 0xa0) {
      _DAT_8094ce38 = 0x8094ce40;
      _DAT_8094ce3c = 6;
      return (undefined1 *)0x0;
    }
    if (param_4 != 0xa1) {
      _DAT_8094ce38 = 0x8094ce40;
      _DAT_8094ce3c = 6;
      return (undefined1 *)0x0;
    }
    FUN_805e4eb0(0x8094ce40,&DAT_806b1850,6);
    param_5 = 0;
  }
  else {
    FUN_805e4eb0(0x8094ce40,*param_6,6);
  }
  do {
    param_5 = FUN_80357610(param_4,param_5 & 0xffff,2);
    param_5 = param_5 & 0xffff;
    if (param_5 == 0) {
      return (undefined1 *)0x0;
    }
    DAT_8094ce30 = DAT_8094ce30 | 0x20;
    _DAT_8094ce2c = param_5;
    while (iVar1 = FUN_80357960(param_4,param_5,0x8094ce40,&DAT_8094ce18), iVar1 != 0) {
      if (param_3 == -1) goto LAB_803ccd44;
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094ce30)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) {
LAB_803ccd44:
        return &DAT_8094ce18;
      }
    }
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    FUN_805e4eb0(0x8094ce40,&DAT_806b1850,6);
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x803ccdb0 */

void FUN_803ccdb0(void)

{
  int *piVar1;
  undefined1 local_40 [40];
  undefined1 *local_18;
  undefined4 local_14;

  local_18 = local_40;
  local_40[0] = 0;
  local_14 = 0;
  while( true ) {
    piVar1 = (int *)FUN_803ccf38(0xffffffff,0,0xffffffff,0xa1,&local_18);
    if (piVar1 == (int *)0x0) break;
    if (piVar1[4] == 1) {
      FUN_803cd8b4(piVar1,3);
    }
    FUN_805e4eb0(local_40,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
    local_14 = *(undefined4 *)(*piVar1 + 4);
  }
  return;
}


/* 0x803cce54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cce54(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  uVar2 = 0;
  if (*param_1 != 0) {
    param_1[1] = (int)&DAT_80838390;
    param_1[2] = 0;
    param_1[3] = 1;
    param_1[4] = 0x1c;
    _DAT_8094cebc = param_1;
    _DAT_8091dad8 = FUN_800c42fc(s_stacktrap_80838398);
    if (_DAT_8091dad8 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_803cd798(s_stacktraps_808383a4,s_stacktrap_808383b0,1,5);
      FUN_803ccdb0();
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x803ccf04 */

uint FUN_803ccf04(void)

{
  int iVar1;

  iVar1 = FUN_803cce54();
  return -(uint)(iVar1 != 1) | 1;
}


/* 0x803ccf30 */

undefined4 FUN_803ccf30(void)

{
  return 1;
}


/* 0x803ccf38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803ccf38(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_98 [72];
  undefined1 auStack_50 [40];
  undefined4 local_28 [2];

  while( true ) {
    FUN_80604a5c(&DAT_8094ce50,0x1c);
    if (param_4 == 0xa0) {
      FUN_805e4eb0(auStack_50,*param_5,param_5[1]);
      auStack_50[param_5[1]] = 0;
      FUN_80408034(auStack_98,0x46,s__ld__s_808383cc,param_5[1],auStack_50);
      iVar1 = FUN_80135704(s_SNMPNOTIFY_80746a68,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    else {
      FUN_80408034(auStack_98,0x46,s__ld__s_808383d4,param_5[1],*param_5);
      iVar1 = FUN_801370e8(s_SNMPNOTIFY_80746a68,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805f3c44(auStack_98,s__ld__s_808383dc,local_28,0x8094ce70);
    _DAT_8094ce50 = &DAT_808383bc;
    DAT_8094ce68 = DAT_8094ce68 | 1;
    DAT_808383c0 = local_28[0];
    uVar2 = FUN_801361a0(s_SNMPNOTIFY_80746a68,s_TAG__s_80747f4c,auStack_98);
    iVar1 = FUN_805e5570(0x8094ce98,uVar2,0x21);
    if (iVar1 != 0) {
      DAT_808383c8 = FUN_805e5490(0x8094ce98);
    }
    _DAT_8094ce54 = &DAT_808383c4;
    DAT_8094ce68 = DAT_8094ce68 | 2;
    iVar1 = FUN_80135840(s_SNMPNOTIFY_80746a68,s_NOTIFYTYPE__s_80746aac,auStack_98,&DAT_8094ce58);
    if (iVar1 == 0) {
      _DAT_8094ce58 = 1;
    }
    DAT_8094ce68 = DAT_8094ce68 | 4;
    iVar1 = FUN_80135840(s_SNMPNOTIFY_80746a68,s_STORAGETYPE__s_80746a74,auStack_98,&DAT_8094ce5c);
    if (iVar1 == 0) {
      _DAT_8094ce5c = 3;
    }
    DAT_8094ce68 = DAT_8094ce68 | 8;
    iVar1 = FUN_80135840(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_98,0x8094ce60);
    if (iVar1 != 0) {
      _DAT_8094ce64 = 0xffffffff;
      DAT_8094ce68 = DAT_8094ce68 | 0x10;
    }
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ce68)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    pcVar3 = (char *)(*param_5 + param_5[1] + -1);
    *pcVar3 = *pcVar3 + '\x01';
  }
  return &DAT_8094ce50;
}


/* 0x803cd1f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803cd1f8(int param_1)

{
  FUN_800cbb00(&DAT_806b0d10,*(undefined4 *)(param_1 * 4 + *_DAT_8094cebc));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094cebc));
  FUN_800cbd80(_DAT_8094cebc,param_1);
  return;
}


/* 0x803cd278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cd278(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  if ((*(int *)(param_3 + 0x20) != 0) || (uVar2 = 0xd, *(int *)(_DAT_8094cebc + 8) < 0xb)) {
    iVar3 = FUN_803d0890(**(undefined4 **)(param_3 + 0x1c));
    uVar2 = 10;
    if (iVar3 != 0) {
      bVar1 = *(byte *)(param_1 + 10);
      if (bVar1 == 2) {
        if (*(int *)(param_2 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_2 + 4)) {
          return 10;
        }
      }
      else if (bVar1 < 3) {
        if ((bVar1 == 1) && (iVar3 = FUN_800cf744(*(undefined4 *)(param_2 + 4)), iVar3 == 0)) {
          return 10;
        }
      }
      else if (bVar1 == 3) {
        if (*(int *)(param_2 + 4) < 1) {
          return 10;
        }
        if (3 < *(int *)(param_2 + 4)) {
          return 10;
        }
      }
      uVar2 = 0;
      if (*(int *)(param_3 + 8) == 0) {
        *(code **)(param_3 + 8) = FUN_803cd704;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x803cd3a4 */

undefined4 FUN_803cd3a4(void)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  uVar3 = 2;
  if ((*(int *)(iVar4 + 0x10) != 6) && (uVar3 = 1, *(int *)(iVar4 + 0x10) != 0)) {
    if (*(int *)(iVar4 + 0x10) == 4) {
      *(undefined4 *)(iVar4 + 0x10) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar4 + 0x10) == 1) || (*(int *)(iVar4 + 0x10) == 2)) {
      iVar4 = FUN_803ccf30(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x10) == 5) || (*(int *)(iVar4 + 0x10) == 3)) {
      iVar2 = FUN_803ccf30(iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x10) = 3;
      }
      else {
        *(undefined4 *)(iVar4 + 0x10) = 2;
      }
    }
    uVar3 = 3;
    if (!bVar1) {
      uVar3 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar3;
  return 0;
}


/* 0x803cd498 */

undefined4 FUN_803cd498(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_808383e4);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  if (*(int *)(iVar2 + 4) == 0) {
    uVar1 = 0xd;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 3;
    FUN_805e5050(iVar2 + 0x18,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803cd514 */

undefined4 FUN_803cd514(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [72];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [40];

  FUN_805e4eb0(auStack_60,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  auStack_60[*(int *)(*param_1 + 4)] = 0;
  FUN_80408034(auStack_a8,0x46,s__ld__s_808383e8,*(undefined4 *)(*param_1 + 4),auStack_60);
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    if (param_1[4] == 6) {
      FUN_801362e8(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_a8,6);
      FUN_803cd8b4(param_1,2);
      return 0;
    }
    FUN_801362e8(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_a8,5);
  }
  iVar1 = FUN_801362e8(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_a8,param_1[4]);
  uVar2 = 5;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 6) & 2) != 0) {
      FUN_805e4eb0(auStack_38,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
      auStack_38[*(int *)(param_1[1] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPNOTIFY_80746a68,s_TAG__s_80747f4c,auStack_a8);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (((*(byte *)(param_1 + 6) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPNOTIFY_80746a68,s_STORAGETYPE__s_80746a74,auStack_a8,param_1[3]),
       iVar1 == 0)) {
      return 5;
    }
    if (((*(byte *)(param_1 + 6) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPNOTIFY_80746a68,s_NOTIFYTYPE__s_80746aac,auStack_a8,param_1[2]),
       iVar1 == 0)) {
      return 5;
    }
    if (param_1[4] == 6) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    uVar2 = FUN_803cd8b4(param_1,uVar2);
  }
  return uVar2;
}


/* 0x803cd704 */

undefined4 FUN_803cd704(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x10) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 5;
    if ((*(int *)(iVar3 + 0x10) != 3) && (uVar4 = 5, *(int *)(iVar3 + 0x10) != 2)) {
      uVar4 = 3;
      if (*(int *)(iVar3 + 0x10) != 1) goto LAB_803cd76c;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    uVar4 = 3;
  }
LAB_803cd76c:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803cd514(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803cd798 */

undefined4 FUN_803cd798(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  piVar1 = (int *)FUN_805f84d4(0x1c);
  if (piVar1 == (int *)0x0) {
    return 0xd;
  }
  FUN_805e5050(piVar1,0,0x1c);
  iVar2 = FUN_800c42fc(param_1);
  *piVar1 = iVar2;
  if (*piVar1 == 0) {
    uVar3 = 0xd;
  }
  else {
    iVar2 = FUN_800c42fc(param_2);
    piVar1[1] = iVar2;
    if (piVar1[1] != 0) {
      piVar1[2] = param_3;
      piVar1[3] = param_4;
      piVar1[5] = -1;
      piVar1[4] = 1;
      FUN_805e5050(piVar1 + 6,0xff,1);
      iVar2 = FUN_803cd514(piVar1,0,3);
      if (iVar2 == 0) goto LAB_803cd868;
    }
    uVar3 = 0xd;
  }
LAB_803cd868:
  if (piVar1 != (int *)0x0) {
    FUN_800cbb00(&DAT_806b0d10,piVar1);
    FUN_805f84f8(piVar1);
  }
  return uVar3;
}


/* 0x803cd8b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cd8b4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  piVar1 = _DAT_8094cebc;
  iVar5 = 0;
  *(undefined4 *)(_DAT_8094cebc[1] + 4) = *param_1;
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  if (iVar2 != -1) {
    iVar5 = *(int *)(iVar2 * 4 + *_DAT_8094cebc);
  }
  if (param_2 == 2) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_803cd1f8();
    return 0;
  }
  if (iVar2 == -1) {
    if (10 < _DAT_8094cebc[2]) {
      return 0xd;
    }
    *(undefined4 *)(_DAT_8094cebc[1] + 4) = *param_1;
    iVar2 = FUN_800cbc68();
    if (iVar2 == -1) {
      return 0xd;
    }
    iVar5 = *(int *)(iVar2 * 4 + *_DAT_8094cebc);
  }
  if ((param_1[4] == 5) || (param_1[4] == 3)) {
    iVar2 = FUN_803ccf30(param_1);
    uVar3 = 2;
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    param_1[4] = uVar3;
  }
  puVar4 = (undefined4 *)FUN_803b2c9c(param_1);
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = 0xd;
  }
  else {
    FUN_800cba58(4,&DAT_806b0d10,iVar5,puVar4);
    FUN_800c4ce0(*puVar4);
    FUN_800c4ce0(puVar4[1]);
    FUN_805f84f8(puVar4);
    FUN_805e5050(iVar5 + 0x18,0xff,1);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x803cda60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cda60(int *param_1)

{
  int iVar1;

  iVar1 = FUN_803c93e0();
  *param_1 = iVar1 * 0x7b;
  param_1[2] = 0;
  _DAT_8094d054 = param_1;
  return 1;
}


/* 0x803cdab0 */

void FUN_803cdab0(void)

{
  int *piVar1;
  undefined1 local_48 [40];
  undefined1 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;

  local_20 = local_48;
  local_14 = 0;
  local_1c = 0;
  local_48[0] = 0;
  local_18 = local_20;
  while( true ) {
    piVar1 = (int *)FUN_803cdf18(0xffffffff,0,0xffffffff,0xa1,&local_20);
    if (piVar1 == (int *)0x0) break;
    if (piVar1[8] == 1) {
      FUN_803d0558(piVar1,3);
    }
    FUN_805e4eb0(local_48,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
    local_1c = *(undefined4 *)(*piVar1 + 4);
  }
  return;
}


/* 0x803cdb64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803cdb64(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = (int)&DAT_808383f0;
    param_1[2] = 0;
    param_1[3] = 1;
    param_1[4] = 0x38;
    _DAT_8094d058 = param_1;
    FUN_803cdab0();
  }
  return iVar1 != 0;
}


/* 0x803cdbd4 */

void FUN_803cdbd4(void)

{
  int *piVar1;
  undefined1 local_48 [40];
  undefined1 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;

  local_20 = local_48;
  local_14 = 0;
  local_1c = 0;
  local_48[0] = 0;
  local_18 = local_20;
  while( true ) {
    piVar1 = (int *)FUN_803cef58(0xffffffff,0,0xffffffff,0xa1,&local_20);
    if (piVar1 == (int *)0x0) break;
    if (piVar1[6] == 1) {
      FUN_803d0704(piVar1,3);
    }
    FUN_805e4eb0(local_48,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
    local_1c = *(undefined4 *)(*piVar1 + 4);
  }
  return;
}


/* 0x803cdc88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803cdc88(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = (int)&DAT_808383f8;
    param_1[2] = 0;
    param_1[3] = 1;
    param_1[4] = 0x24;
    _DAT_8094d05c = param_1;
    FUN_803cdbd4();
  }
  return iVar1 != 0;
}


/* 0x803cdcf8 */

uint FUN_803cdcf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_803cda60();
  uVar2 = -(uint)(iVar1 != 1) | 1;
  iVar1 = FUN_803cdb64(param_2);
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_803cdc88(param_3);
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x803cdd6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cdd6c(void)

{
  return _DAT_8094d054;
}


/* 0x803cdd7c */

undefined4 FUN_803cdd7c(void)

{
  return 0;
}


/* 0x803cdd84 */

undefined4 FUN_803cdd84(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803cdd94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cdd94(undefined4 *param_1)

{
  *_DAT_8094d054 = *param_1;
  return 0;
}


/* 0x803cddac */

undefined4 FUN_803cddac(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    uVar2 = 0xf;
  }
  else {
    iVar1 = FUN_803cdd94(*(int *)(param_2 + 0x20),param_3,3);
    uVar2 = 0xf;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803cddec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803cddec(int param_1)

{
  FUN_800cbb00(&DAT_806b0d50,*(undefined4 *)(param_1 * 4 + *_DAT_8094d058));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094d058));
  FUN_800cbd80(_DAT_8094d058,param_1);
  return;
}


/* 0x803cde6c */

bool FUN_803cde6c(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (0 < *(int *)(*(int *)(param_1 + 0x18) + 4)) {
    bVar1 = *(int *)(*(int *)(param_1 + 8) + 4) == 6;
  }
  return bVar1;
}


/* 0x803cde94 */

void FUN_803cde94(int param_1)

{
  FUN_800c4ce0(*(undefined4 *)(param_1 + 0x28));
  return;
}


/* 0x803cdeb8 */

void FUN_803cdeb8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  uVar1 = FUN_800c3dd4(*(undefined4 *)(param_2 + 0x28));
  param_1[10] = uVar1;
  if (param_1[10] == 0) {
    FUN_800c4ce0(*param_1);
    *param_1 = 0;
  }
  return;
}


/* 0x803cdf18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cdf18(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_e8 [72];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [40];
  undefined4 local_58;
  undefined1 auStack_54 [2];
  undefined2 local_52;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [2];
  undefined2 local_3e;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 local_28 [2];

  while( true ) {
    FUN_80604a5c(&DAT_8094cec0,0x38);
    if (param_4 == 0xa0) {
      FUN_805e4eb0(auStack_80,*param_5,param_5[1]);
      auStack_80[param_5[1]] = 0;
      FUN_80408034(auStack_e8,0x46,s__ld__s_80838430,param_5[1],auStack_80);
      iVar2 = FUN_80135704(s_SNMPTGTADDRr_80746ac8,auStack_e8);
      if (iVar2 == 0) {
        return (undefined1 *)0x0;
      }
    }
    else {
      FUN_80408034(auStack_e8,0x46,s__ld__s_80838438,param_5[1],*param_5);
      iVar2 = FUN_801370e8(s_SNMPTGTADDRr_80746ac8,auStack_e8);
      if (iVar2 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805f3c44(auStack_e8,s__ld__s_80838440,&local_58,0x8094cef8);
    _DAT_8094cec0 = &DAT_80838400;
    DAT_8094cef4 = DAT_8094cef4 | 1;
    DAT_80838404 = local_58;
    FUN_805e4eb0(0x8094cfc0,PTR_DAT_806e83a4,DAT_806e83a0 << 2);
    _DAT_8094cec4 = &DAT_80838428;
    DAT_8094cfb0 = 0;
    DAT_8083841c = 0;
    DAT_8094cef4 = DAT_8094cef4 | 2;
    DAT_80838428 = DAT_806e83a0;
    uVar3 = FUN_801361a0(s_SNMPTGTADDRr_80746ac8,s_IP_ADDR__s_80747c90,auStack_e8);
    iVar2 = FUN_805e5570(auStack_a0,uVar3,0x10);
    if (iVar2 != 0) {
      iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_UDPPORT__s_80746b80,auStack_e8,
                           auStack_54);
      if (iVar2 != 0) {
        FUN_805e5050(&local_50,0,0x10);
        iVar2 = FUN_805e5490(auStack_a0);
        if (iVar2 != 0) {
          FUN_805f3c44(auStack_a0,s__d__d__d__d_80838448,&local_50,auStack_4c,auStack_48,auStack_44)
          ;
        }
        iVar2 = 0;
        puVar5 = auStack_e8;
        do {
          puVar1 = (undefined4 *)(puVar5 + 0x98);
          puVar5 = puVar5 + 4;
          (&DAT_8094cfb0)[iVar2] = (char)*puVar1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        _DAT_8094cfb4 = local_52;
        iVar2 = FUN_805e5490(auStack_a0);
        DAT_8083841c = -(uint)(iVar2 != 0) & 6;
      }
    }
    _DAT_8094cec8 = &DAT_80838418;
    DAT_8094cfb8 = 0;
    DAT_80838424 = 0;
    DAT_8094cef4 = DAT_8094cef4 | 4;
    uVar3 = FUN_801361a0(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MASK__s_80746b5c,auStack_e8);
    iVar2 = FUN_805e5570(auStack_90,uVar3,0x10);
    if (iVar2 != 0) {
      iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_PORTMASK__s_80746b24,auStack_e8,
                           auStack_40);
      if (iVar2 != 0) {
        FUN_805e5050(&local_38,0,0x10);
        iVar2 = FUN_805e5490(auStack_90);
        if (iVar2 != 0) {
          FUN_805f3c44(auStack_90,s__d__d__d__d_80838454,&local_38,auStack_34,auStack_30,auStack_2c)
          ;
        }
        iVar2 = 0;
        puVar5 = auStack_e8;
        do {
          puVar1 = (undefined4 *)(puVar5 + 0xb0);
          puVar5 = puVar5 + 4;
          (&DAT_8094cfb8)[iVar2] = (char)*puVar1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        DAT_80838424 = 6;
        _DAT_8094cfbc = local_3e;
      }
    }
    _DAT_8094cee8 = &DAT_80838420;
    DAT_8094cef5 = DAT_8094cef5 | 4;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_TIMEOUT__s_80746b10,auStack_e8,
                         &DAT_8094cecc);
    if (iVar2 == 0) {
      _DAT_8094cecc = 0x5dc;
    }
    DAT_8094cef4 = DAT_8094cef4 | 8;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_RETRIES__s_80746b38,auStack_e8,
                         &DAT_8094ced0);
    if (iVar2 == 0) {
      _DAT_8094ced0 = 3;
    }
    DAT_8094cf48 = 0;
    DAT_80838414 = 0;
    DAT_8094cef4 = DAT_8094cef4 | 0x10;
    uVar3 = FUN_801361a0(s_SNMPTGTADDRr_80746ac8,s_TAGLIST___s__80746b4c,auStack_e8);
    iVar2 = FUN_805e5570(&DAT_8094cf48,uVar3,0x67);
    if (iVar2 != 0) {
      DAT_80838414 = FUN_805e5490(&DAT_8094cf48);
    }
    _DAT_8094ced4 = &DAT_80838410;
    DAT_8094cf20 = 0;
    DAT_8083840c = 0;
    DAT_8094cef4 = DAT_8094cef4 | 0x20;
    uVar3 = FUN_801361a0(s_SNMPTGTADDRr_80746ac8,s_PARAMNAMEs___s__80746ad8,auStack_e8);
    iVar2 = FUN_805e5570(&DAT_8094cf20,uVar3,0x21);
    if (iVar2 != 0) {
      DAT_8083840c = FUN_805e5490(&DAT_8094cf20);
    }
    _DAT_8094ced8 = &DAT_80838408;
    DAT_8094cef4 = DAT_8094cef4 | 0x40;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_STORAGETYPE__s_80746a74,auStack_e8,&DAT_8094cedc)
    ;
    if (iVar2 == 0) {
      _DAT_8094cedc = 3;
    }
    DAT_8094cef4 = DAT_8094cef4 | 0x80;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_FILTER__s_80747500,auStack_e8,local_28);
    if (iVar2 == 0) {
      _DAT_8094cee4 = 1;
    }
    else {
      _DAT_8094cee4 = FUN_803c3c10(local_28[0]);
    }
    DAT_8094cef5 = DAT_8094cef5 | 2;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MSGSIZE__s_80746b6c,auStack_e8,
                         &DAT_8094ceec);
    if (iVar2 == 0) {
      _DAT_8094ceec = 0x5c0;
    }
    DAT_8094cef5 = DAT_8094cef5 | 8;
    iVar2 = FUN_80135840(s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,auStack_e8,0x8094cee0);
    if (iVar2 != 0) {
      _DAT_8094cef0 = 0xffffffff;
      DAT_8094cef5 = DAT_8094cef5 | 1;
    }
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094cef4)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    pcVar4 = (char *)(*param_5 + param_5[1] + -1);
    *pcVar4 = *pcVar4 + '\x01';
  }
  return &DAT_8094cec0;
}


/* 0x803ce574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ce574(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(param_3 + 0x1c);
  if ((*(int *)(param_3 + 0x20) == 0) && (0x1d < *(int *)(_DAT_8094d058 + 8))) {
    return 0xd;
  }
  if (*(int *)(param_3 + 8) == 0) {
    *(code **)(param_3 + 8) = FUN_803cee34;
  }
  iVar1 = FUN_803d095c(*puVar5);
  if (iVar1 == 0) {
    return 10;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
    if ((*(int *)(param_3 + 0x20) != 0) && (puVar5[8] == 1)) {
      return 0xc;
    }
    uVar2 = FUN_800cad54(*(undefined4 *)(param_2 + 4),&DAT_806e83a0);
    goto LAB_803ce6e0;
  case 2:
    if ((*(int *)(param_3 + 0x20) != 0) && (puVar5[8] == 1)) {
      return 0xc;
    }
    iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
    iVar1 = 6;
    break;
  default:
    goto LAB_803ce768;
  case 5:
    iVar1 = FUN_800cf540(*(undefined4 *)(param_2 + 4));
    if (iVar1 == 0) {
      return 10;
    }
    if (*(int *)(*(int *)(param_2 + 4) + 4) < 0x68) {
      return 0;
    }
    return 8;
  case 7:
    if (*(int *)(param_2 + 4) < 1) {
      return 10;
    }
    if (*(int *)(param_2 + 4) < 4) {
      return 0;
    }
    return 10;
  case 9:
    if (*(int *)(param_2 + 4) == 0x1e) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 0x1c) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 0x10) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 8) {
      return 0;
    }
    iVar4 = *(int *)(param_2 + 4);
    iVar1 = 1;
    break;
  case 10:
    if ((*(int *)(param_3 + 0x20) != 0) && (puVar5[8] == 1)) {
      return 0xc;
    }
    if (*(int *)(*(int *)(param_2 + 4) + 4) < 1) {
      return 0;
    }
    uVar2 = (uint)(*(int *)(puVar5[2] + 4) < *(int *)(*(int *)(param_2 + 4) + 4));
LAB_803ce6e0:
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = 10;
    }
    return uVar3;
  }
  if (iVar4 != iVar1) {
    return 10;
  }
LAB_803ce768:
  return 0;
}


/* 0x803ce788 */

undefined4 FUN_803ce788(void)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  uVar3 = 2;
  if ((*(int *)(iVar4 + 0x20) != 6) && (uVar3 = 1, *(int *)(iVar4 + 0x20) != 0)) {
    if (*(int *)(iVar4 + 0x20) == 4) {
      *(undefined4 *)(iVar4 + 0x20) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar4 + 0x20) == 1) || (*(int *)(iVar4 + 0x20) == 2)) {
      iVar4 = FUN_803cde6c(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x20) == 5) || (*(int *)(iVar4 + 0x20) == 3)) {
      iVar2 = FUN_803cde6c(iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x20) = 3;
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = 2;
      }
    }
    uVar3 = 3;
    if (!bVar1) {
      uVar3 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar3;
  return 0;
}


/* 0x803ce87c */

undefined4 FUN_803ce87c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800caf9c(&DAT_806e83a0);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  if (*(int *)(iVar2 + 4) == 0) {
    return 0xd;
  }
  uVar1 = FUN_800c42fc(&DAT_80838460);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  if (*(int *)(iVar2 + 8) != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0x5dc;
    *(undefined4 *)(iVar2 + 0x10) = 3;
    uVar1 = FUN_800c42fc(&DAT_80838464);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
    if (*(int *)(iVar2 + 0x14) == 0) {
      return 0xd;
    }
    uVar1 = FUN_800c42fc(&DAT_80838468);
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    if (*(int *)(iVar2 + 0x18) == 0) {
      return 0xd;
    }
    *(undefined4 *)(iVar2 + 0x1c) = 3;
    uVar1 = FUN_800c42fc(&DAT_8083846c);
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
    if (*(int *)(iVar2 + 0x28) != 0) {
      *(undefined4 *)(iVar2 + 0x24) = 1;
      *(undefined4 *)(iVar2 + 0x2c) = 0x5c0;
      *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
      FUN_805e5050(iVar2 + 0x34,0xff,2);
      return 0;
    }
  }
  return 0xd;
}


/* 0x803ce990 */

undefined4 FUN_803ce990(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_130 [72];
  undefined1 auStack_e8 [40];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [103];
  undefined1 local_39;
  undefined1 auStack_38 [40];

  FUN_805e4eb0(auStack_e8,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  auStack_e8[*(int *)(*param_1 + 4)] = 0;
  FUN_80408034(auStack_130,0x46,s__ld__s_80838470,*(undefined4 *)(*param_1 + 4),auStack_e8);
  if ((*(byte *)((int)param_1 + 0x35) & 1) == 0) {
LAB_803cea48:
    iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,auStack_130,param_1[8]);
    if (iVar1 == 0) {
      return 5;
    }
    if (((*(byte *)(param_1 + 0xd) & 4) == 0) || (((undefined4 *)param_1[2])[1] == 0)) {
LAB_803ceb34:
      if (((*(byte *)((int)param_1 + 0x35) & 4) != 0) && (((undefined4 *)param_1[10])[1] != 0)) {
        puVar4 = *(undefined1 **)param_1[10];
        FUN_805f2cf0(auStack_b0,s__ld__ld__ld__ld_80838488,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
        iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_PORTMASK__s_80746b24,auStack_130,
                             *(undefined2 *)(*(int *)param_1[10] + 4));
        if (iVar1 == 0) goto LAB_803cedec;
        iVar1 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MASK__s_80746b5c,auStack_130,
                             auStack_b0);
        if (iVar1 == 0) {
          return 5;
        }
      }
      if (((*(byte *)(param_1 + 0xd) & 8) != 0) &&
         (iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_TIMEOUT__s_80746b10,auStack_130,
                               param_1[3]), iVar1 == 0)) {
        return 5;
      }
      if (((*(byte *)(param_1 + 0xd) & 0x10) != 0) &&
         (iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_RETRIES__s_80746b38,auStack_130,
                               param_1[4]), iVar1 == 0)) {
        return 5;
      }
      if (((*(byte *)((int)param_1 + 0x35) & 8) != 0) &&
         (iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MSGSIZE__s_80746b6c,auStack_130,
                               param_1[0xb]), iVar1 == 0)) {
        return 5;
      }
      if ((*(byte *)(param_1 + 0xd) & 0x20) != 0) {
        puVar2 = (undefined4 *)param_1[5];
        uVar3 = 0x67;
        if ((int)puVar2[1] < 0x67) {
          uVar3 = puVar2[1];
        }
        FUN_805e4eb0(auStack_a0,*puVar2,uVar3);
        puVar4 = &local_39;
        if (*(int *)(param_1[5] + 4) < 0x67) {
          puVar4 = auStack_a0 + *(int *)(param_1[5] + 4);
        }
        *puVar4 = 0;
        iVar1 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_TAGLIST___s__80746b4c,auStack_130,auStack_a0)
        ;
        if (iVar1 == 0) {
          return 5;
        }
      }
      if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
        FUN_805e4eb0(auStack_38,*(undefined4 *)param_1[6],((undefined4 *)param_1[6])[1]);
        auStack_38[*(int *)(param_1[6] + 4)] = 0;
        iVar1 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_PARAMNAMEs___s__80746ad8,auStack_130);
        if (iVar1 == 0) {
          return 5;
        }
      }
      if ((*(byte *)((int)param_1 + 0x35) & 2) != 0) {
        uVar3 = FUN_803c3c68(param_1[9]);
        iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_FILTER__s_80747500,auStack_130,uVar3);
        if (iVar1 == 0) {
          return 5;
        }
      }
      if (((*(byte *)(param_1 + 0xd) & 0x80) == 0) ||
         (iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_STORAGETYPE__s_80746a74,auStack_130,
                               param_1[7]), iVar1 != 0)) {
        if (param_1[8] == 6) goto LAB_803cee0c;
        uVar3 = 3;
        goto LAB_803cee10;
      }
    }
    else {
      puVar4 = *(undefined1 **)param_1[2];
      FUN_805f2cf0(auStack_c0,s__ld__ld__ld__ld_80838478,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      iVar1 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_UDPPORT__s_80746b80,auStack_130,
                           *(undefined2 *)(*(int *)param_1[2] + 4));
      if (iVar1 != 0) {
        iVar1 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_IP_ADDR__s_80747c90,auStack_130,auStack_c0);
        if (iVar1 == 0) {
          return 5;
        }
        goto LAB_803ceb34;
      }
    }
LAB_803cedec:
    uVar3 = 5;
  }
  else {
    if (param_1[8] != 6) {
      FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,auStack_130,5);
      goto LAB_803cea48;
    }
    FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,auStack_130,6);
LAB_803cee0c:
    uVar3 = 2;
LAB_803cee10:
    uVar3 = FUN_803d0558(param_1,uVar3);
  }
  return uVar3;
}


/* 0x803cee34 */

undefined4 FUN_803cee34(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x20) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 5;
    if ((*(int *)(iVar3 + 0x20) != 3) && (uVar4 = 5, *(int *)(iVar3 + 0x20) != 2)) {
      uVar4 = 3;
      if (*(int *)(iVar3 + 0x20) != 1) goto LAB_803cee9c;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x20) = uVar4;
    uVar4 = 3;
  }
LAB_803cee9c:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803ce990(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803ceec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ceec8(int param_1)

{
  FUN_800cbb00(&DAT_806b0dc0,*(undefined4 *)(param_1 * 4 + *_DAT_8094d05c));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094d05c));
  FUN_800cbd80(_DAT_8094d05c,param_1);
  return;
}


/* 0x803cef48 */

bool FUN_803cef48(int param_1)

{
  return 0 < *(int *)(*(int *)(param_1 + 0xc) + 4);
}


/* 0x803cef58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803cef58(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_98 [72];
  undefined1 auStack_50 [40];
  undefined4 local_28 [2];

  while( true ) {
    FUN_80604a5c(&DAT_8094cfe0,0x24);
    if (param_4 == 0xa0) {
      FUN_805e4eb0(auStack_50,*param_5,param_5[1]);
      auStack_50[param_5[1]] = 0;
      FUN_80408034(auStack_98,0x46,s__ld__s_808384a8,param_5[1],auStack_50);
      iVar1 = FUN_80135704(s_SNMPPARAM_80746abc,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    else {
      FUN_80408034(auStack_98,0x46,s__ld__s_808384b0,param_5[1],*param_5);
      iVar1 = FUN_801370e8(s_SNMPPARAM_80746abc,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805f3c44(auStack_98,s__ld__s_808384b8,local_28,0x8094d008);
    _DAT_8094cfe0 = &DAT_80838498;
    DAT_8094d000 = DAT_8094d000 | 1;
    DAT_8083849c = local_28[0];
    iVar1 = FUN_80135840(s_SNMPPARAM_80746abc,s_MPMODEL__s_80746a84,auStack_98,&DAT_8094cfe4);
    if (iVar1 == 0) {
      _DAT_8094cfe4 = 0;
    }
    DAT_8094d000 = DAT_8094d000 | 2;
    iVar1 = FUN_80135840(s_SNMPPARAM_80746abc,s_SECMODEL__s_80746a5c,auStack_98,&DAT_8094cfe8);
    if (iVar1 == 0) {
      _DAT_8094cfe8 = 1;
    }
    DAT_8094d000 = DAT_8094d000 | 4;
    uVar2 = FUN_801361a0(s_SNMPPARAM_80746abc,s_USERNAME___s__80746a9c,auStack_98);
    iVar1 = FUN_805e5570(0x8094d030,uVar2,0x21);
    if (iVar1 != 0) {
      DAT_808384a4 = FUN_805e5490(0x8094d030);
    }
    _DAT_8094cfec = &DAT_808384a0;
    DAT_8094d000 = DAT_8094d000 | 8;
    iVar1 = FUN_80135840(s_SNMPPARAM_80746abc,s_SECLEVEL__s_80746a90,auStack_98,&DAT_8094cff0);
    if (iVar1 == 0) {
      _DAT_8094cff0 = 1;
    }
    DAT_8094d000 = DAT_8094d000 | 0x10;
    iVar1 = FUN_80135840(s_SNMPPARAM_80746abc,s_STORAGETYPE__s_80746a74,auStack_98,&DAT_8094cff4);
    if (iVar1 == 0) {
      _DAT_8094cff4 = 3;
    }
    DAT_8094d000 = DAT_8094d000 | 0x20;
    iVar1 = FUN_80135840(s_SNMPPARAM_80746abc,s_ROW_STATUS__s_807470f0,auStack_98,0x8094cff8);
    if (iVar1 != 0) {
      _DAT_8094cffc = 0xffffffff;
      DAT_8094d000 = DAT_8094d000 | 0x40;
    }
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094d000)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    pcVar3 = (char *)(*param_5 + param_5[1] + -1);
    *pcVar3 = *pcVar3 + '\x01';
  }
  return &DAT_8094cfe0;
}


/* 0x803cf274 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cf274(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_3 + 0x1c);
  if ((*(int *)(param_3 + 0x20) == 0) && (0x13 < *(int *)(_DAT_8094d05c + 8))) {
    return 0xd;
  }
  iVar1 = FUN_803d0890(*puVar3);
  if (iVar1 == 0) {
    return 6;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
    if (*(int *)(param_2 + 4) < 0) {
      return 10;
    }
    if (3 < *(int *)(param_2 + 4)) {
      return 10;
    }
    if (*(int *)(param_2 + 4) == 2) {
      return 10;
    }
    break;
  case 2:
  case 4:
    if (*(int *)(param_2 + 4) < 1) {
      return 10;
    }
    if (3 < *(int *)(param_2 + 4)) {
      return 10;
    }
    break;
  case 3:
    break;
  case 5:
    if (*(int *)(param_2 + 4) < 1) {
      return 10;
    }
    if (3 < *(int *)(param_2 + 4)) {
      return 10;
    }
  default:
    goto switchD_803cf2f0_default;
  }
  if ((*(int *)(param_3 + 0x20) == 0) || (uVar2 = 0xc, puVar3[6] != 1)) {
switchD_803cf2f0_default:
    uVar2 = 0;
    if (*(int *)(param_3 + 8) == 0) {
      *(code **)(param_3 + 8) = FUN_803cf77c;
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803cf3c4 */

undefined4 FUN_803cf3c4(void)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  uVar3 = 2;
  if ((*(int *)(iVar4 + 0x18) != 6) && (uVar3 = 1, *(int *)(iVar4 + 0x18) != 0)) {
    if (*(int *)(iVar4 + 0x18) == 4) {
      *(undefined4 *)(iVar4 + 0x18) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar4 + 0x18) == 1) || (*(int *)(iVar4 + 0x18) == 2)) {
      iVar4 = FUN_803cef48(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x18) == 5) || (*(int *)(iVar4 + 0x18) == 3)) {
      iVar2 = FUN_803cef48(iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x18) = 3;
      }
      else {
        *(undefined4 *)(iVar4 + 0x18) = 2;
      }
    }
    uVar3 = 3;
    if (!bVar1) {
      uVar3 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar3;
  return 0;
}


/* 0x803cf4b8 */

undefined4 FUN_803cf4b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_808384c0);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = 0xd;
  }
  else {
    *(undefined4 *)(iVar2 + 0x14) = 3;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
    FUN_805e5050(iVar2 + 0x20,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803cf53c */

undefined4 FUN_803cf53c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [72];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [40];

  FUN_805e4eb0(auStack_60,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  auStack_60[*(int *)(*param_1 + 4)] = 0;
  FUN_80408034(auStack_a8,0x46,s__ld__s_808384c4,*(undefined4 *)(*param_1 + 4),auStack_60);
  if ((*(byte *)(param_1 + 8) & 0x40) == 0) {
LAB_803cf5f0:
    iVar1 = FUN_801362e8(s_SNMPPARAM_80746abc,s_ROW_STATUS__s_807470f0,auStack_a8,param_1[6]);
    if (iVar1 == 0) {
      return 5;
    }
    if (((*(byte *)(param_1 + 8) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPPARAM_80746abc,s_MPMODEL__s_80746a84,auStack_a8,param_1[1]),
       iVar1 == 0)) {
      return 5;
    }
    if (((*(byte *)(param_1 + 8) & 4) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPPARAM_80746abc,s_SECMODEL__s_80746a5c,auStack_a8,param_1[2]),
       iVar1 == 0)) {
      return 5;
    }
    if ((*(byte *)(param_1 + 8) & 8) != 0) {
      FUN_805e4eb0(auStack_38,*(undefined4 *)param_1[3],((undefined4 *)param_1[3])[1]);
      auStack_38[*(int *)(param_1[3] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPPARAM_80746abc,s_USERNAME___s__80746a9c,auStack_a8);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (((*(byte *)(param_1 + 8) & 0x10) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPPARAM_80746abc,s_SECLEVEL__s_80746a90,auStack_a8,param_1[4]),
       iVar1 == 0)) {
      return 5;
    }
    if (((*(byte *)(param_1 + 8) & 0x20) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPPARAM_80746abc,s_STORAGETYPE__s_80746a74,auStack_a8,param_1[5]),
       iVar1 == 0)) {
      return 5;
    }
    if (param_1[6] != 6) {
      uVar2 = 3;
      goto LAB_803cf75c;
    }
  }
  else {
    if (param_1[6] != 6) {
      FUN_801362e8(s_SNMPPARAM_80746abc,s_ROW_STATUS__s_807470f0,auStack_a8,5);
      goto LAB_803cf5f0;
    }
    FUN_801362e8(s_SNMPPARAM_80746abc,s_ROW_STATUS__s_807470f0,auStack_a8,6);
  }
  uVar2 = 2;
LAB_803cf75c:
  uVar2 = FUN_803d0704(param_1,uVar2);
  return uVar2;
}


/* 0x803cf77c */

undefined4 FUN_803cf77c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x18) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 5;
    if ((*(int *)(iVar3 + 0x18) != 3) && (uVar4 = 5, *(int *)(iVar3 + 0x18) != 2)) {
      uVar4 = 3;
      if (*(int *)(iVar3 + 0x18) != 1) goto LAB_803cf7e4;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    uVar4 = 3;
  }
LAB_803cf7e4:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803cf53c(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803cf810 */

undefined4
FUN_803cf810(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  piVar1 = (int *)FUN_805f84d4(0x24);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0xd;
  }
  else {
    FUN_805e5050(piVar1,0,0x24);
    iVar2 = FUN_800c42fc(param_1);
    *piVar1 = iVar2;
    if (*piVar1 == 0) {
      uVar3 = 0xd;
    }
    else {
      iVar2 = FUN_800c42fc(param_2);
      piVar1[3] = iVar2;
      if (piVar1[3] == 0) {
        uVar3 = 0xd;
      }
      else {
        piVar1[2] = param_3;
        piVar1[1] = param_4;
        piVar1[4] = param_5;
        piVar1[5] = param_6;
        piVar1[7] = -1;
        piVar1[6] = 1;
        FUN_805e5050(piVar1 + 8,0xff,1);
        FUN_803cf53c(piVar1,0,3);
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_800cbb00(&DAT_806b0dc0,piVar1);
      FUN_805f84f8(piVar1);
    }
  }
  return uVar3;
}


/* 0x803cf948 */

undefined4
FUN_803cf948(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  piVar1 = (int *)FUN_805f84d4(0x38);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  FUN_805e5050(piVar1,0,0x38);
  iVar2 = FUN_800c42fc(param_1);
  *piVar1 = iVar2;
  if (*piVar1 == 0) {
    uVar3 = 0xd;
  }
  else {
    iVar2 = FUN_800caf9c(&DAT_806e83a0);
    piVar1[1] = iVar2;
    if (piVar1[1] == 0) {
      uVar3 = 0xd;
    }
    else {
      iVar2 = FUN_800c3dd4(param_2);
      piVar1[2] = iVar2;
      if (piVar1[2] != 0) {
        piVar1[3] = param_5;
        piVar1[4] = param_6;
        iVar2 = FUN_800c42fc(param_3);
        piVar1[5] = iVar2;
        if (piVar1[5] == 0) {
          uVar3 = 0xd;
          goto LAB_803cfacc;
        }
        iVar2 = FUN_800c42fc(param_4);
        piVar1[6] = iVar2;
        if (piVar1[6] == 0) {
          uVar3 = 0xd;
          goto LAB_803cfacc;
        }
        piVar1[7] = param_9;
        if (param_7 == 0) {
          iVar2 = FUN_800c42fc(&DAT_808384cc);
        }
        else {
          iVar2 = FUN_800c3dd4(param_7);
        }
        piVar1[10] = iVar2;
        if (piVar1[10] != 0) {
          piVar1[0xb] = param_8;
          piVar1[0xc] = -1;
          piVar1[8] = 1;
          piVar1[9] = param_10;
          FUN_805e5050(piVar1 + 0xd,0xff,2);
          FUN_803ce990(piVar1,0,3);
          goto LAB_803cfacc;
        }
      }
      uVar3 = 0xd;
    }
  }
LAB_803cfacc:
  if (piVar1 != (int *)0x0) {
    FUN_800cbb00(&DAT_806b0d50,piVar1);
    FUN_805f84f8(piVar1);
  }
  return uVar3;
}


/* 0x803cfb24 */

bool FUN_803cfb24(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char local_40 [8];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  char local_24 [4];
  char local_20;

  local_38 = (char  [4])s_CommunityManagerReadOnly_808384d0._0_4_;
  local_34 = (char  [4])s_CommunityManagerReadOnly_808384d0._4_4_;
  local_30 = (char  [4])s_CommunityManagerReadOnly_808384d0._8_4_;
  local_2c = (char  [4])s_CommunityManagerReadOnly_808384d0._12_4_;
  local_28 = (char  [4])s_CommunityManagerReadOnly_808384d0._16_4_;
  local_24 = (char  [4])s_CommunityManagerReadOnly_808384d0._20_4_;
  local_20 = s_CommunityManagerReadOnly_808384d0[0x18];
  if (*param_1 < 10) {
    local_40[1] = 0;
    local_40[0] = (char)*param_1 + '0';
  }
  else {
    local_40[0] = '1';
    local_40[1] = 0x30;
    local_40[2] = 0;
  }
  iVar3 = param_1[7];
  uVar4 = 1;
  if (iVar3 != 2) {
    iVar5 = param_1[1];
  }
  else {
    uVar4 = 2;
    iVar5 = 2;
    FUN_805e52d0(local_38,s_CommunityManagerReadWrite_808384ec);
  }
  iVar1 = FUN_803cd798(local_40,local_40,uVar4,3);
  bVar2 = false;
  if (iVar1 == 0) {
    iVar1 = FUN_803cf948(local_40,param_1[4],local_40,local_40,param_1[9],param_1[8],0,0x5c0,3,
                         param_1[5]);
    bVar2 = false;
    if (iVar1 == 0) {
      iVar3 = FUN_803cf810(local_40,local_38,iVar5,iVar3 == 2,1,3);
      bVar2 = iVar3 == 0;
    }
  }
  return bVar2;
}


/* 0x803cfcc8 */

undefined4 FUN_803cfcc8(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char local_80 [4];
  char local_7c [4];
  undefined4 local_78;
  int local_70 [8];
  undefined4 local_50;
  int local_38 [6];
  undefined4 local_20;

  local_80 = (char  [4])s_stacktrapxx_80838508._0_4_;
  local_7c = (char  [4])s_stacktrapxx_80838508._4_4_;
  puVar3 = (undefined4 *)0x0;
  local_78._0_1_ = s_stacktrapxx_80838508[8];
  if (param_2 < 10) {
    local_78._2_2_ = s_stacktrapxx_80838508._10_2_;
    local_78._1_3_ = CONCAT12((char)param_2 + '0',local_78._2_2_);
    local_78 = CONCAT22(local_78._0_2_,local_78._2_2_) & 0xffff00ff;
  }
  else {
    local_78 = CONCAT13(local_78._0_1_,0x310000);
    local_78 = CONCAT22(local_78._0_2_,0x3000);
  }
  if (*param_1 == 0) {
    iVar2 = FUN_800c42fc(local_80);
    if (iVar2 != 0) {
      local_50 = 6;
      local_20 = 6;
      local_70[0] = iVar2;
      local_38[0] = iVar2;
      FUN_803ce990(local_70,0,2);
      FUN_803cf53c(local_38,0,2);
      FUN_800c4ce0(iVar2);
      goto LAB_803cfe48;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_800c3ad0(0,6);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_805e4eb0(*puVar3,param_1 + 7,4);
    uVar1 = FUN_800bfc48(*(undefined1 *)((int)param_1 + 9));
    iVar2 = FUN_803cf948(local_80,puVar3,s_stacktrap_80838514,local_80,0x5dc,3,0,0x5c0,3,uVar1);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_803cf810(local_80,s_CommunityManagerReadOnly_80838520,1,0,1,3), iVar2 == 0)) {
LAB_803cfe48:
      FUN_800c4ce0(puVar3);
      return 1;
    }
    FUN_800c4ce0(puVar3);
  }
  return 0;
}


/* 0x803cfe6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cfe6c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char local_60 [4];
  char local_5c [4];
  char local_58 [4];
  char local_54;
  char local_53;
  int local_50 [8];
  undefined4 local_30;
  byte local_1b;

  local_60 = (char  [4])s_comMgrAddrxxx_8083853c._0_4_;
  local_5c = (char  [4])s_comMgrAddrxxx_8083853c._4_4_;
  local_58 = (char  [4])s_comMgrAddrxxx_8083853c._8_4_;
  local_54 = s_comMgrAddrxxx_8083853c[0xc];
  local_53 = s_comMgrAddrxxx_8083853c[0xd];
  local_30 = 6;
  uVar1 = 0;
  if (*param_1 < 6) {
    if (*param_1 < 1) {
LAB_803cfef0:
      uVar1 = 0;
    }
    else {
      iVar4 = 0;
      if (0 < _DAT_8094d058[2]) {
        do {
          piVar3 = *(int **)(iVar4 * 4 + *_DAT_8094d058);
          if (((0xb < (int)((undefined4 *)*piVar3)[1]) &&
              (iVar2 = FUN_805e4e60(local_60,*(undefined4 *)*piVar3,10), iVar2 == 0)) &&
             ((uint)*(byte *)(*(int *)*piVar3 + 10) == *param_1 + 0x30U)) {
            local_50[0] = FUN_800c3dd4(*piVar3);
            if (local_50[0] == 0) goto LAB_803cfef0;
            local_1b = local_1b | 1;
            FUN_803ce990(local_50,0,2);
            FUN_800c4ce0(local_50[0]);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < _DAT_8094d058[2]);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x803cffe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803cffe0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char local_68 [4];
  char local_64 [4];
  undefined3 local_60;
  char cStack_5d;
  char local_5c;
  char local_5b;
  int local_58 [8];
  undefined4 local_38;
  byte local_23;
  char local_20 [16];

  local_68 = (char  [4])s_comMgrAddrxxx_8083854c._0_4_;
  local_64 = (char  [4])s_comMgrAddrxxx_8083854c._4_4_;
  _local_60 = s_comMgrAddrxxx_8083854c._8_4_;
  local_5c = s_comMgrAddrxxx_8083854c[0xc];
  local_5b = s_comMgrAddrxxx_8083854c[0xd];
  if (param_1[5] < 6) {
    local_60._2_1_ = (char)param_1[5] + '0';
    local_60._0_2_ = s_comMgrAddrxxx_8083854c._8_2_;
    if (*param_1 < 10) {
      local_5c = '\0';
      local_60._0_1_ = (char)((ushort)local_60._0_2_ >> 8);
      local_60._1_1_ = s_comMgrAddrxxx_8083854c[9];
      cStack_5d = (char)*param_1 + '0';
    }
    else {
      cStack_5d = '1';
      local_5c = '0';
      local_5b = '\0';
    }
  }
  local_58[0] = FUN_800c42fc(local_68);
  if (local_58[0] != 0) {
    local_38 = 6;
    local_23 = local_23 | 1;
    FUN_803ce990(local_58,0,2);
    FUN_800c4ce0(local_58[0]);
    iVar4 = 0;
    if (0 < _DAT_8094d058[2]) {
      do {
        piVar5 = *(int **)(iVar4 * 4 + *_DAT_8094d058);
        puVar3 = (undefined4 *)*piVar5;
        if (((0xb < (int)puVar3[1]) && (iVar1 = FUN_805e4e60(local_68,*puVar3,10), iVar1 == 0)) &&
           ((uint)*(byte *)(*(int *)*piVar5 + 10) == param_1[5] + 0x30U)) {
          return 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < _DAT_8094d058[2]);
    }
    local_20[1] = 0;
    local_20[0] = (char)param_1[5] + '0';
    iVar4 = FUN_800c42fc(local_20);
    if (iVar4 != 0) {
      iVar4 = FUN_803d4ad4(0,0,0,0xa0,iVar4);
      if (iVar4 == 0) {
        return 1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x14) + 4) == 0) {
        return 1;
      }
      iVar4 = FUN_803b2520();
      if (iVar4 == 0) {
        return 0;
      }
      FUN_800c4ce0(*(undefined4 *)(iVar4 + 0x14));
      uVar2 = FUN_800c42fc(&DAT_8083855c);
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      if ((*(int *)(iVar4 + 0x14) != 0) && (iVar1 = FUN_803d51ec(iVar4,0,3), iVar1 == 0)) {
        FUN_803b2468(iVar4);
        return 1;
      }
      FUN_803b2468(iVar4);
    }
  }
  return 0;
}

