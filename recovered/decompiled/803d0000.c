/* Ghidra pseudocode, grouped by entry address. */

/* 0x803d0238 */

undefined4 FUN_803d0238(int *param_1)

{
  undefined3 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char local_38 [4];
  char local_34 [4];
  char local_30 [2];
  undefined1 uStack_2e;
  char cStack_2d;
  char local_28 [4];
  char local_24 [4];
  undefined1 local_20 [3];
  char cStack_1d;
  char local_1c;
  char local_1b;
  char local_18 [8];

  local_38 = (char  [4])s_comMgrAddrx_80838560._0_4_;
  local_34 = (char  [4])s_comMgrAddrx_80838560._4_4_;
  _local_30 = s_comMgrAddrx_80838560._8_4_;
  local_28 = (char  [4])s_comMgrAddrxxx_8083856c._0_4_;
  local_24 = (char  [4])s_comMgrAddrxxx_8083856c._4_4_;
  _local_20 = s_comMgrAddrxxx_8083856c._8_4_;
  local_1c = s_comMgrAddrxxx_8083856c[0xc];
  local_1b = s_comMgrAddrxxx_8083856c[0xd];
  puVar2 = (undefined4 *)FUN_800c3ad0(0,6);
  if ((puVar2 != (undefined4 *)0x0) && (param_1[5] < 6)) {
    uVar1 = CONCAT21(local_20._0_2_,(char)param_1[5] + '0');
    if (*param_1 < 10) {
      local_1c = 0;
      _local_20 = CONCAT31(uVar1,(char)*param_1 + '0');
    }
    else {
      _local_20 = CONCAT31(uVar1,0x31);
      local_1c = 0x30;
      local_1b = '\0';
    }
    _uStack_2e = CONCAT11(local_20[2],cStack_2d);
    FUN_805e4eb0(*puVar2,*(undefined4 *)param_1[2],4);
    iVar3 = FUN_803cf948(local_28,puVar2,local_38,&DAT_8083857c,0x5dc,3,param_1[3],0x5c0,3,0);
    if (iVar3 == 0) {
      FUN_800c4ce0(puVar2);
      local_18[1] = 0;
      local_18[0] = (char)param_1[5] + '0';
      iVar3 = FUN_800c42fc(local_18);
      if (iVar3 != 0) {
        iVar3 = FUN_803d4ad4(0xffffffff,0,0xffffffff,0xa0,iVar3);
        if (iVar3 == 0) {
          return 1;
        }
        if (0 < *(int *)(*(int *)(iVar3 + 0x14) + 4)) {
          return 1;
        }
        iVar3 = FUN_803b2520();
        if (iVar3 == 0) {
          return 0;
        }
        FUN_800c4ce0(*(undefined4 *)(iVar3 + 0x14));
        uVar4 = FUN_800c42fc(local_38);
        *(undefined4 *)(iVar3 + 0x14) = uVar4;
        if ((*(int *)(iVar3 + 0x14) != 0) && (iVar5 = FUN_803d51ec(iVar3,0,3), iVar5 == 0)) {
          FUN_803b2468(iVar3);
          return 1;
        }
        FUN_803b2468(iVar3);
      }
    }
  }
  return 0;
}


/* 0x803d0470 */

bool FUN_803d0470(int *param_1)

{
  int iVar1;
  char local_90 [8];
  int local_88 [8];
  undefined4 local_68;
  byte local_53;
  int local_50 [6];
  undefined4 local_38;
  byte local_30;
  int local_28 [4];
  undefined4 local_18;
  byte local_10;

  if (*param_1 < 10) {
    local_90[1] = 0;
    local_90[0] = (char)*param_1 + '0';
  }
  else {
    local_90[0] = '1';
    local_90[1] = 0x30;
    local_90[2] = 0;
  }
  iVar1 = FUN_800c42fc(local_90);
  if (iVar1 != 0) {
    local_68 = 6;
    local_38 = 6;
    local_18 = 6;
    local_53 = local_53 | 1;
    local_30 = local_30 | 0x40;
    local_10 = local_10 | 0x10;
    local_88[0] = iVar1;
    local_50[0] = iVar1;
    local_28[0] = iVar1;
    FUN_803ce990(local_88,0,2);
    FUN_803cf53c(local_50,0,2);
    FUN_803cd514(local_28,0,2);
    FUN_800c4ce0(iVar1);
  }
  return iVar1 != 0;
}


/* 0x803d0558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0558(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = _DAT_8094d058;
  iVar4 = 0;
  *(undefined4 *)(_DAT_8094d058[1] + 4) = *param_1;
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  if (iVar2 != -1) {
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d058);
  }
  if (param_2 == 2) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_803cddec();
    return 0;
  }
  if (iVar2 == -1) {
    if (0x1d < _DAT_8094d058[2]) {
      return 0xd;
    }
    *(undefined4 *)(_DAT_8094d058[1] + 4) = *param_1;
    iVar2 = FUN_800cbc68();
    if (iVar2 == -1) {
      return 0xd;
    }
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d058);
  }
  if ((*(byte *)((int)param_1 + 0x35) & 2) != 0) {
    uVar3 = FUN_800bfcc4(param_1[9]);
    param_1[9] = uVar3;
  }
  if ((param_1[8] == 5) || (param_1[8] == 3)) {
    iVar2 = FUN_803cde6c(param_1);
    uVar3 = 2;
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    param_1[8] = uVar3;
  }
  iVar2 = FUN_803b5584(param_1);
  if (iVar2 == 0) {
    uVar3 = 0xd;
  }
  else {
    FUN_800cba58(0xb,&DAT_806b0d50,iVar4,iVar2);
    FUN_805e5050(iVar4 + 0x34,0xff,2);
    FUN_803b54d0(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x803d0704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0704(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = _DAT_8094d05c;
  iVar4 = 0;
  *(undefined4 *)(_DAT_8094d05c[1] + 4) = *param_1;
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  if (iVar2 != -1) {
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d05c);
  }
  if (param_2 == 2) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_803ceec8();
    return 0;
  }
  if (iVar2 == -1) {
    if (0x13 < _DAT_8094d05c[2]) {
      return 0xd;
    }
    *(undefined4 *)(_DAT_8094d05c[1] + 4) = *param_1;
    iVar2 = FUN_800cbc68();
    if (iVar2 == -1) {
      return 0xd;
    }
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d05c);
  }
  if ((param_1[6] == 5) || (param_1[6] == 3)) {
    iVar2 = FUN_803cef48(param_1);
    uVar3 = 2;
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    param_1[6] = uVar3;
  }
  iVar2 = FUN_803b5d74(param_1);
  if (iVar2 == 0) {
    uVar3 = 0xd;
  }
  else {
    FUN_800cba58(6,&DAT_806b0dc0,iVar4,iVar2);
    FUN_805e5050(iVar4 + 0x20,0xff,1);
    FUN_803b5cec(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x803d0890 */

uint FUN_803d0890(undefined4 *param_1)

{
  uint uVar1;

  if (param_1 != (undefined4 *)0x0) {
    if ((int)param_1[1] < 1) {
      return 0;
    }
    if (0x20 < (int)param_1[1]) {
      return 0;
    }
    if (((param_1[1] != 1) || (*(byte *)*param_1 < 0x31)) || (0x39 < *(byte *)*param_1)) {
      if (param_1[1] != 2) {
        if ((int)param_1[1] < 9) {
          return 1;
        }
        uVar1 = FUN_805e4e60(*param_1,s_stacktrap_80838580,9);
        return uVar1;
      }
      if (*(char *)*param_1 == '1') {
        return (uint)(((char *)*param_1)[1] != '0');
      }
      return 1;
    }
  }
  return 0;
}


/* 0x803d095c */

undefined4 FUN_803d095c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((0 < (int)param_1[1]) && (uVar1 = 0, (int)param_1[1] < 0x21)) {
      iVar2 = FUN_803d0890(param_1);
      uVar1 = 0;
      if ((iVar2 != 0) && (uVar1 = 1, 9 < (int)param_1[1])) {
        uVar1 = FUN_805e4e60(*param_1,s_comMgrAddr_8083858c,10);
      }
    }
  }
  return uVar1;
}


/* 0x803d09e0 */

undefined4 FUN_803d09e0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (0 < param_1[1]) {
      do {
        FUN_80408034(param_2,3,&DAT_808385b0,*(undefined1 *)(*param_1 + iVar2));
        iVar2 = iVar2 + 1;
        param_2 = param_2 + 2;
      } while (iVar2 < param_1[1]);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x803d0a70 */

undefined4 FUN_803d0a70(char *param_1,int *param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [2];
  undefined2 local_1e;

  bVar1 = false;
  iVar4 = 0;
  if (param_2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    do {
      if (*param_1 == '\0') break;
      FUN_805f3c44(param_1,&DAT_808385b8,auStack_20);
      param_1 = param_1 + 4;
      puVar2 = (undefined2 *)(*param_2 + iVar4);
      iVar4 = iVar4 + 2;
      *puVar2 = local_1e;
      if (0x14 < iVar4) {
        bVar1 = true;
      }
    } while (!bVar1);
    uVar3 = 0;
    if (!bVar1) {
      param_2[1] = iVar4;
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x803d0b1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0b1c(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  _DAT_8091dadc = param_2;
  return 1;
}


/* 0x803d0b48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0b48(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_803c93e0();
  *param_2 = iVar1 * 0x7c;
  _DAT_8091dae4 = param_2;
  return 1;
}


/* 0x803d0b8c */

void FUN_803d0b8c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_148 [72];
  undefined1 auStack_100 [40];
  undefined1 local_d8 [48];
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 *local_a0;
  undefined4 local_9c;
  undefined1 local_98 [48];
  undefined1 *local_68;
  undefined4 local_64;
  undefined1 auStack_60 [48];
  uint local_30;
  int local_2c;
  int local_28 [2];

  local_a8 = local_d8;
  local_a4 = 0;
  local_a0 = local_98;
  local_64 = 0;
  local_9c = 0;
  local_148[0] = 0;
  local_68 = local_a0;
LAB_803d0bf8:
  do {
    iVar1 = FUN_801370e8(s_SNMPUSERTABLE_807469c4,local_148);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_80135840(s_SNMPUSERTABLE_807469c4,s_STORAGETYPE__s_80746a74,local_148,&local_30);
  } while (iVar1 == 0);
  if (2 < local_30) goto code_r0x803d0c34;
  goto LAB_803d0dc0;
code_r0x803d0c34:
  uVar2 = FUN_801361a0(s_SNMPUSERTABLE_807469c4,s_NAME___s__8074702c,local_148);
  iVar1 = FUN_805e5570(auStack_100,uVar2,0x21);
  if (((iVar1 != 0) &&
      (iVar1 = FUN_80135840(s_SNMPUSERTABLE_807469c4,s_USM_AUTH_PROTO__s_807469f4,local_148,
                            &local_2c), iVar1 != 0)) &&
     (iVar1 = FUN_80135840(s_SNMPUSERTABLE_807469c4,s_USM_PRIV_PROTO__s_80746a08,local_148,local_28)
     , iVar1 != 0)) {
    uVar2 = 0;
    puVar3 = (undefined4 *)FUN_800cd82c(local_2c);
    uVar6 = 0;
    puVar4 = (undefined4 *)FUN_800cd890(local_28[0]);
    local_d8[0] = 0;
    local_98[0] = 0;
    local_a4 = 0;
    local_9c = 0;
    if ((puVar3 != (undefined4 *)0x0) && (local_2c - 1U < 2)) {
      uVar5 = FUN_801361a0(s_SNMPUSERTABLE_807469c4,s_USM_AUTH_KEY___s__80746a1c,local_148);
      iVar1 = FUN_805e5570(auStack_60,uVar5,0x29);
      if (iVar1 != 0) {
        uVar2 = FUN_803d0a70(auStack_60,&local_a8);
      }
    }
    if ((puVar4 != (undefined4 *)0x0) && (local_28[0] == 1)) {
      uVar5 = FUN_801361a0(s_SNMPUSERTABLE_807469c4,s_USM_PRIV_KEY___s__80746a30,local_148);
      iVar1 = FUN_805e5570(auStack_60,uVar5,0x29);
      if (iVar1 != 0) {
        uVar6 = FUN_803d0a70(auStack_60,&local_a0);
      }
    }
    if ((puVar3 == (undefined4 *)0x0 || puVar4 == (undefined4 *)0x0) ||
       (iVar1 = FUN_803d24c4(auStack_100,0,*puVar3,puVar3[1],*puVar4,puVar4[1],&local_a8,&local_a0,
                             uVar2,uVar6,local_30), iVar1 != 0)) {
LAB_803d0dc0:
      FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,local_148,6);
    }
  }
  goto LAB_803d0bf8;
}


/* 0x803d0e0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803d0e0c(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_2 = iVar1;
  iVar1 = *param_2;
  if (iVar1 != 0) {
    param_2[1] = (int)&DAT_808385a0;
    param_2[2] = 0;
    param_2[3] = 2;
    param_2[4] = 0x44;
    _DAT_8091dae0 = param_2;
    FUN_803d0b8c();
  }
  return iVar1 != 0;
}


/* 0x803d0e7c */

uint FUN_803d0e7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_803d0b1c();
  uVar2 = -(uint)(iVar1 != 1) | 1;
  iVar1 = FUN_803d0b48(param_1,param_3);
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_803d0e0c(param_1,param_4);
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x803d0f04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0f04(void)

{
  return _DAT_8091dadc;
}


/* 0x803d0f14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0f14(void)

{
  return _DAT_8091dae4;
}


/* 0x803d0f24 */

undefined4 FUN_803d0f24(void)

{
  return 0;
}


/* 0x803d0f2c */

undefined4 FUN_803d0f2c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803d0f3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d0f3c(undefined4 *param_1)

{
  *_DAT_8091dae4 = *param_1;
  return 0;
}


/* 0x803d0f5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d0f5c(int param_1)

{
  FUN_800cbb00(&DAT_806b0e40,*(undefined4 *)(param_1 * 4 + *_DAT_8091dae0));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8091dae0));
  FUN_800cbd80(_DAT_8091dae0,param_1);
  return;
}


/* 0x803d0fdc */

undefined4 FUN_803d0fdc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((((*(byte *)(param_1 + 0x40) & 8) != 0) &&
      (((iVar2 = FUN_800cad54(*(undefined4 *)(param_1 + 0x10),&DAT_806755c8), iVar2 == 0 ||
        ((*(byte *)(param_1 + 0x40) & 0x20) != 0)) ||
       (uVar1 = 0, (*(byte *)(param_1 + 0x40) & 0x40) != 0)))) &&
     (((iVar2 = FUN_800cad54(*(undefined4 *)(param_1 + 0x1c),&DAT_80675658), iVar2 == 0 ||
       ((*(byte *)(param_1 + 0x41) & 1) != 0)) || (uVar1 = 0, (*(byte *)(param_1 + 0x41) & 2) != 0))
     )) {
    iVar2 = FUN_800cad54(*(undefined4 *)(param_1 + 0x10),&DAT_806755c8);
    uVar1 = 1;
    if (iVar2 == 0) {
      iVar2 = FUN_800cad54(*(undefined4 *)(param_1 + 0x1c),&DAT_80675658);
      uVar1 = 0;
      if (iVar2 == 0) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x803d10c4 */

void FUN_803d10c4(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x38));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x3c));
  }
  return;
}


/* 0x803d1118 */

void FUN_803d1118(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_800c3dd4(*(undefined4 *)(param_2 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_800c3dd4(*(undefined4 *)(param_2 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}


/* 0x803d1168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d1168(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  piVar1 = _DAT_8091dae0;
  if (_DAT_8091dae0 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(_DAT_8091dae0[1] + 4) = in_stack_00000010;
    *(undefined4 *)(piVar1[1] + 0xc) = in_stack_00000014;
    iVar2 = FUN_800cbbd8(piVar1,in_a3);
    uVar3 = 0;
    if (iVar2 != -1) {
      uVar3 = *(undefined4 *)(iVar2 * 4 + *_DAT_8091dae0);
    }
  }
  return uVar3;
}


/* 0x803d11e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_803d11e4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  puVar8 = *(undefined4 **)(param_3 + 0x1c);
  if (*(int *)(puVar8[1] + 4) < 0x21) {
    iVar1 = FUN_803d095c(puVar8[1]);
    if (iVar1 == 0) {
      return 6;
    }
    iVar1 = FUN_800c3d58(_DAT_8091d420,*puVar8);
    if (iVar1 != 0) {
      return 10;
    }
    if (*(char *)(param_1 + 10) == '\v') {
      if (*(int *)(param_2 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_2 + 4)) {
        return 10;
      }
    }
    if ((*(char *)(param_1 + 10) == '\x06') || (*(char *)(param_1 + 10) == '\t')) {
      iVar1 = FUN_800b8c7c(param_4,0xe);
      if (iVar1 == 0) {
        return 6;
      }
      if (*(int *)(iVar1 + 4) != 3) {
        return 6;
      }
      iVar1 = FUN_800b8c7c(param_4,8);
      if (iVar1 == 0) {
        return 6;
      }
      iVar1 = FUN_800c3d58(*(undefined4 *)(iVar1 + 4),puVar8[1]);
      if (iVar1 != 0) goto LAB_803d12e8;
    }
    if ((((*(char *)(param_1 + 10) != '\x05') || ((*(byte *)(puVar8 + 0x10) & 8) == 0)) ||
        (bVar3 = 0xc, *(int *)(puVar8[0xe] + 4) << 1 == *(int *)(*(int *)(param_2 + 4) + 4))) &&
       (((*(char *)(param_1 + 10) != '\x06' || ((*(byte *)(puVar8 + 0x10) & 8) == 0)) ||
        (bVar3 = 0xc, *(int *)(puVar8[0xe] + 4) << 1 == *(int *)(*(int *)(param_2 + 4) + 4))))) {
      if ((*(char *)(param_1 + 10) == '\x04') &&
         (iVar1 = FUN_800cad54(*(undefined4 *)(param_2 + 4),&DAT_806755c8), iVar1 != 0)) {
        return 0xc;
      }
      if ((*(char *)(param_1 + 10) == '\a') &&
         (iVar1 = FUN_800cad54(*(undefined4 *)(param_2 + 4),&DAT_80675658), iVar1 != 0)) {
        return 0xc;
      }
      if ((*(char *)(param_1 + 10) == '\b') && ((*(byte *)(puVar8 + 0x10) & 8) != 0)) {
        iVar1 = FUN_800cad54(puVar8[4],&DAT_80675628);
        if (iVar1 == 0) {
          iVar4 = *(int *)(puVar8[0xf] + 4) << 1;
          iVar1 = *(int *)(*(int *)(param_2 + 4) + 4) + 8;
        }
        else {
          iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
          iVar1 = *(int *)(puVar8[0xf] + 4) << 1;
        }
        if (iVar1 != iVar4) {
          return 0xc;
        }
      }
      if ((*(char *)(param_1 + 10) == '\t') && ((*(byte *)(puVar8 + 0x10) & 8) != 0)) {
        iVar1 = FUN_800cad54(puVar8[4],&DAT_80675628);
        if (iVar1 == 0) {
          iVar4 = *(int *)(puVar8[0xf] + 4) << 1;
          iVar1 = *(int *)(*(int *)(param_2 + 4) + 4) + 8;
        }
        else {
          iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
          iVar1 = *(int *)(puVar8[0xf] + 4) << 1;
        }
        if (iVar1 != iVar4) {
          return 0xc;
        }
      }
      bVar3 = 0;
      if (*(char *)(param_1 + 10) == '\x03') {
        if ((*(byte *)(puVar8 + 0x10) & 8) == 0) {
          piVar7 = *(int **)(param_2 + 4);
          bVar3 = 10;
          if (0xd < *piVar7) {
            iVar1 = *(int *)(piVar7[1] + 0x30);
            puVar9 = (undefined4 *)(piVar7[1] + 0x34);
            iVar4 = (*piVar7 - iVar1) + -0xe;
            puVar10 = (undefined4 *)(piVar7[1] + iVar1 * 4 + 0x38);
            uVar2 = FUN_800c3ad0(0,iVar1);
            piVar7 = _DAT_8091dae0;
            *(undefined4 *)(_DAT_8091dae0[1] + 4) = uVar2;
            if (*(int *)(piVar7[1] + 4) != 0) {
              uVar2 = FUN_800c3ad0(0,iVar4);
              piVar7 = _DAT_8091dae0;
              *(undefined4 *)(_DAT_8091dae0[1] + 0xc) = uVar2;
              if (*(int *)(piVar7[1] + 0xc) == 0) {
                FUN_800c4ce0(*(undefined4 *)(piVar7[1] + 4));
              }
              else {
                iVar6 = 0;
                if (0 < iVar1) {
                  do {
                    uVar2 = *puVar9;
                    puVar9 = puVar9 + 1;
                    puVar5 = (undefined1 *)(**(int **)(_DAT_8091dae0[1] + 4) + iVar6);
                    iVar6 = iVar6 + 1;
                    *puVar5 = (char)uVar2;
                  } while (iVar6 < iVar1);
                }
                iVar1 = 0;
                if (0 < iVar4) {
                  do {
                    uVar2 = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar5 = (undefined1 *)(**(int **)(_DAT_8091dae0[1] + 0xc) + iVar1);
                    iVar1 = iVar1 + 1;
                    *puVar5 = (char)uVar2;
                  } while (iVar1 < iVar4);
                }
                iVar1 = FUN_800cbbd8(_DAT_8091dae0,0xa0);
                FUN_800c4ce0(*(undefined4 *)(_DAT_8091dae0[1] + 4));
                FUN_800c4ce0(*(undefined4 *)(_DAT_8091dae0[1] + 0xc));
                if (iVar1 == -1) {
                  return 0xc;
                }
                iVar1 = *(int *)(iVar1 * 4 + *_DAT_8091dae0);
                if ((*(int *)(iVar1 + 0x30) != 1) && (*(int *)(iVar1 + 0x30) != 2)) {
                  return 0xc;
                }
                if (puVar8[4] != 0) {
                  FUN_800c4d50(puVar8[4]);
                }
                uVar2 = FUN_800caf9c(*(undefined4 *)(iVar1 + 0x10));
                puVar8[4] = uVar2;
                if (puVar8[4] == 0) {
                  return 0xd;
                }
                if (puVar8[0xe] != 0) {
                  FUN_800c4ce0(puVar8[0xe]);
                }
                iVar4 = FUN_800cad54(puVar8[4],&DAT_806755c8);
                if (iVar4 != 0) {
                  uVar2 = FUN_800c3dd4(*(undefined4 *)(iVar1 + 0x38));
                  puVar8[0xe] = uVar2;
                  if (puVar8[0xe] == 0) {
                    return 0xd;
                  }
                }
                if (puVar8[7] != 0) {
                  FUN_800c4d50(puVar8[7]);
                }
                uVar2 = FUN_800caf9c(*(undefined4 *)(iVar1 + 0x1c));
                puVar8[7] = uVar2;
                if (puVar8[7] == 0) {
                  return 0xd;
                }
                if (puVar8[0xf] != 0) {
                  FUN_800c4ce0(puVar8[0xf]);
                }
                iVar4 = FUN_800cad54(puVar8[7],&DAT_80675658);
                if (iVar4 != 0) {
                  uVar2 = FUN_800c3dd4(*(undefined4 *)(iVar1 + 0x3c));
                  puVar8[0xf] = uVar2;
                  if (puVar8[0xf] == 0) {
                    return 0xd;
                  }
                }
                if (((*(byte *)(puVar8 + 0x10) & 0x20) != 0) &&
                   (*(int *)(puVar8[0xe] + 4) << 1 != *(int *)(puVar8[5] + 4))) {
                  return 0xc;
                }
                if (((*(byte *)(puVar8 + 0x10) & 0x40) != 0) &&
                   (*(int *)(puVar8[0xe] + 4) << 1 != *(int *)(puVar8[6] + 4))) {
                  return 0xc;
                }
                if (((*(byte *)((int)puVar8 + 0x41) & 1) != 0) &&
                   (*(int *)(puVar8[0xf] + 4) << 1 != *(int *)(puVar8[8] + 4))) {
                  return 0xc;
                }
                if (((*(byte *)((int)puVar8 + 0x41) & 2) != 0) &&
                   (*(int *)(puVar8[0xf] + 4) << 1 != *(int *)(puVar8[9] + 4))) {
                  return 0xc;
                }
                FUN_800c4d50(puVar8[3]);
                uVar2 = FUN_800c9adc(&DAT_808385c4);
                puVar8[3] = uVar2;
                if (puVar8[3] != 0) {
                  return 0;
                }
              }
            }
            bVar3 = 0xd;
          }
        }
        else {
          FUN_800c4d50(puVar8[3]);
          uVar2 = FUN_800c9adc(&DAT_808385c0);
          puVar8[3] = uVar2;
          bVar3 = -(puVar8[3] == 0) & 0xd;
        }
      }
    }
  }
  else {
LAB_803d12e8:
    bVar3 = 6;
  }
  return bVar3;
}


/* 0x803d18b0 */

undefined4 FUN_803d18b0(void)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  uVar3 = 2;
  if ((*(int *)(iVar4 + 0x30) != 6) && (uVar3 = 1, *(int *)(iVar4 + 0x30) != 0)) {
    if (*(int *)(iVar4 + 0x30) == 4) {
      *(undefined4 *)(iVar4 + 0x30) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar4 + 0x30) == 1) || (*(int *)(iVar4 + 0x30) == 2)) {
      iVar4 = FUN_803d0fdc(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x30) == 5) || (*(int *)(iVar4 + 0x30) == 3)) {
      iVar2 = FUN_803d0fdc(iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x30) = 3;
      }
      else {
        *(undefined4 *)(iVar4 + 0x30) = 2;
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


/* 0x803d19a4 */

undefined4 FUN_803d19a4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_808385c8);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 8) != 0) {
    uVar1 = FUN_800c9adc(&DAT_808385cc);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    uVar1 = 0xd;
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar1 = FUN_800c9adc(s_1_3_6_1_6_3_10_1_1_1_808385d0);
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      uVar1 = 0xd;
      if (*(int *)(iVar2 + 0x10) != 0) {
        uVar1 = FUN_800c42fc(&DAT_808385e8);
        *(undefined4 *)(iVar2 + 0x14) = uVar1;
        uVar1 = 0xd;
        if (*(int *)(iVar2 + 0x14) != 0) {
          uVar1 = FUN_800c42fc(&DAT_808385ec);
          *(undefined4 *)(iVar2 + 0x18) = uVar1;
          uVar1 = 0xd;
          if (*(int *)(iVar2 + 0x18) != 0) {
            uVar1 = FUN_800c9adc(s_1_3_6_1_6_3_10_1_2_1_808385f0);
            *(undefined4 *)(iVar2 + 0x1c) = uVar1;
            uVar1 = 0xd;
            if (*(int *)(iVar2 + 0x1c) != 0) {
              uVar1 = FUN_800c42fc(&DAT_80838608);
              *(undefined4 *)(iVar2 + 0x20) = uVar1;
              uVar1 = 0xd;
              if (*(int *)(iVar2 + 0x20) != 0) {
                uVar1 = FUN_800c42fc(&DAT_8083860c);
                *(undefined4 *)(iVar2 + 0x24) = uVar1;
                uVar1 = 0xd;
                if (*(int *)(iVar2 + 0x24) != 0) {
                  uVar1 = FUN_800c42fc(&DAT_80838610);
                  *(undefined4 *)(iVar2 + 0x28) = uVar1;
                  if (*(int *)(iVar2 + 0x28) == 0) {
                    uVar1 = 0xd;
                  }
                  else {
                    *(undefined4 *)(iVar2 + 0x2c) = 3;
                    *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
                    *(undefined4 *)(iVar2 + 0x38) = 0;
                    *(undefined4 *)(iVar2 + 0x3c) = 0;
                    FUN_805e5050(iVar2 + 0x40,0xff,2);
                    *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xdf;
                    *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xbf;
                    *(byte *)(iVar2 + 0x41) = *(byte *)(iVar2 + 0x41) & 0xfe;
                    *(byte *)(iVar2 + 0x41) = *(byte *)(iVar2 + 0x41) & 0xfd;
                    uVar1 = 0;
                    *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xf7;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x803d1b60 */

undefined4 FUN_803d1b60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_b0 [72];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [48];

  FUN_80408034(auStack_68,(*(undefined4 **)(param_1 + 4))[1] + 1,&DAT_80838614,
               **(undefined4 **)(param_1 + 4));
  FUN_80408034(auStack_b0,0x46,s__ld__s_80838618,*(undefined4 *)(*(int *)(param_1 + 4) + 4),
               auStack_68);
  if (*(int *)(param_1 + 0x30) != 3) {
    uVar1 = FUN_800cd790(*(undefined4 *)(param_1 + 0x10));
    if ((*(byte *)(param_1 + 0x40) & 0x20) != 0) {
      FUN_803d1f84(uVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x38));
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
      uVar2 = FUN_800c42fc(&DAT_80838620);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
    }
    if ((*(byte *)(param_1 + 0x40) & 0x40) != 0) {
      FUN_803d1f84(uVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38));
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
      uVar2 = FUN_800c42fc(&DAT_80838624);
      *(undefined4 *)(param_1 + 0x18) = uVar2;
    }
    FUN_800cd790(*(undefined4 *)(param_1 + 0x1c));
    if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
      FUN_803d1f84(uVar1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x3c));
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
      uVar2 = FUN_800c42fc(&DAT_80838628);
      *(undefined4 *)(param_1 + 0x20) = uVar2;
    }
    if ((*(byte *)(param_1 + 0x41) & 2) != 0) {
      FUN_803d1f84(uVar1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x3c));
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
      uVar1 = FUN_800c42fc(&DAT_8083862c);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
    }
  }
  if (*(int *)(param_1 + 0x30) == 6) {
    FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_b0,6);
    FUN_803d2900(param_1,2);
    return 0;
  }
  FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_b0,5);
  if (((*(byte *)(param_1 + 0x41) & 0x10) != 0) &&
     (iVar3 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_b0,
                           *(undefined4 *)(param_1 + 0x30)), iVar3 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 0x40) & 0x10) == 0) {
LAB_803d1df0:
    if ((*(byte *)(param_1 + 0x40) & 0x80) != 0) {
      iVar3 = FUN_800cd790(*(undefined4 *)(param_1 + 0x1c));
      iVar4 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_USM_PRIV_PROTO__s_80746a08,auStack_b0,iVar3);
      if (iVar4 == 0) goto LAB_803d1e74;
      if (iVar3 == 1) {
        iVar3 = FUN_803d09e0(*(undefined4 *)(param_1 + 0x3c),auStack_40);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_80136c58(s_SNMPUSERTABLE_807469c4,s_USM_PRIV_KEY___s__80746a30,auStack_b0,
                                 auStack_40), iVar3 == 0)) goto LAB_803d1e74;
      }
    }
    if (((*(byte *)(param_1 + 0x41) & 8) != 0) &&
       (iVar3 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_STORAGETYPE__s_80746a74,auStack_b0,
                             *(undefined4 *)(param_1 + 0x2c)), iVar3 == 0)) {
      return 5;
    }
    if (*(int *)(param_1 + 0x30) == 6) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    uVar1 = FUN_803d2900(param_1,uVar1);
  }
  else {
    iVar3 = FUN_800cd790(*(undefined4 *)(param_1 + 0x10));
    iVar4 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_USM_AUTH_PROTO__s_807469f4,auStack_b0,iVar3);
    if (iVar4 != 0) {
      if (iVar3 - 1U < 2) {
        iVar3 = FUN_803d09e0(*(undefined4 *)(param_1 + 0x38),auStack_40);
        if (iVar3 == 0) goto LAB_803d1e74;
        iVar3 = FUN_80136c58(s_SNMPUSERTABLE_807469c4,s_USM_AUTH_KEY___s__80746a1c,auStack_b0,
                             auStack_40);
        if (iVar3 == 0) {
          return 5;
        }
      }
      goto LAB_803d1df0;
    }
LAB_803d1e74:
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x803d1ef0 */

undefined4 FUN_803d1ef0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x30) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 5;
    if ((*(int *)(iVar3 + 0x30) != 3) && (uVar4 = 5, *(int *)(iVar3 + 0x30) != 2)) {
      uVar4 = 3;
      if (*(int *)(iVar3 + 0x30) != 1) goto LAB_803d1f58;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
    uVar4 = 3;
  }
LAB_803d1f58:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803d1b60(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803d1f84 */

void FUN_803d1f84(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 1) {
    FUN_803d1fd4(param_2,param_3);
  }
  else if (param_1 == 2) {
    FUN_803d21f4(param_2,param_3);
  }
  return;
}


/* 0x803d1fd4 */

void FUN_803d1fd4(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_160 [64];
  byte local_120 [64];
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [100];
  int local_3c;

  if (param_1[1] != 0) {
    iVar8 = param_2[1];
    FUN_805e4eb0(auStack_e0,*param_1,param_2[1]);
    local_3c = (param_1[1] - param_2[1]) + -1;
    if (local_3c < 0) {
      local_3c = (param_1[1] - param_2[1]) + 0xe;
    }
    iVar5 = param_2[1];
    local_3c = local_3c >> 4;
    FUN_805e4eb0(local_160,*param_2,iVar5);
    iVar6 = 0;
    if (0 < local_3c) {
      iVar7 = iVar8;
      do {
        FUN_805e4eb0(local_160 + iVar5,auStack_e0,iVar8);
        FUN_80055270(auStack_a0);
        FUN_80054b50(auStack_a0,local_160,iVar5 + iVar8);
        FUN_8005502c(local_160,auStack_a0);
        iVar5 = 0;
        pbVar4 = local_160;
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar6 * 0x10 + iVar5;
          iVar2 = iVar7 + iVar5;
          iVar5 = iVar5 + 1;
          local_120[iVar3] = bVar1 ^ *(byte *)(*param_1 + iVar2);
        } while (iVar5 < 0x10);
        iVar5 = 0x10;
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar6 < local_3c);
    }
    pbVar4 = local_160;
    FUN_805e4eb0(pbVar4 + iVar5,auStack_e0,iVar8);
    FUN_80055270(auStack_a0);
    FUN_80054b50(auStack_a0,pbVar4,iVar5 + iVar8);
    FUN_8005502c(pbVar4,auStack_a0);
    iVar5 = 0;
    if (0 < (param_1[1] - iVar8) + iVar6 * -0x10) {
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        local_120[iVar6 * 0x10 + iVar5] = bVar1 ^ *(byte *)(*param_1 + iVar6 * 0x10 + iVar8 + iVar5)
        ;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (param_1[1] - iVar8) + iVar6 * -0x10);
    }
    FUN_805e4eb0(*param_2,local_120,param_2[1]);
  }
  return;
}


/* 0x803d21f4 */

/* WARNING: Removing unreachable block (ram,0x803d22ac) */
/* WARNING: Removing unreachable block (ram,0x803d22bc) */
/* WARNING: Removing unreachable block (ram,0x803d22c4) */

void FUN_803d21f4(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte local_130 [64];
  byte local_f0 [64];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  undefined4 *local_54;
  int local_4c;
  byte *local_44;

  iVar7 = 0x14;
  if (param_1[1] != 0) {
    local_54 = param_2;
    if (param_1[1] == 0x20) {
      FUN_805e4eb0(auStack_b0,*param_1,0x10);
      iVar7 = 0x10;
      iVar10 = 0x10;
      local_4c = 0;
      iVar6 = local_54[1] + -4;
    }
    else {
      iVar10 = param_2[1];
      FUN_805e4eb0(auStack_b0,*param_1,param_2[1]);
      iVar6 = local_54[1];
      local_4c = ((param_1[1] - local_54[1]) + -1) / 0x14;
    }
    FUN_805e4eb0(local_130,*local_54,iVar6);
    iVar8 = 0;
    if (0 < local_4c) {
      local_44 = local_f0;
      iVar9 = 0;
      iVar11 = iVar10;
      do {
        FUN_805e4eb0(local_130 + iVar6,auStack_b0,iVar10);
        uVar2 = FUN_8004a224();
        FUN_8004a3c8(auStack_70,uVar2);
        FUN_8004a4b8(auStack_70,local_130,iVar6 + iVar10);
        FUN_8004a4e0(auStack_70,local_130,auStack_60);
        iVar6 = 0;
        if (iVar7 != 0) {
          pbVar5 = local_130;
          do {
            bVar1 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            iVar4 = iVar9 + iVar6;
            iVar3 = iVar11 + iVar6;
            iVar6 = iVar6 + 1;
            local_44[iVar4] = bVar1 ^ *(byte *)(*param_1 + iVar3);
          } while (iVar6 < iVar7);
        }
        iVar11 = iVar11 + iVar7;
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + iVar7;
        iVar6 = iVar7;
      } while (iVar8 < local_4c);
    }
    pbVar5 = local_130;
    FUN_805e4eb0(pbVar5 + iVar6,auStack_b0,iVar10);
    uVar2 = FUN_8004a224();
    FUN_8004a3c8(auStack_70,uVar2);
    FUN_8004a4b8(auStack_70,pbVar5,iVar6 + iVar10);
    FUN_8004a4e0(auStack_70,pbVar5,auStack_60);
    iVar8 = iVar8 * iVar7;
    iVar7 = 0;
    if (0 < (param_1[1] - iVar10) - iVar8) {
      do {
        local_f0[iVar8 + iVar7] = *pbVar5 ^ *(byte *)(*param_1 + iVar10 + iVar8 + iVar7);
        iVar7 = iVar7 + 1;
        pbVar5 = pbVar5 + 1;
      } while (iVar7 < (param_1[1] - iVar10) - iVar8);
    }
    FUN_805e4eb0(*local_54,local_f0,local_54[1]);
  }
  return;
}


/* 0x803d24c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803d24c4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,int param_9,int param_10,
            int param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];

  iVar7 = param_11;
  iVar3 = param_10;
  iVar8 = param_9;
  puVar2 = param_8;
  puVar1 = param_7;
  local_res8 = param_3;
  local_resc = param_4;
  piVar4 = (int *)FUN_805f84d4(0x44);
  if ((piVar4 == (int *)0x0) || (FUN_80604a5c(piVar4,0x44), 9 < *(int *)(_DAT_8091dae0 + 8))) {
    return 0xd;
  }
  if (param_2 == 0) {
    iVar5 = FUN_800c3dd4(_DAT_8091d420);
  }
  else {
    iVar5 = FUN_800c42fc(param_2);
  }
  iVar6 = FUN_800c42fc(param_1);
  if (iVar5 == 0 || iVar6 == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  *piVar4 = iVar5;
  piVar4[1] = iVar6;
  iVar5 = FUN_800c3dd4();
  piVar4[2] = iVar5;
  if (piVar4[2] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c9adc(&DAT_80838630);
  piVar4[3] = iVar5;
  if (piVar4[3] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800caf9c(&local_res8);
  piVar4[4] = iVar5;
  if (piVar4[4] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c42fc(&DAT_80838634);
  piVar4[5] = iVar5;
  if (piVar4[5] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c42fc(&DAT_80838638);
  piVar4[6] = iVar5;
  if (piVar4[6] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800caf9c(&param_5);
  piVar4[7] = iVar5;
  if (piVar4[7] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c42fc(&DAT_8083863c);
  piVar4[8] = iVar5;
  if (piVar4[8] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c42fc(&DAT_80838640);
  piVar4[9] = iVar5;
  if (piVar4[9] == 0) {
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  iVar5 = FUN_800c42fc(&DAT_80838644);
  piVar4[10] = iVar5;
  if (piVar4[10] == 0) {
LAB_803d26f4:
    uVar9 = 0xd;
    goto LAB_803d28ac;
  }
  piVar4[0xb] = iVar7;
  piVar4[0xd] = -1;
  piVar4[0xc] = 1;
  iVar7 = FUN_800cad54(piVar4[4],&DAT_806755f8);
  if (iVar7 == 0) {
    if (iVar8 == 0) {
      FUN_805e4eb0(auStack_68,*puVar1,puVar1[1]);
      auStack_68[puVar1[1]] = 0;
      iVar8 = FUN_800cdff0(1,_DAT_8091d420);
      piVar4[0xe] = iVar8;
    }
    else {
      iVar8 = FUN_800c3dd4(puVar1);
      piVar4[0xe] = iVar8;
      if (piVar4[0xe] == 0) goto LAB_803d26f4;
    }
    iVar8 = FUN_800cad54(piVar4[7],&LAB_80675688);
    if (iVar8 != 0) goto LAB_803d2884;
    if (iVar3 == 0) {
      FUN_805e4eb0(auStack_48,*puVar2,puVar2[1]);
      auStack_48[puVar2[1]] = 0;
      uVar9 = 1;
LAB_803d286c:
      iVar8 = FUN_800cdff0(uVar9,_DAT_8091d420,auStack_48);
      piVar4[0xf] = iVar8;
    }
    else {
LAB_803d2820:
      iVar8 = FUN_800c3dd4(puVar2);
      piVar4[0xf] = iVar8;
      if (piVar4[0xf] == 0) {
        uVar9 = 0xd;
        goto LAB_803d28ac;
      }
    }
  }
  else {
    iVar7 = FUN_800cad54(piVar4[4],&DAT_80675628);
    if (iVar7 == 0) {
      if (iVar8 == 0) {
        FUN_805e4eb0(auStack_68,*puVar1,puVar1[1]);
        auStack_68[puVar1[1]] = 0;
        iVar8 = FUN_800cdff0(2,_DAT_8091d420);
        piVar4[0xe] = iVar8;
      }
      else {
        iVar8 = FUN_800c3dd4(puVar1);
        piVar4[0xe] = iVar8;
        uVar9 = 0xd;
        if (piVar4[0xe] == 0) goto LAB_803d28ac;
      }
      iVar8 = FUN_800cad54(piVar4[7],&LAB_80675688);
      if (iVar8 == 0) {
        if (iVar3 != 0) goto LAB_803d2820;
        FUN_805e4eb0(auStack_48,*puVar2,puVar2[1]);
        auStack_48[puVar2[1]] = 0;
        uVar9 = 2;
        goto LAB_803d286c;
      }
    }
    else {
      piVar4[0xe] = 0;
    }
LAB_803d2884:
    piVar4[0xf] = 0;
  }
  FUN_805e5050(piVar4 + 0x10,0xff,2);
  uVar9 = FUN_803d1b60(piVar4,0,3);
LAB_803d28ac:
  if (piVar4 != (int *)0x0) {
    FUN_800cbb00(&DAT_806b0e40,piVar4);
    FUN_805f84f8(piVar4);
  }
  return uVar9;
}


/* 0x803d2900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d2900(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  piVar1 = _DAT_8091dae0;
  *(undefined4 *)(_DAT_8091dae0[1] + 4) = *param_1;
  iVar6 = 0;
  *(undefined4 *)(piVar1[1] + 0xc) = param_1[1];
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  piVar1 = _DAT_8091dae0;
  if (iVar2 != -1) {
    iVar6 = *(int *)(iVar2 * 4 + *_DAT_8091dae0);
  }
  if (param_2 == 2) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_803d0f5c();
    return 0;
  }
  if (iVar2 == -1) {
    if (9 < _DAT_8091dae0[2]) {
      return 0xd;
    }
    *(undefined4 *)(_DAT_8091dae0[1] + 4) = *param_1;
    *(undefined4 *)(piVar1[1] + 0xc) = param_1[1];
    iVar2 = FUN_800cbc68();
    if (iVar2 == -1) {
      return 0xd;
    }
    iVar6 = *(int *)(iVar2 * 4 + *_DAT_8091dae0);
  }
  if ((param_1[0xc] == 5) || (param_1[0xc] == 3)) {
    iVar2 = FUN_803d0fdc(param_1);
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    param_1[0xc] = uVar3;
  }
  FUN_800cba58(0xc,&DAT_806b0e40,iVar6,param_1);
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = iVar2 + 7;
    }
    iVar4 = iVar4 >> 3;
    uVar5 = iVar2 + iVar4 * -8;
    if (((int)(uint)*(byte *)((int)param_1 + iVar4 + 0x40) >> (uVar5 & 0x1f) & 1U) != 0) {
      *(byte *)(iVar6 + iVar4 + 0x40) =
           *(byte *)(iVar6 + iVar4 + 0x40) | (byte)(1 << (uVar5 & 0x1f));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  if (*(int *)(iVar6 + 0x38) != 0) {
    FUN_800c4ce0(*(undefined4 *)(iVar6 + 0x38));
  }
  *(undefined4 *)(iVar6 + 0x38) = param_1[0xe];
  param_1[0xe] = 0;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    FUN_800c4ce0(*(undefined4 *)(iVar6 + 0x3c));
  }
  *(undefined4 *)(iVar6 + 0x3c) = param_1[0xf];
  param_1[0xf] = 0;
  return 0;
}


/* 0x803d2b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803d2b20(int *param_1)

{
  int iVar1;
  int local_10 [2];

  local_10[0] = 0;
  _DAT_8094d0cc = param_1;
  iVar1 = FUN_803c93e0();
  *param_1 = iVar1 * 0x2df;
  FUN_803c05c8();
  iVar1 = FUN_80135840(&DAT_80746990,s_SNMPV3ONLY__s_807469a4,&DAT_808388e0,local_10);
  if (iVar1 == 0) {
    FUN_803c05f4();
  }
  else {
    _DAT_8091dae8 = (uint)(local_10[0] == 1);
    FUN_803c05f4();
  }
  return iVar1 != 0;
}


/* 0x803d2bd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803d2bd4(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = (int)&DAT_80838898;
    param_1[2] = 0;
    param_1[3] = 2;
    param_1[4] = 0x20;
    _DAT_8094d0d0 = param_1;
    FUN_803d40a4(s_ManagerReadView_808388e4,s_1_0_8802_808388f4,&DAT_80838900,1);
    FUN_803d40a4(s_ManagerReadView_80838904,s_1_2_840_10006_300_43_80838914,&DAT_8083892c,1);
    FUN_803d40a4(s_ManagerReadView_80838930,s_1_3_6_1_80838940,&DAT_80838948,1);
    FUN_803d40a4(s_ManagerWriteView_8083894c,s_1_3_6_1_80838960,&DAT_80838968,1);
    FUN_803d40a4(s_ManagerWriteView_8083896c,s_1_3_6_1_6_3_16_1_2_80838980,&DAT_80838994,1);
    FUN_803d40a4(s_ManagerWriteView_80838998,s_1_3_6_1_6_3_16_1_808389ac,&DAT_808389c0,2);
    FUN_803d40a4(s_ManagerWriteView_808389c4,s_1_0_8802_808389d8,&DAT_808389e4,1);
    FUN_803d40a4(s_ManagerWriteView_808389e8,s_1_2_840_10006_300_43_808389fc,&DAT_80838a14,1);
    FUN_803d40a4(s_OperatorReadView_80838a18,s_1_3_6_1_4_1_11_2_14_4_80838a2c,&DAT_80838a44,2);
    FUN_803d40a4(s_OperatorReadView_80838a48,s_1_3_6_1_4_1_11_2_14_11_5_1_7_1_5_80838a5c,
                 &DAT_80838a80,2);
    FUN_803d40a4(s_OperatorReadView_80838a84,s_1_3_6_1_6_3_15_1_2_0_0_0_80838a98,&DAT_80838ab4,2);
    FUN_803d40a4(s_OperatorReadView_80838abc,s_1_3_6_1_6_3_15_1_2_2_1_7_80838ad0,&DAT_80838aec,1);
    FUN_803d40a4(s_OperatorReadView_80838af0,s_1_3_6_1_6_3_15_1_2_2_1_10_80838b04,&DAT_80838b20,1);
    FUN_803d40a4(s_OperatorReadView_80838b24,s_1_3_6_1_6_3_16_80838b38,&DAT_80838b48,2);
    FUN_803d40a4(s_OperatorReadView_80838b4c,s_1_3_6_1_6_3_18_80838b60,&DAT_80838b70,2);
    FUN_803d40a4(s_OperatorReadView_80838b74,s_1_3_6_1_80838b88,&DAT_80838b90,1);
    FUN_803d40a4(s_OperatorReadView_80838b94,s_1_0_8802_80838ba8,&DAT_80838bb4,1);
    FUN_803d40a4(s_DiscoverView_80838bb8,s_1_3_6_1_4_1_11_2_16_80838bc8,&DAT_80838bdc,1);
    FUN_803d40a4(s_DiscoverView_80838be0,s_1_3_6_1_80838bf0,&DAT_80838bf8,2);
    FUN_803d40a4(s_DiscoverView_80838bfc,s_1_3_6_1_6_3_15_1_2_0_0_0_80838c0c,&DAT_80838c28,2);
    FUN_803d40a4(s_DiscoverView_80838c30,s_1_3_6_1_6_3_15_1_2_2_1_7_80838c40,&DAT_80838c5c,1);
    FUN_803d40a4(s_DiscoverView_80838c60,s_1_3_6_1_6_3_15_1_2_2_1_10_80838c70,&DAT_80838c8c,1);
  }
  return iVar1 != 0;
}


/* 0x803d2f04 */

uint FUN_803d2f04(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  iVar1 = FUN_803d2b20();
  uVar2 = -(uint)(iVar1 != 1) | 1;
  iVar1 = FUN_803d2bd4(param_2);
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  FUN_803c05c8();
  iVar1 = FUN_80135840(&DAT_80746990,s_SNMP_ACCESS__s_807469b4,&DAT_80838c90,local_18);
  if (iVar1 == 0) {
    FUN_803c05f4();
    uVar2 = 0;
  }
  else {
    if (local_18[0] == 1) {
      FUN_803d45d0(1);
    }
    FUN_803c05f4();
  }
  return uVar2;
}


/* 0x803d2fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d2fb8(void)

{
  return _DAT_8094d0cc;
}


/* 0x803d2ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d2ff8(int param_1)

{
  FUN_800cbb00(&DAT_806b0ed0,*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d0));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d0));
  FUN_800cbd80(_DAT_8094d0d0,param_1);
  return;
}


/* 0x803d3080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d3080(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  piVar1 = _DAT_8094d0d0;
  *(undefined4 *)(_DAT_8094d0d0[1] + 4) = in_stack_00000010;
  *(undefined4 *)(piVar1[1] + 0xc) = in_stack_00000014;
  iVar2 = FUN_800cbbd8(piVar1,in_a3);
  uVar3 = 0;
  if (iVar2 != -1) {
    uVar3 = *(undefined4 *)(iVar2 * 4 + *_DAT_8094d0d0);
  }
  return uVar3;
}


/* 0x803d310c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803d310c(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = (int)&DAT_808388a8;
    param_1[2] = 0;
    param_1[3] = 4;
    param_1[4] = 0x30;
    _DAT_8094d0d4 = param_1;
    FUN_803d4228(PTR_s_ManagerPriv_80838654,s_ManagerReadView_80838c94,s_ManagerWriteView_80838ca4,
                 s_ManagerReadView_80838cb8,3,3);
    FUN_803d4228(PTR_s_ManagerAuth_80838658,s_ManagerReadView_80838cc8,s_ManagerWriteView_80838cd8,
                 s_ManagerReadView_80838cec,3,2);
    FUN_803d4228(PTR_s_OperatorAuth_8083865c,s_OperatorReadView_80838cfc,s_DiscoverView_80838d10,
                 s_OperatorReadView_80838d20,3,2);
    FUN_803d4228(PTR_s_OperatorNoAuth_80838660,s_OperatorReadView_80838d34,s_DiscoverView_80838d48,
                 s_OperatorReadView_80838d58,3,1);
    FUN_803d4228(PTR_s_ComManagerRW_80838664,s_ManagerReadView_80838d6c,s_ManagerWriteView_80838d7c,
                 s_ManagerReadView_80838d90,2,1);
    FUN_803d4228(PTR_s_ComManagerRW_80838664,s_ManagerReadView_80838da0,s_ManagerWriteView_80838db0,
                 s_ManagerReadView_80838dc4,1,1);
    FUN_803d4228(PTR_s_ComManagerR_80838668,s_ManagerReadView_80838dd4,s_DiscoverView_80838de4,
                 s_ManagerReadView_80838df4,2,1);
    FUN_803d4228(PTR_s_ComManagerR_80838668,s_ManagerReadView_80838e04,s_DiscoverView_80838e14,
                 s_ManagerReadView_80838e24,1,1);
    FUN_803d4228(PTR_s_ComOperatorRW_8083866c,s_OperatorReadView_80838e34,
                 s_OperatorReadView_80838e48,s_OperatorReadView_80838e5c,2,1);
    FUN_803d4228(PTR_s_ComOperatorRW_8083866c,s_OperatorReadView_80838e70,
                 s_OperatorReadView_80838e84,s_OperatorReadView_80838e98,1,1);
    FUN_803d4228(PTR_s_ComOperatorR_80838670,s_OperatorReadView_80838eac,s_DiscoverView_80838ec0,
                 s_OperatorReadView_80838ed0,2,1);
    FUN_803d4228(PTR_s_ComOperatorR_80838670,s_OperatorReadView_80838ee4,s_DiscoverView_80838ef8,
                 s_OperatorReadView_80838f08,1,1);
  }
  return iVar1 != 0;
}


/* 0x803d3378 */

uint FUN_803d3378(void)

{
  int iVar1;

  iVar1 = FUN_803d310c();
  return -(uint)(iVar1 != 1) | 1;
}


/* 0x803d33a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d33a4(int param_1)

{
  FUN_800cbb00(&DAT_806b0f10,*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d4));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d4));
  FUN_800cbd80(_DAT_8094d0d4,param_1);
  return;
}


/* 0x803d342c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d342c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;

  piVar1 = _DAT_8094d0d4;
  *(undefined4 *)(_DAT_8094d0d4[1] + 4) = in_stack_00000010;
  *(undefined4 *)(piVar1[1] + 0xc) = in_stack_00000014;
  *(undefined4 *)(piVar1[1] + 0x14) = in_stack_00000018;
  *(undefined4 *)(piVar1[1] + 0x1c) = in_stack_0000001c;
  iVar2 = FUN_800cbbd8(piVar1,in_a3);
  uVar3 = 0;
  if (iVar2 != -1) {
    uVar3 = *(undefined4 *)(iVar2 * 4 + *_DAT_8094d0d4);
  }
  return uVar3;
}


/* 0x803d34d0 */

void FUN_803d34d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_48 [40];
  undefined1 *local_20;
  undefined4 local_1c;

  uVar2 = 0;
  local_20 = local_48;
  local_48[0] = 0;
  local_1c = 0;
  while( true ) {
    puVar1 = (undefined4 *)FUN_803d36ac(0xffffffff,0,0xffffffff,0xa1,uVar2,&local_20);
    if (puVar1 == (undefined4 *)0x0) break;
    if (puVar1[4] == 1) {
      FUN_803d441c(puVar1,3);
    }
    uVar2 = *puVar1;
    FUN_805e4eb0(local_48,*(undefined4 *)puVar1[1],((undefined4 *)puVar1[1])[1]);
    local_1c = *(undefined4 *)(puVar1[1] + 4);
  }
  return;
}


/* 0x803d3588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803d3588(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = (int)&DAT_808388c8;
    param_1[2] = 0;
    param_1[3] = 2;
    param_1[4] = 0x1c;
    _DAT_8094d0d8 = param_1;
    FUN_803d34d0();
  }
  return iVar1 != 0;
}


/* 0x803d35f8 */

uint FUN_803d35f8(void)

{
  int iVar1;

  iVar1 = FUN_803d3588();
  return -(uint)(iVar1 != 1) | 1;
}


/* 0x803d3624 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d3624(int param_1)

{
  FUN_800cbb00(&DAT_806b0f70,*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d8));
  FUN_805f84f8(*(undefined4 *)(param_1 * 4 + *_DAT_8094d0d8));
  FUN_800cbd80(_DAT_8094d0d8,param_1);
  return;
}


/* 0x803d36a4 */

undefined4 FUN_803d36a4(void)

{
  return 1;
}


/* 0x803d36ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803d36ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_f0 [72];
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [40];
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [2];

  while( true ) {
    FUN_80604a5c(&DAT_8094d060,0x1c);
    if (param_4 == 0xa0) {
      FUN_805e4eb0(auStack_a8,*param_6,param_6[1]);
      auStack_a8[param_6[1]] = 0;
      FUN_80408034(auStack_f0,0x46,s__ld__ld__s_80838f2c,param_5,param_6[1],auStack_a8);
      iVar1 = FUN_80135704(s_SNMPGRP_80746a44,auStack_f0);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    else {
      FUN_805e5050(auStack_80,0x20,0x20);
      FUN_80408034(auStack_60,param_6[1] + 1,&DAT_80838f38,*param_6);
      iVar1 = FUN_805e5490(auStack_60);
      FUN_805e54c0(auStack_60,auStack_80,0x20 - iVar1);
      auStack_60[param_6[1]] = 0;
      FUN_80408034(auStack_f0,0x46,s__ld__ld__s_80838f3c,param_5,param_6[1],auStack_60);
      iVar1 = FUN_801370e8(s_SNMPGRP_80746a44,auStack_f0);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805f3c44(auStack_f0,s__ld__ld__s_80838f48,&local_38,&local_34,0x8094d080);
    _DAT_8094d064 = &DAT_80838f1c;
    DAT_8094d078 = DAT_8094d078 | 3;
    DAT_80838f20 = local_34;
    _DAT_8094d060 = local_38;
    iVar1 = FUN_80135840(s_SNMPGRP_80746a44,s_GROUPTYPE__s_80746a4c,auStack_f0,local_30);
    if (iVar1 != 0) {
      uVar2 = FUN_805e5490((&PTR_DAT_80838650)[local_30[0]]);
      FUN_805e4eb0(DAT_80838f24,(&PTR_DAT_80838650)[local_30[0]],uVar2);
      DAT_80838f28 = FUN_805e5490((&PTR_DAT_80838650)[local_30[0]]);
    }
    _DAT_8094d068 = &DAT_80838f24;
    DAT_8094d078 = DAT_8094d078 | 4;
    iVar1 = FUN_80135840(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_f0,0x8094d070);
    if (iVar1 != 0) {
      _DAT_8094d074 = 0xffffffff;
      DAT_8094d078 = DAT_8094d078 | 0x10;
    }
    iVar1 = FUN_80135840(s_SNMPGRP_80746a44,s_STORAGETYPE__s_80746a74,auStack_f0,&DAT_8094d06c);
    if (iVar1 == 0) {
      _DAT_8094d06c = 3;
    }
    DAT_8094d078 = DAT_8094d078 | 8;
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094d078)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    pcVar3 = (char *)(*param_6 + param_6[1] + -1);
    *pcVar3 = *pcVar3 + '\x01';
  }
  return &DAT_8094d060;
}


/* 0x803d3a14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d3a14(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_3 + 0x1c);
  if ((*(int *)(param_3 + 0x20) != 0) || (uVar1 = 0xd, *(int *)(_DAT_8094d0d8 + 8) < 0x1c)) {
    if (piVar3[1] != 0) {
      if (0x20 < *(int *)(piVar3[1] + 4)) {
        return 8;
      }
      if (*(int *)(piVar3[1] + 4) < 1) {
        return 8;
      }
    }
    uVar1 = 10;
    if ((0 < *piVar3) && (uVar1 = 10, *piVar3 < 4)) {
      if (*(int *)(param_3 + 8) == 0) {
        *(code **)(param_3 + 8) = FUN_803d3e98;
      }
      if (*(char *)(param_1 + 10) == '\x02') {
        iVar2 = FUN_803d4820(*(undefined4 *)(param_2 + 4));
        uVar1 = 0;
        if (iVar2 == 0) {
          uVar1 = 10;
        }
      }
      else {
        uVar1 = 0;
        if (((*(char *)(param_1 + 10) == '\x03') && (uVar1 = 10, 0 < *(int *)(param_2 + 4))) &&
           (uVar1 = 0, 3 < *(int *)(param_2 + 4))) {
          uVar1 = 10;
        }
      }
    }
  }
  return uVar1;
}


/* 0x803d3b0c */

undefined4 FUN_803d3b0c(void)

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
      iVar4 = FUN_803d36a4(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x10) == 5) || (*(int *)(iVar4 + 0x10) == 3)) {
      iVar2 = FUN_803d36a4(iVar4);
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


/* 0x803d3c00 */

undefined4 FUN_803d3c00(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(PTR_s_OperatorNoAuth_80838660);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = 0xd;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = 3;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    FUN_805e5050(iVar2 + 0x18,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803d3c74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d3c74(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined1 auStack_88 [72];
  undefined1 auStack_40 [40];

  FUN_805e4eb0(auStack_40,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
  auStack_40[*(int *)(param_1[1] + 4)] = 0;
  FUN_80408034(auStack_88,0x46,s__ld__ld__s_80838f54,*param_1,*(undefined4 *)(param_1[1] + 4),
               auStack_40);
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    if (param_1[4] == 6) {
      FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_88,6);
      FUN_803d441c(param_1,2);
      return 0;
    }
    if (0x1b < *(int *)(_DAT_8094d0d8 + 8)) {
      return 0xd;
    }
    FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_88,5);
    iVar1 = FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_88,param_1[4]);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 6) & 8) != 0) &&
     (iVar1 = FUN_801362e8(s_SNMPGRP_80746a44,s_STORAGETYPE__s_80746a74,auStack_88,param_1[3]),
     iVar1 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 6) & 4) != 0) {
    iVar1 = 1;
    ppuVar5 = &PTR_s_ManagerPriv_80838654;
    do {
      iVar4 = param_1[2];
      iVar2 = FUN_805e5490(*ppuVar5);
      if (*(int *)(iVar4 + 4) == iVar2) {
        uVar3 = FUN_805e5490(*ppuVar5);
        iVar2 = FUN_805e5520(*ppuVar5,*(undefined4 *)param_1[2],uVar3);
        if (iVar2 == 0) {
          iVar1 = FUN_801362e8(s_SNMPGRP_80746a44,s_GROUPTYPE__s_80746a4c,auStack_88,iVar1);
          if (iVar1 == 0) {
            return 5;
          }
          break;
        }
      }
      iVar1 = iVar1 + 1;
      ppuVar5 = ppuVar5 + 1;
    } while (iVar1 < 9);
  }
  if (param_1[4] == 6) {
    uVar3 = 2;
  }
  else {
    uVar3 = 3;
  }
  uVar3 = FUN_803d441c(param_1,uVar3);
  return uVar3;
}


/* 0x803d3e98 */

undefined4 FUN_803d3e98(undefined4 param_1,int param_2,undefined4 param_3)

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
      if (*(int *)(iVar3 + 0x10) != 1) goto LAB_803d3f00;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    uVar4 = 3;
  }
LAB_803d3f00:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803d3c74(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803d3f2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d3f2c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(4);
  *param_1 = iVar1;
  if (*param_1 != 0) {
    param_1[1] = (int)&DAT_808388d8;
    param_1[2] = 0;
    param_1[3] = 1;
    param_1[4] = 0xc;
    uVar2 = FUN_800c3ad0(0,0);
    *(undefined4 *)(param_1[1] + 4) = uVar2;
    if (*(int *)(param_1[1] + 4) == 0) {
      return 0;
    }
    iVar1 = FUN_800cbc68(param_1);
    FUN_800c4ce0(*(undefined4 *)(param_1[1] + 4));
    if (iVar1 != -1) {
      _DAT_8094d0dc = param_1;
      *(undefined4 *)(*(int *)(iVar1 * 4 + *param_1) + 4) = 1;
      return 1;
    }
  }
  return 0;
}


/* 0x803d4008 */

uint FUN_803d4008(void)

{
  int iVar1;

  iVar1 = FUN_803d3f2c();
  return -(uint)(iVar1 != 1) | 1;
}


/* 0x803d4044 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d4044(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  piVar1 = _DAT_8094d0dc;
  *(undefined4 *)(_DAT_8094d0dc[1] + 4) = in_stack_00000010;
  iVar2 = FUN_800cbbd8(piVar1,in_a3);
  uVar3 = 0;
  if (iVar2 != -1) {
    uVar3 = *(undefined4 *)(iVar2 * 4 + *_DAT_8094d0dc);
  }
  return uVar3;
}


/* 0x803d40a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d40a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  piVar2 = (int *)FUN_805f84d4(0x20);
  if (piVar2 == (int *)0x0) {
    return 0xd;
  }
  iVar3 = FUN_800c42fc(param_1);
  *piVar2 = iVar3;
  if (*piVar2 == 0) {
    uVar4 = 0xd;
  }
  else {
    iVar3 = FUN_800c9adc(param_2);
    piVar2[1] = iVar3;
    if (piVar2[1] == 0) {
      uVar4 = 0xd;
    }
    else {
      iVar3 = FUN_800c42fc(param_3);
      piVar2[2] = iVar3;
      if (piVar2[2] != 0) {
        piVar2[3] = param_4;
        piVar2[4] = 5;
        piVar2[6] = -1;
        piVar2[5] = 1;
        FUN_805e5050(piVar2 + 7,0xff,1);
        piVar1 = _DAT_8094d0d0;
        *(int *)(_DAT_8094d0d0[1] + 4) = *piVar2;
        *(int *)(piVar1[1] + 0xc) = piVar2[1];
        iVar3 = FUN_800cbc68();
        if (iVar3 != -1) {
          iVar3 = *(int *)(iVar3 * 4 + *_DAT_8094d0d0);
          FUN_800cba58(5,&DAT_806b0ed0,iVar3,piVar2);
          FUN_805e5050(iVar3 + 0x1c,0xff,1);
          goto LAB_803d41dc;
        }
      }
      uVar4 = 0xd;
    }
  }
LAB_803d41dc:
  if (piVar2 != (int *)0x0) {
    FUN_800cbb00(&DAT_806b0ed0,piVar2);
    FUN_805f84f8(piVar2);
  }
  return uVar4;
}


/* 0x803d4228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803d4228(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  piVar2 = (int *)FUN_805f84d4(0x30);
  if (piVar2 == (int *)0x0) {
    return 0xd;
  }
  iVar3 = FUN_800c42fc(param_1);
  piVar2[9] = iVar3;
  if (piVar2[9] == 0) {
    uVar4 = 0xd;
  }
  else {
    iVar3 = FUN_800c42fc(&DAT_80838f60);
    *piVar2 = iVar3;
    if (*piVar2 == 0) {
      uVar4 = 0xd;
    }
    else {
      iVar3 = FUN_800c42fc(param_2);
      piVar2[4] = iVar3;
      if (piVar2[4] == 0) {
        uVar4 = 0xd;
      }
      else {
        iVar3 = FUN_800c42fc(param_3);
        piVar2[5] = iVar3;
        if (piVar2[5] == 0) {
          uVar4 = 0xd;
        }
        else {
          iVar3 = FUN_800c42fc(param_4);
          piVar2[6] = iVar3;
          if (piVar2[6] != 0) {
            piVar2[3] = 1;
            piVar2[1] = param_5;
            piVar2[2] = param_6;
            piVar2[7] = 5;
            piVar2[10] = -1;
            piVar2[8] = 1;
            FUN_805e5050(piVar2 + 0xb,0xff,2);
            piVar1 = _DAT_8094d0d4;
            *(int *)(_DAT_8094d0d4[1] + 4) = piVar2[9];
            *(int *)(piVar1[1] + 0xc) = *piVar2;
            *(int *)(piVar1[1] + 0x14) = piVar2[1];
            *(int *)(piVar1[1] + 0x1c) = piVar2[2];
            iVar3 = FUN_800cbc68();
            if (iVar3 != -1) {
              iVar3 = *(int *)(iVar3 * 4 + *_DAT_8094d0d4);
              FUN_800cba58(8,&DAT_806b0f10,iVar3,piVar2);
              FUN_805e5050(iVar3 + 0x2c,0xff,2);
              goto LAB_803d43c8;
            }
          }
          uVar4 = 0xd;
        }
      }
    }
  }
LAB_803d43c8:
  if (piVar2 != (int *)0x0) {
    FUN_800cbb00(&DAT_806b0f10,piVar2);
    FUN_805f84f8(piVar2);
  }
  return uVar4;
}


/* 0x803d441c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d441c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = _DAT_8094d0d8;
  *(undefined4 *)(_DAT_8094d0d8[1] + 4) = *param_1;
  iVar4 = 0;
  *(undefined4 *)(piVar1[1] + 0xc) = param_1[1];
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  piVar1 = _DAT_8094d0d8;
  if (iVar2 != -1) {
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d0d8);
  }
  if (param_2 == 2) {
    uVar3 = 0;
    if (iVar2 != -1) {
      FUN_803d3624();
      uVar3 = 0;
    }
  }
  else {
    if (iVar2 == -1) {
      *(undefined4 *)(_DAT_8094d0d8[1] + 4) = *param_1;
      *(undefined4 *)(piVar1[1] + 0xc) = param_1[1];
      iVar2 = FUN_800cbc68();
      if (iVar2 == -1) {
        return 0xd;
      }
      iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d0d8);
    }
    if ((param_1[4] == 5) || (param_1[4] == 3)) {
      iVar2 = FUN_803d36a4(param_1);
      uVar3 = 2;
      if (iVar2 == 0) {
        uVar3 = 3;
      }
      param_1[4] = uVar3;
    }
    iVar2 = FUN_803b15d0(param_1);
    if (iVar2 == 0) {
      uVar3 = 0xd;
    }
    else {
      FUN_800cba58(4,&DAT_806b0f70,iVar4,iVar2);
      FUN_805e5050(iVar4 + 0x18,0xff,1);
      FUN_803b1548(iVar2);
      uVar3 = 0;
      if (*(int *)(iVar4 + 0x10) == 1) {
        if (*(int *)(iVar4 + 0x14) != -1) {
          *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
        }
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


/* 0x803d45d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d45d0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (DAT_80838f64 != param_1) {
    iVar5 = 0;
    if (0 < _DAT_8094d0d4[2]) {
      do {
        iVar4 = *(int *)(iVar5 * 4 + *_DAT_8094d0d4);
        if (*(int *)(iVar4 + 4) < 3) {
          if (param_1 == 1) {
            pcVar2 = s_DiscoverView_80838f68;
          }
          else {
            iVar3 = *(int *)(iVar4 + 0x24);
            iVar1 = FUN_805e5490(PTR_s_ComManagerRW_80838664);
            if ((*(int *)(iVar3 + 4) == iVar1) &&
               (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar4 + 0x24),PTR_s_ComManagerRW_80838664,
                                     (*(undefined4 **)(iVar4 + 0x24))[1]), iVar1 == 0)) {
              pcVar2 = s_ManagerWriteView_80838f78;
            }
            else {
              iVar3 = *(int *)(iVar4 + 0x24);
              iVar1 = FUN_805e5490(PTR_s_ComOperatorR_80838670);
              if ((*(int *)(iVar3 + 4) == iVar1) &&
                 (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar4 + 0x24),PTR_s_ComOperatorR_80838670,
                                       (*(undefined4 **)(iVar4 + 0x24))[1]), iVar1 == 0)) {
                pcVar2 = s_DiscoverView_80838f8c;
              }
              else {
                iVar3 = *(int *)(iVar4 + 0x24);
                iVar1 = FUN_805e5490(PTR_s_ComManagerR_80838668);
                if ((*(int *)(iVar3 + 4) == iVar1) &&
                   (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar4 + 0x24),PTR_s_ComManagerR_80838668,
                                         (*(undefined4 **)(iVar4 + 0x24))[1]), iVar1 == 0)) {
                  pcVar2 = s_DiscoverView_80838f9c;
                }
                else {
                  iVar3 = *(int *)(iVar4 + 0x24);
                  iVar1 = FUN_805e5490(PTR_s_ComOperatorRW_8083866c);
                  if ((*(int *)(iVar3 + 4) != iVar1) ||
                     (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar4 + 0x24),
                                           PTR_s_ComOperatorRW_8083866c,
                                           (*(undefined4 **)(iVar4 + 0x24))[1]), iVar1 != 0))
                  goto LAB_803d47c8;
                  pcVar2 = s_OperatorReadView_80838fac;
                }
              }
            }
          }
          iVar1 = FUN_800c42fc(pcVar2);
          if (iVar1 == 0) {
            return 0;
          }
          FUN_800c4ce0(*(undefined4 *)(iVar4 + 0x14));
          *(int *)(iVar4 + 0x14) = iVar1;
          *(byte *)(iVar4 + 0x2c) = *(byte *)(iVar4 + 0x2c) | 0x20;
        }
LAB_803d47c8:
        iVar5 = iVar5 + 1;
      } while (iVar5 < _DAT_8094d0d4[2]);
    }
    DAT_80838f64 = param_1;
  }
  return 1;
}


/* 0x803d4820 */

undefined4 FUN_803d4820(undefined4 *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  if (param_1 != (undefined4 *)0x0) {
    iVar3 = 1;
    if ((int)param_1[1] < 1) {
      return 0;
    }
    ppuVar2 = &PTR_s_ManagerPriv_80838654;
    do {
      iVar1 = FUN_805e5490(*ppuVar2);
      if ((param_1[1] == iVar1) && (iVar1 = FUN_805e4e60(*param_1,*ppuVar2,param_1[1]), iVar1 == 0))
      {
        return 1;
      }
      iVar3 = iVar3 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (iVar3 < 9);
  }
  return 0;
}


/* 0x803d48c0 */

void FUN_803d48c0(void)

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
    piVar1 = (int *)FUN_803d4ad4(0xffffffff,0,0xffffffff,0xa1,&local_20);
    if (piVar1 == (int *)0x0) break;
    if (piVar1[7] == 1) {
      FUN_803d592c(piVar1,3);
    }
    FUN_805e4eb0(local_48,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
    local_1c = *(undefined4 *)(*piVar1 + 4);
  }
  return;
}


/* 0x803d4974 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d4974(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  _DAT_8094d1cc = param_2;
  iVar2 = FUN_805f84d4(4);
  piVar1 = _DAT_8094d1cc;
  *_DAT_8094d1cc = iVar2;
  iVar2 = 0;
  if (*piVar1 == 0) {
LAB_803d49b0:
    uVar3 = 0;
  }
  else {
    iVar5 = -0x7f51c3d0;
    iVar6 = 0;
    piVar1[1] = (int)&DAT_80838fc0;
    piVar1[2] = 0;
    piVar1[3] = 1;
    piVar1[4] = 0x28;
    do {
      FUN_805e5050(iVar5,0,0x28);
      *(undefined4 *)(iVar6 + -0x7f51c3c4) = _DAT_8091d420;
      iVar4 = FUN_800c42fc(&DAT_80838fc8);
      *(int *)(iVar5 + 0x10) = iVar4;
      if (iVar4 == 0) goto LAB_803d49b0;
      iVar5 = iVar5 + 0x28;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x28;
    } while (iVar2 < 5);
    FUN_803d48c0();
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x803d4a5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d4a5c(int param_1)

{
  FUN_803b2468(*(undefined4 *)(param_1 * 4 + *_DAT_8094d1cc));
  FUN_800cbd80(_DAT_8094d1cc,param_1);
  return;
}


/* 0x803d4ab0 */

bool FUN_803d4ab0(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 4)) {
    bVar1 = 0 < *(int *)(*(int *)(param_1 + 8) + 4);
  }
  return bVar1;
}


/* 0x803d4ad4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803d4ad4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_98 [72];
  undefined1 auStack_50 [40];
  undefined4 local_28 [2];

  while( true ) {
    FUN_80604a5c(&DAT_8094d0e0,0x28);
    if (param_4 == 0xa0) {
      FUN_805e4eb0(auStack_50,*param_5,param_5[1]);
      auStack_50[param_5[1]] = 0;
      FUN_80408034(auStack_98,0x46,s__ld__s_80838ffc,param_5[1],auStack_50);
      iVar1 = FUN_80135704(s_SNMPV3COMMUNITY_80746b94,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    else {
      FUN_80408034(auStack_98,0x46,s__ld__s_80839004,param_5[1],*param_5);
      iVar1 = FUN_801370e8(s_SNMPV3COMMUNITY_80746b94,auStack_98);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805f3c44(auStack_98,s__ld__s_8083900c,local_28,0x8094d108);
    _DAT_8094d0e0 = &DAT_80838fcc;
    DAT_8094d130 = 0;
    DAT_80838fd8 = 0;
    DAT_8094d104 = DAT_8094d104 | 1;
    DAT_80838fd0 = local_28[0];
    uVar2 = FUN_801361a0(s_SNMPV3COMMUNITY_80746b94,s_COMM_NAME___s__80746ba4,auStack_98);
    iVar1 = FUN_804087d0(&DAT_8094d130,uVar2,0x21);
    if (iVar1 != 0) {
      DAT_80838fd8 = FUN_805e5490(&DAT_8094d130);
    }
    _DAT_8094d0e4 = &DAT_80838fd4;
    DAT_8094d158 = 0;
    DAT_80838fe0 = 0;
    DAT_8094d104 = DAT_8094d104 | 2;
    uVar2 = FUN_801361a0(s_SNMPV3COMMUNITY_80746b94,s_SEC_NAME___s__80746bb4,auStack_98);
    iVar1 = FUN_804087d0(&DAT_8094d158,uVar2,0x21);
    if (iVar1 != 0) {
      DAT_80838fe0 = FUN_805e5490(&DAT_8094d158);
    }
    _DAT_8094d0e8 = &DAT_80838fdc;
    DAT_8094d104 = DAT_8094d104 | 4;
    FUN_805e4eb0(0x8094d1a8,*_DAT_8091d420,_DAT_8091d420[1]);
    DAT_80838ff8 = _DAT_8091d420[1];
    _DAT_8094d0ec = &DAT_80838ff4;
    DAT_8094d104 = DAT_8094d104 | 0x18;
    DAT_8094d1a1 = 0;
    _DAT_8094d0f0 = &DAT_80838fec;
    DAT_8094d180 = 0;
    DAT_80838fe8 = 0;
    uVar2 = FUN_801361a0(s_SNMPV3COMMUNITY_80746b94,s_TAG__s_80747f4c,auStack_98);
    iVar1 = FUN_804087d0(&DAT_8094d180,uVar2,0x21);
    if (iVar1 != 0) {
      DAT_80838fe8 = FUN_805e5490(&DAT_8094d180);
    }
    _DAT_8094d0f4 = &DAT_80838fe4;
    DAT_8094d104 = DAT_8094d104 | 0x20;
    iVar1 = FUN_80135840(s_SNMPV3COMMUNITY_80746b94,s_STORAGETYPE__s_80746a74,auStack_98,
                         &DAT_8094d0f8);
    if (iVar1 == 0) {
      _DAT_8094d0f8 = 3;
    }
    DAT_8094d104 = DAT_8094d104 | 0x40;
    iVar1 = FUN_80135840(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_98,0x8094d0fc);
    if (iVar1 != 0) {
      _DAT_8094d100 = 0xffffffff;
      DAT_8094d104 = DAT_8094d104 | 0x80;
    }
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094d104)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    pcVar3 = (char *)(*param_5 + param_5[1] + -1);
    *pcVar3 = *pcVar3 + '\x01';
  }
  return &DAT_8094d0e0;
}


/* 0x803d4ea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d4ea4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_3 + 0x1c);
  if ((*(int *)(param_3 + 0x20) != 0) || (uVar1 = 0xd, *(int *)(_DAT_8094d1cc + 8) < 5)) {
    iVar2 = FUN_803d0890(*puVar3);
    uVar1 = 10;
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 10) == '\x03') {
        if (*(int *)(*(int *)(param_2 + 4) + 4) < 5) {
          return 10;
        }
        if (0x20 < *(int *)(*(int *)(param_2 + 4) + 4)) {
          return 10;
        }
      }
      if ((*(char *)(param_1 + 10) != '\x06') ||
         ((uVar1 = 10, 0 < *(int *)(param_2 + 4) && (uVar1 = 10, *(int *)(param_2 + 4) < 4)))) {
        if (*(char *)(param_1 + 10) == '\x05') {
          if (0x20 < *(int *)(puVar3[5] + 4)) {
            return 10;
          }
          iVar2 = FUN_800cf744(*(undefined4 *)(param_2 + 4));
          if (iVar2 == 0) {
            return 10;
          }
        }
        if (*(char *)(param_1 + 10) == '\x01') {
          puVar3 = (undefined4 *)puVar3[1];
          if (0x20 < (int)puVar3[1]) {
            return 10;
          }
          iVar2 = FUN_803c6ccc(*puVar3,puVar3[1]);
          if (iVar2 == 0) {
            return 10;
          }
        }
        uVar1 = 0;
        if (*(int *)(param_3 + 8) == 0) {
          *(code **)(param_3 + 8) = FUN_803d545c;
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x803d5010 */

undefined4 FUN_803d5010(void)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  uVar3 = 2;
  if ((*(int *)(iVar4 + 0x1c) != 6) && (uVar3 = 1, *(int *)(iVar4 + 0x1c) != 0)) {
    if (*(int *)(iVar4 + 0x1c) == 4) {
      *(undefined4 *)(iVar4 + 0x1c) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar4 + 0x1c) == 1) || (*(int *)(iVar4 + 0x1c) == 2)) {
      iVar4 = FUN_803d4ab0(iVar4);
      bVar1 = iVar4 != 0;
    }
    else if ((*(int *)(iVar4 + 0x1c) == 5) || (*(int *)(iVar4 + 0x1c) == 3)) {
      iVar2 = FUN_803d4ab0(iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x1c) = 3;
      }
      else {
        *(undefined4 *)(iVar4 + 0x1c) = 2;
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


/* 0x803d5104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d5104(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_80839014);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 4) != 0) {
    uVar1 = FUN_800c42fc(&DAT_80839018);
    *(undefined4 *)(iVar2 + 8) = uVar1;
    uVar1 = 0xd;
    if (*(int *)(iVar2 + 8) != 0) {
      uVar1 = FUN_800c3dd4(_DAT_8091d420);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
      uVar1 = 0xd;
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar1 = FUN_800c42fc(&DAT_8083901c);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        uVar1 = 0xd;
        if (*(int *)(iVar2 + 0x10) != 0) {
          uVar1 = FUN_800c42fc(&DAT_80839020);
          *(undefined4 *)(iVar2 + 0x14) = uVar1;
          if (*(int *)(iVar2 + 0x14) == 0) {
            uVar1 = 0xd;
          }
          else {
            *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
            FUN_805e5050(iVar2 + 0x24,0xff,2);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x803d51ec */

undefined4 FUN_803d51ec(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_f8 [72];
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [40];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [40];

  FUN_805e4eb0(auStack_b0,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  auStack_b0[*(int *)(*param_1 + 4)] = 0;
  FUN_80408034(auStack_f8,0x46,s__ld__s_80839024,*(undefined4 *)(*param_1 + 4),auStack_b0);
  if ((*(byte *)(param_1 + 9) & 0x80) == 0) {
LAB_803d52a4:
    iVar1 = FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_f8,param_1[7]);
    if (iVar1 == 0) {
      return 5;
    }
    if ((*(byte *)(param_1 + 9) & 2) != 0) {
      FUN_805e4eb0(auStack_88,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
      auStack_88[*(int *)(param_1[1] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_COMM_NAME___s__80746ba4,auStack_f8);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if ((*(byte *)(param_1 + 9) & 4) != 0) {
      FUN_805e4eb0(auStack_60,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      auStack_60[*(int *)(param_1[2] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_SEC_NAME___s__80746bb4,auStack_f8);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if ((*(byte *)(param_1 + 9) & 0x20) != 0) {
      FUN_805e4eb0(auStack_38,*(undefined4 *)param_1[5],((undefined4 *)param_1[5])[1]);
      auStack_38[*(int *)(param_1[5] + 4)] = 0;
      iVar1 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_TAG__s_80747f4c,auStack_f8);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (((*(byte *)(param_1 + 9) & 0x40) != 0) &&
       (iVar1 = FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_STORAGETYPE__s_80746a74,auStack_f8,
                             param_1[6]), iVar1 == 0)) {
      return 5;
    }
    if (param_1[7] != 6) {
      uVar2 = 3;
      goto LAB_803d5438;
    }
  }
  else {
    if (param_1[7] != 6) {
      FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_f8,5);
      goto LAB_803d52a4;
    }
    FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_f8,6);
  }
  uVar2 = 2;
LAB_803d5438:
  uVar2 = FUN_803d592c(param_1,uVar2);
  return uVar2;
}


/* 0x803d545c */

undefined4 FUN_803d545c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x1c) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 5;
    if ((*(int *)(iVar3 + 0x1c) != 3) && (uVar4 = 5, *(int *)(iVar3 + 0x1c) != 2)) {
      uVar4 = 3;
      if (*(int *)(iVar3 + 0x1c) != 1) goto LAB_803d54c4;
      uVar4 = 4;
    }
    *(undefined4 *)(iVar3 + 0x1c) = uVar4;
    uVar4 = 3;
  }
LAB_803d54c4:
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_803d51ec(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803d54f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803d54f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_805f84d4(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    iVar2 = FUN_800c42fc(param_1);
    *piVar1 = iVar2;
    if (*piVar1 != 0) {
      iVar2 = FUN_800c42fc(param_2);
      piVar1[1] = iVar2;
      if (piVar1[1] != 0) {
        iVar2 = FUN_800c42fc(param_3);
        piVar1[2] = iVar2;
        if (piVar1[2] != 0) {
          iVar2 = FUN_800c3dd4(_DAT_8091d420);
          piVar1[3] = iVar2;
          if (piVar1[3] != 0) {
            iVar2 = FUN_800c42fc(&DAT_8083902c);
            piVar1[4] = iVar2;
            if (piVar1[4] != 0) {
              iVar2 = FUN_800c42fc(param_4);
              piVar1[5] = iVar2;
              if (piVar1[5] != 0) {
                piVar1[8] = -1;
                piVar1[6] = param_5;
                piVar1[7] = 1;
                FUN_805e5050(piVar1 + 9,0xff,2);
                FUN_803d51ec(piVar1,0,3);
                FUN_803b2468(piVar1);
                return 1;
              }
            }
          }
        }
      }
    }
    FUN_803b2468(piVar1);
  }
  return 0;
}


/* 0x803d566c */

void FUN_803d566c(undefined4 *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  char local_40 [8];
  undefined1 auStack_38 [40];

  local_40[1] = 0;
  local_40[0] = (char)*param_1 + '0';
  FUN_805e5570(auStack_38,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
  auStack_38[*(int *)(param_1[1] + 4)] = 0;
  if (param_1[2] == 5) {
    if (param_1[3] == 5) {
      pcVar1 = s_CommunityManagerReadWrite_80839030;
      puVar2 = &DAT_8083904c;
    }
    else {
      pcVar1 = s_CommunityManagerReadOnly_80839050;
      puVar2 = &DAT_8083906c;
    }
  }
  else if ((param_1[3] == 5) || (param_1[3] == 3)) {
    pcVar1 = s_CommunityOperatorReadWrite_80839070;
    puVar2 = &DAT_8083908c;
  }
  else {
    pcVar1 = s_CommunityOperatorReadOnly_80839090;
    puVar2 = &DAT_808390ac;
  }
  FUN_803d54f0(local_40,auStack_38,pcVar1,puVar2,2);
  return;
}


/* 0x803d578c */

undefined4 FUN_803d578c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;

  param_2 = param_2 * 0x28;
  piVar4 = (int *)(&DAT_80ae3c08 + param_2);
  if (*piVar4 != 0) {
    FUN_800c4ce0(*piVar4);
    FUN_800c4ce0(*(undefined4 *)(&DAT_80ae3c0c + param_2));
    FUN_800c4ce0(*(undefined4 *)(&DAT_80ae3c10 + param_2));
    *piVar4 = 0;
    *(undefined4 *)(&DAT_80ae3c0c + param_2) = 0;
    *(undefined4 *)(&DAT_80ae3c10 + param_2) = 0;
  }
  if (*param_1 == 0) {
    *(undefined4 *)(param_2 + -0x7f51c3dc) = 0;
  }
  else {
    iVar1 = FUN_800c3dd4(*param_1);
    *piVar4 = iVar1;
    uVar2 = FUN_800c3dd4(*param_1);
    *(undefined4 *)(&DAT_80ae3c0c + param_2) = uVar2;
    if (param_1[3] == 2) {
      pcVar3 = s_CommunityManagerReadWrite_808390cc;
      if (param_1[2] == 0x20) {
        pcVar3 = s_CommunityManagerReadOnly_808390b0;
      }
    }
    else {
      pcVar3 = s_CommunityOperatorReadWrite_80839104;
      if (param_1[2] == 0x20) {
        pcVar3 = s_CommunityOperatorReadOnly_808390e8;
      }
    }
    uVar2 = FUN_800c42fc(pcVar3);
    *(undefined4 *)(&DAT_80ae3c10 + param_2) = uVar2;
    *(undefined4 *)(param_2 + -0x7f51c3dc) = 1;
  }
  return 1;
}


/* 0x803d58b0 */

bool FUN_803d58b0(undefined4 *param_1)

{
  int iVar1;
  char local_38 [8];
  int local_30 [7];
  undefined4 local_14;
  byte local_c;

  local_38[1] = 0;
  local_38[0] = (char)*param_1 + '0';
  iVar1 = FUN_800c42fc(local_38);
  if (iVar1 != 0) {
    local_14 = 6;
    local_c = local_c | 0x80;
    local_30[0] = iVar1;
    FUN_803d51ec(local_30,0,2);
    FUN_800c4ce0(iVar1);
  }
  return iVar1 != 0;
}


/* 0x803d592c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d592c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = _DAT_8094d1cc;
  iVar4 = 0;
  *(undefined4 *)(_DAT_8094d1cc[1] + 4) = *param_1;
  iVar2 = FUN_800cbbd8(piVar1,0xa0);
  if (iVar2 != -1) {
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d1cc);
  }
  if (param_2 == 2) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_803d4a5c();
    return 0;
  }
  if (iVar2 == -1) {
    if (4 < _DAT_8094d1cc[2]) {
      return 0xd;
    }
    *(undefined4 *)(_DAT_8094d1cc[1] + 4) = *param_1;
    iVar2 = FUN_800cbc68();
    if (iVar2 == -1) {
      return 0xd;
    }
    iVar4 = *(int *)(iVar2 * 4 + *_DAT_8094d1cc);
  }
  if ((param_1[7] == 5) || (param_1[7] == 3)) {
    iVar2 = FUN_803d4ab0(param_1);
    uVar3 = 2;
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    param_1[7] = uVar3;
  }
  iVar2 = FUN_803b2520(param_1);
  if (iVar2 == 0) {
    uVar3 = 0xd;
  }
  else {
    FUN_800cba58(7,&DAT_806b0fc0,iVar4,iVar2);
    FUN_805e5050(iVar4 + 0x24,0xff,2);
    FUN_803b2468(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x803d5ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803d5ac0(void)

{
  uint uVar1;
  int iVar2;
  int in_a3;
  uint in_stack_00000010;

  while( true ) {
    uVar1 = FUN_802ce5b4();
    if ((int)(uVar1 & 0xffff) < (int)in_stack_00000010) {
      return (undefined1 *)0x0;
    }
    iVar2 = FUN_8011e360(in_stack_00000010 & 0xffff);
    if (in_stack_00000010 != 0 && iVar2 != 0) {
      FUN_805e5050(&DAT_8094d1d0,0,0x10);
      _DAT_8094d1d4 = &DAT_8094d1e0;
      _DAT_8094d1e0 = 0x8094d1f0;
      _DAT_8094d1d0 = in_stack_00000010;
      iVar2 = FUN_8011e248(in_stack_00000010 & 0xffff);
      if (iVar2 != 0) {
        FUN_805e5570(0x8094d1f0,iVar2,0x10);
        _DAT_8094d1e4 = 0x10;
        DAT_8094d1dc = DAT_8094d1dc | 2;
        _DAT_8094d1d8 = &DAT_8094d1e8;
        _DAT_8094d1e8 = 0x8094d208;
        iVar2 = FUN_8011e298(in_stack_00000010 & 0xffff);
        if (iVar2 != 0) {
          FUN_805e5570(0x8094d208,iVar2,8);
          DAT_8094d1dc = DAT_8094d1dc | 4;
          _DAT_8094d1ec = 8;
          return &DAT_8094d1d0;
        }
      }
    }
    if (in_a3 != 0xa1) break;
    in_stack_00000010 = in_stack_00000010 + 1;
  }
  return (undefined1 *)0x0;
}


/* 0x803d5c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803d5c40(void)

{
  _DAT_8094d220 = 2;
  if (DAT_80839120 != 0) {
    _DAT_8094d220 = 1;
  }
  FUN_805e5050(0x8094d224,0xff,1);
  return &DAT_8094d220;
}


/* 0x803d5c94 */

undefined4 FUN_803d5c94(void)

{
  return 0;
}


/* 0x803d5c9c */

undefined4 FUN_803d5c9c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803d5cac */

undefined4 FUN_803d5cac(int *param_1)

{
  DAT_80839120 = (uint)(*param_1 == 1);
  return 0;
}


/* 0x803d5cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803d5cd0(void)

{
  int iVar1;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  FUN_805e5050(&DAT_8094d230,0,0x14);
  FUN_805e5050(0x8094d248,0,0x68);
  _DAT_8094d2b0 = 0x8094d248;
  _DAT_8094d2b4 = 0x68;
  local_18[0] = in_stack_00000010;
  FUN_805f2cf0(auStack_28,&DAT_80839130);
  iVar1 = FUN_80135704(s_SNMP_RES_SRCIP_80746bc4,auStack_28);
  if ((iVar1 != 0) ||
     ((in_a3 != 0xa0 && (iVar1 = FUN_801370e8(s_SNMP_RES_SRCIP_80746bc4,auStack_28), iVar1 != 0))))
  {
    FUN_805f3c44(auStack_28,&DAT_80839134,local_18);
    _DAT_8094d230 = local_18[0];
    iVar1 = FUN_80135840(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,auStack_28,
                         &DAT_8094d234);
    if (iVar1 == 0) {
      _DAT_8094d234 = 1;
    }
    else {
      _DAT_8094d2b4 = 0x68;
      _DAT_8094d2b0 = 0x8094d248;
      DAT_8094d240 = DAT_8094d240 | 2;
      iVar1 = FUN_80135e64(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_IP_ADDR__s_80746c18,auStack_28,
                           &DAT_8094d2b0);
      if (iVar1 != 0) {
        _DAT_8094d238 = &DAT_8094d2b0;
        DAT_8094d240 = DAT_8094d240 | 4;
        return &DAT_8094d230;
      }
      _DAT_8094d238 = &DAT_8094d2b0;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803d5e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_803d5e50(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;

  _DAT_8094d2b8 = *(int *)(param_3 + 0x1c);
  if ((*(char *)(param_1 + 10) == '\x02') &&
     (iVar1 = FUN_800b63c4(*(undefined4 *)(param_2 + 4)), iVar1 != 0)) {
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 4) {
      return 10;
    }
    iVar1 = FUN_8021f684();
    if (iVar1 == 0) {
      return 10;
    }
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 10) == '\x01') {
    bVar2 = -(*(int *)(_DAT_8094d2b8 + 4) == 3) & 10;
  }
  return bVar2;
}


/* 0x803d5f00 */

undefined4 FUN_803d5f00(void)

{
  undefined2 uVar2;
  undefined4 uVar1;
  int iVar3;
  int in_a3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  uVar2 = 1;
  if ((((*(byte *)(iVar3 + 0x10) & 2) != 0) && (uVar2 = 3, *(int *)(iVar3 + 4) == 2)) &&
     (uVar2 = 1, (*(byte *)(iVar3 + 0x10) & 4) != 0)) {
    uVar1 = FUN_800b63c4(*(undefined4 *)(iVar3 + 8));
    iVar3 = FUN_802200e8(uVar1,0);
    uVar2 = 3;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x803d5f98 */

undefined4 FUN_803d5f98(void)

{
  return 0xb;
}


/* 0x803d5fa0 */

undefined4 FUN_803d5fa0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_80839138,*param_1);
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,auStack_18,
                           param_1[1]), iVar1 == 0)) {
    return 0xe;
  }
  if ((((*(byte *)(param_1 + 4) & 4) == 0) || (*(int *)(param_1[2] + 4) == 0)) ||
     (iVar1 = FUN_80136804(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_IP_ADDR__s_80746c18,auStack_18,
                           param_1[2]), iVar1 != 0)) {
    uVar2 = FUN_803d63d0(param_1);
    return uVar2;
  }
  return 0xe;
}


/* 0x803d6058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803d6058(void)

{
  int iVar1;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  FUN_805e5050(&DAT_8094d2c0,0,0x14);
  FUN_805e5050(0x8094d2d8,0,0x68);
  _DAT_8094d340 = 0x8094d2d8;
  _DAT_8094d344 = 0x68;
  local_18[0] = in_stack_00000010;
  FUN_805f2cf0(auStack_28,&DAT_8083913c);
  iVar1 = FUN_80135704(s_SNMP_TRAP_SRCIP_80746bd4,auStack_28);
  if ((iVar1 != 0) ||
     ((in_a3 != 0xa0 && (iVar1 = FUN_801370e8(s_SNMP_TRAP_SRCIP_80746bd4,auStack_28), iVar1 != 0))))
  {
    FUN_805f3c44(auStack_28,&DAT_80839140,local_18);
    _DAT_8094d2c0 = local_18[0];
    iVar1 = FUN_80135840(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,auStack_28,
                         &DAT_8094d2c4);
    if (iVar1 == 0) {
      _DAT_8094d2c4 = 1;
    }
    else {
      _DAT_8094d344 = 0x68;
      _DAT_8094d340 = 0x8094d2d8;
      DAT_8094d2d0 = DAT_8094d2d0 | 2;
      iVar1 = FUN_80135e64(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_IP_ADDR__s_80746c64,auStack_28,
                           &DAT_8094d340);
      if (iVar1 != 0) {
        _DAT_8094d2c8 = &DAT_8094d340;
        DAT_8094d2d0 = DAT_8094d2d0 | 4;
        return &DAT_8094d2c0;
      }
      _DAT_8094d2c8 = &DAT_8094d340;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803d61d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_803d61d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;

  _DAT_8094d348 = *(int *)(param_3 + 0x1c);
  if ((*(char *)(param_1 + 10) == '\x02') &&
     (iVar1 = FUN_800b63c4(*(undefined4 *)(param_2 + 4)), iVar1 != 0)) {
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 4) {
      return 10;
    }
    iVar1 = FUN_8021f684();
    if (iVar1 == 0) {
      return 10;
    }
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 10) == '\x01') {
    bVar2 = -(*(int *)(_DAT_8094d348 + 4) == 3) & 10;
  }
  return bVar2;
}


/* 0x803d6288 */

undefined4 FUN_803d6288(void)

{
  undefined2 uVar2;
  undefined4 uVar1;
  int iVar3;
  int in_a3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  uVar2 = 1;
  if ((((*(byte *)(iVar3 + 0x10) & 2) != 0) && (uVar2 = 3, *(int *)(iVar3 + 4) == 2)) &&
     (uVar2 = 1, (*(byte *)(iVar3 + 0x10) & 4) != 0)) {
    uVar1 = FUN_800b63c4(*(undefined4 *)(iVar3 + 8));
    iVar3 = FUN_802200e8(uVar1,0);
    uVar2 = 3;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x803d6310 */

undefined4 FUN_803d6310(void)

{
  return 0xb;
}


/* 0x803d6318 */

undefined4 FUN_803d6318(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_80839144,*param_1);
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,
                           auStack_18,param_1[1]), iVar1 == 0)) {
    return 0xe;
  }
  if ((((*(byte *)(param_1 + 4) & 4) == 0) || (*(int *)(param_1[2] + 4) == 0)) ||
     (iVar1 = FUN_80136804(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_IP_ADDR__s_80746c64,auStack_18,
                           param_1[2]), iVar1 != 0)) {
    uVar2 = FUN_803d6470(param_1);
    return uVar2;
  }
  return 0xe;
}


/* 0x803d63d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d63d0(int param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    _DAT_80968784 = *(undefined4 *)(param_1 + 4);
  }
  if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
    FUN_80604a5c(*_DAT_80968788,_DAT_80968788[1]);
    FUN_805e4eb0(*_DAT_80968788,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    _DAT_80968788[1] = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return 0;
}


/* 0x803d6470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d6470(int param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    _DAT_809687c4 = *(undefined4 *)(param_1 + 4);
  }
  if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
    FUN_80604a5c(*_DAT_809687c8,_DAT_809687c8[1]);
    FUN_805e4eb0(*_DAT_809687c8,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    _DAT_809687c8[1] = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return 0;
}


/* 0x803d6510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803d6510(void)

{
  int iVar1;

  FUN_805e5050(&DAT_8094d35c,0,1);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_LOOP_PROTECT_INTERVAL__s_80748914,&DAT_80839150,
                       &DAT_8094d350);
  if (iVar1 == 0) {
    _DAT_8094d350 = 5;
  }
  DAT_8094d35c = DAT_8094d35c | 1;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_LOOP_PROTECT_TRAP_LOOP__s_8074896c,&DAT_80839154,
                       &DAT_8094d354);
  if (iVar1 == 0) {
    _DAT_8094d354 = 2;
  }
  DAT_8094d35c = DAT_8094d35c | 2;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_LOOP_PROTECT_DISABLE_TIMER__s_8074894c,&DAT_80839158,
                       &DAT_8094d358);
  if (iVar1 == 0) {
    _DAT_8094d358 = 0;
  }
  DAT_8094d35c = DAT_8094d35c | 4;
  return &DAT_8094d350;
}


/* 0x803d6600 */

undefined4 FUN_803d6600(void)

{
  return 0;
}


/* 0x803d6608 */

undefined4 FUN_803d6608(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803d6618 */

byte FUN_803d6618(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;

  bVar2 = 0;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_LOOP_PROTECT_INTERVAL__s_80748914,&DAT_8083915c,
                         *param_1);
    bVar2 = -(iVar1 == 0) & 0xe;
  }
  if (((*(byte *)(param_1 + 3) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_LOOP_PROTECT_TRAP_LOOP__s_8074896c,&DAT_80839160,
                           param_1[1]), iVar1 == 0)) {
    bVar2 = 0xe;
  }
  if (((*(byte *)(param_1 + 3) & 4) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_LOOP_PROTECT_DISABLE_TIMER__s_8074894c,&DAT_80839164,
                           param_1[2]), iVar1 == 0)) {
    bVar2 = 0xe;
  }
  if (bVar2 == 0) {
    FUN_8036b084(param_1);
  }
  return bVar2;
}


/* 0x803d6710 */

undefined4 * FUN_803d6710(void)

{
  int iVar1;
  int in_a3;
  uint uVar2;
  uint uVar3;
  ushort in_stack_00000012;
  uint auStack_40 [4];
  undefined1 auStack_30 [32];

  uVar3 = (uint)in_stack_00000012;
  FUN_805e5050(&DAT_80839180,0,1);
  uVar2 = uVar3;
  if (in_a3 == 0xa0) {
    if (uVar3 == 0 || 0x60 < uVar3) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_800d73b4();
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    if (uVar3 == 0) {
      uVar2 = 1;
    }
    if (0x60 < uVar2) {
      return (undefined4 *)0x0;
    }
    do {
      iVar1 = FUN_800d73b4();
      if (iVar1 != 0) break;
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xffff) < 0x61);
    uVar3 = uVar2 & 0xffff;
    if (0x60 < (uVar2 & 0xffff)) {
      return (undefined4 *)0x0;
    }
  }
  DAT_8083917c = uVar3;
  iVar1 = FUN_80135cfc(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_80839184,
                       auStack_40);
  if (iVar1 != 0) {
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = auStack_40[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
    }
    DAT_80839168 = 1;
    if (uVar3 != 0) goto LAB_803d685c;
  }
  DAT_80839168 = 2;
LAB_803d685c:
  DAT_80839180 = DAT_80839180 | 1;
  iVar1 = FUN_8036b6e0(uVar2 & 0xffff);
  DAT_8083916c = 1;
  if (iVar1 == 0) {
    DAT_8083916c = 2;
  }
  uVar2 = uVar2 & 0xffff;
  DAT_80839180 = DAT_80839180 | 2;
  DAT_80839174 = FUN_8036b1f8(uVar2);
  DAT_80839180 = DAT_80839180 | 8;
  DAT_80839170 = FUN_8036b628(uVar2);
  DAT_80839180 = DAT_80839180 | 4;
  FUN_80408034(auStack_30,0x20,&DAT_80839188,uVar2);
  iVar1 = FUN_80135840(&DAT_80746778,s_LOOP_PROTECT_PORT_ACTION__s_80748988,auStack_30,&DAT_80839178
                      );
  if (iVar1 == 0) {
    DAT_80839178 = 1;
  }
  DAT_80839180 = DAT_80839180 | 0x10;
  return &DAT_80839168;
}


/* 0x803d6948 */

undefined4 FUN_803d6948(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_8036b4c4(*(uint *)(*(int *)(param_3 + 0x1c) + 0x14) & 0xffff);
  if (iVar1 != 1) {
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        return 0;
      }
      return 0xe;
    }
    if (iVar1 == 2) {
      return 10;
    }
    if (iVar1 != 3) {
      return 0xe;
    }
  }
  return 2;
}


/* 0x803d69c4 */

undefined4 FUN_803d69c4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803d69d4 */

undefined4 FUN_803d69d4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *puVar1 = 2;
  puVar1[3] = 0;
  FUN_805e5050(puVar1 + 6,0xff,1);
  return 0;
}


/* 0x803d6a0c */

undefined4 FUN_803d6a0c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_40 [4];
  undefined1 auStack_30 [32];

  uVar2 = param_1[5];
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    iVar1 = FUN_80135cfc(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_8083918c,
                         auStack_40);
    if (iVar1 == 0) {
      return 0xe;
    }
    uVar3 = uVar2 & 0xffff;
    if (*param_1 == 1) {
      if (uVar3 != 0 && uVar3 < 0x61) {
        auStack_40[uVar3 - 1 >> 5] = auStack_40[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
      }
    }
    else if (uVar3 != 0 && uVar3 < 0x61) {
      auStack_40[uVar3 - 1 >> 5] = auStack_40[uVar3 - 1 >> 5] & ~(1 << (uVar3 - 1 & 0x1f));
    }
    iVar1 = FUN_80136658(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_80839190,
                         auStack_40);
    if (iVar1 == 0) {
      return 0xe;
    }
  }
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    FUN_80408034(auStack_30,0x20,&DAT_80839194,uVar2 & 0xffff);
    iVar1 = FUN_801362e8(&DAT_80746778,s_LOOP_PROTECT_PORT_ACTION__s_80748988,auStack_30,param_1[4])
    ;
    if (iVar1 == 0) {
      return 0xe;
    }
  }
  FUN_8036accc(param_1);
  return 0;
}


/* 0x803d6b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d6b90(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = DAT_808391a0;
  for (iVar2 = _DAT_8091daec; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + 0x88) == 0) {
      *(undefined4 *)(iVar2 + 0x88) = uVar1;
    }
  }
  _DAT_8094d360 = FUN_806162a4();
  FUN_803d7818();
  return;
}


/* 0x803d6bec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d6bec(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_803f1c70();
  for (iVar2 = _DAT_8091daec; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + 0x70) != 0) {
      (**(code **)(iVar2 + 0x70))((int)*(short *)(iVar2 + 0x16));
    }
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803d6c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d6c5c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_38 [16];

  *(ushort *)((int)param_1 + 0x1a) = *(ushort *)((int)param_1 + 0x1a) | 0x20;
  piVar4 = (int *)&DAT_8091daec;
  if (param_1[0x22] == 0) {
    param_1[0x22] = DAT_808391a0;
  }
  uVar1 = FUN_803f1c70();
  for (iVar2 = _DAT_8091daec; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    iVar2 = *piVar4;
    piVar4 = (int *)(iVar2 + 4);
  }
  FUN_803f1d20(uVar1);
  *piVar4 = (int)param_1;
  DAT_808391a4 = DAT_808391a4 + 1;
  *(short *)(param_1 + 5) = (short)DAT_808391a4;
  _DAT_8091daf0 = _DAT_8091daf0 + 1;
  uVar1 = FUN_803d7e7c((int)*(short *)((int)param_1 + 0x16),auStack_38,0xc);
  iVar2 = FUN_805e5490(*param_1);
  iVar3 = FUN_805e5490(uVar1);
  iVar9 = iVar3 + iVar2 + 8;
  uVar8 = (((uint)*(byte *)((int)param_1 + 0x1d) + iVar9) - 1 | 3) + 1;
  if (uVar8 < 0x14) {
    uVar8 = 0x14;
  }
  iVar5 = uVar8 * 2 + 0x20;
  piVar4 = (int *)FUN_803f1ec8(iVar5,0xd,0);
  if (piVar4 != (int *)0x0) {
    FUN_80604a5c(piVar4,iVar5);
    piVar6 = piVar4 + 8;
    *(char *)(piVar4 + 8) = (char)uVar8;
    *(undefined1 *)((int)piVar4 + 0x21) = 0x12;
    iVar5 = iVar2 + iVar3;
    FUN_8061fd60(*param_1,piVar4 + 10,iVar2);
    FUN_8061fd60(uVar1,(int)piVar6 + iVar2 + 8,iVar3);
    *(char *)((int)piVar4 + 0x25) = (char)iVar5;
    *(undefined2 *)((int)piVar4 + 0x22) = *(undefined2 *)(param_1 + 5);
    *(undefined1 *)(piVar4 + 9) = *(undefined1 *)(param_1 + 7);
    piVar4[3] = (int)param_1;
    piVar4[4] = param_1[2];
    piVar4[5] = (int)FUN_803d7608;
    param_1[2] = piVar4;
    *piVar4 = (int)piVar6;
    puVar7 = (undefined1 *)((int)piVar6 + uVar8);
    piVar4[2] = (int)puVar7;
    *puVar7 = (char)iVar9;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar7[iVar5 + 7] = 0xff;
    }
    uVar1 = FUN_803f1c70();
    if ((code *)param_1[0x19] == FUN_803d9c00) {
      FUN_803da194(param_1);
    }
    FUN_803f1d20(uVar1);
  }
  return;
}


/* 0x803d6e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d6e90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = (int *)&DAT_8091daec;
  uVar1 = FUN_803f1c70();
  iVar2 = _DAT_8091daec;
  while( true ) {
    if (iVar2 == 0) goto LAB_803d6f94;
    if (*piVar5 == param_1) break;
    iVar2 = *(int *)(*piVar5 + 4);
    piVar5 = (int *)(*piVar5 + 4);
  }
  piVar4 = (int *)(*piVar5 + 8);
  iVar2 = *(int *)(*piVar5 + 8);
  while (iVar2 != 0) {
    piVar3 = (int *)*piVar4;
    *piVar4 = *(int *)(*piVar4 + 0x10);
    if (*(char *)(*piVar3 + 1) == '\x02') {
      FUN_803dc11c();
    }
    else if ((int)((uint)*(ushort *)((int)piVar3 + 0x1a) << 0x10) < 1) {
      FUN_803d75a4();
    }
    else {
      *(short *)((int)piVar3 + 0x1a) = *(short *)((int)piVar3 + 0x1a) + -1;
    }
    iVar2 = *piVar4;
  }
  if (*(int *)(*piVar5 + 0x5c) != 0) {
    FUN_803dc420(*(undefined4 *)(*piVar5 + 0x5c),0);
  }
  *piVar5 = *(int *)(*piVar5 + 4);
LAB_803d6f94:
  _DAT_8091daf0 = _DAT_8091daf0 + 1;
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803d6fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803d6fd0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_803f1c70();
  for (iVar2 = _DAT_8091daec; (iVar2 != 0 && (*(ushort *)(iVar2 + 0x14) != param_1));
      iVar2 = *(int *)(iVar2 + 4)) {
  }
  FUN_803f1d20(uVar1);
  return iVar2;
}


/* 0x803d7038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803d7038(undefined1 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = _DAT_8091daec;
  do {
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    for (piVar2 = *(int **)(iVar3 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
      if (*(char *)(*piVar2 + 1) == param_1[1]) {
        iVar1 = FUN_806046d0(param_1,*piVar2,*param_1);
        if (iVar1 == 0) {
          return piVar2;
        }
        if ((((*(ushort *)(iVar3 + 0x1a) & 2) != 0) && (piVar2[1] != 0)) &&
           (iVar1 = FUN_806046d0(piVar2[1],param_1,*(undefined1 *)piVar2[1]), iVar1 == 0)) {
          return piVar2;
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


/* 0x803d7104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803d7104(undefined1 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = _DAT_8091daec;
  do {
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    if ((*(ushort *)(iVar3 + 0x1a) & 0x10) != 0) {
      for (piVar2 = *(int **)(iVar3 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
        if ((*(char *)(*piVar2 + 1) == param_1[1]) &&
           (iVar1 = FUN_806046d0(param_1,piVar2[1],*param_1), iVar1 == 0)) {
          return piVar2;
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


/* 0x803d71a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803d71a8(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;

  cVar1 = *(char *)(param_1 + 1);
  piVar11 = (int *)0x0;
  iVar5 = _DAT_8091daec;
  if (((cVar1 == '\x12') && (*(short *)(param_1 + 2) != 0)) &&
     ((int)(uint)*(ushort *)(param_1 + 2) <= DAT_808391a4)) {
    iVar5 = FUN_803d6fd0(*(undefined2 *)(param_1 + 2));
    for (piVar11 = *(int **)(iVar5 + 8);
        (piVar11 != (int *)0x0 && (*(char *)(*piVar11 + 1) != '\x12')); piVar11 = (int *)piVar11[4])
    {
    }
  }
  else {
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
      for (piVar10 = *(int **)(iVar5 + 8); piVar10 != (int *)0x0; piVar10 = (int *)piVar10[4]) {
        if ((*(char *)(*piVar10 + 1) == cVar1) && (piVar10[2] != 0)) {
          pbVar7 = (byte *)(piVar10[2] + 2);
          pbVar8 = (byte *)(*piVar10 + 2);
          pbVar9 = (byte *)(param_1 + 2);
          do {
            if ((byte *)((uint)*(byte *)piVar10[2] + piVar10[2]) <= pbVar7) {
              if (piVar11 == (int *)0x0) {
                piVar11 = piVar10;
              }
              else {
                iVar6 = FUN_803e1854(piVar10[2],piVar11[2]);
                if (iVar6 != 0) {
                  piVar11 = piVar10;
                }
              }
              break;
            }
            bVar2 = *pbVar9;
            bVar3 = *pbVar8;
            bVar4 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
            pbVar9 = pbVar9 + 1;
          } while ((bVar4 & (bVar2 ^ bVar3)) == 0);
        }
      }
    }
  }
  return piVar11;
}


/* 0x803d737c */

int * FUN_803d737c(undefined1 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;

  bVar1 = param_1[1];
  piVar8 = (int *)0x0;
  if (bVar1 < 0x1a) {
    for (piVar9 = *(int **)(param_2 + 8); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[4]) {
      if (*(byte *)(*piVar9 + 1) == bVar1) {
        pbVar7 = param_1 + 2;
        piVar8 = piVar9;
        if (piVar9[2] == 0) {
          iVar4 = FUN_806046d0(param_1,*piVar9,*param_1);
          if (iVar4 == 0) {
            return piVar9;
          }
          if ((piVar9[1] != 0) && (iVar4 = FUN_806046d0(param_1,piVar9[1],*param_1), iVar4 == 0)) {
            return piVar9;
          }
        }
        else {
          pbVar6 = (byte *)(*piVar9 + 2);
          for (pbVar5 = (byte *)(piVar9[2] + 2);
              pbVar5 < (byte *)((uint)*(byte *)piVar9[2] + piVar9[2]); pbVar5 = pbVar5 + 1) {
            bVar2 = *pbVar7;
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
            if ((*pbVar5 & (bVar2 ^ bVar3)) != 0) break;
          }
          if (pbVar5 == (byte *)((uint)*(byte *)piVar9[2] + piVar9[2])) {
            return piVar9;
          }
        }
      }
    }
  }
  else {
    piVar8 = (int *)0x0;
  }
  return piVar8;
}


/* 0x803d74b0 */

int * FUN_803d74b0(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if ((param_1 & 2) == 0) {
    piVar3 = (int *)0x0;
    if ((param_1 & 4) != 0) {
      piVar3 = (int *)FUN_803d7104(param_2);
    }
    if (piVar3 != (int *)0x0) goto LAB_803d7558;
    piVar3 = (int *)FUN_803d7038(param_3);
  }
  else {
    piVar3 = (int *)FUN_803d7104(param_3);
  }
  if ((piVar3 == (int *)0x0) && (piVar3 = (int *)FUN_803d71a8(param_3), piVar3 == (int *)0x0)) {
    iVar1 = FUN_803e3eb0(param_2,0);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
    piVar3 = *(int **)(iVar1 + 0x40);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
LAB_803d7558:
  if (*(char *)(*piVar3 + 1) != *(char *)(param_2 + 1)) {
    piVar2 = (int *)FUN_803d737c(param_2,piVar3[3]);
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar3;
    }
    piVar3 = piVar2;
  }
  return piVar3;
}


/* 0x803d75a4 */

uint FUN_803d75a4(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_803f1e48(s_ifafree_808391a8);
  }
  if (*(short *)(param_1 + 0x1a) == 0) {
    uVar1 = FUN_803f1f28(param_1);
  }
  else {
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + -1;
    uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  return uVar1;
}


/* 0x803d7608 */

void FUN_803d7608(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if ((((param_1 == 1) && (*(int *)(param_2 + 0x40) != 0)) &&
      (*(int *)(*(int *)(param_2 + 0x40) + 0xc) != 0)) &&
     ((*(int *)(param_2 + 0xc) != 0 && (iVar1 = FUN_803d737c(), iVar1 != 0)))) {
    iVar2 = *(int *)(param_2 + 0x40);
    if ((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x10) < 1) {
      FUN_803d75a4(*(undefined4 *)(param_2 + 0x40));
    }
    else {
      *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + -1;
    }
    *(int *)(param_2 + 0x40) = iVar1;
    *(short *)(iVar1 + 0x1a) = *(short *)(iVar1 + 0x1a) + 1;
    if ((*(int *)(iVar1 + 0x14) != 0) && (*(code **)(iVar1 + 0x14) != FUN_803d7608)) {
      (**(code **)(iVar1 + 0x14))(1,param_2,param_3);
    }
  }
  return;
}


/* 0x803d7708 */

void FUN_803d7708(int param_1)

{
  undefined4 *puVar1;

  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xfffe;
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[4]) {
    FUN_803edca0(0,*puVar1);
  }
  FUN_803d77c0(param_1 + 0x7c);
  if (DAT_8083a274 != (code *)0x0) {
    (*DAT_8083a274)(param_1);
  }
  return;
}


/* 0x803d7784 */

void FUN_803d7784(int param_1)

{
  code *pcVar1;

  pcVar1 = DAT_8083a274;
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 1;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


/* 0x803d77c0 */

void FUN_803d77c0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    FUN_804001f0();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* 0x803d7818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d7818(void)

{
  undefined4 uVar1;
  int iVar2;

  for (iVar2 = _DAT_8091daec; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (((*(short *)(iVar2 + 0x18) != 0) &&
        (*(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + -1, *(short *)(iVar2 + 0x18) == 0))
       && (*(int *)(iVar2 + 0x78) != 0)) {
      (**(code **)(iVar2 + 0x78))((int)*(short *)(iVar2 + 0x16));
    }
  }
  uVar1 = FUN_80003e5c();
  FUN_80616714(_DAT_8094d360,uVar1,FUN_803f9010,FUN_803d7818);
  return;
}


/* 0x803d78bc */

undefined4 FUN_803d78bc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0xc0086914) {
LAB_803d7940:
    uVar2 = FUN_803d7be8(param_2,param_3);
  }
  else {
    if (param_2 < 0xc0086915) {
      if ((param_2 != 0x8024691e) && (param_2 != 0x80246920)) {
LAB_803d7968:
        iVar1 = FUN_803f6344(param_3);
        if (iVar1 == 0) {
          return 6;
        }
        if (param_2 == 0x80206931) {
LAB_803d7b64:
          if (*(int *)(iVar1 + 0x6c) != 0) {
            uVar2 = (**(code **)(iVar1 + 0x6c))(iVar1,param_2,param_3);
            return uVar2;
          }
        }
        else {
          if (param_2 < 0x80206932) {
            if (param_2 == 0x80206910) {
              if (*(char *)(iVar1 + 0x1c) == '\x06') {
                *(uint *)(iVar1 + 0x9c) = *(uint *)(param_3 + 0x10) & 0xffff0000;
              }
              if (((*(ushort *)(iVar1 + 0x1a) & 1) != 0) && ((*(uint *)(param_3 + 0x10) & 1) == 0))
              {
                uVar2 = FUN_803f1cc8();
                FUN_803d7708(iVar1);
                FUN_803f1d20(uVar2);
              }
              if (((*(uint *)(param_3 + 0x10) & 1) != 0) && ((*(ushort *)(iVar1 + 0x1a) & 1) == 0))
              {
                uVar2 = FUN_803f1cc8();
                FUN_803d7784(iVar1);
                FUN_803f1d20(uVar2);
              }
              *(ushort *)(iVar1 + 0x1a) =
                   *(ushort *)(iVar1 + 0x1a) & 0x8e52 |
                   (ushort)*(undefined4 *)(param_3 + 0x10) & 0x71ad;
              *(uint *)(param_3 + 0x10) = (uint)*(ushort *)(iVar1 + 0x1a);
              if (*(char *)(iVar1 + 0x1c) == '\x06') {
                *(uint *)(param_3 + 0x10) =
                     *(uint *)(param_3 + 0x10) | *(uint *)(iVar1 + 0x9c) & 0xffff0000;
              }
              if (*(int *)(iVar1 + 0x6c) == 0) {
                return 0;
              }
              (**(code **)(iVar1 + 0x6c))(iVar1,0x80206910,param_3);
              return 0;
            }
            if (param_2 == 0x80206918) {
              *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_3 + 0x10);
              return 0;
            }
          }
          else {
            if (param_2 == 0xc0206911) {
              *(uint *)(param_3 + 0x10) = (uint)*(ushort *)(iVar1 + 0x1a);
              if (*(char *)(iVar1 + 0x1c) == '\x06') {
                *(uint *)(param_3 + 0x10) =
                     *(uint *)(param_3 + 0x10) | *(uint *)(iVar1 + 0x9c) & 0xffff0000;
                return 0;
              }
              return 0;
            }
            if (param_2 < 0xc0206912) {
              if (param_2 == 0x80206932) goto LAB_803d7b64;
            }
            else if (param_2 == 0xc0206917) {
              *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar1 + 0x24);
              return 0;
            }
          }
          if (*(int *)(param_1 + 0xc) != 0) {
            uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,0xb,param_2,param_3,iVar1)
            ;
            return uVar2;
          }
        }
        return 0x2d;
      }
    }
    else {
      if (param_2 == 0xc0086924) goto LAB_803d7940;
      if (param_2 != 0xc024691f) goto LAB_803d7968;
    }
    uVar2 = FUN_803d9368(param_2,param_3);
  }
  return uVar2;
}


/* 0x803d7be8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d7be8(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char local_48 [16];
  undefined1 auStack_38 [16];

  uVar5 = *param_2;
  uVar4 = param_2[1];
  puVar6 = _DAT_8091daec;
  do {
    if (uVar5 < 0x21 || puVar6 == (undefined4 *)0x0) {
      *param_2 = *param_2 - uVar5;
      return 0;
    }
    FUN_805e5570(local_48,*puVar6,0xe);
    for (pcVar1 = local_48; (pcVar1 < local_48 + 0xe && (*pcVar1 != '\0')); pcVar1 = pcVar1 + 1) {
    }
    *pcVar1 = (char)*(undefined2 *)((int)puVar6 + 0x16) + '0';
    pcVar1[1] = '\0';
    puVar3 = (undefined4 *)puVar6[2];
    if (puVar3 == (undefined4 *)0x0) {
      FUN_80604a5c(auStack_38,0x10);
      FUN_8061fd60(local_48,uVar4,0x20);
      uVar5 = uVar5 - 0x20;
      uVar4 = uVar4 + 0x20;
    }
    else {
      for (; 0x20 < uVar5 && puVar3 != (undefined4 *)0x0; uVar5 = uVar5 - 0x20) {
        pbVar2 = (byte *)*puVar3;
        if (*pbVar2 < 0x11) {
          FUN_805e4eb0(auStack_38,pbVar2,0x10);
          FUN_8061fd60(local_48,uVar4,0x20);
          uVar4 = uVar4 + 0x20;
        }
        else {
          uVar5 = (uVar5 + 0x10) - (uint)*pbVar2;
          if (uVar5 < 0x20) break;
          FUN_8061fd60(local_48,uVar4,0x10);
          FUN_8061fd60(pbVar2,uVar4 + 0x10,*pbVar2);
          uVar4 = uVar4 + *pbVar2 + 0x10;
        }
        puVar3 = (undefined4 *)puVar3[4];
      }
    }
    puVar6 = (undefined4 *)puVar6[1];
  } while( true );
}


/* 0x803d7dbc */

undefined4 FUN_803d7dbc(int param_1,int param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined1 auStack_28 [16];
  uint local_18;

  uVar1 = 0x3e;
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    if (param_2 == 0) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      if (0 < *(int *)(param_1 + 0xc)) {
        return 0;
      }
      uVar2 = *(ushort *)(param_1 + 0x1a) & 0xfeff;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (*(int *)(param_1 + 0xc) != 1) {
        return 0;
      }
      uVar2 = *(ushort *)(param_1 + 0x1a) | 0x100;
    }
    *(ushort *)(param_1 + 0x1a) = uVar2;
    local_18 = (uint)*(ushort *)(param_1 + 0x1a);
    if (*(char *)(param_1 + 0x1c) == '\x06') {
      local_18 = local_18 | *(uint *)(param_1 + 0x9c) & 0xffff0000;
    }
    uVar1 = (**(code **)(param_1 + 0x6c))(param_1,0x80206910,auStack_28);
  }
  return uVar1;
}


/* 0x803d7e7c */

char * FUN_803d7e7c(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  pcVar2 = (char *)(param_2 + param_3 + -1);
  *(undefined1 *)(param_2 + param_3 + -1) = 0;
  uVar3 = (uint)((ulonglong)param_1 * 0xcccccccd >> 0x20);
  while( true ) {
    uVar1 = uVar3 >> 3;
    pcVar2 = pcVar2 + -1;
    *pcVar2 = s_0123456789_808391b0[param_1 + uVar1 * -10];
    if (uVar1 == 0) break;
    uVar3 = (uint)((ulonglong)uVar1 * 0xcccccccd >> 0x20);
    param_1 = uVar1;
  }
  return pcVar2;
}


/* 0x803d7ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d7ee0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar1 = (int *)FUN_805f84d4(50000);
  iVar4 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = 0x14;
    piVar3 = piVar1;
    do {
      *piVar3 = (int)piVar1 + iVar2;
      piVar3 = piVar3 + 5;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar4 < 0x9c3);
    piVar1[0x30cf] = 0;
    _DAT_8091db00 = 0x9c4;
    _DAT_8091daf8 = 0x9c4;
    DAT_80839238 = piVar1;
  }
  return;
}


/* 0x803d7f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803d7f58(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (_DAT_8091db00 < 10000) {
    iVar5 = 0x40;
    if (9999 < _DAT_8091db00 + 0x40) {
      iVar5 = 10000 - _DAT_8091db00;
    }
    piVar2 = (int *)FUN_805f84d4(iVar5 * 0x14);
    if (piVar2 != (int *)0x0) {
      iVar3 = 1;
      if (1 < iVar5) {
        iVar4 = 0x28;
        piVar1 = piVar2;
        if (1 < iVar5 + -1) {
          do {
            piVar1[5] = (int)piVar2 + iVar4;
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0x14;
            piVar1 = piVar1 + 5;
          } while (iVar3 < iVar5 + -1);
        }
        piVar1 = piVar2 + 5;
        piVar2[iVar5 * 5 + -5] = (int)DAT_80839238;
        DAT_80839238 = piVar1;
      }
      DAT_80839230 = DAT_80839230 + 1;
      _DAT_8091daf8 = _DAT_8091daf8 + -1 + iVar5;
      if (DAT_80839234 < DAT_80839230) {
        DAT_80839234 = DAT_80839230;
        _DAT_8091db00 = _DAT_8091db00 + iVar5;
        return piVar2;
      }
      _DAT_8091db00 = _DAT_8091db00 + iVar5;
      return piVar2;
    }
  }
  return (int *)0x0;
}


/* 0x803d8080 */

void FUN_803d8080(undefined4 param_1)

{
  DAT_808391f8 = param_1;
  return;
}


/* 0x803d8090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d8090(void)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;

  ppuVar5 = (undefined **)PTR_LOOP_808391c0;
  iVar2 = FUN_80003e5c();
  iVar2 = (DAT_808391f4 * iVar2) / 3;
  iVar3 = FUN_805e4410();
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && (iVar3 == -0x80000000)) {
    trap(0x1800);
  }
  iVar4 = FUN_80003e5c();
  FUN_80616714(_DAT_8094d384,DAT_808391f4 * iVar4 + (iVar3 % iVar2 - iVar2 / 2),FUN_803f9010,
               FUN_803d8090);
  if (ppuVar5 != &PTR_LOOP_808391c0) {
    do {
      ppuVar1 = ppuVar5 + 2;
      ppuVar5 = (undefined **)*ppuVar5;
      *(uint *)(*ppuVar1 + 0xa0) = *(uint *)(*ppuVar1 + 0xa0) & 0xffffff7f;
      iVar2 = FUN_803fae6c();
      if (iVar2 < 1) {
        FUN_803d91d4(ppuVar5[1]);
      }
    } while (ppuVar5 != &PTR_LOOP_808391c0);
  }
  return;
}


/* 0x803d81dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d81dc(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 auStack_68 [80];

  pbVar4 = *(byte **)(param_2 + 0x30);
  piVar3 = *(int **)(param_2 + 0x48);
  if (DAT_808391f0 == 0) {
    DAT_808391f0 = 1;
    _DAT_8094d384 = FUN_806162a4();
    FUN_803f9010(FUN_803d8090);
    FUN_803d7ee0();
  }
  if ((*(ushort *)(param_2 + 0x34) & 2) == 0) {
    if (param_1 == 2) {
      if (piVar3 != (int *)0x0) {
        _DAT_8091dafc = _DAT_8091dafc + -1;
        FUN_803f1e28(piVar3);
        *(undefined4 *)(param_2 + 0x48) = 0;
        *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfbff;
        if (piVar3[3] != 0) {
          FUN_804001f0(piVar3[3]);
          DAT_80839210 = DAT_80839210 + -1;
        }
        DAT_80839230 = DAT_80839230 + -1;
        _DAT_8091daf8 = _DAT_8091daf8 + 1;
        *piVar3 = (int)DAT_80839238;
        DAT_80839238 = piVar3;
      }
    }
    else {
      if (param_1 < 3) {
        if (param_1 != 1) {
          return;
        }
        if (((*(ushort *)(param_2 + 0x34) & 4) == 0) &&
           (*(int *)(*(int *)(param_2 + 0x10) + 4) != -1)) {
          *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x100;
        }
        if ((*(ushort *)(param_2 + 0x34) & 0x100) != 0) {
          FUN_803e58c4(param_2,*(undefined4 *)(param_2 + 0xc),&DAT_8083923c);
          iVar5 = *(int *)(param_2 + 0x30);
          *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x1c);
          *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(*(int *)(param_2 + 0x3c) + 0x14);
          FUN_803faf1c(param_2,0);
          return;
        }
        if ((*(ushort *)(param_2 + 0x34) & 0x4000) != 0) {
          FUN_803d8684(*(undefined4 *)(param_2 + 0x3c),*(int *)(param_2 + 0xc) + 4,
                       *(int *)(param_2 + 0xc) + 4,pbVar4 + pbVar4[5] + 8);
        }
      }
      else if (param_1 != 0xb) {
        return;
      }
      if ((pbVar4[1] == 0x12) && (0x13 < *pbVar4)) {
        pbVar4[4] = *(byte *)(*(int *)(param_2 + 0x3c) + 0x1c);
        *(undefined2 *)(pbVar4 + 2) = *(undefined2 *)(*(int *)(param_2 + 0x3c) + 0x14);
        if (piVar3 == (int *)0x0) {
          if (DAT_80839238 == (int *)0x0) {
            piVar3 = (int *)FUN_803d7f58();
            piVar1 = DAT_80839238;
          }
          else {
            _DAT_8091daf8 = _DAT_8091daf8 + -1;
            DAT_80839230 = DAT_80839230 + 1;
            piVar3 = DAT_80839238;
            piVar1 = (int *)*DAT_80839238;
            if (DAT_80839234 < DAT_80839230) {
              DAT_80839234 = DAT_80839230;
            }
          }
          DAT_80839238 = piVar1;
          *(int **)(param_2 + 0x48) = piVar3;
          if (piVar3 == (int *)0x0) {
            DAT_80839254 = DAT_80839254 + 1;
            iVar5 = FUN_800eee08(2);
            if ((DAT_80839250 == 0) || (uVar2 = FUN_800eeed0(DAT_80839250,2), 0xe0f < uVar2)) {
              FUN_805f2cf0(auStack_68,&DAT_8083927c,DAT_80839254);
              FUN_805e5090(auStack_68,*(undefined4 *)(_DAT_809691e4 + 4));
              FUN_800cfcf0(0x1b5,auStack_68);
              FUN_800f5450(s_arp_rtrequest__malloc_failed_80839280,0,0,0,0,0,0);
              DAT_80839254 = 0;
              DAT_80839250 = iVar5;
            }
          }
          else {
            _DAT_8091dafc = _DAT_8091dafc + 1;
            _DAT_8091daf4 = _DAT_8091daf4 + 1;
            FUN_80604a5c(piVar3,0x14);
            piVar3[2] = param_2;
            *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x400;
            FUN_803f1e0c(piVar3,&PTR_LOOP_808391c0);
            if (*(int *)(*(int *)(param_2 + 0xc) + 4) == *(int *)(*(int *)(param_2 + 0x40) + 0x3c))
            {
              FUN_803faf8c(param_2);
              iVar5 = *(int *)(param_2 + 0x3c);
              pbVar4[6] = 6;
              FUN_8061fd60(iVar5 + 0x94,pbVar4 + pbVar4[5] + 8,6);
              if (DAT_808391ec != 0) {
                *(undefined1 **)(param_2 + 0x3c) = &DAT_80ae3d00;
              }
            }
          }
        }
      }
      else {
        FUN_800f5450(s_arp_rtrequest__bad_gateway_value_80839258,0,0,0,0,0,0);
      }
    }
  }
  return;
}


/* 0x803d865c */

void FUN_803d865c(int param_1,undefined4 param_2)

{
  FUN_803d8684(param_1,param_1 + 0xa0,param_2,param_1 + 0x94);
  return;
}


/* 0x803d8684 */

void FUN_803d8684(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 auStack_2e [12];
  undefined2 local_22;

  iVar1 = FUN_803ee204(1,1,0x1c,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x1c;
    *(undefined4 *)(iVar1 + 0x18) = 0x1c;
    *(uint *)(iVar1 + 8) =
         *(int *)(iVar1 + 8) + (*(int *)(*(int *)(iVar1 + 0x1c) + 4) - 0x1cU & 0xfffffffc);
    puVar2 = *(undefined2 **)(iVar1 + 8);
    FUN_80604a5c(puVar2,0x1c);
    FUN_8061fd60(&DAT_80839580,auStack_2e,6);
    local_22 = 0x806;
    *puVar2 = 1;
    puVar2[1] = 0x800;
    *(undefined1 *)(puVar2 + 2) = 6;
    *(undefined1 *)((int)puVar2 + 5) = 4;
    puVar2[3] = 1;
    FUN_8061fd60(param_4,puVar2 + 4,6);
    FUN_8061fd60(param_2,puVar2 + 7,4);
    FUN_8061fd60(param_3,puVar2 + 0xc,4);
    local_2f = 0;
    local_30 = 0x10;
    (**(code **)(param_1 + 100))(param_1,iVar1,&local_30,0);
  }
  return;
}


/* 0x803d87d8 */

undefined4 FUN_803d87d8(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  if (param_3 != 0) {
    if ((*(byte *)(param_3 + 0x11) & 0x10) != 0) {
      puVar5 = &DAT_80839580;
      uVar6 = 6;
      goto LAB_803d8928;
    }
    if ((*(byte *)(param_3 + 0x11) & 0x20) != 0) {
      *param_5 = 1;
      param_5[1] = 0;
      param_5[2] = 0x5e;
      param_5[3] = *(byte *)(param_4 + 5) & 0x7f;
      param_5[4] = *(undefined1 *)(param_4 + 6);
      param_5[5] = *(undefined1 *)(param_4 + 7);
      return 1;
    }
  }
  if (param_2 == 0) {
    iVar8 = FUN_803d9290(*(undefined4 *)(param_4 + 4),1,0);
    bVar1 = iVar8 == 0;
    if (iVar8 != 0) {
      param_2 = *(int *)(iVar8 + 8);
      bVar1 = iVar8 == 0;
    }
  }
  else {
    iVar8 = *(int *)(param_2 + 0x48);
    bVar1 = iVar8 == 0;
  }
  if (bVar1 || param_2 == 0) {
    FUN_804001f0(param_3);
    return 0;
  }
  iVar9 = *(int *)(param_2 + 0x30);
  iVar2 = FUN_803fafb0(param_2);
  if ((((iVar2 != 0) && (iVar2 = FUN_803fae6c(param_2), iVar2 < 1)) ||
      (*(char *)(iVar9 + 1) != '\x12')) || (*(char *)(iVar9 + 6) == '\0')) {
    if ((*(ushort *)(param_1 + 0x1a) & 0x80) != 0) {
      iVar8 = FUN_803fafb0(param_2);
      if (iVar8 == 0) {
        FUN_803faf1c(param_2,0);
      }
      uVar7 = 6;
      if (*(char *)(iVar9 + 6) != '\0') {
        uVar7 = (uint)*(byte *)(iVar9 + 6);
      }
      if (uVar7 < 3) {
        return 0;
      }
      FUN_8061fd60(param_1 + 0x94,param_5,uVar7 - 3);
      uVar3 = FUN_803db51c(*(undefined4 *)(param_4 + 4));
      param_5[uVar7 - 1] = (char)uVar3;
      param_5[uVar7 - 2] = (char)((uint)uVar3 >> 8);
      param_5[uVar7 - 3] = (byte)((uint)uVar3 >> 0x10) & 0x7f;
      return 1;
    }
    if (*(int *)(iVar8 + 0xc) != 0) {
      FUN_804001f0(*(undefined4 *)(iVar8 + 0xc));
      DAT_80839210 = DAT_80839210 + -1;
      DAT_8083920c = DAT_8083920c + 1;
    }
    *(int *)(iVar8 + 0xc) = param_3;
    if (param_3 != 0) {
      if (DAT_80839210 < DAT_80839214) {
        DAT_80839210 = DAT_80839210 + 1;
      }
      else {
        FUN_804001f0(param_3);
        *(undefined4 *)(iVar8 + 0xc) = 0;
        DAT_8083920c = DAT_8083920c + 1;
      }
    }
    iVar4 = FUN_803fafb0(param_2);
    iVar2 = DAT_80839200;
    if (iVar4 != 1) {
      return 0;
    }
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) & 0xfff7;
    if (iVar2 < 0) {
      DAT_80839200 = FUN_80003e5c();
    }
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar2 = FUN_803fae6c(param_2);
      if (0 < iVar2) {
        return 0;
      }
      uVar3 = FUN_803fae6c(param_2);
      iVar2 = FUN_805e3480(uVar3);
      if (iVar2 < DAT_80839200) {
        return 0;
      }
    }
    FUN_803faf1c(param_2,0);
    bVar1 = *(int *)(iVar8 + 0x10) < DAT_808391e8;
    *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
    if (bVar1) {
      FUN_803d865c(param_1,param_4 + 4);
      DAT_80839204 = DAT_80839204 + 1;
    }
    else {
      *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 8;
      iVar2 = FUN_80003e5c(param_1);
      FUN_803faf1c(param_2,iVar2 * DAT_808391fc);
      *(undefined4 *)(iVar8 + 0x10) = 0;
      if (*(char *)(iVar9 + 6) == '\0') {
        return 0;
      }
      DAT_80839a5c = DAT_80839a5c + 1;
    }
    return 0;
  }
  uVar6 = *(undefined1 *)(iVar9 + 6);
  puVar5 = (undefined *)(iVar9 + *(byte *)(iVar9 + 5) + 8);
LAB_803d8928:
  FUN_8061fd60(puVar5,param_5,uVar6);
  return 1;
}


/* 0x803d8bac */

void FUN_803d8bac(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;

  while (DAT_808391d4 != 0) {
    uVar3 = FUN_803f1cc8();
    iVar2 = DAT_808391d4;
    if (DAT_808391d4 != 0) {
      if (*(int *)(DAT_808391d4 + 4) == 0) {
        DAT_808391d8 = 0;
      }
      puVar1 = (undefined4 *)(DAT_808391d4 + 4);
      DAT_808391d4 = *(int *)(DAT_808391d4 + 4);
      *puVar1 = 0;
      DAT_808391dc = DAT_808391dc + -1;
    }
    FUN_803f1d20(uVar3);
    if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0x11) & 2) == 0)) {
      FUN_803f1e48(s_arpintr_808392a0);
    }
    if (((((*(uint *)(iVar2 + 0xc) < 8) || (psVar4 = *(short **)(iVar2 + 8), psVar4 == (short *)0x0)
          ) || (*(char *)(psVar4 + 2) != '\x06')) ||
        ((*(char *)((int)psVar4 + 5) != '\x04' || (*psVar4 != 1)))) ||
       ((*(uint *)(iVar2 + 0xc) <
         ((uint)*(byte *)((int)psVar4 + 5) + (uint)*(byte *)(psVar4 + 2)) * 2 + 8 ||
        ((psVar4[1] != 0x800 && (psVar4[1] != 0x1000)))))) {
      FUN_804001f0(iVar2);
    }
    else {
      if (DAT_80839218 != (code *)0x0) {
        (*DAT_80839218)(*(undefined4 *)(iVar2 + 0x14),iVar2);
      }
      FUN_803d8d24(iVar2);
    }
  }
  return;
}


/* 0x803d8d24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803d8d24(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 auStack_3e [12];
  undefined2 local_32;
  int local_30;
  int local_2c;

  puVar11 = *(undefined4 **)(param_1 + 0x14);
  DAT_80839208 = DAT_80839208 + 1;
  iVar10 = *(int *)(param_1 + 8);
  sVar1 = *(short *)(iVar10 + 6);
  FUN_8061fd60(iVar10 + 0xe,&local_30,4);
  FUN_8061fd60(iVar10 + 0x18,&local_2c,4);
  iVar6 = 0;
  for (iVar4 = _DAT_8091db1c;
      (iVar4 != 0 &&
      ((*(undefined4 **)(iVar4 + 0xc) != puVar11 ||
       ((iVar6 = iVar4, local_2c != *(int *)(iVar4 + 0x3c) && (local_30 != *(int *)(iVar4 + 0x3c))))
       ))); iVar4 = *(int *)(iVar4 + 0x34)) {
  }
  if (iVar6 == 0) goto LAB_803d90a0;
  if (iVar4 == 0) {
    iVar6 = *(int *)(iVar6 + 0x3c);
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x3c);
  }
  iVar7 = iVar10 + 8;
  iVar4 = FUN_806046d0(iVar7,puVar11 + 0x25,6);
  if (iVar4 == 0) goto LAB_803d90a0;
  iVar4 = FUN_806046d0(iVar7,&DAT_80839580,6);
  if (iVar4 == 0) {
    FUN_800f5450(s_arp__ether_address_is_broadcast_f_808392a8,local_30,0,0,0,0,0);
    goto LAB_803d90a0;
  }
  if (local_30 == iVar6) {
    uVar2 = FUN_803d961c(iVar7);
    FUN_800f5450(s_duplicate_IP_address__08x_sent_f_808392dc,local_30,uVar2,0,0,0,0);
    local_2c = iVar6;
  }
  else {
    iVar4 = FUN_803d9290(local_30,local_2c == iVar6,0);
    if (((iVar4 != 0) && (iVar9 = *(int *)(iVar4 + 8), iVar9 != 0)) &&
       (iVar8 = *(int *)(iVar9 + 0x30), iVar8 != 0)) {
      if (*(undefined4 **)(iVar9 + 0x3c) == puVar11) {
        iVar3 = FUN_803fafb0(iVar9);
        if (iVar3 == 1) {
          if (*(char *)(iVar8 + 6) == '\0') {
            *(undefined1 *)(iVar8 + 6) = 6;
            FUN_8061fd60(iVar7,iVar8 + *(byte *)(iVar8 + 5) + 8,6);
LAB_803d8ff8:
            DAT_80839a5c = DAT_80839a5c + 1;
          }
          else {
            iVar3 = FUN_806046d0(iVar7,iVar8 + *(byte *)(iVar8 + 5) + 8,*(undefined1 *)(iVar8 + 6));
            if (iVar3 == 0) {
              if ((*(ushort *)(iVar9 + 0x34) & 8) != 0) goto LAB_803d8ff8;
            }
            else {
              uVar2 = FUN_803d961c(iVar7);
              FUN_800f5450(s_arp_info_overwritten_for__08x_by_8083934c,local_30,uVar2,0,0,0,0);
              *(undefined1 *)(iVar8 + 6) = 6;
              FUN_8061fd60(iVar7,iVar8 + *(byte *)(iVar8 + 5) + 8,6);
            }
          }
        }
        iVar7 = FUN_803fafb0(iVar9);
        if (iVar7 == 1) {
          iVar7 = FUN_80003e5c();
          FUN_803faf1c(iVar9,iVar7 * DAT_808391f8);
        }
        *(ushort *)(iVar9 + 0x34) = *(ushort *)(iVar9 + 0x34) & 0xfff7;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        if (*(int *)(iVar4 + 0xc) != 0) {
          (*(code *)puVar11[0x19])
                    (puVar11,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar9 + 0xc),iVar9);
          *(undefined4 *)(iVar4 + 0xc) = 0;
          DAT_80839210 = DAT_80839210 + -1;
        }
      }
      else {
        uVar2 = FUN_803d961c(iVar7);
        FUN_800f5450(s_arp___08x_is_on__s_d_but_got_pkt_80839318,local_30,
                     **(undefined4 **)(iVar9 + 0x3c),
                     (int)*(short *)((int)*(undefined4 **)(iVar9 + 0x3c) + 0x16),uVar2,*puVar11,
                     (int)*(short *)((int)puVar11 + 0x16));
      }
    }
  }
  if (sVar1 != 1) {
LAB_803d90a0:
    FUN_804001f0(param_1);
    return;
  }
  if (local_2c == iVar6) {
    FUN_8061fd60(iVar10 + 8,iVar10 + 0x12,6);
    puVar5 = puVar11 + 0x25;
  }
  else {
    iVar6 = FUN_803d9290(local_2c,0,1);
    if (iVar6 == 0) goto LAB_803d90a0;
    iVar6 = *(int *)(iVar6 + 8);
    FUN_8061fd60(iVar10 + 8,iVar10 + 0x12,6);
    iVar6 = *(int *)(iVar6 + 0x30);
    puVar5 = (undefined4 *)(iVar6 + *(byte *)(iVar6 + 5) + 8);
  }
  FUN_8061fd60(puVar5,iVar10 + 8,6);
  FUN_8061fd60(iVar10 + 0xe,iVar10 + 0x18,4);
  FUN_8061fd60(&local_2c,iVar10 + 0xe,4);
  *(undefined2 *)(iVar10 + 6) = 2;
  *(undefined2 *)(iVar10 + 2) = 0x800;
  FUN_8061fd60(iVar10 + 0x12,auStack_3e,6);
  local_32 = 0x806;
  local_3f = 0;
  local_40 = 0x10;
  (*(code *)puVar11[0x19])(puVar11,param_1,&local_40,0);
  return;
}


/* 0x803d91d4 */

void FUN_803d91d4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    FUN_803f1e48(s_arptfree_80839374);
  }
  if ((((int)((uint)*(ushort *)(iVar2 + 0x36) << 0x10) < 1) ||
      (iVar1 = *(int *)(iVar2 + 0x30), iVar1 == 0)) || (*(char *)(iVar1 + 1) != '\x12')) {
    FUN_803e5650(2,*(undefined4 *)(iVar2 + 0xc),0,*(undefined4 *)(iVar2 + 0x10),0,0);
  }
  else {
    *(undefined1 *)(iVar1 + 6) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    DAT_80839a5c = DAT_80839a5c + 1;
    *(ushort *)(iVar2 + 0x34) = *(ushort *)(iVar2 + 0x34) & 0xfff7;
  }
  return;
}


/* 0x803d9290 */

undefined4 FUN_803d9290(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  DAT_8083938e = (ushort)(param_3 != 0);
  DAT_80839384 = param_1;
  iVar1 = FUN_803e3eb0(&DAT_80839380);
  if (iVar1 != 0) {
    *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
    if ((((*(ushort *)(iVar1 + 0x34) & 2) == 0) && ((*(ushort *)(iVar1 + 0x34) & 0x400) != 0)) &&
       (*(char *)(*(int *)(iVar1 + 0x30) + 1) == '\x12')) {
      return *(undefined4 *)(iVar1 + 0x48);
    }
    if (param_2 != 0) {
      FUN_800f5450(s_arptnew_failed_on__x_80839390,param_1,0,0,0,0,0);
      return 0;
    }
  }
  return 0;
}


/* 0x803d9368 */

undefined4 FUN_803d9368(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_803f1c70();
  if ((*(char *)(param_2 + 1) != '\x02') || (*(char *)(param_2 + 0x11) != '\0')) {
    FUN_803f1d20(uVar1);
    return 0x2f;
  }
  if (param_1 == -0x7fdb96e0) {
    iVar2 = FUN_803d9290(*(undefined4 *)(param_2 + 4),0,0);
    if (iVar2 == 0) goto LAB_803d954c;
    FUN_803d91d4(iVar2);
LAB_803d95ec:
    FUN_803f1d20(uVar1);
    uVar1 = 0;
  }
  else {
    if (param_1 < -0x7fdb96df) {
      if (param_1 == -0x7fdb96e2) {
        iVar2 = FUN_803d9290(*(undefined4 *)(param_2 + 4),1,0);
        if (iVar2 == 0) {
          FUN_803f1d20(uVar1);
          return 0x33;
        }
        iVar4 = *(int *)(iVar2 + 8);
        iVar3 = *(int *)(iVar4 + 0x30);
        *(undefined1 *)(iVar3 + 6) = 6;
        FUN_8061fd60(param_2 + 0x12,iVar3 + *(byte *)(iVar3 + 5) + 8,6);
        if ((*(uint *)(param_2 + 0x20) & 4) == 0) {
          iVar3 = FUN_80003e5c();
          FUN_803faf1c(iVar4,iVar3 * DAT_808391f8);
        }
        else {
          FUN_803faf8c(iVar4);
        }
        *(ushort *)(iVar4 + 0x34) = *(ushort *)(iVar4 + 0x34) & 0xfff7;
        *(ushort *)(iVar4 + 0x34) = *(ushort *)(iVar4 + 0x34) | 0x800;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
          *(ushort *)(iVar4 + 0x34) = *(ushort *)(iVar4 + 0x34) | 0x4000;
          FUN_803d865c(*(undefined4 *)(iVar4 + 0x3c),param_2 + 4);
        }
        goto LAB_803d95ec;
      }
    }
    else if (param_1 == -0x3fdb96e1) {
      iVar2 = FUN_803d9290(*(undefined4 *)(param_2 + 4),0,0);
      if (iVar2 == 0) {
LAB_803d954c:
        FUN_803f1d20(uVar1);
        return 0x31;
      }
      iVar3 = *(int *)(iVar2 + 8);
      iVar2 = *(int *)(iVar3 + 0x30);
      *(undefined4 *)(param_2 + 0x20) = 0;
      if (*(char *)(iVar2 + 6) == '\0') goto LAB_803d954c;
      FUN_8061fd60(iVar2 + *(byte *)(iVar2 + 5) + 8,param_2 + 0x12,*(undefined1 *)(iVar2 + 6));
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 2;
      if ((*(ushort *)(iVar3 + 0x34) & 1) != 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 1;
      }
      if ((*(ushort *)(iVar3 + 0x34) & 0x4000) != 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 8;
      }
      iVar2 = FUN_803fafb0(iVar3);
      if (iVar2 == 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
      }
      goto LAB_803d95ec;
    }
    FUN_803f1d20(uVar1);
    uVar1 = 0x16;
  }
  return uVar1;
}


/* 0x803d961c */

undefined1 * FUN_803d961c(byte *param_1)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 0;
  pcVar2 = &DAT_8094d370;
  do {
    pcVar3 = pcVar2;
    *pcVar3 = s_0123456789abcdef_8083921c[*param_1 >> 4];
    bVar1 = *param_1;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    pcVar3[1] = s_0123456789abcdef_8083921c[bVar1 & 0xf];
    pcVar3[2] = ':';
    pcVar2 = pcVar3 + 3;
  } while (iVar4 < 6);
  pcVar3[2] = '\0';
  return &DAT_8094d370;
}


/* 0x803d9694 */

void FUN_803d9694(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;

  if (param_1 == (byte *)0x0) {
    pcVar3 = s__NULL__808393a8;
  }
  else {
    uVar2 = (uint)*param_1;
    FUN_805f2918(&DAT_808393b0);
    if (uVar2 != 0) {
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
        FUN_805f2918(&DAT_808393b4,bVar1);
        if (uVar2 == 0) break;
        FUN_805f2918(&DAT_808393b8);
      } while (0 < (int)uVar2);
    }
    pcVar3 = &DAT_808393bc;
  }
  FUN_805f2918(pcVar3);
  return;
}


/* 0x803d9738 */

void FUN_803d9738(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_805f2918(s_ifa_addr__808393c0);
    FUN_803d9694(*param_1);
    FUN_805f2918(s_ifa_dsta__808393cc);
    FUN_803d9694(param_1[1]);
    FUN_805f2918(s_ifa_mask__808393d8);
    FUN_803d9694(param_1[2]);
    FUN_805f2918(s_flags_0x_x_refcnt__d_metric__d_808393e4,*(undefined2 *)(param_1 + 6),
                 (int)*(short *)((int)param_1 + 0x1a),param_1[7]);
  }
  return;
}


/* 0x803d97d4 */

void FUN_803d97d4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f2918(s_la_rt_0x_x_la_hold_0x_x__la_aske_80839408,*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


/* 0x803d980c */

undefined4 FUN_803d980c(int param_1)

{
  undefined *puVar1;

  FUN_805f2918(s_rtentry_0x_x_80839434,param_1);
  FUN_805f2918(s_refcnt__d_use__d_expire__d_flags_80839444,(int)*(short *)(param_1 + 0x36),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x5c),
               (int)*(short *)(param_1 + 0x34));
  FUN_805f2918(&DAT_8083946c);
  if ((*(ushort *)(param_1 + 0x34) & 1) != 0) {
    FUN_805f2918(&DAT_80839470);
  }
  if ((*(ushort *)(param_1 + 0x34) & 2) != 0) {
    FUN_805f2918(&DAT_80839474);
  }
  puVar1 = &DAT_80839480;
  if ((*(ushort *)(param_1 + 0x34) & 4) != 0) {
    puVar1 = &DAT_80839478;
  }
  FUN_805f2918(puVar1);
  if ((*(ushort *)(param_1 + 0x34) & 8) != 0) {
    FUN_805f2918(&DAT_80839488);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x10) != 0) {
    FUN_805f2918(&DAT_80839490);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x20) != 0) {
    FUN_805f2918(&DAT_80839498);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x40) != 0) {
    FUN_805f2918(&DAT_808394a0);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x80) != 0) {
    FUN_805f2918(&DAT_808394a8);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x100) != 0) {
    FUN_805f2918(&DAT_808394b0);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x200) != 0) {
    FUN_805f2918(&DAT_808394b8);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x400) != 0) {
    FUN_805f2918(&DAT_808394c0);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x800) != 0) {
    FUN_805f2918(&DAT_808394c8);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x1000) != 0) {
    FUN_805f2918(&DAT_808394d0);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x4000) != 0) {
    FUN_805f2918(&DAT_808394d8);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x8000) != 0) {
    FUN_805f2918(&DAT_808394e0);
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x2000) != 0) {
    FUN_805f2918(&DAT_808394e8);
  }
  FUN_805f2918(&DAT_808394f0);
  FUN_805f2918(s_key__808394f4);
  FUN_803d9694(*(undefined4 *)(param_1 + 0xc));
  FUN_805f2918(s_mask__808394fc);
  FUN_803d9694(*(undefined4 *)(param_1 + 0x10));
  FUN_805f2918(&DAT_80839504);
  FUN_803d9694(*(undefined4 *)(param_1 + 0x30));
  FUN_805f2918(s_ifp_0x_x_8083950c,*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_805f2918(s__NULL__80839520);
  }
  else {
    FUN_805f2918(s___s_d__80839518,**(undefined4 **)(param_1 + 0x3c),
                 (int)*(short *)((int)*(undefined4 **)(param_1 + 0x3c) + 0x16));
  }
  FUN_805f2918(s_ifa_0x_x_80839528,*(undefined4 *)(param_1 + 0x40));
  FUN_803d9738(*(undefined4 *)(param_1 + 0x40));
  FUN_805f2918(s_gwroute_0x_x_llinfo_0x_x_80839534,*(undefined4 *)(param_1 + 0x4c),
               *(undefined4 *)(param_1 + 0x48));
  FUN_803d97d4(*(undefined4 *)(param_1 + 0x48));
  return 0;
}


/* 0x803d9b8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803d9b8c(void)

{
  int iVar1;

  iVar1 = _DAT_80ae4198;
  FUN_805f2918(s_Route_tree_for_AF_INET_80839550);
  if (iVar1 == 0) {
    FUN_805f2918(s__not_initialized__80839568);
  }
  else {
    FUN_803e2e60(iVar1,FUN_803d980c,0);
  }
  return 0;
}


/* 0x803d9c00 */

byte FUN_803d9c00(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [8];
  undefined2 local_30 [4];

  iVar5 = 0;
  iVar6 = *(int *)(param_2 + 0x18);
  if ((*(ushort *)((int)param_1 + 0x1a) & 0x41) != 0x41) {
    bVar4 = 0x3e;
    goto LAB_803da030;
  }
  uVar1 = FUN_806161f4();
  param_1[0x16] = uVar1;
  if (param_4 != 0) {
    iVar2 = param_4;
    if ((*(ushort *)(param_4 + 0x34) & 1) == 0) {
      iVar2 = FUN_803e3eb0(param_3,1);
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
        goto LAB_803d9cb0;
      }
LAB_803d9d48:
      bVar4 = 0x41;
      goto LAB_803da030;
    }
LAB_803d9cb0:
    param_4 = iVar2;
    if ((*(ushort *)(iVar2 + 0x34) & 2) != 0) {
      if (*(int *)(iVar2 + 0x4c) != 0) {
        param_4 = *(int *)(iVar2 + 0x4c);
        if ((*(ushort *)(param_4 + 0x34) & 1) != 0) goto LAB_803d9d5c;
        FUN_803e4070(param_4);
      }
      uVar1 = FUN_803e3eb0(*(undefined4 *)(iVar2 + 0x30),1);
      *(undefined4 *)(iVar2 + 0x4c) = uVar1;
      if (((*(int *)(iVar2 + 0x4c) != 0) &&
          ((*(ushort *)(*(int *)(iVar2 + 0x4c) + 0x34) & 0x400) == 0)) &&
         ((*(ushort *)(iVar2 + 0x34) & 8) == 0)) {
        FUN_803e4070(*(undefined4 *)(iVar2 + 0x4c));
        *(undefined4 *)(iVar2 + 0x4c) = 0;
      }
      param_4 = *(int *)(iVar2 + 0x4c);
      if (param_4 == 0) goto LAB_803d9d48;
      *(uint *)(param_4 + 0xa0) = *(uint *)(param_4 + 0xa0) | 1;
    }
LAB_803d9d5c:
    if (((*(ushort *)(param_4 + 0x34) & 8) != 0) &&
       ((iVar3 = FUN_803fafb0(param_4), iVar3 == 0 || (iVar3 = FUN_803fae6c(param_4), 0 < iVar3))))
    {
      bVar4 = -(param_4 == iVar2) & 0x43U | 0x41;
      goto LAB_803da030;
    }
  }
  if (*(char *)(param_3 + 1) == '\0') {
    FUN_8061fd60(param_3 + 2,auStack_38,6);
    local_30[0] = *(undefined2 *)(param_3 + 0xe);
  }
  else {
    if (*(char *)(param_3 + 1) != '\x02') {
      bVar4 = 0x2f;
      FUN_805f2918(s__s_d__can_t_handle_af_d_80839598,*param_1,(int)*(short *)((int)param_1 + 0x16),
                   *(undefined1 *)(param_3 + 1));
      goto LAB_803da030;
    }
    iVar2 = FUN_803d87d8(param_1,param_4,param_2,param_3,auStack_38);
    if (iVar2 == 0) {
      return 0;
    }
    if (((*(byte *)(param_2 + 0x11) & 0x10) != 0) &&
       ((*(ushort *)((int)param_1 + 0x1a) & 0x800) != 0)) {
      iVar5 = FUN_80400650(DAT_80839d20,param_2,0,1000000000,1);
    }
    local_30[0] = 0x800;
  }
  if (iVar5 != 0) {
    FUN_803daf64(param_1,iVar5,param_3,param_4);
  }
  if ((uint)(*(int *)(param_2 + 8) - **(int **)(param_2 + 0x1c)) < 0xe) {
    param_2 = FUN_803ee308(param_2,0xe,1);
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -0xe;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0xe;
  }
  if (param_2 == 0) {
    bVar4 = 0x37;
  }
  else {
    if ((*(byte *)(param_2 + 0x11) & 2) != 0) {
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 0xe;
    }
    iVar5 = *(int *)(param_2 + 8);
    FUN_8061fd60(local_30,iVar5 + 0xc,2);
    FUN_8061fd60(auStack_38,iVar5,6);
    FUN_8061fd60(param_1 + 0x25,iVar5 + 6,6);
    uVar1 = FUN_803f1cc8();
    if ((int)param_1[0x21] < (int)param_1[0x22]) {
      *(undefined4 *)(param_2 + 4) = 0;
      if (param_1[0x20] == 0) {
        param_1[0x1f] = param_2;
      }
      else {
        *(int *)(param_1[0x20] + 4) = param_2;
      }
      param_1[0x20] = param_2;
      param_1[0x21] = param_1[0x21] + 1;
      if ((*(ushort *)((int)param_1 + 0x1a) & 0x400) == 0) {
        (*(code *)param_1[0x1a])(param_1);
      }
      FUN_803f1d20(uVar1);
      param_1[0x11] = param_1[0x11] + 0xe + iVar6;
      if (((*(byte *)(param_2 + 0x11) & 0x20) == 0) && ((*(byte *)(param_2 + 0x11) & 0x10) == 0)) {
        return 0;
      }
      param_1[0x13] = param_1[0x13] + 1;
      return 0;
    }
    bVar4 = 0x37;
    param_1[0x23] = param_1[0x23] + 1;
    FUN_803f1d20(uVar1);
  }
LAB_803da030:
  if (param_2 != 0) {
    FUN_804001f0(param_2);
  }
  return bVar4;
}


/* 0x803da078 */

void FUN_803da078(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;

  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    uVar1 = FUN_806161f4();
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0xe + *(int *)(param_3 + 0x18);
    if ((*param_2 & 1) != 0) {
      iVar2 = FUN_806046d0(&DAT_80839580,param_2,6);
      if (iVar2 == 0) {
        bVar3 = *(byte *)(param_3 + 0x11) | 0x10;
      }
      else {
        bVar3 = *(byte *)(param_3 + 0x11) | 0x20;
      }
      *(byte *)(param_3 + 0x11) = bVar3;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    }
    if ((((*(ushort *)(param_1 + 0x1a) & 0x100) == 0) || ((*(byte *)(param_3 + 0x11) & 0x30) != 0))
       || (iVar2 = FUN_806046d0(param_1 + 0x94,param_2,6), iVar2 == 0)) {
      FUN_803da980(*(undefined2 *)(param_2 + 0xc),param_3,param_1,*(undefined4 *)(param_3 + 0x18));
      return;
    }
  }
  FUN_804001f0(param_3);
  return;
}


/* 0x803da194 */

void FUN_803da194(int param_1)

{
  int iVar1;
  int *piVar2;

  *(undefined1 *)(param_1 + 0x1c) = 6;
  *(undefined1 *)(param_1 + 0x1d) = 6;
  *(undefined1 *)(param_1 + 0x1e) = 0xe;
  *(undefined4 *)(param_1 + 0x20) = 0x5dc;
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(char *)(iVar1 + 1) == '\x12')) break;
    piVar2 = (int *)piVar2[4];
  }
  *(undefined1 *)(iVar1 + 4) = 6;
  *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(param_1 + 0x1d);
  FUN_8061fd60(param_1 + 0x94,iVar1 + *(byte *)(iVar1 + 5) + 8,*(undefined1 *)(param_1 + 0x1d));
  return;
}


/* 0x803da228 */

undefined4 FUN_803da228(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte local_20 [4];
  undefined1 local_1c;
  undefined1 local_1b;
  byte local_18 [8];

  uVar1 = FUN_803f1cc8();
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_8061fd60(param_1 + 0x12,local_20,6);
    pbVar3 = local_20;
  }
  else {
    if (*(char *)(param_1 + 0x11) != '\x02') {
      FUN_803f1d20(uVar1);
      return 0x2f;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      local_20[0] = 1;
      local_20[1] = 0;
      local_20[2] = 0x5e;
      local_20[3] = *(byte *)(param_1 + 0x15) & 0x7f;
      local_1c = *(undefined1 *)(param_1 + 0x16);
      local_1b = *(undefined1 *)(param_1 + 0x17);
      FUN_8061fd60(local_20,local_18,6);
      goto LAB_803da314;
    }
    FUN_8061fd60(&DAT_80839588,local_20,6);
    pbVar3 = &DAT_80839590;
  }
  FUN_8061fd60(pbVar3,local_18,6);
LAB_803da314:
  if (((local_20[0] & 1) == 0) || ((local_18[0] & 1) == 0)) {
    FUN_803f1d20(uVar1);
    uVar1 = 0x16;
  }
  else {
    iVar4 = *(int *)(param_2 + 0xa4);
    if (iVar4 != 0) {
      do {
        iVar2 = FUN_806046d0(iVar4,local_20,6);
        if ((iVar2 == 0) && (iVar2 = FUN_806046d0(iVar4 + 6,local_18,6), iVar2 == 0)) break;
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
        FUN_803f1d20(uVar1);
        return 0;
      }
    }
    iVar4 = FUN_803f1ec8(0x18,0x12,1);
    if (iVar4 == 0) {
      FUN_803f1d20(uVar1);
      uVar1 = 0x37;
    }
    else {
      FUN_8061fd60(local_20,iVar4,6);
      FUN_8061fd60(local_18,iVar4 + 6,6);
      *(int *)(iVar4 + 0xc) = param_2;
      *(undefined4 *)(iVar4 + 0x10) = 1;
      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_2 + 0xa4);
      *(int *)(param_2 + 0xa4) = iVar4;
      *(int *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + 1;
      FUN_803f1d20(uVar1);
      uVar1 = 0x34;
    }
  }
  return uVar1;
}


/* 0x803da44c */

undefined4 FUN_803da44c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  byte local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 auStack_18 [8];

  uVar1 = FUN_803f1cc8();
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_8061fd60(param_1 + 0x12,&local_20,6);
    puVar3 = &local_20;
  }
  else {
    if (*(char *)(param_1 + 0x11) != '\x02') {
      FUN_803f1d20(uVar1);
      return 0x2f;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      local_20 = 1;
      local_1f = 0;
      local_1e = 0x5e;
      local_1d = *(byte *)(param_1 + 0x15) & 0x7f;
      local_1c = *(undefined1 *)(param_1 + 0x16);
      local_1b = *(undefined1 *)(param_1 + 0x17);
      FUN_8061fd60(&local_20,auStack_18,6);
      goto LAB_803da538;
    }
    FUN_8061fd60(&DAT_80839588,&local_20,6);
    puVar3 = &DAT_80839590;
  }
  FUN_8061fd60(puVar3,auStack_18,6);
LAB_803da538:
  iVar5 = *(int *)(param_2 + 0xa4);
  if (iVar5 != 0) {
    do {
      iVar2 = FUN_806046d0(iVar5,&local_20,6);
      if ((iVar2 == 0) && (iVar2 = FUN_806046d0(iVar5 + 6,auStack_18,6), iVar2 == 0)) break;
      iVar5 = *(int *)(iVar5 + 0x14);
    } while (iVar5 != 0);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
      if (*(int *)(iVar5 + 0x10) != 0) {
        FUN_803f1d20(uVar1);
        return 0;
      }
      piVar4 = (int *)(*(int *)(iVar5 + 0xc) + 0xa4);
      for (iVar2 = *(int *)(*(int *)(iVar5 + 0xc) + 0xa4); iVar2 != iVar5;
          iVar2 = *(int *)(iVar2 + 0x14)) {
        iVar2 = *piVar4;
        piVar4 = (int *)(iVar2 + 0x14);
      }
      *piVar4 = *(int *)(*piVar4 + 0x14);
      FUN_803f1f28(iVar5);
      *(int *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + -1;
      FUN_803f1d20(uVar1);
      return 0x34;
    }
  }
  FUN_803f1d20(uVar1);
  return 6;
}


/* 0x803da634 */

void FUN_803da634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_803ee80c(param_1,param_2,param_5,param_4,0);
  return;
}


/* 0x803da65c */

int FUN_803da65c(undefined4 *param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  uVar3 = 0;
  puVar6 = param_1;
  piVar2 = param_2;
  if (param_3 == -1) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_8061fd60(piVar2[2],puVar6,piVar2[3]);
      puVar6 = (undefined4 *)((int)puVar6 + piVar2[3]);
    }
  }
  else if (param_3 == 1) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_8061ff7c(piVar2[2],puVar6,piVar2[3]);
      puVar6 = (undefined4 *)((int)puVar6 + piVar2[3]);
    }
  }
  else if (param_3 == 2) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      uVar7 = piVar2[3];
      puVar5 = (undefined1 *)piVar2[2];
      if (uVar3 != 0) {
        local_28._0_1_ = (undefined1)((ushort)*(undefined2 *)((int)puVar6 + -1) >> 8);
        local_28._1_3_ = CONCAT12(*puVar5,local_28._2_2_);
        uVar7 = uVar7 - 1;
        puVar5 = puVar5 + 1;
        *(undefined2 *)((int)puVar6 + -1) = local_28._0_2_;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      FUN_8061fffc(puVar5,puVar6,(int)(uVar7 + 1) >> 1);
      uVar3 = uVar7 & 1;
      puVar6 = (undefined4 *)((int)puVar6 + uVar7);
    }
  }
  else if (param_3 == 4) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      uVar7 = piVar2[3];
      puVar5 = (undefined1 *)piVar2[2];
      if (uVar3 != 0) {
        puVar6 = (undefined4 *)((int)puVar6 - uVar3);
        local_28 = *puVar6;
        puVar4 = auStack_24 + (uVar3 - 4);
        if (uVar3 < 4) {
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            uVar7 = uVar7 - 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
          } while ((int)puVar4 < (int)auStack_24);
        }
        *puVar6 = local_28;
        puVar6 = puVar6 + 1;
      }
      FUN_80620080(puVar5,puVar6,(int)(uVar7 + 3) >> 2);
      uVar3 = uVar7 & 3;
      puVar6 = (undefined4 *)((int)puVar6 + uVar7);
    }
  }
  else {
    FUN_803f1e48(s_copyFromMbufs_808395b4);
  }
  FUN_804001f0(param_2);
  return (int)puVar6 - (int)param_1;
}


/* 0x803da848 */

int FUN_803da848(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x14))(DAT_80839d20,1,1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x18))(DAT_80839d20,1);
    if (iVar2 == 0) {
      FUN_804001b0(iVar1);
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = param_3;
      *(undefined4 *)(iVar1 + 0x18) = param_2;
      *(undefined4 *)(iVar1 + 8) = param_1;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined1 *)(iVar1 + 0x11) = 3;
      *(int *)(iVar1 + 0x1c) = iVar2;
      **(undefined4 **)(iVar1 + 0x1c) = param_1;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 4) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xc) = param_6;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x10) = param_7;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x14) = param_8;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x18) = param_9;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 8) = 1;
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


/* 0x803da980 */

void FUN_803da980(ushort param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == 0x800) {
    piVar3 = (int *)&DAT_80ae40c0;
    uVar4 = 1;
  }
  else {
    if (param_1 != 0x806) {
      iVar1 = FUN_806067e4(0x8094d390);
      while( true ) {
        if (iVar1 == 0) {
          *(int *)(param_3 + 0x54) = *(int *)(param_3 + 0x54) + 1;
          FUN_804001f0(param_2);
          return;
        }
        if (*(uint *)(iVar1 + 0xc) == (uint)param_1) break;
        iVar1 = FUN_8060686c(iVar1);
      }
      if (*(int *)(iVar1 + 8) == 0) {
        return;
      }
      (**(code **)(iVar1 + 8))(param_3,param_2,param_4);
      return;
    }
    piVar3 = &DAT_808391d4;
    uVar4 = 2;
  }
  uVar2 = FUN_803f1cc8();
  if (piVar3[2] < piVar3[3]) {
    *(undefined4 *)(param_2 + 4) = 0;
    if (piVar3[1] == 0) {
      *piVar3 = param_2;
    }
    else {
      *(int *)(piVar3[1] + 4) = param_2;
    }
    piVar3[1] = param_2;
    piVar3[2] = piVar3[2] + 1;
    FUN_803f90d0(uVar4);
  }
  else {
    piVar3[4] = piVar3[4] + 1;
    FUN_804001f0(param_2);
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x803dab18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803dab18(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 1;
  iVar1 = (**(code **)(param_1 + 0x60))((int)*(short *)(param_1 + 0x16));
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(char *)(*param_2 + 1) == '\x02') {
    *(int *)(param_1 + 0xa0) = param_2[0xf];
    FUN_803d865c(param_1,param_2 + 0xf);
    uVar2 = FUN_80222e1c(*(undefined2 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    if (*(int *)(param_1 + 0xa0) == 0) {
      *(int *)(param_1 + 0xa0) = param_2[0xf];
      return 0;
    }
    if (*(int *)(param_1 + 0xa0) != param_2[0xf]) {
      return 0;
    }
    if (_DAT_8091db1c != param_2) {
      piVar4 = (int *)0x0;
      for (piVar3 = _DAT_8091db1c; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
        if (*(int *)(piVar3[0xd] + 0xc) == param_1) {
          if ((int *)piVar3[0xd] == param_2) break;
          piVar4 = piVar3;
        }
      }
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      piVar3[0xd] = param_2[0xd];
      piVar3 = _DAT_8091db1c;
      param_2[0xd] = piVar4[0xd];
      if (piVar4 == piVar3) {
        _DAT_8091db1c = param_2;
      }
      else {
        piVar4[0xd] = (int)param_2;
      }
      iVar5 = 0;
      for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
        if (*(char *)(**(int **)(iVar1 + 0x10) + 1) == '\x02') {
          if (*(int **)(iVar1 + 0x10) == param_2) break;
          iVar5 = iVar1;
        }
      }
      *(int *)(iVar1 + 0x10) = param_2[4];
      param_2[4] = *(int *)(iVar5 + 0x10);
      *(int **)(iVar5 + 0x10) = param_2;
      return 0;
    }
  }
  else {
    FUN_800f5450(s_eh__set_if_addr_unknown_family_0_808395c4,*(undefined1 *)(*param_2 + 1),0,0,0,0,0
                );
  }
  return 0;
}


/* 0x803dacdc */

void FUN_803dacdc(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_80604a5c(param_1,0x94);
  *(undefined2 *)((int)param_1 + 0x16) = param_2;
  *param_1 = param_3;
  param_1[8] = 0x5dc;
  param_1[0x18] = param_4;
  param_1[0x1b] = param_5;
  param_1[0x19] = param_6;
  param_1[0x1c] = param_7;
  *(undefined2 *)((int)param_1 + 0x1a) = 2;
  FUN_803d6c5c();
  return;
}


/* 0x803dad84 */

void FUN_803dad84(void)

{
  FUN_803d6e90();
  return;
}


/* 0x803dada4 */

undefined4 FUN_803dada4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f7610(1,0x10);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 8) = param_2;
    FUN_80606670(0x8094d390);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803dae0c */

undefined4 FUN_803dae0c(int param_1)

{
  int iVar1;

  iVar1 = FUN_806067e4(0x8094d390);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_1 == *(int *)(iVar1 + 0xc)) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  FUN_8060671c(0x8094d390,iVar1);
  FUN_805f84f8(iVar1);
  return 0;
}


/* 0x803dae90 */

void FUN_803dae90(void)

{
  FUN_80606660(0x8094d390);
  return;
}


/* 0x803daec0 */

undefined4 FUN_803daec0(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  puVar1 = (undefined4 *)&DAT_80ae3d00;
  do {
    FUN_80604a5c(puVar1,0x94);
    *(short *)((int)puVar1 + 0x16) = (short)iVar2;
    *puVar1 = &DAT_808395f0;
    puVar1[8] = 0x8000;
    *(undefined2 *)((int)puVar1 + 0x1a) = 0x8008;
    puVar1[0x1b] = &LAB_803db264;
    puVar1[0x19] = FUN_803daf64;
    *(undefined1 *)(puVar1 + 7) = 0x18;
    *(undefined1 *)((int)puVar1 + 0x1e) = 0;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    FUN_803d6c5c(puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0x25;
  } while (iVar2 < 1);
  return 0;
}


/* 0x803daf64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803daf64(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    iVar3 = *(short *)(param_1 + 0x16) * 0x74 + -0x7f51c260;
  }
  if ((*(byte *)(param_2 + 0x11) & 2) == 0) {
    FUN_803f1e48(s_looutput_no_HDR_808395f4);
  }
  uVar1 = FUN_806161f4();
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(int *)(param_2 + 0x14) = param_1;
  if ((param_4 == 0) || ((*(ushort *)(param_4 + 0x34) & 0x1008) == 0)) {
    if (iVar3 != 0) {
      iVar2 = iVar3 + 0x6c;
      if ((*(byte *)(param_2 + 0x11) & 0x10) == 0) {
        if ((*(byte *)(param_2 + 0x11) & 0x10) == 0) {
          iVar2 = iVar3 + 0x5c;
        }
        else {
          iVar2 = iVar3 + 100;
        }
      }
      FUN_800c7c04(iVar2);
      FUN_800c7c44(iVar3 + 0x54,*(undefined4 *)(param_2 + 0x18));
      FUN_800c7c44(iVar3 + 0x34,*(undefined4 *)(param_2 + 0x18));
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + *(int *)(param_2 + 0x18);
    if (*(char *)(param_3 + 1) == '\x02') {
      uVar1 = FUN_803f1cc8();
      if (_DAT_80ae40c8 < _DAT_80ae40cc) {
        *(undefined4 *)(param_2 + 4) = 0;
        if (_DAT_80ae40c4 == 0) {
          _DAT_80ae40c0 = param_2;
        }
        else {
          *(int *)(_DAT_80ae40c4 + 4) = param_2;
        }
        _DAT_80ae40c8 = _DAT_80ae40c8 + 1;
        _DAT_80ae40c4 = param_2;
        FUN_803f90d0(1);
        if (iVar3 != 0) {
          iVar2 = iVar3 + 0x4c;
          if (((*(byte *)(param_2 + 0x11) & 0x10) == 0) &&
             (iVar2 = iVar3 + 0x44, (*(byte *)(param_2 + 0x11) & 0x10) == 0)) {
            iVar2 = iVar3 + 0x3c;
          }
          FUN_800c7c04(iVar2);
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_2 + 0x18);
        FUN_803f1d20(uVar1);
        uVar1 = 0;
      }
      else {
        _DAT_80ae40d0 = _DAT_80ae40d0 + 1;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
        }
        FUN_804001f0(param_2);
        FUN_803f1d20(uVar1);
        uVar1 = 0x37;
      }
    }
    else {
      FUN_800f5450(s_lo_d__can_t_handle_af_d_80839604,(int)*(short *)(param_1 + 0x16),
                   *(undefined1 *)(param_3 + 1),0,0,0,0);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      }
      FUN_804001f0(param_2);
      uVar1 = 0x2f;
    }
  }
  else {
    FUN_804001f0(param_2);
    uVar1 = 0;
    if (((*(ushort *)(param_4 + 0x34) & 0x1000) == 0) &&
       (uVar1 = 0x33, (*(ushort *)(param_4 + 0x34) & 4) != 0)) {
      uVar1 = 0x41;
    }
  }
  return uVar1;
}


/* 0x803db310 */

bool FUN_803db310(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_803db350(*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_803db350(*(undefined4 *)(param_2 + 4));
  return iVar1 == iVar2;
}


/* 0x803db350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803db350(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = _DAT_8091db1c;
  if ((int)param_1 < 0) {
    if ((param_1 & 0xc0000000) == 0x80000000) {
      uVar2 = param_1 & 0xffff0000;
    }
    else if ((param_1 & 0xe0000000) == 0xc0000000) {
      uVar2 = param_1 & 0xffffff00;
    }
    else {
      if ((param_1 & 0xf0000000) != 0xe0000000) {
        return 0;
      }
      uVar2 = 0xe0000000;
    }
  }
  else {
    uVar2 = param_1 & 0xff000000;
  }
  while( true ) {
    if (iVar1 == 0) {
      return uVar2;
    }
    if (uVar2 == *(uint *)(iVar1 + 0x20)) break;
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  return param_1 & *(uint *)(iVar1 + 0x2c);
}


/* 0x803db3f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803db3f4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_8091db1c;
  if (DAT_80839620 == 0) {
    for (; (uVar2 = 0, iVar1 != 0 &&
           (uVar2 = 1, (param_1 & *(uint *)(iVar1 + 0x2c)) != *(uint *)(iVar1 + 0x28)));
        iVar1 = *(int *)(iVar1 + 0x34)) {
    }
  }
  else {
    for (; (uVar2 = 0, iVar1 != 0 &&
           (uVar2 = 1, (param_1 & *(uint *)(iVar1 + 0x24)) != *(uint *)(iVar1 + 0x20)));
        iVar1 = *(int *)(iVar1 + 0x34)) {
    }
  }
  return uVar2;
}


/* 0x803db474 */

bool FUN_803db474(uint param_1)

{
  bool bVar1;

  bVar1 = false;
  if (((param_1 & 0xf0000000) != 0xf0000000 && (param_1 & 0xf0000000) != 0xe0000000) &&
     (bVar1 = true, -1 < (int)param_1)) {
    bVar1 = (param_1 & 0xff000000) != 0 && (param_1 & 0xff000000) != 0x7f000000;
  }
  return bVar1;
}


/* 0x803db4d0 */

void FUN_803db4d0(char *param_1)

{
  char *pcVar1;

  *param_1 = '\0';
  pcVar1 = param_1 + 7;
  while( true ) {
    if (pcVar1 < param_1 + 4) {
      return;
    }
    if (*pcVar1 != '\0') break;
    pcVar1 = pcVar1 + -1;
  }
  *param_1 = ((char)pcVar1 - (char)param_1) + '\x01';
  return;
}


/* 0x803db51c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803db51c(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = _DAT_8091db1c;
  if ((int)param_1 < 0) {
    if ((param_1 & 0xc0000000) == 0x80000000) {
      uVar2 = param_1 & 0xffff0000;
      param_1 = param_1 & 0xffff;
    }
    else if ((param_1 & 0xe0000000) == 0xc0000000) {
      uVar2 = param_1 & 0xffffff00;
      param_1 = param_1 & 0xff;
    }
    else {
      if ((param_1 & 0xf0000000) != 0xe0000000) {
        return param_1;
      }
      uVar2 = 0xe0000000;
      param_1 = param_1 & 0xfffffff;
    }
  }
  else {
    uVar2 = param_1 & 0xff000000;
    param_1 = param_1 & 0xffffff;
  }
  while( true ) {
    if (iVar1 == 0) {
      return param_1;
    }
    if (uVar2 == *(uint *)(iVar1 + 0x20)) break;
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  return param_1 & ~*(uint *)(iVar1 + 0x2c);
}


/* 0x803db5e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803db5e8(int param_1,uint param_2,int param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 auStack_30 [16];

  piVar7 = (int *)0x0;
  piVar5 = _DAT_8091db1c;
  if (param_4 != (undefined1 *)0x0) {
    while ((piVar7 = piVar5, piVar7 != (int *)0x0 && ((undefined1 *)piVar7[3] != param_4))) {
      piVar5 = (int *)piVar7[0xd];
    }
  }
  if (param_2 == 0x80206919) {
LAB_803db70c:
    if (*(char *)(param_3 + 0x11) == '\x02') {
      for (; (piVar7 != (int *)0x0 &&
             (((undefined1 *)piVar7[3] != param_4 || (piVar7[0xf] != *(int *)(param_3 + 0x14)))));
          piVar7 = (int *)piVar7[0xd]) {
      }
    }
    if (param_2 == 0x80206919 && piVar7 == (int *)0x0) {
      return 0x31;
    }
LAB_803db768:
    if ((*(ushort *)(param_1 + 6) & 0x80) == 0) {
      return 1;
    }
    if (param_4 == (undefined1 *)0x0) {
      FUN_803f1e48(s__in_control_80839627 + 1);
    }
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)FUN_803f1ec8(0x68,0xd,0);
      if (piVar7 == (int *)0x0) {
        return 0x37;
      }
      FUN_80604a5c(piVar7,0x68);
      if (_DAT_8091db1c == (int *)0x0) {
        _DAT_8091db1c = piVar7;
      }
      else {
        iVar4 = _DAT_8091db1c[0xd];
        piVar5 = _DAT_8091db1c;
        while (iVar4 != 0) {
          piVar5 = (int *)piVar5[0xd];
          iVar4 = piVar5[0xd];
        }
        piVar5[0xd] = (int)piVar7;
      }
      iVar4 = *(int *)(param_4 + 8);
      if (iVar4 == 0) {
        *(int **)(param_4 + 8) = piVar7;
      }
      else {
        iVar3 = *(int *)(iVar4 + 0x10);
        while (iVar3 != 0) {
          iVar4 = *(int *)(iVar4 + 0x10);
          iVar3 = *(int *)(iVar4 + 0x10);
        }
        *(int **)(iVar4 + 0x10) = piVar7;
      }
      *piVar7 = (int)(piVar7 + 0xe);
      piVar7[1] = (int)(piVar7 + 0x12);
      piVar7[2] = (int)(piVar7 + 0x16);
      *(undefined1 *)(piVar7 + 0x16) = 8;
      if ((*(ushort *)(param_4 + 0x1a) & 2) != 0) {
        *(undefined1 *)(piVar7 + 0x12) = 0x10;
        *(undefined1 *)((int)piVar7 + 0x49) = 2;
      }
      piVar7[3] = (int)param_4;
      if (param_4 != &DAT_80ae3d00) {
        _DAT_8091db10 = _DAT_8091db10 + 1;
      }
    }
  }
  else if (param_2 < 0x8020691a) {
    if (param_2 == 0x8020690e) goto LAB_803db768;
    if (param_2 < 0x8020690f) {
      if (param_2 == 0x8020690c) goto LAB_803db768;
    }
    else {
      if (param_2 == 0x80206913) {
        if ((*(ushort *)(param_1 + 6) & 0x80) == 0) {
          return 1;
        }
        goto LAB_803db8b8;
      }
      if (param_2 == 0x80206916) goto LAB_803db768;
    }
  }
  else if (param_2 == 0xc0206922) {
LAB_803db8b8:
    if (piVar7 == (int *)0x0) {
      return 0x31;
    }
  }
  else if (param_2 < 0xc0206923) {
    if (param_2 == 0x8040691a) goto LAB_803db70c;
    if (param_2 == 0xc0206921) goto LAB_803db8b8;
  }
  else if ((param_2 == 0xc0206923) || (param_2 == 0xc0206925)) goto LAB_803db8b8;
  if (param_2 == 0x80206919) {
    FUN_803dbdb8(param_4,piVar7);
    piVar5 = *(int **)(param_4 + 8);
    if (piVar5 == piVar7) {
      *(int *)(param_4 + 8) = piVar7[4];
    }
    else {
      for (; (piVar5[4] != 0 && ((int *)piVar5[4] != piVar7)); piVar5 = (int *)piVar5[4]) {
      }
      if (piVar5[4] == 0) {
        FUN_800f5450(s_Couldn_t_unlink_inifaddr_from_if_80839634,0,0,0,0,0,0);
      }
      else {
        piVar5[4] = piVar7[4];
      }
    }
    piVar5 = _DAT_8091db1c;
    if (piVar7 == _DAT_8091db1c) {
      _DAT_8091db1c = (int *)piVar7[0xd];
    }
    else {
      for (; (piVar5[0xd] != 0 && ((int *)piVar5[0xd] != piVar7)); piVar5 = (int *)piVar5[0xd]) {
      }
      if (piVar5[0xd] == 0) {
        FUN_800f5450(s_Didn_t_unlink_inifadr_from_list_80839658,0,0,0,0,0,0);
      }
      else {
        piVar5[0xd] = piVar7[0xd];
      }
    }
    FUN_803e3a9c(piVar7);
    FUN_80228500(piVar7);
    if ((int)((uint)*(ushort *)((int)piVar7 + 0x1a) << 0x10) < 1) {
      FUN_803d75a4(piVar7);
      return 0;
    }
    *(short *)((int)piVar7 + 0x1a) = *(short *)((int)piVar7 + 0x1a) + -1;
    return 0;
  }
  if (param_2 < 0x8020691a) {
    if (param_2 != 0x8020690e) {
      if (param_2 < 0x8020690f) {
        if (param_2 == 0x8020690c) {
          iVar4 = FUN_803dbe24(param_4,piVar7,param_3 + 0x10,1);
          return iVar4;
        }
      }
      else {
        if (param_2 == 0x80206913) {
          piVar5 = piVar7 + 0x12;
          if ((*(ushort *)(param_4 + 0x1a) & 2) == 0) {
            return 0x16;
          }
          piVar7 = (int *)(param_3 + 0x10);
          goto LAB_803dbaa0;
        }
        if (param_2 == 0x80206916) {
          piVar7[0x17] = *(int *)(param_3 + 0x14);
          piVar7[0xb] = piVar7[0x17];
          FUN_803db4d0(piVar7 + 0x16);
          return 0;
        }
      }
LAB_803dbd54:
      if (param_4 == (undefined1 *)0x0) {
        return 0x2d;
      }
      if (*(int *)(param_4 + 0x6c) == 0) {
        return 0x2d;
      }
      iVar4 = (**(code **)(param_4 + 0x6c))(param_4,param_2,param_3);
      return iVar4;
    }
    if ((*(ushort *)(param_4 + 0x1a) & 0x10) == 0) {
      return 0x16;
    }
    FUN_805e4eb0(auStack_30,piVar7 + 0x12,0x10);
    FUN_805e4eb0(piVar7 + 0x12,param_3 + 0x10,0x10);
    if ((*(int *)(param_4 + 0x6c) == 0) ||
       (iVar4 = (**(code **)(param_4 + 0x6c))(param_4,0x8020690e,piVar7), iVar4 == 0)) {
      if ((*(ushort *)(piVar7 + 6) & 1) == 0) {
        return 0;
      }
      piVar7[1] = (int)auStack_30;
      FUN_803e5b0c(piVar7,2,4);
      piVar7[1] = (int)(piVar7 + 0x12);
      *(undefined1 *)(piVar7[1] + 2) = 2;
      FUN_803e5b0c(piVar7,1,5);
      *(undefined1 *)(piVar7[1] + 2) = 0;
      return 0;
    }
    puVar6 = auStack_30;
LAB_803dbbfc:
    FUN_805e4eb0(piVar7 + 0x12,puVar6,0x10);
    return iVar4;
  }
  if (param_2 == 0xc0206922) {
    piVar5 = (int *)(param_3 + 0x10);
    if ((*(ushort *)(param_4 + 0x1a) & 0x10) == 0) {
      return 0x16;
    }
    piVar7 = piVar7 + 0x12;
  }
  else if (param_2 < 0xc0206923) {
    if (param_2 == 0x8040691a) {
      bVar2 = true;
      iVar4 = 0;
      if (*(char *)((int)piVar7 + 0x39) == '\x02') {
        if (*(char *)(param_3 + 0x10) == '\0') {
          FUN_805e4eb0(param_3 + 0x10,piVar7 + 0xe,0x10);
          bVar2 = false;
        }
        else {
          bVar2 = *(int *)(param_3 + 0x14) != piVar7[0xf];
        }
      }
      bVar1 = *(char *)(param_3 + 0x30) != '\0';
      if (bVar1) {
        FUN_803dbdb8(param_4,piVar7);
        FUN_805e4eb0(piVar7 + 0x16,param_3 + 0x30,0x10);
        piVar7[0xb] = piVar7[0x17];
      }
      if (((*(ushort *)(param_4 + 0x1a) & 0x10) != 0) && (*(char *)(param_3 + 0x21) == '\x02')) {
        FUN_803dbdb8(param_4,piVar7);
        FUN_805e4eb0(piVar7 + 0x12,param_3 + 0x20,0x10);
        bVar1 = true;
      }
      if ((*(char *)(param_3 + 0x11) == '\x02') && (bVar2 || bVar1)) {
        iVar4 = FUN_803dbe24(param_4,piVar7,param_3 + 0x10,0);
      }
      if ((*(ushort *)(param_4 + 0x1a) & 2) == 0) {
        return iVar4;
      }
      if (*(char *)(param_3 + 0x21) != '\x02') {
        return iVar4;
      }
      if (*(int *)(param_3 + 0x24) == 0) {
        return iVar4;
      }
      puVar6 = (undefined1 *)(param_3 + 0x20);
      goto LAB_803dbbfc;
    }
    piVar5 = (int *)(param_3 + 0x10);
    if (param_2 != 0xc0206921) goto LAB_803dbd54;
    piVar7 = piVar7 + 0xe;
  }
  else if (param_2 == 0xc0206923) {
    piVar5 = (int *)(param_3 + 0x10);
    if ((*(ushort *)(param_4 + 0x1a) & 2) == 0) {
      return 0x16;
    }
    piVar7 = piVar7 + 0x12;
  }
  else {
    piVar5 = (int *)(param_3 + 0x10);
    if (param_2 != 0xc0206925) goto LAB_803dbd54;
    piVar7 = piVar7 + 0x16;
  }
LAB_803dbaa0:
  FUN_805e4eb0(piVar5,piVar7,0x10);
  return 0;
}


/* 0x803dbdb8 */

void FUN_803dbdb8(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(ushort *)(param_2 + 0x18) & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x1a) & 0x18) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
    }
    FUN_803e5b0c(param_2,2,uVar1);
    *(ushort *)(param_2 + 0x18) = *(ushort *)(param_2 + 0x18) & 0xfffe;
  }
  return;
}


/* 0x803dbe24 */

int FUN_803dbe24(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [16];
  undefined4 local_38 [4];

  uVar5 = *(uint *)(param_3 + 4);
  piVar4 = param_2 + 0xe;
  uVar1 = FUN_803f1cc8();
  FUN_805e4eb0(auStack_48,piVar4,0x10);
  FUN_805e4eb0(piVar4,param_3,0x10);
  uVar6 = 1;
  if ((*(int *)(param_1 + 0x6c) == 0) ||
     (iVar2 = (**(code **)(param_1 + 0x6c))(param_1,0x8020690c,param_2), iVar2 == 0)) {
    if (*(code **)(param_1 + 100) == FUN_803d9c00) {
      param_2[5] = (int)FUN_803d81dc;
      *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) | 0x100;
    }
    FUN_803f1d20(uVar1);
    if (param_4 != 0) {
      *param_2 = (int)auStack_48;
      FUN_803dbdb8(param_1,param_2);
      *param_2 = (int)(param_2 + 0xe);
    }
    if ((int)uVar5 < 0) {
      iVar2 = -0x100;
      if ((uVar5 & 0xc0000000) == 0x80000000) {
        iVar2 = -0x10000;
      }
    }
    else {
      iVar2 = -0x1000000;
    }
    param_2[9] = iVar2;
    if (param_2[0xb] == 0) {
      param_2[0xb] = param_2[9];
      param_2[0x17] = param_2[0xb];
    }
    else {
      param_2[9] = param_2[9] & param_2[0xb];
    }
    param_2[8] = uVar5 & param_2[9];
    param_2[10] = uVar5 & param_2[0xb];
    FUN_803db4d0(param_2 + 0x16);
    iVar3 = FUN_803198cc(uVar5);
    iVar2 = 0;
    if (iVar3 == 0) {
      param_2[7] = *(int *)(param_1 + 0x24);
      if ((*(ushort *)(param_1 + 0x1a) & 2) == 0) {
        if ((*(ushort *)(param_1 + 0x1a) & 8) == 0) {
          if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
            if (*(char *)((int)param_2 + 0x49) != '\x02') {
              return 0;
            }
            uVar6 = 5;
          }
        }
        else {
          uVar6 = 5;
          param_2[1] = *param_2;
        }
      }
      else {
        param_2[0x13] = param_2[10] | ~param_2[0xb];
        param_2[0xc] = param_2[8] | ~param_2[9];
      }
      *(undefined1 *)(*param_2 + 2) = 2;
      *(undefined1 *)(param_2[1] + 2) = 2;
      iVar2 = FUN_803e5b0c(param_2,1,uVar6);
      if (iVar2 == 0) {
        *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) | 1;
      }
      *(undefined1 *)(*param_2 + 2) = 0;
      *(undefined1 *)(param_2[1] + 2) = 0;
      if ((*(ushort *)(param_1 + 0x1a) & 0x8000) != 0) {
        local_38[0] = 0xe0000001;
        iVar3 = FUN_803dc6a4(0xe0000001,param_1);
        if (iVar3 != 0) {
          return iVar2;
        }
        uVar1 = FUN_803dc23c(local_38,param_1,0);
        *(undefined4 *)(param_1 + 0x5c) = uVar1;
      }
    }
  }
  else {
    FUN_803f1d20(uVar1);
    FUN_805e4eb0(piVar4,auStack_48,0x10);
  }
  return iVar2;
}


/* 0x803dc11c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803dc11c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = (uint *)&DAT_8091db1c;
  uVar2 = _DAT_8091db1c;
  uVar1 = _DAT_8091db1c;
  while( true ) {
    if (uVar1 == 0) {
      return uVar2;
    }
    if (*puVar3 == param_1) break;
    uVar2 = *puVar3;
    uVar1 = *(uint *)(uVar2 + 0x34);
    puVar3 = (uint *)(uVar2 + 0x34);
  }
  uVar2 = *puVar3;
  *puVar3 = *(uint *)(*puVar3 + 0x34);
  if ((int)((uint)*(ushort *)(uVar2 + 0x1a) << 0x10) < 1) {
    uVar2 = FUN_803d75a4();
    return uVar2;
  }
  *(short *)(uVar2 + 0x1a) = *(short *)(uVar2 + 0x1a) + -1;
  return (uint)*(ushort *)(uVar2 + 0x1a);
}


/* 0x803dc1ac */

undefined4 FUN_803dc1ac(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 1;
  if ((param_1 != -1 && param_1 != 0) && (uVar1 = 0, (*(ushort *)(param_2 + 0x1a) & 2) != 0)) {
    for (piVar2 = *(int **)(param_2 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
      if (*(char *)(*piVar2 + 1) == '\x02') {
        if (param_1 == piVar2[0x13]) {
          return 1;
        }
        if (param_1 == piVar2[0xc]) {
          return 1;
        }
        if (param_1 == piVar2[10]) {
          return 1;
        }
        if (param_1 == piVar2[8]) {
          return 1;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803dc23c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803dc23c(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_40 [17];
  undefined1 local_2f;
  undefined4 local_2c;

  iVar5 = 0;
  uVar1 = FUN_803f1c70();
  iVar2 = FUN_803dc6a4(*param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_803f1ec8(0x1c,0x11,1);
    if (iVar2 == 0) goto LAB_803dc3dc;
    iVar5 = *(int *)(iVar2 + -4);
    FUN_80604a5c(iVar2,0x1c);
    *(undefined4 *)(iVar2 + 8) = *param_1;
    *(int *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    iVar3 = FUN_803dc5c0(iVar2);
    if (iVar3 != 0) goto LAB_803dc3dc;
    local_2f = 2;
    local_2c = *param_1;
    if ((*(int *)(param_2 + 0x6c) == 0) ||
       (iVar3 = (**(code **)(param_2 + 0x6c))(param_2,0x80206931,auStack_40), iVar3 != 0)) {
      FUN_803dc64c(iVar2);
      goto LAB_803dc3dc;
    }
    if (DAT_8083a258 != (code *)0x0) {
      (*DAT_8083a258)(iVar2);
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)(_DAT_80839d24 + 0x54) + 0x14))(_DAT_80839d24,1,0x11);
    if (iVar5 == 0) goto LAB_803dc3dc;
    FUN_80400580(*(undefined4 *)(iVar2 + -4),iVar5);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  }
  if (param_3 != 0) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(_DAT_80839d24 + 0x54) + 0x14))(_DAT_80839d24,1,4);
    if (puVar4 == (undefined4 *)0x0) {
LAB_803dc3dc:
      FUN_803f1d20(uVar1);
      if (iVar5 != 0) {
        FUN_804001b0(iVar5);
      }
      return 0;
    }
    FUN_80400580(*(undefined4 *)(param_3 + -4),puVar4);
    *puVar4 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 **)(iVar2 + 0x18) = puVar4;
  }
  FUN_803f1d20(uVar1);
  return iVar5;
}


/* 0x803dc420 */

undefined4 FUN_803dc420(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [17];
  undefined1 local_27;
  undefined4 local_24;

  uVar1 = FUN_803f1c70();
  iVar4 = *(int *)(param_1 + 8);
  piVar2 = (int *)(iVar4 + 0x18);
  if (param_2 == 0) {
    if (*(int *)(iVar4 + 0x18) != 0) {
      FUN_804001f0(*(undefined4 *)(iVar4 + 0x18));
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x18);
    while (iVar3 != 0) {
      if (param_2 == *(int *)(iVar3 + 8)) {
        *piVar2 = *(int *)*piVar2;
        FUN_804001b0();
        break;
      }
      piVar2 = (int *)*piVar2;
      iVar3 = *piVar2;
    }
  }
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
  if (*(int *)(iVar4 + 0x10) == 0) {
    if (DAT_8083a25c != (code *)0x0) {
      (*DAT_8083a25c)(iVar4);
    }
    local_27 = 2;
    local_24 = *(undefined4 *)(iVar4 + 8);
    (**(code **)(*(int *)(iVar4 + 0xc) + 0x6c))(*(undefined4 *)(iVar4 + 0xc),0x80206932,auStack_38);
    FUN_803dc64c(iVar4);
  }
  FUN_804001b0(param_1);
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x803dc580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803dc580(void)

{
  _DAT_8091db08 = FUN_803f1f50(_DAT_80839624,0x11,&DAT_8091db0c);
  return;
}


/* 0x803dc5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803dc5c0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_803f1c70();
  piVar2 = (int *)(_DAT_8091db08 +
                  ((param_1[2] ^ (uint)param_1[2] >> 0x10 ^ param_1[3]) & _DAT_8091db0c) * 4);
  *param_1 = *piVar2;
  if (*param_1 != 0) {
    *(int **)(*piVar2 + 4) = param_1;
  }
  *piVar2 = (int)param_1;
  param_1[1] = (int)piVar2;
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x803dc64c */

undefined4 FUN_803dc64c(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_803f1c70();
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  *(int *)param_1[1] = *param_1;
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x803dc6a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803dc6a4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  uVar1 = FUN_803f1c70();
  piVar2 = (int *)(_DAT_8091db08 + ((param_1 ^ (int)param_1 >> 0x10 ^ param_2) & _DAT_8091db0c) * 4)
  ;
  piVar3 = (int *)*piVar2;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_803f1d20(uVar1);
      return (int *)0x0;
    }
    if ((piVar3[2] == param_1) && (piVar3[3] == param_2)) break;
    piVar3 = (int *)*piVar3;
  }
  if (piVar3 != (int *)*piVar2) {
    if (*piVar3 != 0) {
      *(int *)(*piVar3 + 4) = piVar3[1];
    }
    *(int *)piVar3[1] = *piVar3;
    *piVar3 = *piVar2;
    if (*piVar3 != 0) {
      *(int **)(*piVar2 + 4) = piVar3;
    }
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
  }
  FUN_803f1d20(uVar1);
  return piVar3;
}


/* 0x803dc7b0 */

undefined4 FUN_803dc7b0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FUN_803f1ec8(0x60,4,1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x37;
  }
  else {
    FUN_80604a5c(piVar1,0x60);
    piVar1[4] = (int)param_2;
    piVar1[9] = param_1;
    uVar2 = FUN_803f1c70();
    *piVar1 = *(int *)*param_2;
    if (*piVar1 != 0) {
      *(int **)(*(int *)*param_2 + 4) = piVar1;
    }
    *(int **)*param_2 = piVar1;
    piVar1[1] = *param_2;
    FUN_803dd584(piVar1);
    FUN_803f1d20(uVar2);
    uVar2 = 0;
    *(int **)(param_1 + 8) = piVar1;
  }
  return uVar2;
}


/* 0x803dc87c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803dc87c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  ushort uVar6;

  iVar1 = *(int *)(param_1 + 0x24);
  uVar4 = 0;
  uVar5 = 0;
  puVar3 = (ushort *)(*(int *)(param_1 + 0x10) + 0xc);
  uVar6 = *(ushort *)(iVar1 + 2) & 0x200;
  if (_DAT_8091db1c == 0) {
LAB_803dc96c:
    uVar5 = 0x31;
  }
  else {
    if (*(short *)(param_1 + 0x20) != 0) {
      return 0x16;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      return 0x16;
    }
    if ((*(ushort *)(iVar1 + 2) & 0x204) == 0) {
      if ((*(ushort *)(*(int *)(iVar1 + 0xc) + 10) & 4) == 0) {
        uVar5 = 1;
      }
      else if ((*(ushort *)(iVar1 + 2) & 2) == 0) {
        uVar5 = 1;
      }
    }
    if (param_2 != 0) {
      iVar2 = *(int *)(param_2 + 8);
      if (*(int *)(param_2 + 0xc) != 0x10) {
        return 0x16;
      }
      uVar4 = *(ushort *)(iVar2 + 2);
      if ((*(uint *)(iVar2 + 4) & 0xf0000000) == 0xe0000000) {
        if ((*(ushort *)(iVar1 + 2) & 4) != 0) {
          uVar6 = 0x204;
        }
      }
      else if (*(int *)(iVar2 + 4) != 0) {
        *(undefined2 *)(iVar2 + 2) = 0;
        iVar1 = FUN_803d7038(iVar2);
        if (iVar1 == 0) goto LAB_803dc96c;
      }
      if (((uVar4 != 0) &&
          (iVar1 = FUN_803dd270(*(undefined4 *)(param_1 + 0x10),_DAT_8091db14,0,
                                *(undefined4 *)(iVar2 + 4),uVar4,uVar5), iVar1 != 0)) &&
         ((uVar6 & *(ushort *)(*(int *)(iVar1 + 0x24) + 2)) == 0)) {
        return 0x30;
      }
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 4);
    }
    if (uVar4 == 0) {
      do {
        *puVar3 = *puVar3 + 1;
        if ((*puVar3 < 0x400) || (5000 < *puVar3)) {
          *puVar3 = 0x400;
        }
        uVar4 = *puVar3;
        iVar1 = FUN_803dd270(*(undefined4 *)(param_1 + 0x10),_DAT_8091db14,0,
                             *(undefined4 *)(param_1 + 0x1c),uVar4,uVar5);
      } while (iVar1 != 0);
    }
    *(ushort *)(param_1 + 0x20) = uVar4;
    FUN_803dd5ec(param_1);
    uVar5 = 0;
  }
  return uVar5;
}


/* 0x803dca80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803dca80(int param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) != 0x10) {
    return 0x16;
  }
  if (*(char *)(iVar6 + 1) != '\x02') {
    return 0x2f;
  }
  if (*(short *)(iVar6 + 2) == 0) {
    return 0x31;
  }
  if (_DAT_8091db1c != 0) {
    if (*(int *)(iVar6 + 4) == 0) {
      uVar2 = *(undefined4 *)(_DAT_8091db1c + 0x3c);
    }
    else {
      if ((*(int *)(iVar6 + 4) != -1) ||
         ((*(ushort *)(*(int *)(_DAT_8091db1c + 0xc) + 0x1a) & 2) == 0)) goto LAB_803dcb2c;
      uVar2 = *(undefined4 *)(_DAT_8091db1c + 0x4c);
    }
    *(undefined4 *)(iVar6 + 4) = uVar2;
  }
LAB_803dcb2c:
  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0;
  }
  iVar4 = 0;
  piVar5 = (int *)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     ((*(int *)(param_1 + 0x34) != *(int *)(iVar6 + 4) ||
      ((*(ushort *)(*(int *)(param_1 + 0x24) + 2) & 0x10) != 0)))) {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (*(short *)(iVar3 + 0x36) < 2) {
      FUN_803e4070(*(undefined4 *)(param_1 + 0x2c));
    }
    else {
      *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + -1;
    }
    *piVar5 = 0;
  }
  if (((*(ushort *)(*(int *)(param_1 + 0x24) + 2) & 0x10) == 0) &&
     ((*piVar5 == 0 || (*(int *)(*piVar5 + 0x3c) == 0)))) {
    *(undefined1 *)(param_1 + 0x31) = 2;
    *(undefined1 *)(param_1 + 0x30) = 0x10;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar6 + 4);
    FUN_803e3e54(piVar5);
  }
  if ((*piVar5 != 0) && ((*(ushort *)(*(int *)(*piVar5 + 0x3c) + 0x1a) & 8) == 0)) {
    iVar4 = *(int *)(*piVar5 + 0x40);
  }
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(iVar6 + 2);
    *(undefined2 *)(iVar6 + 2) = 0;
    iVar4 = FUN_803d7104(iVar6);
    if (iVar4 == 0) {
      iVar4 = FUN_803d71a8(iVar6);
    }
    *(undefined2 *)(iVar6 + 2) = uVar1;
    if ((iVar4 == 0) && (iVar4 = _DAT_8091db1c, _DAT_8091db1c == 0)) {
      return 0x31;
    }
  }
  iVar3 = iVar4 + 0x38;
  if (((*(uint *)(iVar6 + 4) & 0xf0000000) == 0xe0000000) &&
     (iVar3 = iVar4 + 0x38, *(int *)(param_1 + 0x5c) != 0)) {
    iVar3 = iVar4 + 0x38;
    if (**(int **)(param_1 + 0x5c) != 0) {
      iVar6 = _DAT_8091db1c;
      if (_DAT_8091db1c == 0) {
        return 0x31;
      }
      do {
        if (*(int *)(iVar6 + 0xc) == **(int **)(param_1 + 0x5c)) break;
        iVar6 = *(int *)(iVar6 + 0x34);
      } while (iVar6 != 0);
      iVar3 = iVar6 + 0x38;
      if (iVar6 == 0) {
        return 0x31;
      }
    }
  }
  *param_3 = iVar3;
  return 0;
}


/* 0x803dcd14 */

int FUN_803dcd14(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = *(int *)(param_2 + 8);
  iVar1 = FUN_803dca80(param_1,param_2,local_18);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar3 = *(undefined4 *)(local_18[0] + 4);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
    }
    iVar2 = FUN_803dd3bc(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar4 + 4),
                         *(undefined2 *)(iVar4 + 2),uVar3,*(undefined2 *)(param_1 + 0x20),0);
    iVar1 = 0x30;
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(short *)(param_1 + 0x20) == 0) {
          FUN_803dc87c(param_1,0);
        }
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(local_18[0] + 4);
      }
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar4 + 4);
      *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(iVar4 + 2);
      FUN_803dd5ec();
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x803dcdec */

void FUN_803dcdec(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  FUN_803dd5ec();
  if ((*(ushort *)(*(int *)(param_1 + 0x24) + 6) & 1) != 0) {
    FUN_803dce3c(param_1);
  }
  return;
}


/* 0x803dce3c */

void FUN_803dce3c(int *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1[9] + 8) = 0;
  FUN_803eecf8();
  if (param_1[0x16] != 0) {
    FUN_804001b0(param_1[0x16]);
  }
  if (param_1[0xb] != 0) {
    FUN_803e4070(param_1[0xb]);
  }
  FUN_803e1438(param_1[0x17],param_1);
  uVar1 = FUN_803f1c70();
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = param_1[3];
  }
  *(int *)param_1[3] = param_1[2];
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  *(int *)param_1[1] = *param_1;
  FUN_803f1d20(uVar1);
  FUN_803f1f28(param_1);
  return;
}


/* 0x803dcf0c */

void FUN_803dcf0c(int param_1,int param_2)

{
  undefined1 *puVar1;

  *(undefined4 *)(param_2 + 0xc) = 0x10;
  puVar1 = *(undefined1 **)(param_2 + 8);
  FUN_80604a5c(puVar1,0x10);
  puVar1[1] = 2;
  *puVar1 = 0x10;
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 0x20);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_1 + 0x1c);
  return;
}


/* 0x803dcf70 */

void FUN_803dcf70(int param_1,int param_2)

{
  undefined1 *puVar1;

  *(undefined4 *)(param_2 + 0xc) = 0x10;
  puVar1 = *(undefined1 **)(param_2 + 8);
  FUN_80604a5c(puVar1,0x10);
  puVar1[1] = 2;
  *puVar1 = 0x10;
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 0x18);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_1 + 0x14);
  return;
}


/* 0x803dcfd4 */

void FUN_803dcfd4(int *param_1,int param_2,short param_3,int param_4,short param_5,uint param_6,
                 code *param_7)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;

  if ((param_6 < 0x16) && (*(char *)(param_2 + 1) == '\x02')) {
    iVar6 = *(int *)(param_2 + 4);
    if (iVar6 != 0) {
      if (param_6 - 0xe < 4 || param_6 == 6) {
        param_3 = 0;
        param_5 = 0;
        param_4 = 0;
        if (param_6 != 6) {
          param_7 = FUN_803dd230;
        }
      }
      puVar2 = (uint *)FUN_805f2470();
      *puVar2 = (uint)(byte)(&DAT_80839714)[param_6];
      uVar3 = FUN_803f1c70();
      piVar5 = (int *)*param_1;
      while (piVar1 = piVar5, piVar1 != (int *)0x0) {
        if (((((piVar1[5] == iVar6) && (piVar1[9] != 0)) &&
             ((param_5 == 0 || (*(short *)(piVar1 + 8) == param_5)))) &&
            ((param_4 == 0 || (piVar1[7] == param_4)))) &&
           ((param_3 == 0 || (*(short *)(piVar1 + 6) == param_3)))) {
          piVar5 = (int *)*piVar1;
          if (param_7 != (code *)0x0) {
            puVar4 = (undefined4 *)FUN_805f2470();
            (*param_7)(piVar1,*puVar4);
          }
        }
        else {
          piVar5 = (int *)*piVar1;
        }
      }
      FUN_803f1d20(uVar3);
    }
  }
  return;
}


/* 0x803dd160 */

void FUN_803dd160(int param_1)

{
  int iVar1;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_80604a5c(auStack_38,0x24);
    local_34 = param_1 + 0x30;
    local_30 = *(undefined4 *)(iVar1 + 0x30);
    local_2c = *(undefined4 *)(iVar1 + 0x10);
    if (DAT_8083a270 != (code *)0x0) {
      (*DAT_8083a270)(5,auStack_38,(int)*(short *)(iVar1 + 0x34),0);
    }
    if ((*(ushort *)(iVar1 + 0x34) & 0x10) == 0) {
      FUN_803e4070(iVar1);
    }
    else {
      FUN_803e5650(2,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x30),
                   *(undefined4 *)(iVar1 + 0x10),(int)*(short *)(iVar1 + 0x34),0);
    }
  }
  return;
}


/* 0x803dd230 */

void FUN_803dd230(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_803e4070(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


/* 0x803dd270 */

int * FUN_803dd270(undefined4 *param_1,int param_2,short param_3,int param_4,short param_5,
                  int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;

  uVar1 = FUN_803f1c70();
  piVar5 = (int *)0x0;
  piVar2 = *(int **)*param_1;
  bVar4 = 3;
  if (piVar2 != (int *)0x0) {
    do {
      if (*(short *)(piVar2 + 8) == param_5) {
        bVar3 = false;
        if (piVar2[5] == 0) {
          bVar3 = param_2 != 0;
        }
        else if (param_2 == 0) {
          bVar3 = true;
        }
        else if ((piVar2[5] != param_2) || (*(short *)(piVar2 + 6) != param_3)) goto LAB_803dd378;
        if (piVar2[7] == 0) {
          bVar3 = bVar3 + (param_4 != 0);
        }
        else if (param_4 == 0) {
          bVar3 = bVar3 + 1;
        }
        else if (piVar2[7] != param_4) goto LAB_803dd378;
        if (((bVar3 == 0 || param_6 != 0) && (bVar3 < bVar4)) &&
           (piVar5 = piVar2, bVar4 = bVar3, bVar3 == 0)) break;
      }
LAB_803dd378:
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  FUN_803f1d20(uVar1);
  return piVar5;
}


/* 0x803dd3bc */

int FUN_803dd3bc(int param_1,uint param_2,uint param_3,int param_4,ushort param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar5 = (uint)param_5;
  uVar1 = FUN_803f1c70();
  piVar3 = (int *)(*(int *)(param_1 + 4) +
                  ((param_2 ^ param_2 >> 0x10 ^ uVar5 ^ param_3 & 0xffff) & *(uint *)(param_1 + 8))
                  * 4);
  for (iVar4 = *piVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    if ((((*(uint *)(iVar4 + 0x14) == param_2) &&
         ((uint)*(ushort *)(iVar4 + 0x18) == (param_3 & 0xffff))) &&
        (*(ushort *)(iVar4 + 0x20) == uVar5)) && (*(int *)(iVar4 + 0x1c) == param_4))
    goto LAB_803dd4fc;
  }
  if (param_6 != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + (uVar5 & *(uint *)(param_1 + 8)) * 4);
    iVar2 = 0;
    for (iVar4 = *piVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      if (((*(int *)(iVar4 + 0x14) == 0) && (*(short *)(iVar4 + 0x18) == 0)) &&
         (*(ushort *)(iVar4 + 0x20) == uVar5)) {
        if (*(int *)(iVar4 + 0x1c) == param_4) goto LAB_803dd4fc;
        if (*(int *)(iVar4 + 0x1c) == 0) {
          iVar2 = iVar4;
        }
      }
    }
    iVar4 = iVar2;
    if (iVar2 != 0) {
LAB_803dd4fc:
      if (iVar4 != *piVar3) {
        if (*(int *)(iVar4 + 8) != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 8) + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        **(undefined4 **)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar3;
        if (*(int *)(iVar4 + 8) != 0) {
          *(int *)(*piVar3 + 0xc) = iVar4 + 8;
        }
        *piVar3 = iVar4;
        *(int **)(iVar4 + 0xc) = piVar3;
      }
      FUN_803f1d20(uVar1);
      return iVar4;
    }
  }
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x803dd584 */

void FUN_803dd584(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) +
                  (((uint)*(ushort *)(param_1 + 0x18) ^
                   (uint)*(ushort *)(param_1 + 0x20) ^
                   *(uint *)(param_1 + 0x14) ^ *(uint *)(param_1 + 0x14) >> 0x10) &
                  *(uint *)(*(int *)(param_1 + 0x10) + 8)) * 4);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(*piVar1 + 0xc) = param_1 + 8;
  }
  *piVar1 = param_1;
  *(int **)(param_1 + 0xc) = piVar1;
  return;
}


/* 0x803dd5ec */

void FUN_803dd5ec(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_803f1c70();
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  piVar2 = (int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) +
                  (((uint)*(ushort *)(param_1 + 0x18) ^
                   (uint)*(ushort *)(param_1 + 0x20) ^
                   *(uint *)(param_1 + 0x14) ^ *(uint *)(param_1 + 0x14) >> 0x10) &
                  *(uint *)(*(int *)(param_1 + 0x10) + 8)) * 4);
  *(int *)(param_1 + 8) = *piVar2;
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(*piVar2 + 0xc) = param_1 + 8;
  }
  *piVar2 = param_1;
  *(int **)(param_1 + 0xc) = piVar2;
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803dd6c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803dd6c8(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  pbVar4 = *(byte **)(param_1 + 8);
  iVar6 = (*pbVar4 & 0xf) * 4;
  if (param_2 != 5) {
    _DAT_80ae3ea0 = _DAT_80ae3ea0 + 1;
  }
  if ((*(ushort *)(pbVar4 + 6) & 0x9fff) == 0) {
    if ((((((pbVar4[9] == 1) && (param_2 != 5)) &&
          (pbVar2 = pbVar4 + iVar6, iVar6 + 8U <= *(uint *)(param_1 + 0xc))) &&
         ((*pbVar2 != 0 && (*pbVar2 != 8)))) &&
        ((*pbVar2 != 9 && ((*pbVar2 != 10 && (*pbVar2 != 0xd)))))) &&
       ((*pbVar2 != 0xe &&
        ((((*pbVar2 != 0xf && (*pbVar2 != 0x10)) && (*pbVar2 != 0x11)) && (*pbVar2 != 0x12)))))) {
      _DAT_80ae3ea8 = _DAT_80ae3ea8 + 1;
    }
    else if (((*(byte *)(param_1 + 0x11) & 0x30) == 0) &&
            (iVar1 = FUN_803ee204(1,2,0x80,1), iVar1 != 0)) {
      iVar5 = iVar6 + 8;
      if (*(ushort *)(pbVar4 + 2) < 9) {
        iVar5 = (uint)*(ushort *)(pbVar4 + 2) + iVar6;
      }
      *(int *)(iVar1 + 0xc) = iVar5 + 8;
      *(uint *)(iVar1 + 8) =
           *(int *)(iVar1 + 8) +
           (*(int *)(*(int *)(iVar1 + 0x1c) + 4) - *(int *)(iVar1 + 0xc) & 0xfffffffcU);
      puVar3 = *(undefined1 **)(iVar1 + 8);
      if (0x12 < param_2) {
        FUN_803f1e48(s_icmp_error_808396c4);
      }
      *(int *)(&DAT_80ae3eac + param_2 * 4) = *(int *)(&DAT_80ae3eac + param_2 * 4) + 1;
      *puVar3 = (char)param_2;
      if (param_2 == 5) {
        *(undefined4 *)(puVar3 + 4) = param_4;
      }
      else {
        *(undefined4 *)(puVar3 + 4) = 0;
        if (param_2 == 0xc) {
          puVar3[4] = (char)param_3;
          param_3 = 0;
        }
        else if ((param_2 == 3 && param_3 == 4) && (param_5 != 0)) {
          *(short *)(puVar3 + 6) = (short)*(undefined4 *)(param_5 + 0x20);
        }
      }
      puVar3[1] = (char)param_3;
      FUN_8061fd60(pbVar4,puVar3 + 8,iVar5);
      *(short *)(puVar3 + 10) = *(short *)(puVar3 + 10) + (short)iVar6;
      if (*(int *)(iVar1 + 8) - 0x14U < **(uint **)(iVar1 + 0x1c)) {
        FUN_803f1e48(s_icmp_len_808396d0);
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -0x14;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 0x14;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      pbVar2 = *(byte **)(iVar1 + 8);
      FUN_8061fd60(pbVar4,pbVar2,0x14);
      *(short *)(pbVar2 + 2) = (short)*(undefined4 *)(iVar1 + 0xc);
      *pbVar2 = *pbVar2 & 0xf0 | 5;
      pbVar2[9] = 1;
      pbVar2[1] = 0;
      FUN_803ddf24(iVar1);
    }
  }
  FUN_804001f0(param_1);
  return;
}


/* 0x803dda30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803dda30(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;

  uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 2);
  if (uVar1 < 8) {
    piVar5 = (int *)&DAT_80ae3efc;
    goto LAB_803ddc3c;
  }
  iVar6 = param_2 + uVar1;
  if (0x23 < uVar1) {
    iVar6 = param_2 + 0x24;
  }
  if ((*(int *)(param_1 + 0xc) < iVar6) && (param_1 = FUN_803ee580(param_1), param_1 == 0)) {
    _DAT_80ae3efc = _DAT_80ae3efc + 1;
    return;
  }
  iVar8 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  pbVar7 = *(byte **)(param_1 + 8);
  iVar6 = FUN_803f1ff0(param_1,uVar1);
  if (iVar6 != 0) {
    piVar5 = (int *)&DAT_80ae3f00;
    goto LAB_803ddc3c;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2;
  if (0x12 < *pbVar7) goto switchD_803ddb80_caseD_0;
  *(int *)(&DAT_80ae3f0c + (uint)*pbVar7 * 4) = *(int *)(&DAT_80ae3f0c + (uint)*pbVar7 * 4) + 1;
  uVar2 = (uint)pbVar7[1];
  switch(*pbVar7) {
  default:
    goto switchD_803ddb80_caseD_0;
  case 3:
    switch(uVar2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
      iVar6 = uVar2 + 8;
      break;
    case 4:
      iVar6 = 5;
      break;
    case 6:
    case 9:
    case 0xb:
      iVar6 = 8;
      break;
    case 7:
    case 8:
    case 10:
    case 0xc:
      iVar6 = 9;
      break;
    default:
      goto switchD_803ddba0_default;
    }
    goto LAB_803ddbfc;
  case 4:
    iVar6 = 4;
    if (uVar2 != 0) goto switchD_803ddba0_default;
    goto LAB_803ddbfc;
  case 5:
    if (3 < uVar2) goto switchD_803ddba0_default;
    if (((0x23 < uVar1) && ((pbVar7[8] & 0xf) * 4 + 0x10 <= uVar1)) && (4 < (pbVar7[8] & 0xf))) {
      if ((_DAT_8091db20 & 1) == 0) {
        DAT_808396b8 = *(undefined4 *)(iVar8 + 0xc);
        DAT_808396a8 = *(undefined4 *)(pbVar7 + 4);
        DAT_80839698 = *(undefined4 *)(pbVar7 + 0x18);
        DAT_80839696 = 4;
        FUN_803e41c8(&DAT_80839694,&DAT_808396a4,0,6,&DAT_808396b4,0);
        DAT_80839696 = 0;
        FUN_803edca0(0xf);
      }
      goto switchD_803ddb80_caseD_0;
    }
    break;
  case 8:
    *pbVar7 = 0;
LAB_803dddb4:
    *(short *)(iVar8 + 2) = *(short *)(iVar8 + 2) + (short)param_2;
    _DAT_80ae3f08 = _DAT_80ae3f08 + 1;
    *(int *)(&DAT_80ae3eac + (uint)*pbVar7 * 4) = *(int *)(&DAT_80ae3eac + (uint)*pbVar7 * 4) + 1;
    FUN_803ddf24(param_1);
    return;
  case 0xb:
    iVar6 = uVar2 + 0x12;
    goto joined_r0x803ddbe0;
  case 0xc:
    iVar6 = 0x14;
joined_r0x803ddbe0:
    if (uVar2 < 2) {
LAB_803ddbfc:
      if (((uVar1 < 0x24) || (uVar1 < (pbVar7[8] & 0xf) * 4 + 0x10)) || ((pbVar7[8] & 0xf) < 5)) {
        piVar5 = (int *)&DAT_80ae3f04;
LAB_803ddc3c:
        *piVar5 = *piVar5 + 1;
        FUN_804001f0(param_1);
        return;
      }
      *(undefined2 *)(pbVar7 + 10) = *(undefined2 *)(pbVar7 + 10);
      DAT_80839698 = *(undefined4 *)(pbVar7 + 0x18);
      pcVar3 = *(code **)((uint)*(byte *)(pbVar7[0x11] + 0x80ae3f60) * 0x34 + -0x7f51bc6c);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar6,&DAT_80839694,pbVar7 + 8);
      }
      goto switchD_803ddb80_caseD_0;
    }
switchD_803ddba0_default:
    piVar5 = (int *)&DAT_80ae3ef8;
    goto LAB_803dde54;
  case 0xd:
    if (0x13 < uVar1) {
      *pbVar7 = 0xe;
      uVar4 = FUN_803def30();
      *(undefined4 *)(pbVar7 + 0xc) = uVar4;
      *(undefined4 *)(pbVar7 + 0x10) = *(undefined4 *)(pbVar7 + 0xc);
      goto LAB_803dddb4;
    }
    break;
  case 0x11:
    if ((DAT_80839690 != 0) && (0xb < uVar1)) {
      if ((*(int *)(iVar8 + 0x10) == 0) || (*(int *)(iVar8 + 0x10) == -1)) {
        DAT_808396a8 = *(undefined4 *)(iVar8 + 0xc);
      }
      else {
        DAT_808396a8 = *(undefined4 *)(iVar8 + 0x10);
      }
      iVar6 = FUN_803d737c(&DAT_808396a4,*(undefined4 *)(param_1 + 0x14));
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        *pbVar7 = 0x12;
        *(undefined4 *)(pbVar7 + 8) = *(undefined4 *)(iVar6 + 0x5c);
        if ((*(int *)(iVar8 + 0xc) == 0) &&
           (((*(ushort *)(*(int *)(iVar6 + 0xc) + 0x1a) & 2) != 0 ||
            ((*(ushort *)(*(int *)(iVar6 + 0xc) + 0x1a) & 0x10) != 0)))) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar6 + 0x4c);
        }
        goto LAB_803dddb4;
      }
    }
    goto switchD_803ddb80_caseD_0;
  }
  piVar5 = (int *)&DAT_80ae3f04;
LAB_803dde54:
  *piVar5 = *piVar5 + 1;
switchD_803ddb80_caseD_0:
  FUN_803e321c(param_1);
  return;
}


/* 0x803ddf24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ddf24(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;

  pbVar9 = *(byte **)(param_1 + 8);
  iVar7 = 0;
  iVar3 = (*pbVar9 & 0xf) * 4;
  uVar10 = iVar3 - 0x14;
  iVar4 = FUN_803db474(*(undefined4 *)(pbVar9 + 0xc));
  iVar5 = _DAT_8091db1c;
  if ((iVar4 == 0) && ((*(uint *)(pbVar9 + 0xc) & 0xff000000) != 0x7f000000)) {
    FUN_804001f0(param_1);
    goto LAB_803de1f8;
  }
  DAT_808396a8 = *(int *)(pbVar9 + 0x10);
  *(undefined4 *)(pbVar9 + 0x10) = *(undefined4 *)(pbVar9 + 0xc);
  if (iVar5 != 0) {
    while (DAT_808396a8 != *(int *)(iVar5 + 0x3c)) {
      if ((((*(int *)(iVar5 + 0xc) != 0) && ((*(ushort *)(*(int *)(iVar5 + 0xc) + 0x1a) & 2) != 0))
          && (DAT_808396a8 == *(int *)(iVar5 + 0x4c))) ||
         (iVar5 = *(int *)(iVar5 + 0x34), iVar5 == 0)) break;
    }
  }
  if (iVar5 == 0) {
    DAT_808396a8 = *(int *)(pbVar9 + 0xc);
    iVar5 = FUN_803d737c(&DAT_808396a4,*(undefined4 *)(param_1 + 0x14));
    if (iVar5 == 0) {
      iVar5 = _DAT_8091db1c;
    }
  }
  bVar1 = (byte)DAT_808396e8;
  *(undefined4 *)(pbVar9 + 0xc) = *(undefined4 *)(iVar5 + 0x3c);
  pbVar9[8] = bVar1;
  if (0 < (int)uVar10) {
    pbVar8 = pbVar9 + 0x14;
    iVar7 = FUN_803df750();
    uVar2 = uVar10;
    if (iVar7 == 0) {
      iVar7 = FUN_803ee204(1,2,0x80,1);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xc) = 4;
        **(undefined4 **)(iVar7 + 8) = 0;
        if (iVar7 != 0) goto joined_r0x803de094;
      }
    }
    else {
joined_r0x803de094:
      for (; ((0 < (int)uVar2 && (bVar1 = *pbVar8, bVar1 != 0)) &&
             ((uVar6 = 1, bVar1 == 1 || (uVar6 = (uint)pbVar8[1], uVar6 != 0 && uVar6 <= uVar2))));
          uVar2 = uVar2 - uVar6) {
        if ((bVar1 == 7 || bVar1 == 0x44) || (bVar1 == 0x82)) {
          FUN_8061fd60(pbVar8,*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0xc),uVar6);
          *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + uVar6;
        }
        pbVar8 = pbVar8 + uVar6;
      }
      iVar5 = *(int *)(iVar7 + 0xc);
      iVar4 = iVar5;
      if (iVar5 < 0) {
        iVar4 = iVar5 + 3;
      }
      iVar5 = iVar5 + (iVar4 >> 2) * -4;
      if (iVar5 != 0) {
        for (; iVar5 < 4; iVar5 = iVar5 + 1) {
          *(undefined1 *)(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0xc)) = 0;
          *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
        }
      }
    }
    *(short *)(pbVar9 + 2) = *(short *)(pbVar9 + 2) - (short)uVar10;
    *pbVar9 = *pbVar9 & 0xf0 | 5;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - uVar10;
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar10;
    }
    FUN_8061fd60(pbVar9 + iVar3,pbVar9 + 0x14,*(int *)(param_1 + 0xc) + -0x14);
  }
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xcf;
  FUN_803de234(param_1,iVar7);
LAB_803de1f8:
  if (iVar7 != 0) {
    FUN_804001b0(iVar7);
  }
  return;
}


/* 0x803de234 */

void FUN_803de234(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;

  pbVar4 = *(byte **)(param_1 + 8);
  uVar2 = *pbVar4 & 0xf;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2 * 4;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2 * -4;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined2 *)(iVar3 + 2) = 0;
  uVar1 = FUN_803f1ff0(param_1,(uint)*(ushort *)(pbVar4 + 2) + uVar2 * -4);
  *(undefined2 *)(iVar3 + 2) = uVar1;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2 * -4;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2 * 4;
  iVar3 = FUN_803198cc(*(undefined4 *)(pbVar4 + 0x10));
  FUN_803dfce0(param_1,param_2,0,(uint)(iVar3 != 0) << 4,0);
  return;
}


/* 0x803de300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803de300(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_803edb08(2,0xff,3);
  if (iVar1 == 0) {
    FUN_803f1e48(s_ip_init_808396fc);
  }
  iVar2 = 0;
  do {
    *(char *)(iVar2 + -0x7f51c0a0) = (char)((iVar1 + 0x7f51bc80) * -0x3b13b13b >> 2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  if (DAT_80839e84 < DAT_80839e88) {
    iVar1 = DAT_80839e84 + 8;
    uVar3 = DAT_80839e84;
    do {
      if ((((*(int *)(uVar3 + 4) != 0) && (**(int **)(iVar1 + -4) == 2)) &&
          (*(short *)(uVar3 + 8) != 0)) && (*(short *)(uVar3 + 8) != 0xff)) {
        *(char *)(*(short *)(uVar3 + 8) + -0x7f51c0a0) =
             (char)((int)((uVar3 + 0x7f51bc80) * -0x3b13b13b) >> 2);
      }
      uVar3 = uVar3 + 0x34;
      iVar1 = iVar1 + 0x34;
    } while (uVar3 < DAT_80839e88);
  }
  _DAT_80ae4104 = &DAT_80ae4100;
  _DAT_80ae4100 = &DAT_80ae4100;
  _DAT_8091db18 = FUN_803def30();
  _DAT_80ae40cc = DAT_808396f4;
  return;
}


/* 0x803de474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803de474(void)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined2 uVar7;
  int iVar5;
  int iVar6;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int local_18;
  uint *local_14;

LAB_803de484:
  do {
    uVar4 = FUN_803f1cc8();
    local_18 = _DAT_80ae40c0;
    if (_DAT_80ae40c0 != 0) {
      if (*(int *)(_DAT_80ae40c0 + 4) == 0) {
        _DAT_80ae40c4 = 0;
      }
      puVar9 = (undefined4 *)(_DAT_80ae40c0 + 4);
      _DAT_80ae40c0 = *(int *)(_DAT_80ae40c0 + 4);
      *puVar9 = 0;
      _DAT_80ae40c8 = _DAT_80ae40c8 + -1;
    }
    FUN_803f1d20(uVar4);
    if (local_18 == 0) {
      return;
    }
    if (_DAT_8091db1c != 0) {
      _DAT_80ae4060 = _DAT_80ae4060 + 1;
      if ((0x13 < *(uint *)(local_18 + 0xc)) ||
         (local_18 = FUN_803ee580(local_18,0x14), local_18 != 0)) {
        local_14 = *(uint **)(local_18 + 8);
        if ((*local_14 & 0xf0000000) == 0x40000000) {
          bVar1 = *(byte *)local_14;
          uVar10 = (bVar1 & 0xf) * 4;
          if (uVar10 < 0x14) {
            piVar8 = (int *)&DAT_80ae4070;
          }
          else {
            if (*(int *)(local_18 + 0xc) < (int)uVar10) {
              local_18 = FUN_803ee580(local_18,uVar10);
              if (local_18 != 0) {
                local_14 = *(uint **)(local_18 + 8);
                goto LAB_803de5c4;
              }
              piVar8 = (int *)&DAT_80ae4070;
LAB_803de8f4:
              *piVar8 = *piVar8 + 1;
              goto LAB_803de484;
            }
LAB_803de5c4:
            if ((_DAT_8091db20 & 0x10) != 0) {
              uVar7 = FUN_803f1ff0(local_18,uVar10);
              *(undefined2 *)((int)local_14 + 10) = uVar7;
              if (*(short *)((int)local_14 + 10) != 0) {
                piVar8 = (int *)&DAT_80ae4064;
                goto LAB_803de668;
              }
            }
            *(short *)((int)local_14 + 2) = (short)*local_14;
            if ((ushort)*local_14 < uVar10) {
              piVar8 = (int *)&DAT_80ae4074;
            }
            else {
              *(undefined2 *)(local_14 + 1) = *(undefined2 *)(local_14 + 1);
              *(undefined2 *)((int)local_14 + 6) = *(undefined2 *)((int)local_14 + 6);
              if ((uint)(ushort)*local_14 <= *(uint *)(local_18 + 0x18)) {
                if ((uint)(ushort)*local_14 < *(uint *)(local_18 + 0x18)) {
                  if (*(int *)(local_18 + 0xc) == *(int *)(local_18 + 0x18)) {
                    *(uint *)(local_18 + 0xc) = (uint)(ushort)*local_14;
                    *(uint *)(local_18 + 0x18) = (uint)(ushort)*local_14;
                  }
                  else {
                    FUN_803ee40c(local_18,(uint)(ushort)*local_14 - *(int *)(local_18 + 0x18));
                  }
                }
                if (((DAT_8083a264 == (code *)0x0) ||
                    (iVar5 = (*DAT_8083a264)(*(undefined4 *)(local_18 + 0x14),&local_18,&local_14,
                                             uVar10), iVar5 != 1)) &&
                   ((DAT_808396f8 = 0, iVar5 = _DAT_8091db1c, uVar10 < 0x15 ||
                    (iVar6 = FUN_803df18c(local_18), iVar5 = _DAT_8091db1c, iVar6 == 0)))) {
                  for (; pcVar3 = DAT_8083a26c, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x34)) {
                    if ((DAT_808396f0 != 1) || (*(int *)(iVar5 + 0xc) == *(int *)(local_18 + 0x14)))
                    {
                      if (*(uint *)(iVar5 + 0x3c) == local_14[4]) goto LAB_803de950;
                      if ((*(int *)(iVar5 + 0xc) == *(int *)(local_18 + 0x14)) &&
                         ((*(ushort *)(*(int *)(iVar5 + 0xc) + 0x1a) & 2) != 0)) {
                        if ((*(uint *)(iVar5 + 0x4c) == local_14[4]) ||
                           (local_14[4] == *(uint *)(iVar5 + 0x30))) goto LAB_803de950;
                        if ((local_14[4] == *(uint *)(iVar5 + 0x28)) ||
                           (local_14[4] == *(uint *)(iVar5 + 0x20))) {
                          if (DAT_808396e0 != 0) goto LAB_803de950;
                          FUN_804001f0();
                          _DAT_80ae4088 = _DAT_80ae4088 + 1;
                          goto LAB_803de484;
                        }
                      }
                    }
                  }
                  if ((local_14[4] & 0xf0000000) == 0xe0000000) {
                    if (DAT_8083a26c != (code *)0x0) {
                      *(undefined2 *)(local_14 + 1) = *(undefined2 *)(local_14 + 1);
                      iVar5 = (*pcVar3)(local_18,*(undefined4 *)(local_18 + 0x14));
                      if (iVar5 != 0) goto LAB_803de918;
                      *(undefined2 *)(local_14 + 1) = *(undefined2 *)(local_14 + 1);
                      if (*(byte *)((int)local_14 + 9) == 2) goto LAB_803de950;
                      _DAT_80ae4084 = _DAT_80ae4084 + 1;
                    }
                    iVar5 = FUN_803dc6a4(local_14[4],*(undefined4 *)(local_18 + 0x14));
                    if (iVar5 == 0) {
LAB_803de918:
                      _DAT_80ae4088 = _DAT_80ae4088 + 1;
                      FUN_804001f0(local_18);
                      goto LAB_803de484;
                    }
                  }
                  else if (local_14[4] != 0xffffffff) {
                    if (local_14[4] != 0) {
                      if ((_DAT_8091db20 & 1) == 0) goto LAB_803de918;
                      FUN_803df8dc(local_18,0);
                      goto LAB_803de484;
                    }
                    if (DAT_808396e0 == 0) {
                      FUN_804001f0(local_18);
                      piVar8 = (int *)&DAT_80ae4088;
                      goto LAB_803de8f4;
                    }
                  }
LAB_803de950:
                  sVar2 = (short)(bVar1 & 0xf);
                  if ((*(ushort *)((int)local_14 + 6) & 0xbfff) == 0) {
                    *(short *)((int)local_14 + 2) = (short)*local_14 + sVar2 * -4;
                  }
                  else {
                    puVar9 = _DAT_80ae4100;
                    if (_DAT_80ae4100 == (undefined4 *)&DAT_80ae4100) {
                      puVar9 = (undefined4 *)0x0;
                    }
                    else {
                      do {
                        if ((((*(short *)(local_14 + 1) == *(short *)((int)puVar9 + 10)) &&
                             (local_14[3] == puVar9[5])) && (local_14[4] == puVar9[6])) &&
                           (*(byte *)((int)local_14 + 9) == *(byte *)((int)puVar9 + 9)))
                        goto LAB_803de9d0;
                        puVar9 = (undefined4 *)*puVar9;
                      } while (puVar9 != (undefined4 *)&DAT_80ae4100);
                      puVar9 = (undefined4 *)0x0;
                    }
LAB_803de9d0:
                    *(short *)((int)local_14 + 2) = (short)*local_14 + sVar2 * -4;
                    *(byte *)((int)local_14 + 1) = *(byte *)((int)local_14 + 1) & 0xfe;
                    if ((*(ushort *)((int)local_14 + 6) & 0x2000) != 0) {
                      *(byte *)((int)local_14 + 1) = *(byte *)((int)local_14 + 1) | 1;
                    }
                    *(short *)((int)local_14 + 6) = *(short *)((int)local_14 + 6) << 3;
                    if (((*local_14 & 0x10000) == 0) && (*(short *)((int)local_14 + 6) == 0)) {
                      if (puVar9 != (undefined4 *)0x0) {
                        FUN_803deeb8(puVar9);
                      }
                    }
                    else {
                      _DAT_80ae4078 = _DAT_80ae4078 + 1;
                      local_18 = FUN_803deb50(local_18);
                      if (local_18 == 0) goto LAB_803de484;
                      _DAT_80ae40a0 = _DAT_80ae40a0 + 1;
                    }
                  }
                  if (((*(byte *)(local_18 + 0x11) & 0x10) != 0) && (DAT_808396e4 != (code *)0x0)) {
                    (*DAT_808396e4)(local_18,*(undefined4 *)(local_18 + 0x14));
                  }
                  _DAT_80ae4094 = _DAT_80ae4094 + 1;
                  (**(code **)((uint)*(byte *)(*(byte *)((int)local_14 + 9) + 0x80ae3f60) * 0x34 +
                              -0x7f51bc74))(local_18,uVar10);
                }
                goto LAB_803de484;
              }
              piVar8 = (int *)&DAT_80ae4068;
            }
          }
        }
        else {
          piVar8 = (int *)&DAT_80ae40b8;
        }
LAB_803de668:
        *piVar8 = *piVar8 + 1;
        goto LAB_803deb24;
      }
      _DAT_80ae406c = _DAT_80ae406c + 1;
      goto LAB_803de484;
    }
LAB_803deb24:
    FUN_804001f0(local_18);
  } while( true );
}


/* 0x803deb50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803deb50(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_s3;
  byte *pbVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  if (param_2 == 0) {
    iVar2 = FUN_803ee15c(1,0xb,0x1c,1);
    if (iVar2 == 0) {
LAB_803dee6c:
      _DAT_80ae407c = _DAT_80ae407c + 1;
      FUN_804001f0(param_1);
      return (int *)0x0;
    }
    param_2 = *(int *)(iVar2 + 8);
    FUN_803f1e0c(param_2,&DAT_80ae4100);
    *(undefined1 *)(param_2 + 8) = (undefined1)DAT_808396ec;
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(iVar7 + 9);
    *(undefined2 *)(param_2 + 10) = *(undefined2 *)(iVar7 + 4);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar7 + 0x10);
    *(int *)(param_2 + 0xc) = iVar2;
    *(int *)(param_2 + 0x10) = param_1;
  }
  else {
    piVar3 = (int *)(param_2 + 0x10);
    for (iVar2 = *(int *)(param_2 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar2 = *piVar3;
      unaff_s3 = *(int *)(iVar2 + 8);
      if (*(ushort *)(iVar7 + 6) <= *(ushort *)(unaff_s3 + 6)) {
        if ((uint)*(ushort *)(unaff_s3 + 2) + (uint)*(ushort *)(unaff_s3 + 6) <=
            (uint)*(ushort *)(iVar7 + 2) + (uint)*(ushort *)(iVar7 + 6)) goto LAB_803deca8;
        goto LAB_803decf8;
      }
      uVar5 = ((uint)*(ushort *)(unaff_s3 + 2) + (uint)*(ushort *)(unaff_s3 + 6)) -
              (uint)*(ushort *)(iVar7 + 6);
      if (0 < (int)uVar5) {
        if (*(ushort *)(iVar7 + 2) <= uVar5) goto LAB_803dee6c;
        *(short *)(unaff_s3 + 2) = *(short *)(unaff_s3 + 2) - (short)uVar5;
        FUN_803ee40c(iVar2,-uVar5);
      }
      if (*(int *)(iVar2 + 4) == 0) {
        *(int *)(iVar2 + 4) = param_1;
        *(undefined4 *)(param_1 + 4) = 0;
        break;
      }
      iVar2 = *piVar3;
      piVar3 = (int *)(iVar2 + 4);
    }
  }
  goto LAB_803ded60;
  while (unaff_s3 = *(int *)(iVar2 + 8),
        (uint)*(ushort *)(unaff_s3 + 2) + (uint)*(ushort *)(unaff_s3 + 6) <=
        (uint)*(ushort *)(iVar7 + 2) + (uint)*(ushort *)(iVar7 + 6)) {
LAB_803deca8:
    *piVar3 = *(int *)(*piVar3 + 4);
    *(undefined4 *)(iVar2 + 4) = 0;
    FUN_804001f0();
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_803ded40;
  }
LAB_803decf8:
  if ((iVar2 != 0) &&
     (iVar4 = ((uint)*(ushort *)(iVar7 + 2) + (uint)*(ushort *)(iVar7 + 6)) -
              (int)*(short *)(unaff_s3 + 6), 0 < iVar4)) {
    *(short *)(iVar7 + 2) = *(short *)(iVar7 + 2) - (short)iVar4;
    FUN_803ee40c(param_1,-iVar4);
  }
LAB_803ded40:
  *(int *)(param_1 + 4) = iVar2;
  *piVar3 = param_1;
LAB_803ded60:
  iVar7 = *(int *)(param_2 + 0x10);
  uVar5 = 0;
  while( true ) {
    if (iVar7 == 0) {
      piVar3 = (int *)0x0;
      if ((*(byte *)(unaff_s3 + 1) & 1) == 0) {
        piVar3 = *(int **)(param_2 + 0x10);
        iVar7 = piVar3[1];
        piVar3[1] = 0;
        while (iVar7 != 0) {
          pbVar6 = *(byte **)(iVar7 + 8);
          *(uint *)(iVar7 + 8) = *(int *)(iVar7 + 8) + (*pbVar6 & 0xf) * 4;
          *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (*pbVar6 & 0xf) * -4;
          iVar2 = *(int *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 4) = 0;
          FUN_803ee3e0(piVar3);
          iVar7 = iVar2;
        }
        iVar7 = piVar3[2];
        *(short *)(iVar7 + 2) = (short)uVar5;
        *(byte *)(iVar7 + 1) = *(byte *)(iVar7 + 1) & 0xfe;
        FUN_803f1e28(param_2);
        FUN_804001b0(*(undefined4 *)(param_2 + 0xc));
        iVar7 = 0;
        piVar1 = piVar3;
        if ((*(byte *)((int)piVar3 + 0x11) & 2) != 0) {
          for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
            iVar7 = iVar7 + piVar1[3];
          }
          piVar3[6] = iVar7;
        }
      }
      return piVar3;
    }
    unaff_s3 = *(int *)(iVar7 + 8);
    if (*(ushort *)(unaff_s3 + 6) != uVar5) break;
    iVar7 = *(int *)(iVar7 + 4);
    uVar5 = *(ushort *)(unaff_s3 + 2) + uVar5;
  }
  return (int *)0x0;
}


/* 0x803deeb8 */

void FUN_803deeb8(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    iVar1 = *(int *)(*piVar2 + 4);
    FUN_804001f0(*piVar2);
    *piVar2 = iVar1;
    iVar1 = *piVar2;
  }
  FUN_803f1e28(param_1);
  FUN_804001b0(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x803def30 */

uint FUN_803def30(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  do {
    uVar1 = FUN_80405e80(0);
    iVar2 = FUN_806161f4();
    iVar3 = FUN_80003e5c();
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar2 * 1000 == -0x80000000)) {
      trap(0x1800);
    }
    uVar4 = FUN_80405e80(0);
  } while (uVar1 != uVar4);
  uVar4 = ((iVar2 * 1000) / iVar3) % 1000 + (uVar1 % 0x15180) * 1000;
  if (uVar1 < 0x12cc0300) {
    uVar4 = uVar4 | 0x8000000;
  }
  return uVar4;
}


/* 0x803df078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803df078(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_803f1c70();
  if ((_DAT_80ae4100 != (undefined4 *)0x0) &&
     (puVar2 = _DAT_80ae4100, _DAT_80ae4100 != (undefined4 *)&DAT_80ae4100)) {
    do {
      *(char *)(puVar2 + 2) = *(char *)(puVar2 + 2) + -1;
      puVar2 = (undefined4 *)*puVar2;
      if (*(char *)(puVar2[1] + 8) == '\0') {
        _DAT_80ae4080 = _DAT_80ae4080 + 1;
        FUN_803deeb8(puVar2[1]);
      }
    } while (puVar2 != (undefined4 *)&DAT_80ae4100);
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803df128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803df128(void)

{
  if (_DAT_80ae4100 != &DAT_80ae4100) {
    do {
      _DAT_80ae407c = _DAT_80ae407c + 1;
      FUN_803deeb8(_DAT_80ae4100);
    } while (_DAT_80ae4100 != &DAT_80ae4100);
  }
  return;
}


/* 0x803df18c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803df18c(int param_1)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 local_40 [3];
  int local_34;
  undefined4 local_2c;

  pbVar9 = *(byte **)(param_1 + 8);
  local_2c = *(undefined4 *)(pbVar9 + 0x10);
  uVar12 = 0xc;
  bVar2 = false;
  iVar11 = (*pbVar9 & 0xf) * 4 + -0x14;
  pbVar7 = pbVar9 + 0x14;
  local_34 = param_1;
  do {
    if ((iVar11 < 1) || (bVar1 = *pbVar7, bVar1 == 0)) {
      if (bVar2) {
        FUN_803df8dc(local_34,1);
      }
      return bVar2;
    }
    uVar10 = 1;
    if (bVar1 != 1) {
      uVar10 = (uint)pbVar7[1];
      pbVar4 = pbVar9 + -1;
      if (uVar10 != 0 && (int)uVar10 <= iVar11) goto LAB_803df224;
LAB_803df58c:
      iVar5 = (int)pbVar7 - (int)pbVar4;
      goto LAB_803df590;
    }
LAB_803df224:
    if (bVar1 == 0x44) {
      iVar5 = (int)pbVar7 - (int)pbVar9;
      if ((pbVar7[2] < 5) || (pbVar7[1] < 5)) goto LAB_803df590;
      if (pbVar7[1] - 4 < (uint)pbVar7[2]) {
        pbVar7[3] = pbVar7[3] & 0xf | (pbVar7[3] & 0xf0) + 0x10;
        iVar11 = iVar11 - uVar10;
        if (pbVar7[3] >> 4 == 0) goto LAB_803df590;
      }
      else {
        bVar1 = pbVar7[2];
        bVar6 = pbVar7[3] & 0xf;
        if (bVar6 == 1) {
          if ((uint)pbVar7[1] < pbVar7[2] + 8) goto LAB_803df590;
          DAT_80839708 = local_2c;
          iVar5 = FUN_803d737c(&DAT_80839704,*(undefined4 *)(local_34 + 0x14),iVar5);
          if (iVar5 != 0) {
            FUN_8061fd60(iVar5 + 0x3c,pbVar7 + (bVar1 - 1),4);
LAB_803df50c:
            pbVar7[2] = pbVar7[2] + 4;
            goto LAB_803df518;
          }
          iVar11 = iVar11 - uVar10;
        }
        else {
          if ((pbVar7[3] & 0xf) == 0) {
LAB_803df518:
            local_40[0] = FUN_803def30();
            FUN_8061fd60(local_40,pbVar7 + (pbVar7[2] - 1),4);
            pbVar7[2] = pbVar7[2] + 4;
            goto LAB_803df548;
          }
          if ((bVar6 != 3) || ((uint)pbVar7[1] < pbVar7[2] + 8)) goto LAB_803df590;
          FUN_8061fd60(pbVar7 + (bVar1 - 1),&DAT_80839708,4);
          iVar5 = FUN_803d7038(&DAT_80839704);
          if (iVar5 != 0) goto LAB_803df50c;
          iVar11 = iVar11 - uVar10;
        }
      }
    }
    else if (bVar1 < 0x45) {
      if (bVar1 == 7) {
        uVar8 = pbVar7[2] - 1;
        if (pbVar7[2] < 4) {
          pbVar4 = pbVar9 + -2;
          goto LAB_803df58c;
        }
        if (uVar10 - 4 < uVar8) {
          iVar11 = iVar11 - uVar10;
        }
        else {
          FUN_8061fd60(pbVar9 + 0x10,&DAT_80839708,4);
          iVar5 = FUN_803d7038(&DAT_80839704);
          if ((iVar5 == 0) && (iVar5 = FUN_803df614(DAT_80839708), iVar5 == 0)) {
            uVar12 = 3;
            iVar5 = 1;
            goto LAB_803df590;
          }
          FUN_8061fd60(iVar5 + 0x3c,pbVar7 + uVar8,4);
          pbVar7[2] = pbVar7[2] + 4;
          iVar11 = iVar11 - uVar10;
        }
      }
      else {
        iVar11 = iVar11 - uVar10;
      }
    }
    else if ((bVar1 == 0x83) || (bVar1 == 0x89)) {
      bVar6 = pbVar7[2];
      pbVar4 = pbVar9 + -2;
      if (bVar6 < 4) goto LAB_803df58c;
      DAT_80839708 = *(undefined4 *)(pbVar9 + 0x10);
      iVar5 = FUN_803d7038(&DAT_80839704);
      if (iVar5 == 0) {
        iVar11 = iVar11 - uVar10;
        if (bVar1 != 0x89) goto LAB_803df54c;
LAB_803df574:
        uVar12 = 3;
        iVar5 = 5;
LAB_803df590:
        pcVar3 = DAT_8083a260;
        *(ushort *)(pbVar9 + 2) = *(short *)(pbVar9 + 2) + (*pbVar9 & 0xf) * -4;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(local_34,uVar12,iVar5,0,0);
        }
        _DAT_80ae40b0 = _DAT_80ae40b0 + 1;
        return true;
      }
      uVar8 = bVar6 - 1;
      if (uVar10 - 4 < uVar8) {
        FUN_803df6e4(pbVar7,*(undefined4 *)(pbVar9 + 0xc));
        iVar11 = iVar11 - uVar10;
        goto LAB_803df54c;
      }
      FUN_8061fd60(pbVar7 + uVar8,&DAT_80839708,4);
      if (bVar1 == 0x89) {
        iVar5 = FUN_803d7104(&DAT_80839704);
        if (iVar5 == 0) {
          iVar5 = FUN_803d71a8(&DAT_80839704);
          goto LAB_803df318;
        }
      }
      else {
        iVar5 = FUN_803df614(DAT_80839708);
LAB_803df318:
        if (iVar5 == 0) goto LAB_803df574;
      }
      *(undefined4 *)(pbVar9 + 0x10) = DAT_80839708;
      FUN_8061fd60(iVar5 + 0x3c,pbVar7 + uVar8,4);
      pbVar7[2] = pbVar7[2] + 4;
      bVar2 = (*(uint *)(pbVar9 + 0x10) & 0xf0000000) != 0xe0000000;
LAB_803df548:
      iVar11 = iVar11 - uVar10;
    }
    else {
      iVar11 = iVar11 - uVar10;
    }
LAB_803df54c:
    pbVar7 = pbVar7 + uVar10;
  } while( true );
}


/* 0x803df614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803df614(undefined4 param_1)

{
  undefined4 uVar1;

  if (_DAT_80ae40e0 != 0) {
    if (*(short *)(_DAT_80ae40e0 + 0x36) < 2) {
      FUN_803e4070();
    }
    else {
      *(short *)(_DAT_80ae40e0 + 0x36) = *(short *)(_DAT_80ae40e0 + 0x36) + -1;
    }
    _DAT_80ae40e0 = 0;
  }
  DAT_80ae40e5 = 2;
  DAT_80ae40e4 = 0x10;
  _DAT_80ae40e8 = param_1;
  FUN_803e3e54(&DAT_80ae40e0);
  uVar1 = 0;
  if (_DAT_80ae40e0 != 0) {
    uVar1 = *(undefined4 *)(_DAT_80ae40e0 + 0x40);
  }
  return uVar1;
}


/* 0x803df6e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803df6e4(int param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_1 + 1);
  if (uVar1 < 0x2c) {
    FUN_8061fd60(param_1,0x8094d3a5,uVar1);
    DAT_808396f8 = uVar1 - 3 >> 2;
    _DAT_8094d3a0 = param_2;
  }
  return;
}


/* 0x803df750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803df750(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if ((DAT_808396f8 == 0) || (iVar1 = FUN_803ee15c(1,10,0x80,1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar2 = DAT_808396f8 * 4;
    *(int *)(iVar1 + 0xc) = iVar2 + 8;
    **(undefined4 **)(iVar1 + 8) = *(undefined4 *)(&DAT_8094d3a4 + iVar2);
    DAT_8094d3a4 = 1;
    DAT_8094d3a7 = 4;
    FUN_8061fd60(&DAT_8094d3a4,*(int *)(iVar1 + 8) + 4,4);
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + 8);
    for (puVar4 = (undefined4 *)(&DAT_8094d3a0 + iVar2); &DAT_8094d3a7 < puVar4;
        puVar4 = puVar4 + -1) {
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
    }
    *puVar3 = _DAT_8094d3a0;
  }
  return iVar1;
}


/* 0x803df848 */

void FUN_803df848(int param_1)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_1 + 8);
  iVar1 = (*pbVar2 & 0xf) * 4 + -0x14;
  FUN_8061fd60(pbVar2 + 0x14 + iVar1,pbVar2 + 0x14,*(int *)(param_1 + 0xc) + (*pbVar2 & 0xf) * -4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar1;
  if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar1;
  }
  *pbVar2 = *pbVar2 & 0xf0 | 5;
  return;
}


/* 0x803df8dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803df8dc(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 8);
  uVar7 = 0;
  uVar8 = 0;
  if (((*(byte *)(param_1 + 0x11) & 0x10) != 0) ||
     (iVar2 = FUN_803db474(*(undefined4 *)(iVar5 + 0x10)), iVar2 == 0)) {
    _DAT_80ae4088 = _DAT_80ae4088 + 1;
    FUN_804001f0(param_1);
    return;
  }
  *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar5 + 4);
  pcVar1 = DAT_8083a260;
  if (*(byte *)(iVar5 + 8) < 2) {
    if (DAT_8083a260 == (code *)0x0) {
      return;
    }
    *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(iVar5 + 2);
    (*pcVar1)(param_1,0xb,0,0,0);
    return;
  }
  *(char *)(iVar5 + 8) = *(char *)(iVar5 + 8) + -1;
  if (_DAT_80ae40e0 != 0) {
    if (*(short *)(_DAT_80ae40e0 + 0x36) < 2) {
      FUN_803e4070();
    }
    else {
      *(short *)(_DAT_80ae40e0 + 0x36) = *(short *)(_DAT_80ae40e0 + 0x36) + -1;
    }
    _DAT_80ae40e0 = 0;
  }
  DAT_80ae40e5 = 2;
  DAT_80ae40e4 = 0x10;
  _DAT_80ae40e8 = *(undefined4 *)(iVar5 + 0x10);
  FUN_803e3e54(&DAT_80ae40e0);
  iVar2 = _DAT_80ae40e0;
  if (_DAT_80ae40e0 == 0) {
    if (DAT_8083a260 == (code *)0x0) {
      return;
    }
    uVar9 = 0;
    iVar6 = 3;
    uVar7 = 1;
    iVar3 = param_1;
    goto LAB_803dfca0;
  }
  uVar4 = 0x40;
  if (*(ushort *)(iVar5 + 2) < 0x40) {
    uVar4 = *(undefined2 *)(iVar5 + 2);
  }
  iVar3 = FUN_80400650(DAT_80839d20,param_1,0,uVar4,1);
  if ((((*(int *)(iVar2 + 0x3c) == *(int *)(param_1 + 0x14)) &&
       ((*(ushort *)(iVar2 + 0x34) & 0x30) == 0)) && (*(int *)(*(int *)(iVar2 + 0xc) + 4) != 0)) &&
     ((((_DAT_8091db20 >> 1 & 1 & (uint)(param_2 == 0)) != 0 && (*(int *)(iVar2 + 0x40) != 0)) &&
      ((*(uint *)(iVar5 + 0xc) & *(uint *)(*(int *)(iVar2 + 0x40) + 0x2c)) ==
       *(uint *)(*(int *)(iVar2 + 0x40) + 0x28))))) {
    if ((*(ushort *)(iVar2 + 0x34) & 2) == 0) {
      uVar8 = *(undefined4 *)(iVar5 + 0x10);
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + 4);
    }
    iVar6 = 5;
    uVar7 = 1;
  }
  iVar5 = FUN_803dfce0(param_1,0,&DAT_80ae40e0,_DAT_8091db20 & 1 | 0x20,0);
  if (iVar5 == 0) {
    _DAT_80ae4084 = _DAT_80ae4084 + 1;
    if (iVar6 == 0) {
      if (iVar3 == 0) {
        return;
      }
      FUN_804001f0(iVar3);
      return;
    }
    _DAT_80ae408c = _DAT_80ae408c + 1;
  }
  else {
    _DAT_80ae4088 = _DAT_80ae4088 + 1;
  }
  if (iVar3 == 0) {
    return;
  }
  uVar9 = 0;
  if (iVar5 == 0x37) {
    iVar6 = 4;
    uVar7 = 0;
  }
  else if (iVar5 < 0x38) {
    if (iVar5 == 0x24) {
      iVar6 = 3;
      uVar7 = 4;
      if (_DAT_80ae40e0 != 0) {
        uVar9 = *(undefined4 *)(_DAT_80ae40e0 + 0x3c);
      }
      _DAT_80ae40ac = _DAT_80ae40ac + 1;
    }
    else if ((0x24 < iVar5) || (iVar5 != 0)) goto LAB_803dfc34;
  }
  else if ((iVar5 == 0x41) || (((iVar5 < 0x42 || (iVar5 == 0x43)) || (iVar6 = 3, iVar5 != 0x500))))
  {
LAB_803dfc34:
    iVar6 = 3;
    uVar7 = 1;
  }
  else {
    uVar7 = 0xd;
  }
  if (DAT_8083a260 == (code *)0x0) {
    return;
  }
LAB_803dfca0:
  (*DAT_8083a260)(iVar3,iVar6,uVar7,uVar8,uVar9);
  return;
}


/* 0x803dfce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803dfce0(int param_1,int param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  byte bVar5;
  uint uVar2;
  undefined2 uVar4;
  int iVar3;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int unaff_s3;
  int iVar13;
  undefined1 *unaff_s5;
  int iVar14;
  int local_70 [6];
  undefined4 local_58;
  uint local_4c;
  uint local_44;
  int *local_3c;
  uint local_34;
  int *local_2c;

  iVar14 = 0;
  local_4c = param_4;
  local_44 = 0x14;
  iVar1 = param_1;
  if (param_2 != 0) {
    iVar1 = FUN_803e0780(param_1,param_2,&local_58);
    local_44 = local_58;
  }
  pbVar12 = *(byte **)(iVar1 + 8);
  if ((local_4c & 3) == 0) {
    *pbVar12 = *pbVar12 & 0xf | 0x40;
    *(ushort *)(pbVar12 + 6) = *(ushort *)(pbVar12 + 6) & 0x4000;
    *(short *)(pbVar12 + 4) = _DAT_8091db18;
    _DAT_8091db18 = _DAT_8091db18 + 1;
    *pbVar12 = *pbVar12 & 0xf0 | (byte)((int)local_44 >> 2) & 0xf;
    _DAT_80ae4098 = _DAT_80ae4098 + 1;
  }
  else {
    local_44 = (*pbVar12 & 0xf) << 2;
  }
  if (param_3 == (int *)0x0) {
    param_3 = local_70;
    FUN_80604a5c(param_3,0x14);
  }
  local_3c = param_3 + 1;
  if ((*param_3 != 0) &&
     ((iVar8 = *param_3, (*(ushort *)(iVar8 + 0x34) & 1) == 0 ||
      (param_3[2] != *(int *)(pbVar12 + 0x10))))) {
    if (*(short *)(iVar8 + 0x36) < 2) {
      FUN_803e4070(*param_3);
    }
    else {
      *(short *)(iVar8 + 0x36) = *(short *)(iVar8 + 0x36) + -1;
    }
    *param_3 = 0;
  }
  piVar6 = local_3c;
  if (*param_3 == 0) {
    *(undefined1 *)((int)local_3c + 1) = 2;
    *(undefined1 *)piVar6 = 0x10;
    piVar6[1] = *(int *)(pbVar12 + 0x10);
  }
  if ((local_4c & 0x10) == 0) {
    if ((((*(int *)(pbVar12 + 0x10) != -1) || (param_5 == (int *)0x0)) || (*param_5 == 0)) &&
       ((((*(uint *)(pbVar12 + 0x10) & 0xf0000000) != 0xe0000000 || (param_5 == (int *)0x0)) ||
        (*param_5 == 0)))) {
      if (*param_3 == 0) {
        FUN_803e3e54(param_3);
      }
      if (*param_3 == 0) {
        piVar6 = (int *)&DAT_80ae40b4;
        iVar14 = 0x41;
        iVar1 = _DAT_80ae40b4;
        goto LAB_803e03d4;
      }
      iVar8 = *param_3;
      unaff_s3 = *(int *)(iVar8 + 0x40);
      unaff_s5 = *(undefined1 **)(iVar8 + 0x3c);
      *(int *)(iVar8 + 0x38) = *(int *)(iVar8 + 0x38) + 1;
      if ((*(ushort *)(*param_3 + 0x34) & 2) != 0) {
        local_3c = *(int **)(*param_3 + 0x30);
      }
    }
LAB_803dffa4:
    if ((*(uint *)(pbVar12 + 0x10) & 0xf0000000) == 0xe0000000) {
      local_3c = param_3 + 1;
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) | 0x20;
      if (param_5 == (int *)0x0) {
LAB_803e005c:
        pbVar12[8] = 1;
      }
      else {
        if ((*param_5 != 0) && (*param_3 != 0)) {
          iVar8 = *param_3;
          if (*(short *)(iVar8 + 0x36) < 2) {
            FUN_803e4070(*param_3);
          }
          else {
            *(short *)(iVar8 + 0x36) = *(short *)(iVar8 + 0x36) + -1;
          }
          *param_3 = 0;
        }
        if (param_5 == (int *)0x0) goto LAB_803e005c;
        pbVar12[8] = *(byte *)(param_5 + 1);
        if (*param_5 != 0) {
          unaff_s5 = (undefined1 *)*param_5;
        }
      }
      if ((*(ushort *)(unaff_s5 + 0x1a) & 0x8000) == 0) {
        piVar6 = (int *)&DAT_80ae40b4;
        iVar14 = 0x33;
        iVar1 = _DAT_80ae40b4;
        goto LAB_803e03d4;
      }
      iVar8 = _DAT_8091db1c;
      if (*(int *)(pbVar12 + 0xc) == 0) {
        for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x34)) {
          if (*(undefined1 **)(iVar8 + 0xc) == unaff_s5) {
            *(undefined4 *)(pbVar12 + 0xc) = *(undefined4 *)(iVar8 + 0x3c);
            break;
          }
        }
      }
      iVar8 = FUN_803dc6a4(*(undefined4 *)(pbVar12 + 0x10),unaff_s5);
      if ((iVar8 == 0) || ((param_5 != (int *)0x0 && (*(char *)((int)param_5 + 5) == '\0')))) {
        if ((DAT_8083a26c == (code *)0x0) ||
           (((local_4c & 1) != 0 || (iVar8 = (*DAT_8083a26c)(iVar1,unaff_s5), iVar8 == 0))))
        goto LAB_803e0138;
      }
      else {
        FUN_803e14a0(unaff_s5,iVar1,local_3c);
LAB_803e0138:
        if ((pbVar12[8] != 0) && (unaff_s5 != &DAT_80ae3d00)) goto LAB_803e0344;
      }
      FUN_804001f0(iVar1);
      goto LAB_803e06d0;
    }
    if (*(int *)(pbVar12 + 0x10) == -1) {
      local_3c = param_3 + 1;
      if (param_5 == (int *)0x0) {
LAB_803e0204:
        pbVar12[8] = 1;
      }
      else {
        if ((*param_5 != 0) && (*param_3 != 0)) {
          iVar8 = *param_3;
          if (*(short *)(iVar8 + 0x36) < 2) {
            FUN_803e4070(*param_3);
          }
          else {
            *(short *)(iVar8 + 0x36) = *(short *)(iVar8 + 0x36) + -1;
          }
          *param_3 = 0;
        }
        if (param_5 == (int *)0x0) goto LAB_803e0204;
        pbVar12[8] = *(byte *)(param_5 + 1);
        if (*param_5 != 0) {
          unaff_s5 = (undefined1 *)*param_5;
        }
      }
      if ((*(ushort *)(unaff_s5 + 0x1a) & 2) == 0) {
        iVar14 = 0x31;
      }
      else if ((local_4c & 0x20) == 0) {
        iVar14 = 0xd;
      }
      else {
        if (((uint)*(ushort *)(pbVar12 + 2) <= *(uint *)(unaff_s5 + 0x20)) ||
           ((_DAT_8091db20 & 4) != 0)) {
          iVar8 = _DAT_8091db1c;
          if (*(int *)(pbVar12 + 0xc) == 0) {
            for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x34)) {
              if (*(undefined1 **)(iVar8 + 0xc) == unaff_s5) {
                *(undefined4 *)(pbVar12 + 0xc) = *(undefined4 *)(iVar8 + 0x3c);
                break;
              }
            }
          }
          bVar5 = *(byte *)(iVar1 + 0x11) | 0x10;
          goto LAB_803e0340;
        }
        iVar14 = 0x24;
      }
    }
    else {
      if (*(int *)(pbVar12 + 0xc) == 0) {
        *(undefined4 *)(pbVar12 + 0xc) = *(undefined4 *)(unaff_s3 + 0x3c);
      }
      iVar8 = FUN_803dc1ac(local_3c[1],unaff_s5);
      if (iVar8 == 0) {
        bVar5 = *(byte *)(iVar1 + 0x11) & 0xef;
LAB_803e0340:
        *(byte *)(iVar1 + 0x11) = bVar5;
LAB_803e0344:
        if ((uint)*(ushort *)(pbVar12 + 2) <= *(uint *)(unaff_s5 + 0x20)) {
          *(undefined2 *)(pbVar12 + 2) = *(undefined2 *)(pbVar12 + 2);
          uVar2 = _DAT_8091db20 & 8;
          *(undefined2 *)(pbVar12 + 6) = *(undefined2 *)(pbVar12 + 6);
          pbVar12[10] = 0;
          pbVar12[0xb] = 0;
          if (uVar2 != 0) {
            uVar4 = FUN_803f1ff0(iVar1,local_44);
            *(undefined2 *)(pbVar12 + 10) = uVar4;
          }
          iVar14 = (**(code **)(unaff_s5 + 100))(unaff_s5,iVar1,local_3c,*param_3);
          goto LAB_803e06d0;
        }
        if ((*(ushort *)(pbVar12 + 6) & 0x4000) != 0) {
          piVar6 = (int *)&DAT_80ae40ac;
          iVar14 = 0x24;
          iVar1 = _DAT_80ae40ac;
          goto LAB_803e03d4;
        }
        local_58 = *(int *)(unaff_s5 + 0x20) - local_44 & 0xfffffff8;
        if (7 < (int)local_58) {
          local_2c = (int *)(iVar1 + 4);
          iVar8 = 0x14;
          iVar13 = local_44 + local_58;
          local_34 = local_58;
          if (iVar13 < (int)(uint)*(ushort *)(pbVar12 + 2)) {
            do {
              piVar6 = (int *)FUN_803ee204(1,2,0x80,1);
              if (piVar6 == (int *)0x0) {
LAB_803e040c:
                iVar14 = 0x37;
                _DAT_80ae409c = _DAT_80ae409c + 1;
                goto LAB_803e06a8;
              }
              *(undefined1 *)((int)piVar6 + 0x11) = *(undefined1 *)(iVar1 + 0x11);
              piVar6[2] = piVar6[2] + _DAT_8091db64;
              pbVar11 = (byte *)piVar6[2];
              uVar7 = *(undefined4 *)(pbVar12 + 4);
              uVar9 = *(undefined4 *)(pbVar12 + 8);
              uVar10 = *(undefined4 *)(pbVar12 + 0xc);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar9;
              *(undefined4 *)(pbVar11 + 0xc) = uVar10;
              *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar12 + 0x10);
              if (0x14 < local_44) {
                iVar8 = FUN_803e08ac(pbVar12,pbVar11);
                iVar8 = iVar8 + 0x14;
                *pbVar11 = *pbVar11 & 0xf0 | (byte)(iVar8 >> 2) & 0xf;
              }
              piVar6[3] = iVar8;
              *(ushort *)(pbVar11 + 6) =
                   (short)((int)(iVar13 - local_44) >> 3) + (*(ushort *)(pbVar12 + 6) & 0xdfff);
              if ((*(ushort *)(pbVar12 + 6) & 0x2000) != 0) {
                *(ushort *)(pbVar11 + 6) = *(ushort *)(pbVar11 + 6) | 0x2000;
              }
              if ((int)(iVar13 + local_58) < (int)(uint)*(ushort *)(pbVar12 + 2)) {
                *(ushort *)(pbVar11 + 6) = *(ushort *)(pbVar11 + 6) | 0x2000;
              }
              else {
                local_58 = (uint)*(ushort *)(pbVar12 + 2) - iVar13;
              }
              uVar7 = DAT_80839d20;
              *(short *)(pbVar11 + 2) = local_58._2_2_ + (short)iVar8;
              iVar3 = FUN_80400650(uVar7,iVar1,iVar13,local_58,1);
              *piVar6 = iVar3;
              if (*piVar6 == 0) {
                FUN_804001b0(piVar6);
                goto LAB_803e040c;
              }
              piVar6[6] = iVar8 + local_58;
              uVar2 = _DAT_8091db20;
              piVar6[5] = 0;
              *(undefined2 *)(pbVar11 + 6) = *(undefined2 *)(pbVar11 + 6);
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              if ((uVar2 & 8) != 0) {
                uVar4 = FUN_803f1ff0(piVar6,iVar8);
                *(undefined2 *)(pbVar11 + 10) = uVar4;
              }
              *local_2c = (int)piVar6;
              _DAT_80ae40a8 = _DAT_80ae40a8 + 1;
              local_2c = piVar6 + 1;
              iVar13 = iVar13 + local_58;
            } while (iVar13 < (int)(uint)*(ushort *)(pbVar12 + 2));
          }
          iVar8 = local_44 + local_34;
          FUN_803ee40c(iVar1,iVar8 - (uint)*(ushort *)(pbVar12 + 2));
          *(int *)(iVar1 + 0x18) = iVar8;
          uVar2 = _DAT_8091db20;
          *(short *)(pbVar12 + 2) = (short)*(undefined4 *)(iVar1 + 0x18);
          *(ushort *)(pbVar12 + 6) = *(ushort *)(pbVar12 + 6) | 0x2000;
          pbVar12[10] = 0;
          pbVar12[0xb] = 0;
          if ((uVar2 & 8) != 0) {
            uVar4 = FUN_803f1ff0(iVar1,local_44);
            *(undefined2 *)(pbVar12 + 10) = uVar4;
          }
LAB_803e06a8:
          while (iVar1 != 0) {
            iVar8 = *(int *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 4) = 0;
            if (iVar14 == 0) {
              iVar14 = (**(code **)(unaff_s5 + 100))(unaff_s5,iVar1,local_3c,*param_3);
              iVar1 = iVar8;
            }
            else {
              FUN_804001f0(iVar1);
              iVar1 = iVar8;
            }
          }
          if (iVar14 == 0) {
            _DAT_80ae40a4 = _DAT_80ae40a4 + 1;
          }
          goto LAB_803e06d0;
        }
        iVar14 = 0x24;
      }
      else if ((*(ushort *)(unaff_s5 + 0x1a) & 2) == 0) {
        iVar14 = 0x31;
      }
      else if ((local_4c & 0x20) == 0) {
        iVar14 = 0xd;
      }
      else {
        if (((uint)*(ushort *)(pbVar12 + 2) <= *(uint *)(unaff_s5 + 0x20)) ||
           ((_DAT_8091db20 & 4) != 0)) {
          bVar5 = *(byte *)(iVar1 + 0x11) | 0x10;
          goto LAB_803e0340;
        }
        iVar14 = 0x24;
      }
    }
  }
  else {
    unaff_s3 = FUN_803d7104(local_3c);
    if ((unaff_s3 != 0) || (unaff_s3 = FUN_803d71a8(local_3c), unaff_s3 != 0)) {
      unaff_s5 = *(undefined1 **)(unaff_s3 + 0xc);
      pbVar12[8] = 1;
      goto LAB_803dffa4;
    }
    piVar6 = (int *)&DAT_80ae40b4;
    iVar14 = 0x33;
    iVar1 = _DAT_80ae40b4;
LAB_803e03d4:
    *piVar6 = iVar1 + 1;
  }
  FUN_804001f0(param_1);
LAB_803e06d0:
  if (((param_3 == local_70) && ((local_4c & 0x10) == 0)) && (local_70[0] != 0)) {
    if (*(short *)(local_70[0] + 0x36) < 2) {
      FUN_803e4070(local_70[0]);
    }
    else {
      *(short *)(local_70[0] + 0x36) = *(short *)(local_70[0] + 0x36) + -1;
    }
  }
  return iVar14;
}

