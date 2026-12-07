/* Ghidra pseudocode, grouped by entry address. */

/* 0x80280374 */

undefined4 FUN_80280374(ushort param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [48];
  int local_20 [2];

  FUN_802863fc();
  uVar6 = (uint)param_1;
  FUN_805f2cf0(auStack_68,&DAT_807af1dc,uVar6);
  iVar1 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_68,local_20);
  if ((iVar1 != 0) && (local_20[0] == 1)) {
    puVar7 = *(undefined4 **)(uVar6 * 4 + -0x7f62b8f0);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)FUN_805f84d4(0xfc);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_802863d4();
        return 0;
      }
      FUN_805e5050(puVar7,0,0xfc);
      FUN_80289e6c(uVar6,puVar7);
      pcVar2 = (char *)FUN_801361a0(&DAT_80746778,s_OUR_ID___s__8074839c,auStack_68);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        FUN_805e5570(puVar7 + 0x1d,pcVar2,0x40);
        *(undefined1 *)(puVar7 + 0x2d) = 0;
      }
      iVar1 = FUN_801361a0(&DAT_80746778,s_DEF_SECRET___s__807483a8,auStack_68);
      if (iVar1 != 0) {
        FUN_805e5570((int)puVar7 + 0xb5,iVar1,0x40);
        *(undefined1 *)(puVar7 + 0x2d) = 0;
      }
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_AUTH_PERIOD__s_807482ac,auStack_68,local_20);
      iVar1 = 0x1e;
      if (iVar3 != 0) {
        iVar1 = local_20[0];
      }
      puVar7[7] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_HELD_PERIOD__s_807482c4,auStack_68,local_20);
      iVar1 = 0x3c;
      if (iVar3 != 0) {
        iVar1 = local_20[0];
      }
      puVar7[8] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_START_PERIOD__s_807482dc,auStack_68,local_20);
      iVar1 = 0x1e;
      if (iVar3 != 0) {
        iVar1 = local_20[0];
      }
      puVar7[9] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_MAX_START__s_807482f4,auStack_68,local_20);
      iVar1 = 3;
      if (iVar3 != 0) {
        iVar1 = local_20[0];
      }
      puVar7[10] = iVar1;
      local_20[0] = 0;
      FUN_805e52d0(auStack_50,auStack_68);
      do {
        do {
          iVar1 = FUN_801370e8(s_CCT_AAA8021CHAP_8074837c,auStack_50);
          if (iVar1 == 0) goto LAB_80280638;
          puVar4 = (undefined1 *)FUN_805f84d4(0x82);
        } while (puVar4 == (undefined1 *)0x0);
        iVar1 = FUN_801361a0(s_CCT_AAA8021CHAP_8074837c,s_HOST_ID__s_807483b8,auStack_50);
        if (iVar1 == 0) {
          *puVar4 = 0;
        }
        else {
          FUN_805e5570(puVar4,iVar1,0x40);
          puVar4[0x40] = 0;
        }
        iVar1 = FUN_801361a0(s_CCT_AAA8021CHAP_8074837c,s_HOST_SECRET__s_807483c4,auStack_50);
        if (iVar1 == 0) {
          puVar4[0x41] = 0;
        }
        else {
          FUN_805e5570(puVar4 + 0x41,iVar1,0x40);
          puVar4[0x40] = 0;
        }
        iVar1 = local_20[0] + 1;
        puVar7[local_20[0] + 0x3e] = puVar4;
        local_20[0] = iVar1;
      } while (iVar1 < 1);
LAB_80280638:
      *(undefined4 **)((uint)param_1 * 4 + -0x7f62b8f0) = puVar7;
    }
    else {
      *(undefined1 *)(puVar7 + 2) = 1;
    }
    *puVar7 = 1;
    uVar5 = FUN_800d7f7c(param_1);
    *(undefined1 *)(puVar7 + 0xe) = uVar5;
  }
  FUN_802863d4();
  FUN_80280e0c(param_1);
  return 1;
}


/* 0x8028069c */

undefined4 FUN_8028069c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x30 < param_1) {
    uVar1 = 0;
  }
  else {
    FUN_802863fc();
    iVar2 = FUN_80286470(param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(*(int *)(param_1 * 4 + -0x7f62b8f0) + 8) = 1;
    }
    FUN_802863d4();
    FUN_80280e0c(param_1);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80280720 */

undefined4 FUN_80280720(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)param_1;
  if (uVar4 == 0 || 0x30 < uVar4) {
    uVar1 = 0;
  }
  else {
    FUN_802863fc();
    iVar2 = FUN_80286424(uVar4);
    iVar3 = 0;
    if (iVar2 != 0) {
      while (iVar3 = FUN_800e9be8(iVar3,**(undefined4 **)(uVar4 * 4 + -0x7f62b820)), iVar3 != 0) {
        *(byte *)(iVar3 + 0x173) = *(byte *)(iVar3 + 0x173) | 0x80;
      }
    }
    FUN_802863d4();
    FUN_80280d44(param_1);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802807d8 */

void FUN_802807d8(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_8028e760(0,0,0xffffffff);
  if (*piVar1 == 2) {
    DAT_807af004 = 1;
  }
  return;
}


/* 0x80280818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80280818(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;

  uVar5 = 1;
  uVar3 = 1;
  while( true ) {
    uVar5 = uVar5 + 1;
    *(undefined4 *)(uVar3 * 4 + -0x7f62b820) = 0;
    *(undefined4 *)(uVar3 * 4 + -0x7f62b8f0) = 0;
    if (0x30 < uVar5) break;
    uVar3 = (uint)uVar5;
  }
  iVar1 = FUN_8009f730();
  _DAT_8091db78 = _DAT_8091db78 * 0x41c64e6d + 0x3039 & 0x7fffffff;
  DAT_807af000 = iVar1 + _DAT_8091db78;
  FUN_80309b88(&DAT_806dff58,0);
  DAT_807af010 = FUN_80611ff8(9);
  DAT_807af014 = FUN_80611ff8(9);
  uVar3 = 0;
  puVar4 = &DAT_807af018;
  do {
    *puVar4 = 0;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar4 = &DAT_807af024;
  do {
    *puVar4 = 0;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar3 < 3);
  FUN_800d0920(&DAT_806a4e40);
  FUN_802807d8();
  uVar2 = FUN_800f2fb0(0x90);
  FUN_800efb20(s_8021xCtrl_807af1e0,FUN_80286570,uVar2);
  DAT_807af008 = FUN_800effe8(s_8021xCtrl_807af1ec);
  if (((DAT_807af010 == 0) || (DAT_807af014 == 0)) || (DAT_807af008 == 0)) {
    FUN_800edcbc(s_aaa8021x_init_c_807af1f8,0x296,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800abff0(0x16,1,FUN_80283168);
  FUN_803092f0(&DAT_806dff58,0,1,2);
  DAT_807af00c = FUN_800f2304();
  FUN_800f24ec(DAT_807af00c,1,DAT_807af008,0x360002);
  FUN_800f4ddc(DAT_807af010,s_802_1x__protectAll_807af208,0);
  FUN_800f4ddc(DAT_807af014,s_802_1x__protectQlen_807af21c,0);
  FUN_80162348(&PTR_DAT_807af16c);
  FUN_80162348(&PTR_DAT_807af17c);
  return 0;
}


/* 0x80280a70 */

undefined2 FUN_80280a70(uint param_1)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;

  uVar1 = 0;
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x31) {
    FUN_80621c94(DAT_807af010,0xffffffff);
    piVar2 = (int *)(param_1 * 4 + -0x7f62b820);
    uVar3 = 0;
    if (*piVar2 != 0) {
      uVar3 = *(uint *)(*piVar2 + 0xd4) >> 0x1b & 1;
    }
    if ((uVar3 != 0) && ((*(uint *)(*piVar2 + 0xd4) & 0x4000000) != 0)) {
      uVar1 = FUN_800b4bf8(param_1);
    }
    FUN_80621a38(DAT_807af010);
  }
  return uVar1;
}


/* 0x80280b2c */

undefined2 FUN_80280b2c(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;

  uVar1 = 0;
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x31) {
    FUN_80621c94(DAT_807af010,0xffffffff);
    piVar3 = (int *)(param_1 * 4 + -0x7f62b820);
    uVar2 = 0;
    if (*piVar3 != 0) {
      uVar2 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
    }
    if (((uVar2 != 0) && ((*(uint *)(*piVar3 + 0xd4) & 0x4000000) != 0)) &&
       (*(char *)(*piVar3 + 0xcc) != '\0')) {
      uVar1 = FUN_800b4bf8(param_1);
    }
    FUN_80621a38(DAT_807af010);
  }
  return uVar1;
}


/* 0x80280bf8 */

bool FUN_80280bf8(uint param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 & 0xffff;
  uVar4 = 0;
  if ((uVar3 != 0 && uVar3 < 0x31) && (piVar2 = (int *)(uVar3 * 4 + -0x7f62b820), *piVar2 != 0)) {
    uVar4 = *(uint *)(*piVar2 + 0xd4) >> 0x1b & 1;
  }
  if (uVar4 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(char *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f62b820) + 0xcb) != '\0';
  }
  return bVar1;
}


/* 0x80280c70 */

undefined4 FUN_80280c70(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)*(ushort *)(param_1 + 0xcc);
  uVar5 = 0;
  if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
    uVar5 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
  }
  if (uVar5 == 0) {
    bVar1 = false;
    if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
      bVar1 = *(int *)*piVar3 != 0;
    }
    uVar2 = 0;
    if (!bVar1) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
    if (*(byte *)(*(int *)(uVar4 * 4 + -0x7f62b820) + 0xd2) < DAT_807af030) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80280d44 */

void FUN_80280d44(uint param_1)

{
  int *piVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x31) {
    FUN_80621c94(DAT_807af010,0xffffffff);
    piVar1 = (int *)(param_1 * 4 + -0x7f62b820);
    uVar2 = 0;
    if (*piVar1 != 0) {
      uVar2 = *(uint *)(*piVar1 + 0xd4) >> 0x1b & 1;
    }
    if ((uVar2 != 0) && (param_1 != 0 && param_1 < 0x61)) {
      (&DAT_807af018)[param_1 - 1 >> 5] =
           (&DAT_807af018)[param_1 - 1 >> 5] | 1 << (param_1 - 1 & 0x1f);
    }
    FUN_80621a38(DAT_807af010);
  }
  return;
}


/* 0x80280e0c */

void FUN_80280e0c(uint param_1)

{
  bool bVar1;
  int *piVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x31) {
    FUN_80621c94(DAT_807af010,0xffffffff);
    piVar2 = (int *)(param_1 * 4 + -0x7f62b8f0);
    bVar1 = false;
    if (*piVar2 != 0) {
      bVar1 = *(int *)*piVar2 != 0;
    }
    if ((bVar1) && (param_1 != 0 && param_1 < 0x61)) {
      (&DAT_807af024)[param_1 - 1 >> 5] =
           (&DAT_807af024)[param_1 - 1 >> 5] | 1 << (param_1 - 1 & 0x1f);
    }
    FUN_80621a38(DAT_807af010);
  }
  return;
}


/* 0x80280ed0 */

void FUN_80280ed0(void)

{
  int iVar1;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x360003;
    FUN_800f067c(DAT_807af008,iVar1,0xffffffff);
  }
  return;
}


/* 0x80280f14 */

bool FUN_80280f14(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  FUN_80621c94(DAT_807af010,0xffffffff);
  uVar3 = param_1 & 0xffff;
  uVar4 = 0;
  if ((uVar3 != 0 && uVar3 < 0x31) && (piVar2 = (int *)(uVar3 * 4 + -0x7f62b820), *piVar2 != 0)) {
    uVar4 = *(uint *)(*piVar2 + 0xd4) >> 0x1b & 1;
  }
  if (uVar4 != 0) {
    iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f62b820);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
  }
  FUN_80621a38(DAT_807af010);
  return uVar4 != 0;
}


/* 0x80280ff4 */

bool FUN_80280ff4(uint param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  FUN_80621c94(DAT_807af010,0xffffffff);
  uVar4 = param_1 & 0xffff;
  bVar1 = false;
  if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
    bVar1 = *(int *)*piVar3 != 0;
  }
  if (bVar1) {
    iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f62b8f0);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0;
  }
  FUN_80621a38(DAT_807af010);
  return bVar1;
}


/* 0x802810d0 */

void FUN_802810d0(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 & 0xffff;
  if (uVar3 != 0 && uVar3 < 0x31) {
    uVar4 = 0;
    if ((uVar3 != 0 && uVar3 < 0x31) && (piVar1 = (int *)(uVar3 * 4 + -0x7f62b820), *piVar1 != 0)) {
      uVar4 = *(uint *)(*piVar1 + 0xd4) >> 0x1b & 1;
    }
    iVar2 = 0;
    if (uVar4 != 0) {
      while (iVar2 = FUN_800e9be8(iVar2,**(undefined4 **)((param_1 & 0xffff) * 4 + -0x7f62b820)),
            iVar2 != 0) {
        *(byte *)(iVar2 + 0x173) = *(byte *)(iVar2 + 0x173) | 1;
      }
      FUN_80280d44(param_1 & 0xffff);
      FUN_80280ed0();
    }
  }
  return;
}


/* 0x802811ac */

void FUN_802811ac(short param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort uVar6;

  uVar6 = 1;
  FUN_80621c94(DAT_807af010,0xffffffff);
  uVar2 = 1;
  while( true ) {
    uVar4 = 0;
    if ((uVar2 != 0 && uVar2 < 0x31) && (piVar1 = (int *)(uVar2 * 4 + -0x7f62b820), *piVar1 != 0)) {
      uVar4 = *(uint *)(*piVar1 + 0xd4) >> 0x1b & 1;
    }
    if (((uVar4 != 0) &&
        (puVar5 = *(undefined4 **)((uint)uVar6 * 4 + -0x7f62b820), puVar5 != (undefined4 *)0x0)) &&
       (*(short *)((int)puVar5 + 0xc6) == param_1)) {
      iVar3 = 0;
      while (iVar3 = FUN_800e9be8(iVar3,*puVar5), iVar3 != 0) {
        if ((*(uint *)(iVar3 + 0x170) & 2) == 0) {
          *(byte *)(iVar3 + 0x173) = *(byte *)(iVar3 + 0x173) | 0x80;
        }
      }
    }
    uVar6 = uVar6 + 1;
    if (0x30 < uVar6) break;
    uVar2 = (uint)uVar6;
  }
  FUN_80280d44();
  FUN_80621a38(DAT_807af010);
  return;
}


/* 0x802812d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802812d8(undefined2 param_1)

{
  undefined1 auStack_108 [240];
  undefined1 auStack_18 [16];

  FUN_800d7698(param_1,auStack_18);
  FUN_805f2cf0(auStack_108,*(undefined4 *)(_DAT_809691cc + 4),auStack_18);
  FUN_800cfcf0(0x1af,auStack_108);
  return;
}


/* 0x8028132c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8028132c(undefined2 param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 auStack_118 [240];
  undefined1 auStack_28 [24];

  FUN_800d7698(param_1,auStack_28);
  uVar2 = 0;
  if (param_3 != 0) {
    pbVar1 = param_2;
    do {
      if (*pbVar1 < 0x20) {
        *pbVar1 = 0x20;
      }
      uVar2 = uVar2 + 1;
      pbVar1 = pbVar1 + 1;
    } while (uVar2 < param_3);
  }
  for (; param_3 != 0; param_3 = param_3 - uVar2) {
    uVar2 = 0x24;
    if (param_3 < 0x25) {
      uVar2 = param_3;
    }
    FUN_805f2cf0(auStack_118,*(undefined4 *)(_DAT_809691c8 + 4),auStack_28,uVar2,param_2);
    FUN_800cfcf0(0x1ae,auStack_118);
    param_2 = param_2 + uVar2;
  }
  return;
}


/* 0x802813f0 */

void FUN_802813f0(undefined2 param_1,int param_2)

{
  int iVar1;

  if ((*(char *)(param_2 + 0x95) == -1) &&
     ((*(int *)(param_2 + 0x168) != (*(undefined4 **)(param_2 + 0x34))[1] ||
      (iVar1 = FUN_805e4e60(*(undefined4 *)(param_2 + 0x164),**(undefined4 **)(param_2 + 0x34),
                            *(undefined4 *)(param_2 + 0x168)), iVar1 != 0)))) {
    *(undefined1 *)(param_2 + 0x95) = 3;
    FUN_80282c8c(param_1,param_2);
    FUN_8028274c(param_1,param_2);
  }
  return;
}


/* 0x8028147c */

void FUN_8028147c(undefined4 param_1,int *param_2)

{
  param_2[9] = *(int *)(*param_2 + 0xc);
  *(byte *)(param_2 + 0x5d) =
       *(byte *)(param_2 + 0x5d) & 0x7f | (*(byte *)(*param_2 + 0xd4) & 0x20) << 2;
  *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xbf;
  return;
}


/* 0x802814bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802814bc(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_100 [240];

  if (((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) &&
     (piVar1 = (int *)FUN_800ece90(*(undefined4 *)(param_2 + 8),8), *piVar1 - 5U < 2)) {
    iVar2 = FUN_800ece90(*(undefined4 *)(param_2 + 8),2);
    if ((*(int *)(iVar2 + 0xc) == 2) && (0 < *(int *)(iVar2 + 0x10))) {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_Port__s__Supplicant_timeout_set_t_807af230,
                     &DAT_8098ecfa + (param_1 & 0xffff) * 6,*(undefined4 *)(iVar2 + 0x10));
        FUN_802923d0(8,auStack_100);
      }
      FUN_8032734c(0,0);
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar2 + 0x10);
    }
    else {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_Port__s__Bad_supplicant_timeout_v_807af25c,
                     &DAT_8098ecfa + (param_1 & 0xffff) * 6,*(undefined4 *)(iVar2 + 0x10));
        FUN_802923d0(8,auStack_100);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x80281648 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80281648(ushort param_1,int *param_2,short param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_220 [240];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [240];

  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_118,0xf0);
    FUN_805f2cf0(auStack_118,s_Port__s__Changing_PVID_to__d_807af294,
                 &DAT_8098ecfa + (uint)param_1 * 6,param_3);
    FUN_802923d0(8,auStack_118);
  }
  FUN_8032734c(0,0);
  uVar6 = (uint)param_1;
  iVar2 = FUN_800d7c1c(uVar6);
  if (iVar2 == 0) {
    sVar3 = FUN_800addbc(param_3);
    if ((sVar3 != 0) &&
       ((iVar2 = FUN_800aca74(), iVar2 == 0 || (iVar2 = FUN_8034b79c(), iVar2 != 0)))) {
      sVar3 = FUN_800b4bf8(param_1);
      if (sVar3 != param_3) {
        if ((param_2[0x5d] & 0x400000U) == 0) {
          if (*(char *)(*param_2 + 0xcb) != '\0') {
            return 0;
          }
        }
        else if (1 < *(byte *)(*param_2 + 0xcb)) {
          return 0;
        }
        if (param_5 == 0) {
          if ((param_2[0x5d] & 0x200000U) == 0) {
            if (*(char *)(*param_2 + 0xcc) != '\0') {
              return 0;
            }
          }
          else if (1 < *(byte *)(*param_2 + 0xcc)) {
            return 0;
          }
        }
        iVar2 = FUN_800b3874(param_1,param_3,param_5,1,param_2 + 3);
        if (iVar2 == 0) {
          return 0;
        }
      }
      piVar5 = (int *)0x0;
      if (param_5 != 0) {
        while (piVar5 = (int *)FUN_800e9be8(piVar5,*(undefined4 *)*param_2), piVar5 != (int *)0x0) {
          if (((piVar5[0x5d] & 0x200000U) != 0) && (piVar5 != param_2)) {
            FUN_80283c10(param_1,piVar5,1);
          }
        }
      }
      iVar2 = FUN_800b3a54(param_1,param_3,param_4,param_5,1);
      if (iVar2 != 0) {
        bVar1 = true;
        if (((param_2[0x5d] & 0x200000U) != 0) || ((param_2[0x5d] & 0x400000U) != 0)) {
          if (((*(uint *)(*param_2 + 0xd4) & 0x1000000) == 0) || (sVar3 == param_3)) {
            bVar1 = false;
          }
          else {
            FUN_80349294(param_2 + 3,param_1,sVar3,2,1);
          }
        }
        *(byte *)(*param_2 + 0xd4) = *(byte *)(*param_2 + 0xd4) | 4;
        if ((param_2[0x5d] & 0x200000U) != 0) {
          *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) & 0xdf;
          *(char *)(*param_2 + 0xcc) = *(char *)(*param_2 + 0xcc) + -1;
        }
        if ((param_2[0x5d] & 0x400000U) != 0) {
          *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) & 0xbf;
          *(char *)(*param_2 + 0xcb) = *(char *)(*param_2 + 0xcb) + -1;
        }
        if (bVar1) {
          if ((*(uint *)(*param_2 + 0xd4) & 0x1000000) == 0) {
            FUN_80349e1c(param_1,0);
          }
          else {
            iVar2 = FUN_80348fe8(param_2 + 3,param_1,param_3,2);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
        if (param_5 == 0) {
          *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) | 0x20;
          *(char *)(*param_2 + 0xcc) = *(char *)(*param_2 + 0xcc) + '\x01';
        }
        else {
          *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) | 0x40;
          *(char *)(*param_2 + 0xcb) = *(char *)(*param_2 + 0xcb) + '\x01';
        }
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          FUN_805f2cf0(auStack_118,s_Port__s__PVID_changed_to__d_807af2e4,
                       &DAT_8098ecfa + (uint)param_1 * 6,param_3);
          FUN_802923d0(8,auStack_118);
        }
        FUN_8032734c(0,0);
        return 1;
      }
      if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80281c28;
      FUN_80604a5c(auStack_118,0xf0);
      pcVar4 = s_Port__s__PVID_has_not_changed_807af300;
      goto LAB_80281bfc;
    }
    FUN_800d7698(uVar6,auStack_130);
    FUN_805f2cf0(auStack_120,&DAT_807af2b4,param_3);
    FUN_805f2cf0(auStack_220,*(undefined4 *)(_DAT_809691b8 + 4),auStack_120,auStack_130);
    FUN_800cfcf0(0x1aa,auStack_220);
    if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80281c28;
    FUN_80604a5c(auStack_118,0xf0);
    FUN_805f2cf0(auStack_118,s_Port__s__VLAN__d_not_found_or_a_G_807af2b8,&DAT_8098ecfa + uVar6 * 6,
                 param_3);
  }
  else {
    FUN_800d7698(uVar6,auStack_130);
    FUN_805f2cf0(auStack_220,*(undefined4 *)(_DAT_809691d0 + 4),auStack_130);
    FUN_800cfcf0(0x1b0,auStack_220);
    if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80281c28;
    FUN_80604a5c(auStack_118,0xf0);
    pcVar4 = s_Port__s__No_PVID_change__the_por_807af320;
LAB_80281bfc:
    FUN_805f2cf0(auStack_118,pcVar4,&DAT_8098ecfa + (uint)param_1 * 6);
  }
  FUN_802923d0(8,auStack_118);
LAB_80281c28:
  FUN_8032734c(0,0);
  return 0;
}


/* 0x80281c68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80281c68(ushort param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined1 auStack_100 [240];

  if ((((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) &&
      (piVar1 = (int *)FUN_800ece90(*(undefined4 *)(param_2 + 8),8),
      *piVar1 - 4U < 2 || *piVar1 == 6)) &&
     (iVar2 = FUN_800ece90(*(undefined4 *)(param_2 + 8),2), *(int *)(iVar2 + 0x18) != 0)) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      uVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 0x18));
      puVar4 = &DAT_807af354;
      if (0x23 < uVar3) {
        puVar4 = &DAT_807af350;
      }
      FUN_805f2cf0(auStack_100,s_Port__s__RADIUS_notify_msg____35_807af358,
                   &DAT_8098ecfa + (uint)param_1 * 6,*(undefined4 *)(iVar2 + 0x18),puVar4);
      FUN_802923d0(8,auStack_100);
    }
    FUN_8032734c(0,0);
    *(char *)(param_2 + 0x16d) = *(char *)(param_2 + 0x16d) + '\x01';
    *(undefined1 *)(param_2 + 0x16e) = *(undefined1 *)(param_2 + 0x16d);
    uVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 0x18));
    if (0xff < uVar3) {
      *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xff) = 0;
    }
    FUN_80287d10(param_1,*(undefined1 *)(param_2 + 0x16d),*(undefined4 *)(iVar2 + 0x18),param_2);
  }
  return;
}


/* 0x80281de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80281de0(ushort param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar9;
  short sVar7;
  undefined2 uVar8;
  int iVar10;
  uint uVar11;
  undefined1 auStack_218 [240];
  undefined1 auStack_128 [16];
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [240];

  bVar2 = false;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((param_2[2] == 0) ||
     (piVar3 = (int *)FUN_800ece90(param_2[2],8), 1 < *piVar3 - 4U && *piVar3 != 6))
  goto LAB_80282310;
  iVar4 = FUN_800ece90(param_2[2],2);
  if ((param_2[0x5c] & 8U) != 0) {
    local_114 = CONCAT22(local_114._0_2_,2);
    FUN_805e4eb0(&local_118,param_2 + 3,6);
    iVar5 = FUN_80290430(param_1,iVar4,local_118,local_114);
    if (iVar5 == 0) {
      return 0;
    }
  }
  iVar10 = iVar4 + 0x1d2;
  iVar5 = FUN_805e5490(iVar10);
  if ((iVar5 != 0) && (bVar1 = true, (param_2[0x5c] & 8U) != 0)) {
    uVar6 = FUN_805e5490(iVar10);
    bVar9 = 0xc;
    if (uVar6 < 0xd) {
      bVar9 = FUN_805e5490(iVar10);
    }
    if (bVar9 != 0) {
      *(undefined1 *)(iVar4 + (uint)bVar9 + 0x1d2) = 0;
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        FUN_805f2cf0(auStack_110,s_Port__s__RADIUS_req_VLAN_change_t_807af37c,
                     &DAT_8098ecfa + (uint)param_1 * 6,iVar4 + 0x1d2);
        FUN_802923d0(8,auStack_110);
      }
      FUN_8032734c(0,0);
      do {
        if (bVar9 == 0) goto LAB_80281fdc;
        uVar6 = (uint)bVar9;
        bVar9 = bVar9 - 1;
      } while ((PTR_PTR_80916aa0[*(byte *)(iVar4 + uVar6 + 0x1d1)] & 4) != 0);
      bVar1 = false;
LAB_80281fdc:
      if (bVar1) {
        sVar7 = FUN_805e34d0(iVar4 + 0x1d2);
      }
      else {
        sVar7 = FUN_800ad394(iVar4 + 0x1d2);
        if (sVar7 == 0) {
          if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_110,0xf0);
            FUN_805f2cf0(auStack_110,s_Port__s__VLAN__s_not_found_807af3a4,
                         &DAT_8098ecfa + (uint)param_1 * 6,iVar4 + 0x1d2);
            FUN_802923d0(8,auStack_110);
          }
          FUN_8032734c(0,0);
          return 0;
        }
      }
      bVar2 = true;
      iVar5 = FUN_80281648(param_1,param_2,sVar7,0,1);
      if (iVar5 == 0) {
        return 0;
      }
    }
  }
  if ((((param_2[0x5c] & 8U) != 0) && (*(int *)(iVar4 + 0xc) == 1)) && (-1 < *(int *)(iVar4 + 0x10))
     ) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,s_Port__s__RADIUS_req_reauth_timeo_807af3c0,
                   &DAT_8098ecfa + (uint)param_1 * 6,*(undefined4 *)(iVar4 + 0x10));
      FUN_802923d0(8,auStack_110);
    }
    FUN_8032734c(0,0);
    if (*(int *)(iVar4 + 0x10) < 0x3c) {
      if (*(int *)(iVar4 + 0x10) != 0) {
        FUN_800d7698((uint)param_1,auStack_128);
        FUN_805f2cf0(auStack_218,*(undefined4 *)(_DAT_809691c4 + 4),auStack_128,
                     *(undefined4 *)(iVar4 + 0x10));
        FUN_800cfcf0(0x1ad,auStack_218);
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          FUN_805f2cf0(auStack_110,s_Port__s__Bad_reauth_timeout_valu_807af3f0,
                       &DAT_8098ecfa + (uint)param_1 * 6,*(undefined4 *)(iVar4 + 0x10));
          FUN_802923d0(8,auStack_110);
        }
        FUN_8032734c(0,0);
        goto LAB_80282258;
      }
      bVar9 = *(byte *)(param_2 + 0x5d) & 0x7f;
    }
    else {
      param_2[9] = *(int *)(iVar4 + 0x10);
      bVar9 = *(byte *)(param_2 + 0x5d) | 0x80;
    }
    *(byte *)(param_2 + 0x5d) = bVar9;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) | 0x40;
  }
LAB_80282258:
  iVar5 = iVar4 + 0x191;
  if ((param_2[0x5c] & 8U) != 0) {
    uVar6 = FUN_805e5490(iVar5);
    if (uVar6 == 0) {
      uVar11 = 0x40;
      if ((uint)param_2[0x5a] < 0x41) {
        uVar11 = param_2[0x5a];
      }
      iVar5 = param_2[0x59];
    }
    else {
      uVar11 = 0x40;
      if (uVar6 < 0x40) {
        uVar11 = uVar6;
      }
    }
    FUN_805e5570(param_2 + 0xe,iVar5,uVar11);
    *(undefined1 *)((int)param_2 + uVar11 + 0x38) = 0;
    param_2[0x1f] = *(int *)(iVar4 + 0x1e0);
    if (200 < *(byte *)(iVar4 + 0xe4)) {
      *(undefined1 *)(iVar4 + 0xe4) = 200;
    }
    if (*(char *)(iVar4 + 0xe4) == '\0') {
      *(undefined1 *)((int)param_2 + 0x15f) = 0;
    }
    else {
      FUN_805e4eb0((int)param_2 + 0x97,iVar4 + 0x1c,*(undefined1 *)(iVar4 + 0xe4));
      *(undefined1 *)((int)param_2 + 0x15f) = *(undefined1 *)(iVar4 + 0xe4);
    }
  }
LAB_80282310:
  if ((param_2[0x5c] & 8U) == 0) {
    return 1;
  }
  if (!bVar2) {
    if (*(short *)(*param_2 + 0xc4) == 0) {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(&local_118,0xf0);
        FUN_805f2cf0(&local_118,s_Port__s__Changing_PVID_to_config_807af460,
                     &DAT_8098ecfa + (uint)param_1 * 6);
        FUN_802923d0(8,&local_118);
      }
      FUN_8032734c(0,0);
      uVar8 = FUN_800b4c1c(param_1);
    }
    else {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(&local_118,0xf0);
        FUN_805f2cf0(&local_118,s_Port__s__Changing_PVID_to_config_807af430,
                     &DAT_8098ecfa + (uint)param_1 * 6);
        FUN_802923d0(8,&local_118);
      }
      FUN_8032734c(0,0);
      uVar8 = *(undefined2 *)(*param_2 + 0xc4);
    }
    iVar4 = FUN_80281648(param_1,param_2,uVar8,0,1);
    if (iVar4 == 0) {
      return 0;
    }
    return 1;
  }
  return 1;
}


/* 0x802824a0 */

void FUN_802824a0(undefined2 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;

  FUN_805e5050(param_3,0,0x210);
  param_3[0x15] = param_2[0x20];
  param_3[0x13] = param_2[0x21];
  *param_3 = (uint)*(byte *)(param_2 + 0x25);
  param_3[0x12] = (uint)*(byte *)((int)param_2 + 0x95);
  param_3[0x18] = *(uint *)(*param_2 + 0x90);
  param_3[0x19] = *(uint *)(*param_2 + 0x94);
  param_3[0x1a] = *(uint *)(*param_2 + 0x98);
  param_3[0x1b] = *(uint *)(*param_2 + 0x9c);
  param_3[0x1c] = *(uint *)(*param_2 + 0xb0);
  param_3[0x1d] = *(uint *)(*param_2 + 0xb4);
  *(undefined2 *)(param_3 + 0x16) = param_1;
  param_3[0x14] = param_2[0x1f];
  *(undefined2 *)(param_3 + 0x1e) = 2;
  if (200 < *(byte *)((int)param_2 + 0x15f)) {
    *(undefined1 *)((int)param_2 + 0x15f) = 200;
  }
  if (*(char *)((int)param_2 + 0x15f) != '\0') {
    FUN_805e4eb0(param_3 + 0x20,(int)param_2 + 0x97,*(undefined1 *)((int)param_2 + 0x15f));
    *(undefined1 *)(param_3 + 0x52) = *(undefined1 *)((int)param_2 + 0x15f);
  }
  uVar1 = FUN_805e5490(param_2 + 0xe);
  if (uVar1 < 0x41) {
    iVar2 = FUN_805e5490(param_2 + 0xe);
  }
  else {
    iVar2 = 0x40;
  }
  FUN_805e5570(param_3 + 1,param_2 + 0xe,iVar2);
  *(undefined1 *)((int)param_3 + iVar2 + 4) = 0;
  FUN_805e4eb0((int)param_3 + 0x5a,(int)param_2 + 0x8e,6);
  param_3[0x1f] = 0;
  return;
}


/* 0x80282600 */

undefined4 FUN_80282600(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;

  uVar7 = 0;
  uVar6 = (uint)*(ushort *)(param_1 + 0x58);
  uVar1 = *(uint *)(param_1 + 0x54);
  FUN_80621c94(DAT_807af010,0xffffffff);
  uVar3 = 0;
  if ((uVar6 != 0 && uVar6 < 0x31) && (piVar2 = (int *)(uVar6 * 4 + -0x7f62b820), *piVar2 != 0)) {
    uVar3 = *(uint *)(*piVar2 + 0xd4) >> 0x1b & 1;
  }
  if (uVar3 != 0) {
    puVar5 = *(undefined4 **)(uVar6 * 4 + -0x7f62b820);
    iVar4 = 0;
    do {
      iVar4 = FUN_800e9be8(iVar4,*puVar5);
      if (iVar4 == 0) goto LAB_80282710;
    } while (*(uint *)(iVar4 + 0x80) != (uVar1 & 0xffff));
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x95) == -1)) {
      FUN_80282a70(uVar6,puVar5);
      FUN_80282bec(uVar6,iVar4);
      FUN_802824a0(uVar6,iVar4,param_1);
      uVar7 = 1;
    }
  }
LAB_80282710:
  FUN_80621a38(DAT_807af010);
  return uVar7;
}


/* 0x8028274c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8028274c(uint param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar3;
  int iVar2;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint local_398 [4];
  undefined1 auStack_388 [4];
  int local_384;
  int local_374;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  undefined1 auStack_354 [32];
  undefined1 auStack_334 [36];
  undefined1 auStack_310 [528];
  undefined1 auStack_100 [240];

  if ((param_2 != (int *)0x0) &&
     ((((param_2[0x5c] & 0xe000U) == 0x6000 || ((param_2[0x5c] & 0xe000U) == 0xc000)) ||
      ((param_2[0x5c] & 0x1c00U) == 0xc00)))) {
    if (*(char *)(param_2 + 0x25) == '\0') {
      *(undefined1 *)(param_2 + 0x25) = 1;
    }
    uVar6 = 0;
    puVar4 = local_398;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = param_1 & 0xffff;
    if (uVar6 != 0 && uVar6 < 0x61) {
      puVar4 = local_398 + (uVar6 - 1 >> 5);
      *puVar4 = *puVar4 | 1 << (uVar6 - 1 & 0x1f);
    }
    cVar1 = *(char *)(*param_2 + 0xcf);
    *(char *)(*param_2 + 0xcf) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      FUN_8011d1c8(uVar6,1,local_398,auStack_388,500);
      *(undefined4 *)(*param_2 + 0x90) = 0;
      *(undefined4 *)(*param_2 + 0x94) = 0;
      *(undefined4 *)(*param_2 + 0x98) = 0;
      *(undefined4 *)(*param_2 + 0x9c) = 0;
      *(undefined4 *)(*param_2 + 0xb0) = 0;
      *(undefined4 *)(*param_2 + 0xb4) = 0;
      FUN_805e4eb0(*param_2 + 0xa0,auStack_354,8);
      FUN_805e4eb0(*param_2 + 0xa8,auStack_334,8);
      *(int *)(*param_2 + 0xb8) = local_384 + local_364 + local_360;
      *(int *)(*param_2 + 0xbc) = local_374 + local_35c + local_358;
      *(short *)(*param_2 + 0xc0) = *(short *)(*param_2 + 0xc0) + 1;
      uVar3 = FUN_800b4bf8(uVar6);
      *(undefined2 *)(*param_2 + 0xc2) = uVar3;
    }
    iVar2 = FUN_805e6fe0(0);
    iVar5 = *param_2;
    param_2[0x22] = iVar2;
    param_2[0x21] = 0;
    *(short *)(iVar5 + 200) = *(short *)(iVar5 + 200) + 1;
    *(undefined2 *)(param_2 + 0x23) = *(undefined2 *)(iVar5 + 200);
    *(undefined1 *)((int)param_2 + 0x95) = 0xff;
    if (param_2[0xd] != 0) {
      FUN_800c4ce0(param_2[0xd]);
    }
    if ((param_2[0x59] == 0) || (param_2[0x5a] == 0)) {
      iVar2 = FUN_800c42fc(&DAT_807af48c);
    }
    else {
      iVar2 = FUN_800c3dd4(param_2 + 0x59);
    }
    param_2[0xd] = iVar2;
    FUN_805e4eb0((int)param_2 + 0x8e,param_2 + 3,6);
    iVar2 = FUN_8027483c(1);
    if (iVar2 != 0) {
      *(undefined1 *)((int)param_2 + 0x96) = 1;
      iVar2 = FUN_802748a4();
      param_2[0x20] = iVar2;
      FUN_802824a0(param_1 & 0xffff,param_2,auStack_310);
      FUN_80274740(0x350002,1,auStack_310,0x210);
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_100,0xf0);
        FUN_805f2cf0(auStack_100,s_Port__s__Session_accounting_star_807af490,
                     &DAT_8098ecfa + (param_1 & 0xffff) * 6);
        FUN_802923d0(8,auStack_100);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x80282a70 */

void FUN_80282a70(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint local_90 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  int local_6c;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [36];

  if (param_2 != 0) {
    uVar2 = 0;
    puVar1 = local_90;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    param_1 = param_1 & 0xffff;
    if (param_1 != 0 && param_1 < 0x61) {
      puVar1 = local_90 + (param_1 - 1 >> 5);
      *puVar1 = *puVar1 | 1 << (param_1 - 1 & 0x1f);
    }
    FUN_8011d1c8(param_1,1,local_90,auStack_80,500);
    *(uint *)(param_2 + 0x90) = ~*(uint *)(param_2 + 0xa0);
    *(uint *)(param_2 + 0x94) = ~*(uint *)(param_2 + 0xa4);
    *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + 1;
    if (*(int *)(param_2 + 0x94) == 0) {
      *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
    }
    FUN_80404880(param_2 + 0x90,auStack_4c,param_2 + 0x90);
    *(uint *)(param_2 + 0x98) = ~*(uint *)(param_2 + 0xa8);
    *(uint *)(param_2 + 0x9c) = ~*(uint *)(param_2 + 0xac);
    *(int *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + 1;
    if (*(int *)(param_2 + 0x9c) == 0) {
      *(int *)(param_2 + 0x98) = *(int *)(param_2 + 0x98) + 1;
    }
    FUN_80404880(param_2 + 0x98,auStack_2c,param_2 + 0x98);
    *(int *)(param_2 + 0xb0) = (local_7c + local_58 + local_5c) - *(int *)(param_2 + 0xb8);
    *(int *)(param_2 + 0xb4) = (local_6c + local_50 + local_54) - *(int *)(param_2 + 0xbc);
  }
  return;
}


/* 0x80282bec */

void FUN_80282bec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 != 0) && (*(char *)(param_2 + 0x95) == -1)) {
    iVar1 = FUN_805e6fe0(0);
    *(int *)(param_2 + 0x84) = iVar1 - *(int *)(param_2 + 0x88);
    if (*(int *)(param_2 + 0x34) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_2 + 0x34));
    }
    if ((*(int *)(param_2 + 0x164) == 0) || (*(int *)(param_2 + 0x168) == 0)) {
      uVar2 = FUN_800c42fc(&DAT_807af4b4);
    }
    else {
      uVar2 = FUN_800c3dd4(param_2 + 0x164);
    }
    *(undefined4 *)(param_2 + 0x34) = uVar2;
  }
  return;
}


/* 0x80282c8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80282c8c(uint param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint local_398 [4];
  undefined1 auStack_388 [4];
  int local_384;
  int local_374;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  undefined1 auStack_354 [32];
  undefined1 auStack_334 [36];
  undefined1 auStack_310 [528];
  undefined1 auStack_100 [240];

  uVar3 = 0;
  puVar2 = local_398;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = param_1 & 0xffff;
  if (uVar3 != 0 && uVar3 < 0x61) {
    puVar2 = local_398 + (uVar3 - 1 >> 5);
    *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
  }
  iVar1 = *param_2;
  *(char *)(iVar1 + 0xcf) = *(char *)(iVar1 + 0xcf) + -1;
  if (*(char *)(iVar1 + 0xcf) == '\0') {
    FUN_8011d1c8(uVar3,1,local_398,auStack_388,500);
    *(uint *)(*param_2 + 0x90) = ~*(uint *)(*param_2 + 0xa0);
    *(uint *)(*param_2 + 0x94) = ~*(uint *)(*param_2 + 0xa4);
    iVar1 = *param_2;
    *(int *)(iVar1 + 0x94) = *(int *)(iVar1 + 0x94) + 1;
    if (*(int *)(iVar1 + 0x94) == 0) {
      *(int *)(*param_2 + 0x90) = *(int *)(*param_2 + 0x90) + 1;
    }
    FUN_80404880(*param_2 + 0x90,auStack_354,*param_2 + 0x90);
    *(uint *)(*param_2 + 0x98) = ~*(uint *)(*param_2 + 0xa8);
    *(uint *)(*param_2 + 0x9c) = ~*(uint *)(*param_2 + 0xac);
    iVar1 = *param_2;
    *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 1;
    if (*(int *)(iVar1 + 0x9c) == 0) {
      *(int *)(*param_2 + 0x98) = *(int *)(*param_2 + 0x98) + 1;
    }
    FUN_80404880(*param_2 + 0x98,auStack_334,*param_2 + 0x98);
    *(int *)(*param_2 + 0xb0) = (local_384 + local_360 + local_364) - *(int *)(*param_2 + 0xb8);
    *(int *)(*param_2 + 0xb4) = (local_374 + local_358 + local_35c) - *(int *)(*param_2 + 0xbc);
  }
  iVar1 = FUN_805e6fe0(0);
  param_2[0x21] = iVar1 - param_2[0x22];
  if (*(char *)((int)param_2 + 0x96) != '\0') {
    *(undefined1 *)((int)param_2 + 0x96) = 0;
    FUN_802824a0(param_1 & 0xffff,param_2,auStack_310);
    FUN_80274740(0x350003,1,auStack_310,0x210);
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_Port__s__Session_accounting_stop_807af4b8,
                   &DAT_8098ecfa + (param_1 & 0xffff) * 6);
      FUN_802923d0(8,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x80282f28 */

void FUN_80282f28(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80282f4c */

undefined2 * FUN_80282f4c(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc);
    puVar1 = (undefined2 *)FUN_800ee6b8(iVar3 + 0x1c);
    puVar1[6] = (short)iVar3;
    FUN_805e4eb0(puVar1 + 0xc,param_1 + *(int *)(param_1 + 0xbc),iVar3);
    puVar2 = puVar1 + 0x12;
    if (*(int *)(param_1 + 0xe0) == 3) {
      puVar2 = puVar1 + 0x16;
    }
    *(undefined2 **)(puVar1 + 8) = puVar2;
    if ((*(int *)(puVar1 + 8) != 0) && (*(char *)(*(int *)(puVar1 + 8) + 3) == '\0')) {
      *(int *)(puVar1 + 10) = *(int *)(puVar1 + 8) + 6;
    }
    puVar1[1] = *(undefined2 *)(param_1 + 0xce);
    *puVar1 = *(undefined2 *)(param_1 + 0xcc);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_1 + 0xe4);
  }
  return puVar1;
}


/* 0x80283020 */

int FUN_80283020(int param_1,int param_2)

{
  if ((param_1 == 0) || ((param_2 == 0 && (param_2 = FUN_800e8f68(), param_2 == 0)))) {
    param_2 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xbc) = 0x134;
    FUN_805e4eb0(param_2 + 0x134,param_1 + 0x18,*(undefined2 *)(param_1 + 0xc));
    *(uint *)(param_2 + 0x34) = (uint)*(ushort *)(param_1 + 0xc) + *(int *)(param_2 + 0xbc);
  }
  return param_2;
}


/* 0x802830a0 */

void FUN_802830a0(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    piVar1 = (int *)FUN_800ece90(param_1,8);
    if ((iVar2 == 0x330001 || iVar2 == 0x330003) && (*piVar1 - 5U < 2)) {
      iVar2 = FUN_800ece90(param_1,2);
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_805f84f8(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_805f84f8(*(undefined4 *)(iVar2 + 0x18));
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
    }
    FUN_800e8ac4(param_1);
  }
  return;
}


/* 0x80283168 */

void FUN_80283168(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;

  piVar7 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar4 = *piVar7;
  piVar5 = piVar7;
  while (iVar4 != 0) {
    piVar5 = piVar5 + 1;
    uVar6 = (uint)*(ushort *)(iVar4 + 0xcc);
    uVar3 = 0;
    if ((uVar6 != 0 && uVar6 < 0x31) && (piVar2 = (int *)(uVar6 * 4 + -0x7f62b820), *piVar2 != 0)) {
      uVar3 = *(uint *)(*piVar2 + 0xd4) >> 0x1b & 1;
    }
    if (uVar3 != 0) {
      FUN_80621c94(DAT_807af014,0xffffffff);
      piVar2 = (int *)(uVar6 * 4 + -0x7f62b820);
      *(char *)(*piVar2 + 0xd2) = *(char *)(*piVar2 + 0xd2) + '\x01';
      FUN_80621a38(DAT_807af014);
    }
    *(undefined4 *)(iVar4 + 0x38) = 0x2360001;
    FUN_800f06d4(DAT_807af008,iVar4);
    iVar4 = *piVar5;
  }
  *param_1 = (int)piVar7;
  return;
}


/* 0x802832a8 */

void FUN_802832a8(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;

  uVar1 = FUN_80105db0(param_2);
  *(undefined2 *)(param_1 + 0xcc) = param_2;
  uVar2 = FUN_800d832c(param_2);
  *(undefined2 *)(param_1 + 0xce) = uVar2;
  *(undefined4 *)(param_1 + 0xe4) = 0x888e;
  if ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc)) < 0x3c) {
    FUN_805e5050(param_1 + *(int *)(param_1 + 0x34) + 0x134,0,
                 0x3c - (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc)));
  }
  FUN_800ab90c(param_1,0,uVar1,0);
  return;
}


/* 0x8028335c */

void FUN_8028335c(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  if ((((param_2 != 0) && (*(int *)(param_2 + 4) != 0)) &&
      (*(int *)(*(int *)(param_2 + 4) + 0x14) != 0)) && (*(int *)(param_2 + 0x164) != 0)) {
    bVar1 = *(byte *)(param_2 + 0x16c);
    bVar2 = *(byte *)(param_2 + 0x16d);
    if ((*(int *)(param_2 + 0x160) != 0) || (*(int *)(param_2 + 8) != 0)) {
      FUN_80283434(param_2);
    }
    uVar3 = FUN_8027092c(param_1 & 0xffff | (uint)bVar1 << 0x10 | (uint)bVar2 << 0x18,2,0,
                         *(undefined4 *)(param_2 + 0x164),0);
    *(undefined4 *)(param_2 + 0x160) = uVar3;
    if (*(int *)(param_2 + 0x160) != 0) {
      uVar4 = FUN_80270d40(*(undefined4 *)(param_2 + 0x160));
      *(undefined1 *)(param_2 + 0x94) = uVar4;
      if (*(char *)(param_2 + 0x94) == '\0') {
        *(undefined1 *)(param_2 + 0x94) = 1;
      }
    }
  }
  return;
}


/* 0x80283434 */

void FUN_80283434(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_802830a0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    FUN_80270874(*(undefined4 *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}


/* 0x80283490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80283490(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_308;
  int local_304;
  uint local_300 [5];
  int local_2ec;
  ushort local_21a;
  undefined1 auStack_218 [18];
  undefined1 auStack_206 [18];
  undefined1 auStack_1f4 [65];
  undefined1 local_1b3;
  undefined1 auStack_1b2 [16];
  undefined1 auStack_1a2 [40];
  undefined1 auStack_17a [76];
  undefined1 auStack_12e [22];
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 auStack_110 [240];

  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x160) == 0) {
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return;
  }
  iVar6 = *(int *)(param_2 + 4);
  if (*(int *)(iVar6 + 0x14) == 0) {
    return;
  }
  iVar10 = *(int *)(iVar6 + 0x14);
  iVar6 = *(int *)(iVar6 + 0x14);
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  piVar1 = (int *)FUN_800ece90(*(undefined4 *)(param_2 + 8),8);
  iVar11 = *piVar1;
  if (1 < iVar11 - 4U && iVar11 != 6) {
    if (*(char *)(iVar6 + 4) == '\x04') {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        FUN_805f2cf0(auStack_110,s_Port__s__Passing_CHAP_password_f_807af5c8,
                     &DAT_8098ecfa + (param_1 & 0xffff) * 6);
        FUN_802923d0(8,auStack_110);
      }
      FUN_8032734c(0,0);
      FUN_802706d8(*(undefined4 *)(param_2 + 0x160),iVar6 + 6,*(undefined1 *)(iVar6 + 5));
      return;
    }
    if (*(char *)(iVar6 + 4) == '\x06') {
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        FUN_805f2cf0(auStack_110,s_Port__s__Passing_GTC_password_fr_807af604,
                     &DAT_8098ecfa + (param_1 & 0xffff) * 6);
        FUN_802923d0(8,auStack_110);
      }
      FUN_8032734c(0,0);
      ((undefined1 *)(iVar6 + 4))[*(ushort *)(*(int *)(*(int *)(param_2 + 4) + 0x14) + 2) - 3] = 0;
      FUN_802706d8(*(undefined4 *)(param_2 + 0x160),iVar6 + 5,0);
      return;
    }
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,s_Port__s__Ignoring_client_s_pkt__u_807af640,
                   &DAT_8098ecfa + (param_1 & 0xffff) * 6,*(undefined1 *)(iVar6 + 4));
      FUN_802923d0(8,auStack_110);
    }
    FUN_8032734c(0,0);
    return;
  }
  FUN_805e5050(local_300,0,0x1e4);
  uVar9 = param_1 & 0xffff;
  local_300[0] = uVar9;
  FUN_800d7698(uVar9,auStack_17a);
  local_300[1] = 0xf;
  FUN_805e5570(auStack_1a2,s_CONNECT_Ethernet_807af4dc,0x28);
  local_21a = FUN_8011c024(uVar9);
  if (0xc00 < local_21a) {
    local_21a = 0xc00;
  }
  if (0x5ea < local_21a) {
    local_21a = 0x5ea;
  }
  if (local_21a != 0) {
    local_21a = local_21a - 0x22;
  }
  local_300[2] = 2;
  iVar2 = FUN_800d8c00(uVar9,&local_308);
  if (iVar2 != 0) {
    uVar8 = 0;
    if (local_308 == 2) {
      uVar8 = 100;
    }
    else if (local_308 < 3) {
      if (local_308 == 1) {
        uVar8 = 10;
      }
    }
    else if (local_308 == 3) {
      uVar8 = 1000;
    }
    else if (local_308 == 4) {
      uVar8 = 10000;
    }
    if (local_304 == 1) {
      puVar3 = &DAT_807af504;
    }
    else {
      puVar3 = &DAT_807af50c;
    }
    FUN_805f2cf0(auStack_1a2,s__s__dMbps__s_duplex_807af4f0,auStack_1a2,uVar8,puVar3);
  }
  uVar4 = FUN_800d832c(param_1 & 0xffff);
  sVar5 = FUN_800b4bf8(uVar4);
  if (sVar5 != 0) {
    FUN_805f2cf0(auStack_12e,&DAT_807af514);
  }
  FUN_805f2cf0(auStack_206,s__02x__02x__02x__02x__02x__02x_807af518,*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
               *(undefined1 *)(param_2 + 0xf),*(undefined1 *)(param_2 + 0x10),
               *(undefined1 *)(param_2 + 0x11));
  FUN_804045d0(&local_118);
  FUN_805f2cf0(auStack_218,s__02x__02x__02x__02x__02x__02x_807af538,local_118,local_117,local_116,
               local_115,local_114,local_113);
  if (iVar11 == 6) {
    iVar10 = FUN_800ece90(*(undefined4 *)(param_2 + 8),2);
    FUN_805e4eb0(auStack_1f4,iVar10 + 0x10c,0x41);
    local_1b3 = *(undefined1 *)(*(int *)(*(int *)(param_2 + 4) + 0x14) + 1);
    FUN_805e4eb0(auStack_1b2,iVar6 + 6,0x10);
    if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80283830;
    FUN_80604a5c(auStack_110,0xf0);
    pcVar7 = s_Port__s__Passing_CHAP_password_f_807af558;
  }
  else {
    uVar4 = *(undefined2 *)(iVar10 + 2);
    local_2ec = FUN_805f84d4(uVar4);
    if (local_2ec == 0) {
      return;
    }
    FUN_805e4eb0(local_2ec,iVar10,uVar4);
    if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80283830;
    FUN_80604a5c(auStack_110,0xf0);
    pcVar7 = s_Port__s__Passing_client_s_EAP_pk_807af594;
  }
  FUN_805f2cf0(auStack_110,pcVar7,&DAT_8098ecfa + (param_1 & 0xffff) * 6);
  FUN_802923d0(8,auStack_110);
LAB_80283830:
  FUN_8032734c(0,0);
  FUN_802706d8(*(undefined4 *)(param_2 + 0x160),local_300,0x1e4);
  return;
}


/* 0x80283a54 */

undefined4 * FUN_80283a54(ushort param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar3 = (undefined4 *)0x0;
  puVar4 = *(undefined4 **)((uint)param_1 * 4 + -0x7f62b820);
  puVar5 = (undefined4 *)0x0;
  do {
    while( true ) {
      puVar3 = (undefined4 *)FUN_800e9be8(puVar3,*puVar4);
      puVar2 = puVar3 + 3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_80283b20;
      iVar1 = FUN_805e4e60(puVar2,&DAT_806b1850,6);
      if (iVar1 != 0) break;
      puVar5 = puVar3;
    }
    iVar1 = FUN_805e4e60(puVar2,param_2,6);
    if (iVar1 == 0) goto LAB_80283b20;
  } while ((param_3 == 0) || ((puVar4[0x35] & 0x1000000) != 0));
  FUN_805e4eb0(puVar2,param_2,6);
LAB_80283b20:
  if (((puVar3 == (undefined4 *)0x0 && param_3 != 0) &&
      (*(byte *)((int)puVar4 + 0xcd) < *(byte *)((int)puVar4 + 0xce))) &&
     (puVar3 = (undefined4 *)FUN_800e936c(*puVar4), puVar3 != (undefined4 *)0x0)) {
    *(char *)((int)puVar4 + 0xcd) = *(char *)((int)puVar4 + 0xcd) + '\x01';
    FUN_805e5050(puVar3,0,0x178);
    *puVar3 = puVar4;
    *(char *)((int)puVar4 + 0xca) = *(char *)((int)puVar4 + 0xca) + '\x01';
    *(undefined1 *)(puVar3 + 0x5b) = *(undefined1 *)((int)puVar4 + 0xca);
    FUN_80289cb8(puVar3);
    *(undefined1 *)((int)puVar3 + 0x95) = 0;
    *(undefined1 *)(puVar3 + 0x25) = 0;
    if (*(byte *)((int)puVar5 + 0x172) >> 5 < 6) {
      puVar3 = puVar5;
    }
    FUN_805e4eb0(puVar3 + 3,param_2,6);
    *(undefined1 *)((int)puVar3 + 0x171) = *(undefined1 *)((int)puVar4 + 0xd3);
    FUN_80280d44(param_1);
  }
  return puVar3;
}


/* 0x80283c10 */

void FUN_80283c10(undefined2 param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;

  if (((param_2[0x5d] & 0x200000U) != 0) || ((param_2[0x5d] & 0x400000U) != 0)) {
    if ((param_2[0x5d] & 0x400000U) != 0) {
      if ((*(uint *)(*param_2 + 0xd4) & 0x1000000) == 0) {
        FUN_80349e1c(param_1,1);
      }
      else {
        FUN_80349294(param_2 + 3,param_1,0,2,1);
      }
      iVar2 = *param_2;
      *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) & 0xbf;
      *(char *)(iVar2 + 0xcb) = *(char *)(iVar2 + 0xcb) + -1;
      if (*(char *)(iVar2 + 0xcb) == '\0') {
        FUN_80290440(param_1);
      }
      *(undefined1 *)((int)param_2 + 0x171) = *(undefined1 *)(*param_2 + 0xd3);
    }
    if ((param_3 != 0) && ((param_2[0x5d] & 0x200000U) != 0)) {
      if ((*(uint *)(*param_2 + 0xd4) & 0x1000000) == 0) {
        FUN_80349e1c(param_1,1);
      }
      else {
        uVar1 = FUN_800b4bf8(param_1);
        FUN_80349294(param_2 + 3,param_1,uVar1,2,1);
      }
      *(byte *)((int)param_2 + 0x175) = *(byte *)((int)param_2 + 0x175) & 0xdf;
      *(char *)(*param_2 + 0xcc) = *(char *)(*param_2 + 0xcc) + -1;
    }
    iVar2 = *param_2;
    if ((((*(uint *)(iVar2 + 0xd4) & 0x4000000) != 0) && (*(char *)(iVar2 + 0xcc) == '\0')) &&
       (*(char *)(iVar2 + 0xcb) == '\0')) {
      FUN_800b3e08(param_1,1);
      *(byte *)(*param_2 + 0xd4) = *(byte *)(*param_2 + 0xd4) & 0xfb;
    }
  }
  if (*(char *)((int)param_2 + 0x95) == -1) {
    *(undefined1 *)((int)param_2 + 0x95) = 7;
    FUN_80282c8c(param_1,param_2);
  }
  *(byte *)((int)param_2 + 0x175) =
       *(byte *)((int)param_2 + 0x175) & 0xef | (byte)((param_3 & 1) << 4);
  return;
}


/* 0x80283e18 */

void FUN_80283e18(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 0;
  puVar2 = *(undefined4 **)((param_1 & 0xffff) * 4 + -0x7f62b820);
  while (iVar1 = FUN_800e9be8(iVar1,*puVar2), iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x174) & 0x100000) != 0) {
      FUN_80289cb8(iVar1);
      FUN_800e9628(iVar1,*puVar2);
      iVar1 = 0;
      *(char *)((int)puVar2 + 0xcd) = *(char *)((int)puVar2 + 0xcd) + -1;
    }
  }
  return;
}


/* 0x80283ee4 */

void FUN_80283ee4(ushort param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  FUN_80621c94(DAT_807af010,0xffffffff);
  puVar3 = *(undefined4 **)((uint)param_1 * 4 + -0x7f62b820);
  while( true ) {
    iVar2 = FUN_800e9be8(iVar2,*puVar3);
    if (iVar2 == 0) break;
    iVar1 = FUN_805e4e60(iVar2 + 0xc,&DAT_806b1850,6);
    if (iVar1 != 0) {
      FUN_80283c10(param_1,iVar2,1);
    }
  }
  FUN_80283e18(param_1);
  if ((puVar3[0x35] & 0x1000000) == 0) {
    FUN_80283a54(param_1,&DAT_806dff58,1);
  }
  FUN_80621a38(DAT_807af010);
  return;
}


/* 0x80283fc8 */

void FUN_80283fc8(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = s_DISCONNECTED_807af6b4;
    break;
  case 1:
    pcVar1 = s_HELD_807af6c4;
    break;
  case 2:
    pcVar1 = s_CONNECTING_807af6d4;
    break;
  case 3:
    pcVar1 = s_AUTHENTICATED_807af6e4;
    break;
  case 4:
    pcVar1 = s_AUTHENTICATING_807af6f4;
    break;
  case 5:
    pcVar1 = s_ABORTING_807af704;
    break;
  case 6:
    pcVar1 = s_FORCE_AUTH_807af714;
    break;
  case 7:
    pcVar1 = s_FORCE_UNAUTH_807af724;
    break;
  default:
    goto switchD_80283fe8_default;
  }
  FUN_805f2918(pcVar1);
switchD_80283fe8_default:
  return;
}


/* 0x80284080 */

void FUN_80284080(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = s_REQUEST_807af734;
    break;
  case 1:
    pcVar1 = s_INIT_807af740;
    break;
  case 2:
    pcVar1 = s_RESPONSE_807af74c;
    break;
  case 3:
    pcVar1 = s_SUCCESS_807af758;
    break;
  case 4:
    pcVar1 = s_FAIL_807af764;
    break;
  case 5:
    pcVar1 = s_TIMEOUT_807af770;
    break;
  case 6:
    pcVar1 = s_IDLE_807af77c;
    break;
  default:
    pcVar1 = s_UNKNOWN_807af788;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x80284138 */

void FUN_80284138(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = s_DISCONNECTED_807af794;
    break;
  case 1:
    pcVar1 = s_LOGOFF_807af7a4;
    break;
  case 2:
    pcVar1 = s_HELD_807af7b4;
    break;
  case 3:
    pcVar1 = s_AUTHENTICATED_807af7c4;
    break;
  case 4:
    pcVar1 = s_CONNECTING_807af7d4;
    break;
  case 5:
    pcVar1 = s_ACQUIRED_807af7e4;
    break;
  case 6:
    pcVar1 = s_AUTHENTICATING_807af7f4;
    break;
  default:
    pcVar1 = s_UNKNOWN_807af804;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x802841f0 */

void FUN_802841f0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined4 local_38;
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_28 [3];
  undefined1 local_25;
  undefined1 auStack_24 [3];
  undefined1 local_21;
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  undefined1 auStack_1c [3];
  undefined1 local_19;
  undefined1 auStack_18 [3];
  undefined1 local_15;
  undefined1 auStack_14 [3];
  undefined1 local_11;

  if (param_2 < 2) {
LAB_80285028:
    pcVar5 = s_Usage___s_807b0120;
LAB_80285030:
    FUN_805f2918(pcVar5,s_PA_<show_set_init>_show__port_nu_807af058);
    return;
  }
  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807af814);
  if (iVar2 == 0) {
    if (param_2 < 3) {
      iVar2 = 0;
      FUN_805f2918(s_Port_access__AKA_802_1X__807af81c);
      FUN_805f2918(s_force_auth___d_807af838,DAT_807af004);
      FUN_805f2918(s_MAC___02x__02x__02x__02x__02x__0_807af84c,DAT_806dff58,DAT_806dff59,
                   DAT_806dff5a,DAT_806dff5b,DAT_806dff5c,DAT_806dff5d);
      FUN_805f2918(s_Q_length___ld_807af87c,DAT_807af030);
      FUN_805f2918(s_Update_PMAP__807af894);
      FUN_80402150(&DAT_807af018);
      FUN_805f2918(&DAT_807af8a8);
      FUN_80621c94(DAT_807af010,0xffffffff);
      local_38 = 1;
      do {
        uVar4 = local_38 & 0xffff;
        uVar6 = 0;
        if ((uVar4 != 0 && uVar4 < 0x31) &&
           (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
          uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
        }
        if ((uVar6 != 0) && (*(int *)(local_38 * 4 + -0x7f62b820) != 0)) {
          bVar1 = iVar2 == 0;
          iVar2 = iVar2 + 1;
          if (bVar1) {
            FUN_805f2918(s_PORT_AUTHENTICATOR_BACKEND_STATE_807af8ac);
            FUN_805f2918(s__________________________________807af8e8);
          }
          FUN_800d7698(local_38 & 0xffff,auStack_58);
          FUN_805f2918(&DAT_807af924,auStack_58);
        }
        local_38 = local_38 + 1;
      } while (local_38 < 0x31);
    }
    else if (param_2 == 3) {
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807af92c,&local_38);
      if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
        pcVar5 = s_Usage___s_807af930;
        goto LAB_80285030;
      }
      FUN_80621c94(DAT_807af010,0xffffffff);
      uVar4 = local_38 & 0xffff;
      uVar6 = 0;
      if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0))
      {
        uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
      }
      if (uVar6 == 0) {
        FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807af93c,local_38);
      }
      else {
        FUN_800d7698(local_38 & 0xffff,auStack_58);
      }
    }
    else {
      if (param_2 != 4) {
        return;
      }
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_counters_807af960);
      if (iVar2 == 0) {
        iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807af96c,&local_38);
        if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
          pcVar5 = s_Usage___s_807af970;
          goto LAB_80285030;
        }
        FUN_80621c94(DAT_807af010,0xffffffff);
        uVar4 = local_38 & 0xffff;
        uVar6 = 0;
        if ((uVar4 != 0 && uVar4 < 0x31) &&
           (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
          uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
        }
        if (uVar6 == 0) {
          FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807af97c,local_38);
        }
        else {
          iVar2 = *(int *)(local_38 * 4 + -0x7f62b820);
          FUN_800d7698(local_38 & 0xffff,auStack_58);
          FUN_805f2918(s_Port____2s_807af9a0,auStack_58);
          FUN_805f2918(s_authEntersConnecting__ld_807af9ac,*(undefined4 *)(iVar2 + 0x18));
          FUN_805f2918(s_authEapLogoffsWhileConnecting__l_807af9d8,*(undefined4 *)(iVar2 + 0x1c));
          FUN_805f2918(s_authEntersAuthenticating__ld_807afa04,*(undefined4 *)(iVar2 + 0x20));
          FUN_805f2918(s_authAuthSuccessWhileAuthenticati_807afa30,*(undefined4 *)(iVar2 + 0x24));
          FUN_805f2918(s_authAuthTimeoutsWhileAuthenticat_807afa5c,*(undefined4 *)(iVar2 + 0x28));
          FUN_805f2918(s_authFailWhileAuthenticating__ld_807afa88,*(undefined4 *)(iVar2 + 0x2c));
          FUN_805f2918(s_authAuthReauthsWhileAuthenticati_807afab4,*(undefined4 *)(iVar2 + 0x30));
          FUN_805f2918(s_authAuthEapStartsWhileAuthentica_807afae0,*(undefined4 *)(iVar2 + 0x34));
          FUN_805f2918(s_authAuthEapLogoffWhileAuthentica_807afb0c,*(undefined4 *)(iVar2 + 0x38));
          FUN_805f2918(s_authAuthReauthsWhileAuthenticate_807afb38,*(undefined4 *)(iVar2 + 0x3c));
          FUN_805f2918(s_authAuthEapStartsWhileAuthentica_807afb64,*(undefined4 *)(iVar2 + 0x40));
          FUN_805f2918(s_authAuthEapLogoffWhileAuthentica_807afb90,*(undefined4 *)(iVar2 + 0x44));
          FUN_805f2918(s_backendResponses__ld_807afbbc,*(undefined4 *)(iVar2 + 0x48));
          FUN_805f2918(s_backendAccessChallenges__ld_807afbe8,*(undefined4 *)(iVar2 + 0x4c));
          FUN_805f2918(s_backendOtherRequestsToSupplicant_807afc14,*(undefined4 *)(iVar2 + 0x50));
          FUN_805f2918(s_backendNonNakResponsesFromSuppli_807afc40,*(undefined4 *)(iVar2 + 0x54));
          FUN_805f2918(s_backendAuthSuccesses__ld_807afc6c,*(undefined4 *)(iVar2 + 0x58));
          FUN_805f2918(s_backendAuthFails__ld_807afc98,*(undefined4 *)(iVar2 + 0x5c));
        }
      }
      else {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),&DAT_807afcc4);
        if (iVar2 != 0) {
          return;
        }
        iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807afccc,&local_38);
        if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
          pcVar5 = s_Usage___s_807afcd0;
          goto LAB_80285030;
        }
        FUN_80621c94(DAT_807af010,0xffffffff);
        uVar4 = local_38 & 0xffff;
        uVar6 = 0;
        if ((uVar4 != 0 && uVar4 < 0x31) &&
           (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
          uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
        }
        if (uVar6 == 0) {
          FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807afcdc,local_38);
        }
        else {
          iVar2 = *(int *)(local_38 * 4 + -0x7f62b820);
          FUN_800d7698(local_38 & 0xffff,auStack_58);
          FUN_805f2918(s_Port____2s_807afd00,auStack_58);
          FUN_805f2918(s_eapolFramesRx__ld_807afd0c,*(undefined4 *)(iVar2 + 0x60));
          FUN_805f2918(s_eapolFramesTx__ld_807afd38,*(undefined4 *)(iVar2 + 100));
          FUN_805f2918(s_eapolStartFramesRx__ld_807afd64,*(undefined4 *)(iVar2 + 0x68));
          FUN_805f2918(s_eapolLogoffFramesRx__ld_807afd90,*(undefined4 *)(iVar2 + 0x6c));
          FUN_805f2918(s_eapolRespIdFramesRx__ld_807afdbc,*(undefined4 *)(iVar2 + 0x70));
          FUN_805f2918(s_eapolRespFramesRx__ld_807afde8,*(undefined4 *)(iVar2 + 0x74));
          FUN_805f2918(s_eapolReqIdFramesTx__ld_807afe14,*(undefined4 *)(iVar2 + 0x78));
          FUN_805f2918(s_eapolReqFramesTx__ld_807afe40,*(undefined4 *)(iVar2 + 0x7c));
          FUN_805f2918(s_invalidEapolFramesRx__ld_807afe6c,*(undefined4 *)(iVar2 + 0x80));
          FUN_805f2918(s_eapLengthErrorFramesRx__ld_807afe98,*(undefined4 *)(iVar2 + 0x84));
          FUN_805f2918(s_lastEapolFrameVersion__d_807afec4,*(undefined1 *)(iVar2 + 0x8e));
          FUN_805f2918(s_lastEapolFrameSource___02X__02X__807afef0,*(undefined1 *)(iVar2 + 0x88),
                       *(undefined1 *)(iVar2 + 0x89),*(undefined1 *)(iVar2 + 0x8a),
                       *(undefined1 *)(iVar2 + 0x8b),*(undefined1 *)(iVar2 + 0x8c),
                       *(undefined1 *)(iVar2 + 0x8d));
        }
      }
    }
    goto LAB_80285010;
  }
  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807aff28);
  if (iVar2 == 0) {
    if (param_2 < 4) {
      return;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_force_auth_807aff2c);
    if (iVar2 == 0) {
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),&DAT_807aff38,&local_34);
      if (iVar2 != 0) {
        if (local_34 == 0) {
          DAT_807af004 = 0;
          return;
        }
        DAT_807af004 = 1;
        return;
      }
      pcVar5 = s_Usage___s_807aff3c;
      goto LAB_80285030;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),&DAT_807aff48);
    if (iVar2 == 0) {
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),s__2X__2X__2X__2X__2X__2X_807aff4c,
                           auStack_28,auStack_24,auStack_20,auStack_1c,auStack_18,auStack_14);
      if (iVar2 == 6) {
        local_30 = local_25;
        local_2f = local_21;
        local_2e = local_1d;
        local_2d = local_19;
        local_2c = local_15;
        local_2b = local_11;
        FUN_80309b88(&DAT_806dff58,0);
        FUN_805e4eb0(&DAT_806dff58,&local_30,6);
        FUN_803092f0(&DAT_806dff58,0,1,2);
        return;
      }
      FUN_805f2918(s_Usage__PA_set_mac_xx_xx_xx_xx_xx_807aff64);
      return;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_maxPortQLen_807aff8c);
    if (iVar2 == 0) {
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),&DAT_807aff98,&local_34);
      if (iVar2 != 0) {
        DAT_807af030 = local_34;
        return;
      }
      pcVar5 = s_Usage___s_807aff9c;
      goto LAB_80285030;
    }
    iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807affa8,&local_38);
    if ((iVar2 != 1) || (local_38 == 0 || 0x30 < local_38)) {
      pcVar5 = s_Usage___s_807affac;
      goto LAB_80285030;
    }
    if (param_2 == 4) {
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_disable_807affb8);
      if (iVar2 == 0) {
        FUN_80621c94(DAT_807af010,0xffffffff);
        if (local_38 != 0 && local_38 < 0x31) {
          uVar4 = local_38 & 0xffff;
          uVar6 = 0;
          if ((uVar4 != 0 && uVar4 < 0x31) &&
             (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
            uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
          }
          if (uVar6 != 0) {
            FUN_8027fc50(local_38 & 0xffff);
            FUN_80621a38(DAT_807af010);
            FUN_805f2cf0(auStack_50,&DAT_807affe4,local_38);
            iVar2 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_50,2);
            if (iVar2 != 0) {
              return;
            }
            FUN_805f2918(s_Error_updating_port__ld_config_i_807affe8,local_38);
            goto LAB_80285010;
          }
        }
        FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807affc0,local_38);
      }
      else {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_enable_807b0018);
        if (iVar2 != 0) {
          pcVar5 = s_Usage___s_807b0098;
          goto LAB_80285030;
        }
        FUN_80621c94(DAT_807af010,0xffffffff);
        uVar4 = local_38 & 0xffff;
        uVar6 = 0;
        if ((uVar4 != 0 && uVar4 < 0x31) &&
           (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
          uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
        }
        if (uVar6 == 0) {
          iVar2 = FUN_800de008(local_38 & 0xffff);
          if (iVar2 == 0) {
            FUN_805f2918(s_Port__ld_is_not_present__807b0048,local_38);
          }
          else {
            FUN_805f2cf0(auStack_50,&DAT_807b0064,local_38);
            iVar2 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_50,1);
            if (iVar2 != 0) {
              FUN_8027fdf0(local_38 & 0xffff);
              FUN_80621a38(DAT_807af010);
              FUN_8012f35c();
              return;
            }
            FUN_805f2918(s_Error_updating_port__ld_config_i_807b0068,local_38);
          }
        }
        else {
          FUN_805f2918(s_Port__ld_is_already_802_1X_confi_807b0020,local_38);
        }
      }
      goto LAB_80285010;
    }
    iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0x10),&DAT_807b00a4,&local_34);
    if (iVar2 == 0) {
      pcVar5 = s_Usage___s_807b00a8;
      goto LAB_80285030;
    }
    FUN_80621c94(DAT_807af010,0xffffffff);
    uVar4 = local_38 & 0xffff;
    uVar6 = 0;
    if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
      uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
    }
    if (uVar6 == 0) {
      FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807b00b4,local_38);
      goto LAB_80285010;
    }
  }
  else {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807b00d8);
    if (iVar2 != 0) goto LAB_80285028;
    iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807b00e0,&local_38);
    if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
      pcVar5 = s_Usage___s_807b00e4;
      goto LAB_80285030;
    }
    FUN_80621c94(DAT_807af010,0xffffffff);
    uVar4 = local_38 & 0xffff;
    uVar6 = 0;
    if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b820), *piVar3 != 0)) {
      uVar6 = *(uint *)(*piVar3 + 0xd4) >> 0x1b & 1;
    }
    if (uVar6 == 0) {
      FUN_805f2918(s_Port__ld_is_not_802_1X_configure_807b00f0,local_38);
      goto LAB_80285010;
    }
    if (param_2 == 3) {
      FUN_80280720(local_38 & 0xffff);
    }
    else if ((param_2 == 4) &&
            (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_counters_807b0114),
            iVar2 == 0)) {
      FUN_805e5050(*(int *)(local_38 * 4 + -0x7f62b820) + 0x18,0,0x48);
    }
  }
  FUN_80280d44(local_38._2_2_);
LAB_80285010:
  FUN_80621a38(DAT_807af010);
  return;
}


/* 0x8028505c */

void FUN_8028505c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte bVar6;
  char *pcVar5;
  int iVar7;
  int iVar8;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  uint local_38;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined1 auStack_28 [3];
  undefined1 local_25;
  undefined1 auStack_24 [3];
  undefined1 local_21;
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  undefined4 local_1c;

  if (1 < param_2) {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807b012c);
    if (iVar2 == 0) {
      if (2 < param_2) {
        if (param_2 != 3) {
          if (param_2 != 4) {
            return;
          }
          iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),&DAT_807b0518);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807b0520,&local_38);
          if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
            pcVar5 = s_Usage___s_807b0524;
            goto LAB_802863a4;
          }
          FUN_80621c94(DAT_807af010,0xffffffff);
          uVar4 = local_38 & 0xffff;
          bVar1 = false;
          if ((uVar4 != 0 && uVar4 < 0x31) &&
             (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
            bVar1 = *(int *)*piVar3 != 0;
          }
          if (bVar1) {
            iVar2 = *(int *)(local_38 * 4 + -0x7f62b8f0);
            FUN_800d7698(local_38 & 0xffff,auStack_58);
            FUN_805f2918(s_Port____2s_807b0554,auStack_58);
            FUN_805f2918(s_eapolFramesRx__ld_807b0560,*(undefined4 *)(iVar2 + 0x3c));
            FUN_805f2918(s_eapolFramesTx__ld_807b058c,*(undefined4 *)(iVar2 + 0x40));
            FUN_805f2918(s_eapolStartFramesTx__ld_807b05b8,*(undefined4 *)(iVar2 + 0x44));
            FUN_805f2918(s_eapolLogoffFramesTx__ld_807b05e4,*(undefined4 *)(iVar2 + 0x48));
            FUN_805f2918(s_eapolRespIdFramesTx__ld_807b0610,*(undefined4 *)(iVar2 + 0x4c));
            FUN_805f2918(s_eapolRespFramesTx__ld_807b063c,*(undefined4 *)(iVar2 + 0x50));
            FUN_805f2918(s_eapolReqIdFramesRx__ld_807b0668,*(undefined4 *)(iVar2 + 0x54));
            FUN_805f2918(s_eapolReqFramesRx__ld_807b0694,*(undefined4 *)(iVar2 + 0x58));
            FUN_805f2918(s_invalidEapolFramesRx__ld_807b06c0,*(undefined4 *)(iVar2 + 0x5c));
            FUN_805f2918(s_eapLengthErrorFramesRx__ld_807b06ec,*(undefined4 *)(iVar2 + 0x60));
            FUN_805f2918(s_lastEapolFrameVersion__d_807b0718,*(undefined1 *)(iVar2 + 100));
            FUN_805f2918(s_lastEapolFrameSource___02X__02X__807b0744,*(undefined1 *)(iVar2 + 0x65),
                         *(undefined1 *)(iVar2 + 0x66),*(undefined1 *)(iVar2 + 0x67),
                         *(undefined1 *)(iVar2 + 0x68),*(undefined1 *)(iVar2 + 0x69),
                         *(undefined1 *)(iVar2 + 0x6a));
          }
          else {
            FUN_805f2918(s_Port__ld_is_not_802_1X_supplican_807b0530,local_38);
          }
          goto LAB_80286384;
        }
        iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807b0260,&local_38);
        if ((iVar2 != 0) && (local_38 != 0 && local_38 < 0x31)) {
          FUN_80621c94(DAT_807af010,0xffffffff);
          uVar4 = local_38 & 0xffff;
          bVar1 = false;
          if ((uVar4 != 0 && uVar4 < 0x31) &&
             (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
            bVar1 = *(int *)*piVar3 != 0;
          }
          if (bVar1) {
            iVar2 = *(int *)(local_38 * 4 + -0x7f62b8f0);
            FUN_800d7698(local_38 & 0xffff,auStack_58);
            FUN_805f2918(s_Port____2s_807b0294,auStack_58);
            FUN_805f2918(s_suppState__807b02a0);
            FUN_80284138(*(undefined4 *)(iVar2 + 4));
            FUN_805f2918(&DAT_807b02ac);
            FUN_805f2918(s_userLogoff___22d_807b02b0,*(undefined1 *)(iVar2 + 9));
            FUN_805f2918(s_logoffSent___22d_807b02c4,*(undefined1 *)(iVar2 + 10));
            FUN_805f2918(s_reqId___22d_807b02d8,*(undefined1 *)(iVar2 + 0xb));
            FUN_805f2918(s_reqAuth___22d_807b02ec,*(undefined1 *)(iVar2 + 0xc));
            FUN_805f2918(s_eapSuccess___22d_807b0300,*(undefined1 *)(iVar2 + 0xd));
            FUN_805f2918(s_eapFail___22d_807b0314,*(undefined1 *)(iVar2 + 0xe));
            FUN_805f2918(s_startCount___22ld_807b0328,*(undefined4 *)(iVar2 + 0x10));
            FUN_805f2918(s_receivedId___22d_807b033c,*(undefined1 *)(iVar2 + 0x14));
            FUN_805f2918(s_previousId___22ld_807b0350,*(undefined4 *)(iVar2 + 0x18));
            FUN_805f2918(s_authPeriod___22ld_807b0364,*(undefined4 *)(iVar2 + 0x1c));
            FUN_805f2918(s_heldPeriod___22ld_807b0378,*(undefined4 *)(iVar2 + 0x20));
            FUN_805f2918(s_startPeriod___22ld_807b038c,*(undefined4 *)(iVar2 + 0x24));
            FUN_805f2918(s_maxStart___22ld_807b03a0,*(undefined4 *)(iVar2 + 0x28));
            FUN_805f2918(s_authWhile___22ld_807b03b4,*(undefined4 *)(iVar2 + 0x2c));
            FUN_805f2918(s_heldWhile___22ld_807b03c8,*(undefined4 *)(iVar2 + 0x30));
            FUN_805f2918(s_startWhen___22ld_807b03dc,*(undefined4 *)(iVar2 + 0x34));
            FUN_805f2918(s_initialize___22d_807b03f0,*(undefined1 *)(iVar2 + 8));
            FUN_805f2918(s_identity___s_807b0404,iVar2 + 0x74);
            FUN_805f2918(s_def_secret___s_807b0418,iVar2 + 0xb5);
            local_1c = 1;
            if ((*(int *)(iVar2 + 0x6c) != 0) && (*(int *)(*(int *)(iVar2 + 0x6c) + 0x10) != 0)) {
              FUN_805f2918(s_Auth_last_packet__807b0450);
              FUN_805f2918(s_EAPOL_type__d_807b0464,
                           *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x6c) + 0x10) + 3));
              FUN_805f2918(s_EAPOL_length__d_807b0474,
                           *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0x6c) + 0x10) + 4));
              if (*(int *)(*(int *)(iVar2 + 0x6c) + 0x14) != 0) {
                FUN_805f2918(s_EAP_code__d_807b0488,**(undefined1 **)(*(int *)(iVar2 + 0x6c) + 0x14)
                            );
                FUN_805f2918(s_EAP_id__d_807b0498,
                             *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x6c) + 0x14) + 1));
                FUN_805f2918(s_EAP_length__d_807b04a4,
                             *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0x6c) + 0x14) + 2));
              }
            }
            if ((*(int *)(iVar2 + 0x70) != 0) && (*(int *)(*(int *)(iVar2 + 0x70) + 0x10) != 0)) {
              FUN_805f2918(s_Last_packet_sent__807b04b4);
              FUN_805f2918(s_EAPOL_type__d_807b04c8,
                           *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x70) + 0x10) + 3));
              FUN_805f2918(s_EAPOL_length__d_807b04d8,
                           *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0x70) + 0x10) + 4));
              if (*(int *)(*(int *)(iVar2 + 0x70) + 0x14) != 0) {
                FUN_805f2918(s_EAP_code__d_807b04ec,**(undefined1 **)(*(int *)(iVar2 + 0x70) + 0x14)
                            );
                FUN_805f2918(s_EAP_id__d_807b04fc,
                             *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x70) + 0x14) + 1));
                FUN_805f2918(s_EAP_length__d_807b0508,
                             *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0x70) + 0x14) + 2));
              }
            }
          }
          else {
            FUN_805f2918(s_Port__ld_is_not_802_1X_supplican_807b0270,local_38);
          }
          goto LAB_80286384;
        }
        pcVar5 = s_Usage___s_807b0264;
        goto LAB_802863a4;
      }
      FUN_805f2918(s_Port_access__AKA_802_1X___suppli_807b0134);
      FUN_805f2918(s_MAC___02x__02x__02x__02x__02x__0_807b0160,DAT_806dff58,DAT_806dff59,
                   DAT_806dff5a,DAT_806dff5b,DAT_806dff5c,DAT_806dff5d);
      FUN_805f2918(s_Update_PMAP__807b018c);
      FUN_80402150(&DAT_807af024);
      FUN_805f2918(&DAT_807b01a0);
      FUN_80621c94(DAT_807af010,0xffffffff);
      local_38 = 1;
      iVar2 = 0;
      do {
        uVar4 = local_38 & 0xffff;
        bVar1 = false;
        if ((uVar4 != 0 && uVar4 < 0x31) &&
           (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
          bVar1 = *(int *)*piVar3 != 0;
        }
        iVar7 = iVar2;
        if (bVar1) {
          iVar7 = iVar2 + 1;
          iVar8 = *(int *)(local_38 * 4 + -0x7f62b8f0);
          if (iVar2 == 0) {
            FUN_805f2918(s_PORT_SUPPLICANT_EAP_STATUS_CUR_I_807b01a4);
            FUN_805f2918(s__________________________________807b01d8);
          }
          FUN_800d7698(local_38 & 0xffff,auStack_58);
          FUN_805f2918(&DAT_807b0214,auStack_58);
          FUN_80284138(*(undefined4 *)(iVar8 + 4));
          bVar6 = *(char *)(iVar8 + 0xd) != '\0';
          if (*(char *)(iVar8 + 0xe) != '\0') {
            bVar6 = bVar6 | 2;
          }
          if (bVar6 == 1) {
            pcVar5 = s_EAP_SUCCESS_807b022c;
          }
          else if (bVar6 == 2) {
            pcVar5 = s_EAP_FAIL_807b021c;
          }
          else {
            pcVar5 = s_NOT_SET_807b023c;
          }
          FUN_805f2918(pcVar5);
          FUN_805f2918(s__3d_807b024c,*(undefined1 *)(iVar8 + 0x14));
          FUN_805f2918(s___17s_807b0258,iVar8 + 0x74);
        }
        local_38 = local_38 + 1;
        iVar2 = iVar7;
      } while (local_38 < 0x31);
      goto LAB_80286384;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807b077c);
    if (iVar2 == 0) {
      if (param_2 < 4) {
        return;
      }
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),&DAT_807b0780);
      if (iVar2 == 0) {
        iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),s__2X__2X__2X__2X__2X__2X_807b0784,
                             auStack_34,auStack_30,auStack_2c,auStack_28,auStack_24,auStack_20);
        if (iVar2 == 6) {
          local_60 = local_31;
          local_5f = local_2d;
          local_5e = local_29;
          local_5d = local_25;
          local_5c = local_21;
          local_5b = local_1d;
          FUN_80309b88(&DAT_806dff58,0);
          FUN_805e4eb0(&DAT_806dff58,&local_60,6);
          FUN_803092f0(&DAT_806dff58,0,1,2);
          return;
        }
        FUN_805f2918(s_Usage__PA_set_mac_xx_xx_xx_xx_xx_807b079c);
        return;
      }
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807b07c4,&local_38);
      if ((iVar2 != 1) || (local_38 == 0 || 0x30 < local_38)) {
        pcVar5 = s_Usage___s_807b07c8;
        goto LAB_802863a4;
      }
      if (param_2 == 4) {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_disable_807b07d4);
        if (iVar2 == 0) {
          FUN_80621c94(DAT_807af010,0xffffffff);
          if (local_38 != 0 && local_38 < 0x31) {
            uVar4 = local_38 & 0xffff;
            bVar1 = false;
            if ((uVar4 != 0 && uVar4 < 0x31) &&
               (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
              bVar1 = *(int *)*piVar3 != 0;
            }
            if (bVar1) {
              FUN_8027fd84(local_38 & 0xffff);
              FUN_805f2cf0(auStack_50,&DAT_807b0800,local_38);
              iVar2 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_50,2);
              if (iVar2 != 0) {
                FUN_80621a38(DAT_807af010);
                FUN_8012f35c();
                return;
              }
              FUN_805f2918(s_Error_updating_port__ld_config_r_807b0804,local_38);
              goto LAB_80286384;
            }
          }
          FUN_805f2918(s_Port__ld_is_not_802_1X_supplican_807b07dc,local_38);
        }
        else {
          iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_enable_807b082c);
          if (iVar2 != 0) {
            pcVar5 = s_Usage___s_807b08a8;
            goto LAB_802863a4;
          }
          FUN_80621c94(DAT_807af010,0xffffffff);
          uVar4 = local_38 & 0xffff;
          bVar1 = false;
          if ((uVar4 != 0 && uVar4 < 0x31) &&
             (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0)) {
            bVar1 = *(int *)*piVar3 != 0;
          }
          if (bVar1) {
            FUN_805f2918(s_Port__ld_is_already_802_1X_suppl_807b0834,local_38);
          }
          else {
            iVar2 = FUN_800ddf64(local_38 & 0xffff);
            if (iVar2 == 0) {
              FUN_805f2918(s_Port__ld_is_not_configured__807b085c,local_38);
            }
            else {
              FUN_805f2cf0(auStack_50,&DAT_807b087c,local_38);
              iVar2 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_50,1);
              if (iVar2 == 0) {
                FUN_805f2918(s_Error_updating_port__ld_config_r_807b0880,local_38);
              }
              else {
                FUN_8012f35c();
                FUN_80280374(local_38 & 0xffff);
              }
            }
          }
        }
        goto LAB_80286384;
      }
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 0x10),&DAT_807b08b4,&local_1c);
      if (iVar2 == 0) {
        local_1c = 0;
      }
      FUN_80621c94(DAT_807af010,0xffffffff);
      uVar4 = local_38 & 0xffff;
      bVar1 = false;
      if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0))
      {
        bVar1 = *(int *)*piVar3 != 0;
      }
      if (!bVar1) {
        FUN_805f2918(s_Port__ld_is_not_802_1X_supplican_807b08b8,local_38);
        goto LAB_80286384;
      }
      iVar7 = *(int *)(local_38 * 4 + -0x7f62b8f0);
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_suppState_807b08dc);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar7 + 4) = local_1c;
      }
      else {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_userLogoff_807b08e8);
        if (iVar2 == 0) {
          *(undefined1 *)(iVar7 + 9) = (undefined1)local_1c;
        }
        else {
          iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_logoffSent_807b08f4);
          if (iVar2 == 0) {
            *(undefined1 *)(iVar7 + 10) = (undefined1)local_1c;
          }
          else {
            iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_reqId_807b0900);
            if (iVar2 == 0) {
              *(undefined1 *)(iVar7 + 0xb) = (undefined1)local_1c;
            }
            else {
              iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_reqAuth_807b0908);
              if (iVar2 == 0) {
                *(undefined1 *)(iVar7 + 0xc) = (undefined1)local_1c;
              }
              else {
                iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_eapSuccess_807b0910);
                if (iVar2 == 0) {
                  *(undefined1 *)(iVar7 + 0xd) = (undefined1)local_1c;
                }
                else {
                  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_eapFail_807b091c);
                  if (iVar2 == 0) {
                    *(undefined1 *)(iVar7 + 0xe) = (undefined1)local_1c;
                  }
                  else {
                    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),s_startCount_807b0924)
                    ;
                    if (iVar2 == 0) {
                      *(undefined4 *)(iVar7 + 0x10) = local_1c;
                    }
                    else {
                      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                 s_receivedId_807b0930);
                      if (iVar2 == 0) {
                        *(undefined1 *)(iVar7 + 0x14) = (undefined1)local_1c;
                      }
                      else {
                        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                   s_previousId_807b093c);
                        if (iVar2 == 0) {
                          *(undefined4 *)(iVar7 + 0x18) = local_1c;
                        }
                        else {
                          iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                     s_authPeriod_807b0948);
                          if (iVar2 == 0) {
                            *(undefined4 *)(iVar7 + 0x1c) = local_1c;
                          }
                          else {
                            iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                       s_heldPeriod_807b0954);
                            if (iVar2 == 0) {
                              *(undefined4 *)(iVar7 + 0x20) = local_1c;
                            }
                            else {
                              iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                         s_startPeriod_807b0960);
                              if (iVar2 == 0) {
                                *(undefined4 *)(iVar7 + 0x24) = local_1c;
                              }
                              else {
                                iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                           s_maxStart_807b096c);
                                if (iVar2 == 0) {
                                  *(undefined4 *)(iVar7 + 0x28) = local_1c;
                                }
                                else {
                                  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                             s_authWhile_807b0978);
                                  if (iVar2 == 0) {
                                    *(undefined4 *)(iVar7 + 0x2c) = local_1c;
                                  }
                                  else {
                                    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                               s_heldWhile_807b0984);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)(iVar7 + 0x30) = local_1c;
                                    }
                                    else {
                                      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                                 s_startWhen_807b0990);
                                      if (iVar2 == 0) {
                                        *(undefined4 *)(iVar7 + 0x34) = local_1c;
                                      }
                                      else {
                                        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                                   s_identity_807b099c);
                                        if (iVar2 == 0) {
                                          FUN_805e5570(iVar7 + 0x74,*(undefined4 *)(param_3 + 0x10),
                                                       0x40);
                                          *(undefined1 *)(iVar7 + 0xb4) = 0;
                                        }
                                        else {
                                          iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xc),
                                                                     s_def_secret_807b09a8);
                                          if (iVar2 == 0) {
                                            FUN_805e5570(iVar7 + 0xb5,
                                                         *(undefined4 *)(param_3 + 0x10),0x40);
                                            *(undefined1 *)(iVar7 + 0xf5) = 0;
                                          }
                                          else {
                                            iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                        (param_3 + 0xc),
                                                                       s_host1_id_807b09b4);
                                            if (iVar2 == 0) {
                                              iVar2 = *(int *)(iVar7 + 0xf8);
                                              if (iVar2 == 0) {
                                                iVar2 = FUN_805f84d4(0x82);
                                                FUN_805e5050(iVar2,0,0x82);
                                                *(int *)(iVar7 + 0xf8) = iVar2;
                                              }
LAB_802861bc:
                                              FUN_805e5570(iVar2,*(undefined4 *)(param_3 + 0x10),
                                                           0x40);
                                              *(undefined1 *)(iVar2 + 0x40) = 0;
                                            }
                                            else {
                                              iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                          (param_3 + 0xc),
                                                                         s_host1_secret_807b09c0);
                                              if (iVar2 == 0) {
                                                iVar2 = *(int *)(iVar7 + 0xf8);
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_805f84d4(0x82);
                                                  FUN_805e5050(iVar2,0,0x82);
                                                  *(int *)(iVar7 + 0xf8) = iVar2;
                                                }
                                              }
                                              else {
                                                iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                            (param_3 + 0xc),
                                                                           s_host2_id_807b09d0);
                                                if (iVar2 == 0) {
                                                  iVar2 = *(int *)(iVar7 + 0xfc);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_805f84d4(0x82);
                                                    FUN_805e5050(iVar2,0,0x82);
                                                    *(int *)(iVar7 + 0xfc) = iVar2;
                                                  }
                                                  goto LAB_802861bc;
                                                }
                                                iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                            (param_3 + 0xc),
                                                                           s_host2_secret_807b09dc);
                                                if (iVar2 != 0) {
                                                  iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                              (param_3 + 0xc),
                                                                             s_host3_id_807b09ec);
                                                  if ((iVar2 == 0) ||
                                                     (iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                                                                  (param_3 + 0xc),

                                                  s_host3_secret_807b09f8), iVar2 == 0)) {
                                                    FUN_805f2918(
                                                  s_Only_two_entries_are_supported_f_807b0a08);
                                                  }
                                                  goto LAB_80286378;
                                                }
                                                iVar2 = *(int *)(iVar7 + 0xfc);
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_805f84d4(0x82);
                                                  FUN_805e5050(iVar2,0,0x82);
                                                  *(int *)(iVar7 + 0xfc) = iVar2;
                                                }
                                              }
                                              FUN_805e5570(iVar2 + 0x41,
                                                           *(undefined4 *)(param_3 + 0x10),0x40);
                                              *(undefined1 *)(iVar2 + 0x81) = 0;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_80286378:
      FUN_80280e0c(local_38 & 0xffff);
LAB_80286384:
      FUN_80621a38(DAT_807af010);
      return;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_807b0a40);
    if (iVar2 == 0) {
      iVar2 = FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807b0a48,&local_38);
      if ((iVar2 == 0) || (local_38 == 0 || 0x30 < local_38)) {
        pcVar5 = s_Usage___s_807b0a4c;
        goto LAB_802863a4;
      }
      FUN_80621c94(DAT_807af010,0xffffffff);
      uVar4 = local_38 & 0xffff;
      bVar1 = false;
      if ((uVar4 != 0 && uVar4 < 0x31) && (piVar3 = (int *)(uVar4 * 4 + -0x7f62b8f0), *piVar3 != 0))
      {
        bVar1 = *(int *)*piVar3 != 0;
      }
      if (!bVar1) {
        FUN_805f2918(s_Port__ld_is_not_802_1X_supplican_807b0a58,local_38);
        goto LAB_80286384;
      }
      if (param_2 == 3) {
        FUN_80280720(local_38 & 0xffff);
      }
      goto LAB_80286378;
    }
  }
  pcVar5 = s_Usage___s_807b0a7c;
LAB_802863a4:
  FUN_805f2918(pcVar5,s_PAS_<show_set_init>_show__port_n_807af0ec);
  return;
}


/* 0x802863d4 */

void FUN_802863d4(void)

{
  FUN_80621a38(DAT_807af010);
  return;
}


/* 0x802863fc */

void FUN_802863fc(void)

{
  FUN_80621c94(DAT_807af010,0xffffffff);
  return;
}


/* 0x80286424 */

uint FUN_80286424(uint param_1)

{
  int *piVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if ((param_1 != 0 && param_1 < 0x31) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f62b820), *piVar1 != 0)) {
    uVar2 = *(uint *)(*piVar1 + 0xd4) >> 0x1b & 1;
  }
  return uVar2;
}


/* 0x80286470 */

bool FUN_80286470(uint param_1)

{
  int *piVar1;
  bool bVar2;

  param_1 = param_1 & 0xffff;
  bVar2 = false;
  if ((param_1 != 0 && param_1 < 0x31) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f62b8f0), *piVar1 != 0)) {
    bVar2 = *(int *)*piVar1 != 0;
  }
  return bVar2;
}


/* 0x802864b8 */

uint FUN_802864b8(uint param_1)

{
  int *piVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if ((param_1 != 0 && param_1 < 0x31) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f62b820), *piVar1 != 0)) {
    uVar2 = *(uint *)(*piVar1 + 0xd4) >> 0x18 & 1;
  }
  return uVar2;
}


/* 0x80286514 */

void FUN_80286514(void)

{
  FUN_80621c94(DAT_807af014,0xffffffff);
  return;
}


/* 0x8028653c */

void FUN_8028653c(void)

{
  FUN_80621a38(DAT_807af014);
  return;
}


/* 0x80286570 */

undefined4 FUN_80286570(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  uint *puVar4;
  ushort *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;

  uVar11 = *(uint *)(param_1 + 0x38);
  if (uVar11 == 0x360004) {
    puVar7 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar2 = *puVar7;
    FUN_802863fc();
    iVar9 = FUN_80286424(uVar2);
    if (iVar9 != 0) {
      puVar7 = (undefined2 *)FUN_800ece90(param_1,2);
      uVar1 = *puVar7;
      uVar8 = FUN_800ece90(param_1,3);
      iVar9 = FUN_80283a54(uVar2,uVar8,1);
      if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0x174) & 0x400000) != 0)) {
        FUN_80348fe8(uVar8,uVar2,uVar1,2);
      }
      FUN_80349c58(uVar2,2);
    }
    FUN_802863d4();
    goto LAB_80286ad8;
  }
  if (uVar11 < 0x360005) {
    if (uVar11 == 0x330003) {
      puVar4 = (uint *)FUN_800ece90(param_1,3);
      FUN_80289358(*puVar4 & 0xffff,param_1);
      return 0;
    }
    if (uVar11 < 0x330004) {
      if (uVar11 == 0x330001) {
        puVar4 = (uint *)FUN_800ece90(param_1,3);
        FUN_80289674(*puVar4 & 0xffff,param_1);
        return 0;
      }
      if (uVar11 == 0x330002) {
        puVar4 = (uint *)FUN_800ece90(param_1,3);
        FUN_80289a58(*puVar4 & 0xffff,param_1);
      }
    }
    else {
      if (uVar11 == 0x360002) {
        FUN_80288b10();
        FUN_800f24ec(DAT_807af00c,1,DAT_807af008,0x360002);
        return 0;
      }
      if (uVar11 == 0x360003) {
        FUN_802890cc();
      }
    }
    goto LAB_80286ad8;
  }
  if (uVar11 == 0x2200012) {
    puVar5 = (ushort *)FUN_800ece90(param_1,1);
    uVar11 = (uint)puVar5[1];
    uVar12 = 0;
    uVar6 = uVar11;
    while ((uVar11 < 0x31 && (uVar12 < *puVar5))) {
      if ((puVar5 + 2 == (ushort *)0x0) || (uVar11 == 0 || 0x60 < uVar11)) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(uint *)(puVar5 + 2 + (uVar11 - 1 >> 5) * 2) & 1 << (uVar11 - 1 & 0x1f);
      }
      if (uVar11 != 0) {
        FUN_802887e0(uVar6 & 0xffff);
        uVar12 = uVar12 + 1;
      }
      uVar6 = uVar6 + 1;
      uVar11 = uVar6 & 0xffff;
    }
    goto LAB_80286ad8;
  }
  if (0x2200012 < uVar11) {
    if (uVar11 == 0x2200013) {
      puVar5 = (ushort *)FUN_800ece90(param_1,1);
      uVar11 = (uint)puVar5[1];
      uVar12 = 0;
      uVar6 = uVar11;
      while ((uVar11 < 0x31 && (uVar12 < *puVar5))) {
        if ((puVar5 + 2 == (ushort *)0x0) || (uVar11 == 0 || 0x60 < uVar11)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(uint *)(puVar5 + 2 + (uVar11 - 1 >> 5) * 2) & 1 << (uVar11 - 1 & 0x1f);
        }
        if (uVar11 != 0) {
          FUN_80288970(uVar6 & 0xffff);
          uVar12 = uVar12 + 1;
        }
        uVar6 = uVar6 + 1;
        uVar11 = uVar6 & 0xffff;
      }
    }
    else if (uVar11 == 0x2360001) {
      uVar11 = (uint)*(ushort *)(param_1 + 0xcc);
      FUN_80286b10(param_1);
      iVar9 = FUN_80286424(uVar11);
      if (iVar9 != 0) {
        FUN_80286514(uVar11);
        piVar3 = (int *)(uVar11 * 4 + -0x7f62b820);
        *(char *)(*piVar3 + 0xd2) = *(char *)(*piVar3 + 0xd2) + -1;
        FUN_8028653c(uVar11);
      }
      FUN_800e8ac4(param_1);
      FUN_80349c58(uVar11,3);
      return 0;
    }
    goto LAB_80286ad8;
  }
  if (uVar11 == 0x360005) {
    puVar5 = (ushort *)FUN_800ece90(param_1,1);
    uVar11 = (uint)*puVar5;
    FUN_80621c94(DAT_806e098c,0xffffffff);
    FUN_802863fc();
    iVar9 = FUN_80286424(uVar11);
    if (iVar9 != 0) {
      uVar6 = *(uint *)(*(int *)(uVar11 * 4 + -0x7f62b820) + 0xd4) & 0x1000000;
      goto LAB_80286a30;
    }
  }
  else {
    if (uVar11 != 0x360006) goto LAB_80286ad8;
    puVar5 = (ushort *)FUN_800ece90(param_1,1);
    uVar11 = (uint)*puVar5;
    FUN_80621c94(DAT_806e098c,0xffffffff);
    FUN_802863fc();
    uVar6 = FUN_80286424(uVar11);
LAB_80286a30:
    if (uVar6 != 0) {
      puVar7 = (undefined2 *)FUN_800ece90(param_1,2);
      uVar2 = *puVar7;
      uVar8 = FUN_800ece90(param_1,3);
      iVar9 = FUN_80283a54(uVar11,uVar8,0);
      if (iVar9 != 0) {
        FUN_80349294(uVar8,uVar11,uVar2,2,1);
        iVar10 = FUN_80348d64(uVar8,uVar11,0,2);
        if (iVar10 == 0) {
          FUN_80283c10(uVar11,iVar9,1);
          FUN_80283e18(uVar11);
        }
      }
    }
  }
  FUN_802863d4();
  FUN_80621a38(DAT_806e098c);
LAB_80286ad8:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x80286b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80286b10(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [240];

  uVar6 = (uint)*(ushort *)(param_1 + 0xcc);
  pbVar5 = (byte *)0x0;
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  FUN_804045d0(auStack_118);
  iVar1 = FUN_805e4e60(iVar4,&DAT_806dff58,6);
  if ((iVar1 != 0) && (iVar1 = FUN_805e4e60(iVar4,auStack_118,6), iVar1 != 0)) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,s_Port__s__Received_802_1x_packet_w_807b0a90,
                   &DAT_8098ecfa + uVar6 * 6);
      FUN_802923d0(8,auStack_110);
    }
    FUN_8032734c(0,0);
    return;
  }
  iVar1 = iVar4 + 0xc;
  if ((*(int *)(param_1 + 0xe0) != 1) && (iVar1 = iVar4 + 0x14, *(int *)(param_1 + 0xe0) != 3)) {
    return;
  }
  FUN_802863fc();
  iVar2 = FUN_80286424(uVar6);
  if (iVar2 != 0) {
    piVar3 = (int *)(uVar6 * 4 + -0x7f62b820);
    FUN_805e4eb0(*piVar3 + 0x88,iVar4 + 6,6);
    *(undefined1 *)(*piVar3 + 0x8e) = *(undefined1 *)(iVar1 + 2);
  }
  iVar2 = FUN_80286470(uVar6);
  if (iVar2 != 0) {
    piVar3 = (int *)(uVar6 * 4 + -0x7f62b8f0);
    FUN_805e4eb0(*piVar3 + 0x65,iVar4 + 6,6);
    *(undefined1 *)(*piVar3 + 100) = *(undefined1 *)(iVar1 + 2);
  }
  if (*(char *)(iVar1 + 3) == '\0') {
    pbVar5 = (byte *)(iVar1 + 6);
  }
  if (((*(byte *)(iVar1 + 3) < 3) && (*(ushort *)(iVar1 + 4) < 0x23f7)) &&
     ((pbVar5 == (byte *)0x0 ||
      (((*(short *)(pbVar5 + 2) == *(short *)(iVar1 + 4) && (*pbVar5 != 0)) && (*pbVar5 < 5)))))) {
    FUN_802863d4();
    FUN_8028b79c(uVar6,param_1,iVar1,pbVar5);
    return;
  }
  iVar4 = FUN_80286424(uVar6);
  if (iVar4 == 0) goto LAB_80286ebc;
  if (pbVar5 == (byte *)0x0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,s_Port__s__Malformed_pkt__EAPOL_t__807b0b04,&DAT_8098ecfa + uVar6 * 6
                   ,*(undefined1 *)(iVar1 + 3),*(undefined2 *)(iVar1 + 4));
      goto LAB_80286e3c;
    }
  }
  else if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_110,0xf0);
    FUN_805f2cf0(auStack_110,s_Port__s__Malformed_pkt__EAPOL_t__807b0acc,&DAT_8098ecfa + uVar6 * 6,
                 *(undefined1 *)(iVar1 + 3),*(undefined2 *)(iVar1 + 4),*pbVar5,
                 *(undefined2 *)(pbVar5 + 2));
LAB_80286e3c:
    FUN_802923d0(8,auStack_110);
  }
  FUN_8032734c(0,0);
  if (*(byte *)(iVar1 + 3) < 3) {
    piVar3 = (int *)(uVar6 * 4 + -0x7f62b820);
    *(int *)(*piVar3 + 0x84) = *(int *)(*piVar3 + 0x84) + 1;
  }
  else {
    piVar3 = (int *)(uVar6 * 4 + -0x7f62b820);
    *(int *)(*piVar3 + 0x80) = *(int *)(*piVar3 + 0x80) + 1;
  }
LAB_80286ebc:
  iVar4 = FUN_80286470(uVar6);
  if (iVar4 != 0) {
    if (*(byte *)(iVar1 + 3) < 3) {
      piVar3 = (int *)(uVar6 * 4 + -0x7f62b8f0);
      *(int *)(*piVar3 + 0x60) = *(int *)(*piVar3 + 0x60) + 1;
    }
    else {
      piVar3 = (int *)(uVar6 * 4 + -0x7f62b8f0);
      *(int *)(*piVar3 + 0x5c) = *(int *)(*piVar3 + 0x5c) + 1;
    }
  }
  FUN_802863d4();
  return;
}


/* 0x80286f8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80286f8c(ushort param_1,undefined1 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  char local_130 [4];
  char local_12c [4];
  char local_128;
  char local_127;
  char local_126;
  undefined1 auStack_120 [247];
  undefined1 local_29;

  local_130 = (char  [4])s_User_name__807b0b2c._0_4_;
  local_12c = (char  [4])s_User_name__807b0b2c._4_4_;
  local_128 = s_User_name__807b0b2c[8];
  local_127 = s_User_name__807b0b2c[9];
  local_126 = s_User_name__807b0b2c[10];
  local_29 = param_2;
  iVar1 = FUN_805e5490(local_130);
  iVar2 = FUN_800e8f04();
  if (iVar2 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_120,0xf0);
      FUN_805f2cf0(auStack_120,s_Port__s__Failed_to_send_EAP_ReqI_807b0b38,
                   &DAT_8098ecfa + (uint)param_1 * 6);
      FUN_802923d0(8,auStack_120);
    }
    FUN_8032734c(0,0);
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    puVar7 = (undefined1 *)(iVar2 + *(int *)(iVar2 + 0xbc));
    FUN_804045d0(puVar7 + 6);
    piVar6 = param_3 + 3;
    if (((param_3 == (int *)0x0) || (iVar4 = FUN_805e4e60(piVar6,&DAT_806b1850,6), iVar4 == 0)) ||
       ((*(byte *)(*param_3 + 0xce) < 2 && ((*(uint *)(*param_3 + 0xd4) & 0x10000000) == 0)))) {
      piVar6 = (int *)&DAT_806dff58;
    }
    FUN_805e4eb0(puVar7,piVar6,6);
    puVar7[0xc] = 0x88;
    puVar7[0xd] = 0x8e;
    puVar7[0xe] = 1;
    puVar7[0xf] = 0;
    uVar5 = iVar1 + 5U & 0xffff;
    puVar7[0x10] = (char)(uVar5 >> 8);
    puVar7[0x11] = (char)uVar5;
    puVar7[0x12] = 1;
    puVar7[0x13] = local_29;
    puVar7[0x14] = (char)((ushort)*(undefined2 *)(puVar7 + 0x10) >> 8);
    puVar7[0x15] = (char)*(undefined2 *)(puVar7 + 0x10);
    puVar7[0x16] = 1;
    if (iVar1 != 0) {
      FUN_805e4eb0(puVar7 + 0x17,local_130,iVar1);
    }
    *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + *(ushort *)(puVar7 + 0x14) + 0x12;
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_120,0xf0);
      FUN_805f2cf0(auStack_120,s_Port__s__Snd_EAP_ReqID__EAP_ID___807b0b70,
                   &DAT_8098ecfa + (uint)param_1 * 6,local_29,*puVar7,puVar7[1],puVar7[2],puVar7[3],
                   puVar7[4],puVar7[5]);
      FUN_802923d0(8,auStack_120);
    }
    FUN_8032734c(0,0);
    FUN_802832a8(iVar2,param_1);
    *(int *)(*param_3 + 100) = *(int *)(*param_3 + 100) + 1;
    uVar3 = 1;
    *(int *)(*param_3 + 0x78) = *(int *)(*param_3 + 0x78) + 1;
  }
  return uVar3;
}


/* 0x802872e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802872e4(ushort param_1,undefined1 param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_118 [240];

  iVar1 = FUN_800e8f04();
  if (iVar1 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      FUN_805f2cf0(auStack_118,s_Port__s__Failed_to_send_EAP_Succ_807b0bb4,
                   &DAT_8098ecfa + (uint)param_1 * 6);
      FUN_802923d0(8,auStack_118);
    }
    FUN_8032734c(0,0);
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    puVar6 = (undefined1 *)(iVar1 + *(int *)(iVar1 + 0xbc));
    FUN_804045d0(puVar6 + 6);
    piVar4 = param_3 + 3;
    if (((param_3 == (int *)0x0) || (iVar3 = FUN_805e4e60(piVar4,&DAT_806b1850,6), iVar3 == 0)) ||
       ((*(byte *)(*param_3 + 0xce) < 2 && ((*(uint *)(*param_3 + 0xd4) & 0x10000000) == 0)))) {
      piVar4 = (int *)&DAT_806dff58;
    }
    FUN_805e4eb0(puVar6,piVar4,6);
    puVar6[0xc] = 0x88;
    puVar6[0xd] = 0x8e;
    puVar6[0xe] = 1;
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
    puVar6[0x11] = 4;
    puVar6[0x12] = param_4;
    puVar6[0x13] = param_2;
    puVar6[0x14] = (char)((ushort)*(undefined2 *)(puVar6 + 0x10) >> 8);
    puVar6[0x15] = (char)*(undefined2 *)(puVar6 + 0x10);
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + 0x16;
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      pcVar5 = &DAT_807b0c3c;
      if (param_4 == '\x03') {
        pcVar5 = s_Success_807b0c34;
      }
      FUN_805f2cf0(auStack_118,s_Port__s__Snd_EAP__s__EAP_ID__d__t_807b0bf0,
                   &DAT_8098ecfa + (uint)param_1 * 6,pcVar5,param_2,*puVar6,puVar6[1],puVar6[2],
                   puVar6[3],puVar6[4],puVar6[5]);
      FUN_802923d0(8,auStack_118);
    }
    FUN_8032734c(0,0);
    FUN_802832a8(iVar1,param_1);
    uVar2 = 1;
    *(int *)(*param_3 + 100) = *(int *)(*param_3 + 100) + 1;
  }
  return uVar2;
}


/* 0x802875b8 */

undefined4 FUN_802875b8(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_802872e4(param_1,param_2,param_3,3);
  return 1;
}


/* 0x802875e0 */

undefined4 FUN_802875e0(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_802872e4(param_1,param_2,param_3,4);
  return 1;
}


/* 0x80287608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80287608(ushort param_1,undefined1 param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 auStack_128 [246];
  ushort local_32;
  int *local_2c;

  local_32 = param_1;
  local_2c = param_4;
  iVar2 = FUN_800e8f04();
  if (iVar2 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_128,0xf0);
      FUN_805f2cf0(auStack_128,s_Port__s__Failed_to_send_EAP_Req__807b0c44,
                   &DAT_8098ecfa + (uint)local_32 * 6);
      FUN_802923d0(8,auStack_128);
    }
    FUN_8032734c(0,0);
    return 0;
  }
  *(undefined4 *)(iVar2 + 0xbc) = 0x134;
  puVar11 = (undefined1 *)(iVar2 + *(int *)(iVar2 + 0xbc));
  puVar14 = puVar11 + 0x16;
  FUN_804045d0(puVar11 + 6);
  piVar9 = local_2c + 3;
  if (((local_2c == (int *)0x0) || (iVar3 = FUN_805e4e60(piVar9,&DAT_806b1850,6), iVar3 == 0)) ||
     ((*(byte *)(*local_2c + 0xce) < 2 && ((*(uint *)(*local_2c + 0xd4) & 0x10000000) == 0)))) {
    piVar9 = (int *)&DAT_806dff58;
  }
  FUN_805e4eb0(puVar11,piVar9,6);
  puVar11[0xc] = 0x88;
  puVar11[0xd] = 0x8e;
  puVar11[0xe] = 1;
  puVar11[0xf] = 0;
  puVar11[0x12] = 1;
  puVar11[0x13] = param_2;
  puVar11[0x10] = 0;
  puVar11[0x11] = 5;
  puVar4 = (undefined4 *)FUN_800ece90(param_3,8);
  switch(*puVar4) {
  case 1:
    uVar5 = FUN_800ece90(param_3,2);
    iVar3 = FUN_805e5490(uVar5);
    uVar12 = iVar3 + 5U & 0xffff;
    puVar11[0x10] = (char)(uVar12 >> 8);
    puVar11[0x11] = (char)uVar12;
    puVar11[0x14] = (char)((ushort)*(undefined2 *)(puVar11 + 0x10) >> 8);
    puVar11[0x15] = (char)*(undefined2 *)(puVar11 + 0x10);
    *puVar14 = 1;
    if (iVar3 != 0) {
      FUN_805e4eb0(puVar11 + 0x17,uVar5);
    }
    if ((*(int *)(_DAT_809d75ac + 0x1d0) == 0) || (_DAT_809d75a0 == 0)) break;
    FUN_80604a5c(auStack_128,0xf0);
    param_2 = puVar11[0x13];
    uVar15 = *puVar11;
    uVar16 = puVar11[1];
    uVar17 = puVar11[2];
    uVar18 = puVar11[3];
    uVar19 = puVar11[4];
    pcVar10 = s_Port__s__Snd_EAP_ReqID__EAP_ID___807b0c78;
    goto LAB_80287c40;
  case 2:
    uVar5 = FUN_800ece90(param_3,2);
    iVar3 = FUN_805e5490(uVar5);
    uVar12 = iVar3 + 5U & 0xffff;
    puVar11[0x10] = (char)(uVar12 >> 8);
    puVar11[0x11] = (char)uVar12;
    puVar11[0x14] = (char)((ushort)*(undefined2 *)(puVar11 + 0x10) >> 8);
    puVar11[0x15] = (char)*(undefined2 *)(puVar11 + 0x10);
    *puVar14 = 6;
    if (iVar3 != 0) {
      FUN_805e4eb0(puVar11 + 0x17,uVar5);
    }
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_128,0xf0);
      uVar15 = *puVar11;
      uVar16 = puVar11[1];
      uVar17 = puVar11[2];
      uVar18 = puVar11[3];
      uVar19 = puVar11[4];
      pcVar10 = s_Port__s__Snd_EAP_GTC_passwd_req___807b0cbc;
      goto LAB_80287c40;
    }
    break;
  case 3:
    iVar3 = FUN_800ece90(param_3,2);
    puVar6 = (uint *)FUN_800ece90(param_3,6);
    uVar12 = *puVar6;
    goto LAB_80287a3c;
  default:
    goto switchD_802877cc_caseD_4;
  case 5:
    iVar3 = FUN_800ece90(param_3,2);
    if (*(int *)(iVar3 + 0x14) == 0) {
LAB_80287bb0:
      FUN_800e8ac4(iVar2);
      return 0;
    }
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x14) + 2);
    puVar11[0x10] = (char)((ushort)uVar1 >> 8);
    puVar11[0x11] = (char)uVar1;
    if (0x5d8 < *(ushort *)(puVar11 + 0x10)) goto LAB_80287bb0;
    FUN_805e4eb0(puVar11 + 0x12,*(undefined4 *)(iVar3 + 0x14),*(undefined2 *)(puVar11 + 0x10));
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_128,0xf0);
      param_2 = puVar11[0x13];
      uVar15 = *puVar11;
      uVar16 = puVar11[1];
      uVar17 = puVar11[2];
      uVar18 = puVar11[3];
      uVar19 = puVar11[4];
      pcVar10 = s_Port__s__Snd_EAP_from_auth_serve_807b0d5c;
      goto LAB_80287c40;
    }
    break;
  case 6:
    iVar3 = FUN_800ece90(param_3,2);
    *(undefined1 *)(iVar3 + 0x10c) = 0x10;
    uVar12 = (uint)*(byte *)(iVar3 + 0x10c);
    iVar3 = iVar3 + 0x10d;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        uVar7 = uVar8 & 0xff;
        uVar8 = uVar8 + 1;
        DAT_807af000 = DAT_807af000 * 0x41c64e6d + 0x3039 & 0x7fffffff;
        *(char *)(iVar3 + uVar7) = (char)DAT_807af000;
      } while ((uVar8 & 0xff) < uVar12);
    }
LAB_80287a3c:
    puVar11[0x17] = (char)uVar12;
    FUN_805e4eb0(puVar11 + 0x18,iVar3,uVar12 & 0xff);
    iVar13 = 0;
    iVar3 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807b0d0c);
    if (iVar3 != 0) {
      FUN_805e52d0(puVar14 + (uVar12 & 0xff) + 2,iVar3);
      iVar13 = FUN_805e5490(iVar3);
    }
    uVar12 = (uVar12 & 0xff) + iVar13 + 6 & 0xffff;
    puVar11[0x10] = (char)(uVar12 >> 8);
    puVar11[0x11] = (char)uVar12;
    puVar11[0x14] = (char)((ushort)*(undefined2 *)(puVar11 + 0x10) >> 8);
    puVar11[0x15] = (char)*(undefined2 *)(puVar11 + 0x10);
    *puVar14 = 4;
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_128,0xf0);
      param_2 = puVar11[0x13];
      uVar15 = *puVar11;
      uVar16 = puVar11[1];
      uVar17 = puVar11[2];
      uVar18 = puVar11[3];
      uVar19 = puVar11[4];
      pcVar10 = s_Port__s__Snd_EAP_MD5_challenge___807b0d10;
LAB_80287c40:
      FUN_805f2cf0(auStack_128,pcVar10,&DAT_8098ecfa + (uint)local_32 * 6,param_2,uVar15,uVar16,
                   uVar17,uVar18,uVar19,puVar11[5]);
      FUN_802923d0(8,auStack_128);
    }
  }
  FUN_8032734c(0,0);
switchD_802877cc_caseD_4:
  *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + *(ushort *)(puVar11 + 0x10) + 0x12;
  FUN_802832a8(iVar2,local_32);
  *(int *)(*local_2c + 100) = *(int *)(*local_2c + 100) + 1;
  *(int *)(*local_2c + 0x7c) = *(int *)(*local_2c + 0x7c) + 1;
  return 1;
}


/* 0x80287d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80287d10(ushort param_1,undefined1 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 auStack_120 [246];
  ushort local_2a;

  local_2a = param_1;
  iVar1 = FUN_800e8f04();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0xbc) = 0x134;
      puVar6 = (undefined1 *)(iVar1 + *(int *)(iVar1 + 0xbc));
      FUN_804045d0(puVar6 + 6);
      piVar5 = param_4 + 3;
      if (((param_4 == (int *)0x0) || (iVar3 = FUN_805e4e60(piVar5,&DAT_806b1850,6), iVar3 == 0)) ||
         ((*(byte *)(*param_4 + 0xce) < 2 && ((*(uint *)(*param_4 + 0xd4) & 0x10000000) == 0)))) {
        piVar5 = (int *)&DAT_806dff58;
      }
      FUN_805e4eb0(puVar6,piVar5,6);
      puVar6[0xc] = 0x88;
      puVar6[0xd] = 0x8e;
      puVar6[0xe] = 1;
      puVar6[0xf] = 0;
      puVar6[0x12] = 1;
      puVar6[0x13] = param_2;
      puVar6[0x10] = 0;
      puVar6[0x11] = 5;
      iVar3 = FUN_805e5490(param_3);
      uVar4 = iVar3 + 5U & 0xffff;
      puVar6[0x10] = (char)(uVar4 >> 8);
      puVar6[0x11] = (char)uVar4;
      puVar6[0x14] = (char)((ushort)*(undefined2 *)(puVar6 + 0x10) >> 8);
      puVar6[0x15] = (char)*(undefined2 *)(puVar6 + 0x10);
      puVar6[0x16] = 2;
      if (iVar3 != 0) {
        FUN_805e4eb0(puVar6 + 0x17,param_3);
      }
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_120,0xf0);
        FUN_805f2cf0(auStack_120,s_Port__s__Snd_EAP_notify__EAP_ID__807b0dac,
                     &DAT_8098ecfa + (uint)local_2a * 6,param_2,*puVar6,puVar6[1],puVar6[2],
                     puVar6[3],puVar6[4],puVar6[5]);
        FUN_802923d0(8,auStack_120);
      }
      FUN_8032734c(0,0);
      *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + *(ushort *)(puVar6 + 0x10) + 0x12;
      FUN_802832a8(iVar1,local_2a);
      uVar2 = 1;
      *(int *)(*param_4 + 100) = *(int *)(*param_4 + 100) + 1;
    }
  }
  return uVar2;
}


/* 0x80287fbc */

void FUN_80287fbc(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  short sVar2;
  ushort uVar3;

  uVar1 = FUN_800b4bf8(param_1);
  sVar2 = FUN_800addbc(uVar1);
  if (sVar2 != 0) {
    uVar1 = FUN_800b4bf8(param_1);
    uVar3 = FUN_800addbc(uVar1);
    if (uVar3 < 0x41) {
      FUN_80404704(1,param_2);
      return;
    }
  }
  FUN_804045d0(param_2);
  return;
}


/* 0x80288040 */

bool FUN_80288040(undefined2 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    iVar2 = iVar1 + *(int *)(iVar1 + 0xbc);
    FUN_80287fbc(param_1,iVar2 + 6);
    FUN_805e4eb0(iVar2,&DAT_806dff58,6);
    *(undefined1 *)(iVar2 + 0xc) = 0x88;
    *(undefined1 *)(iVar2 + 0xd) = 0x8e;
    *(undefined1 *)(iVar2 + 0xe) = 1;
    *(undefined1 *)(iVar2 + 0xf) = 1;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x11) = 0;
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + 0x12;
    FUN_802832a8(iVar1,param_1);
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
  }
  return iVar1 != 0;
}


/* 0x80288144 */

bool FUN_80288144(undefined2 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    iVar2 = iVar1 + *(int *)(iVar1 + 0xbc);
    FUN_80287fbc(param_1,iVar2 + 6);
    FUN_805e4eb0(iVar2,&DAT_806dff58,6);
    *(undefined1 *)(iVar2 + 0xc) = 0x88;
    *(undefined1 *)(iVar2 + 0xd) = 0x8e;
    *(undefined1 *)(iVar2 + 0xe) = 1;
    *(undefined1 *)(iVar2 + 0xf) = 2;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x11) = 0;
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + 0x12;
    FUN_802832a8(iVar1,param_1);
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
    *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x48) + 1;
  }
  return iVar1 != 0;
}


/* 0x8028824c */

undefined4 FUN_8028824c(undefined2 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar1 = FUN_800e8f04();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((param_2 == param_3) && (*(int *)(param_4 + 0x70) != 0)) {
      iVar1 = FUN_80283020(*(undefined4 *)(param_4 + 0x70),iVar1);
    }
    else {
      *(undefined4 *)(iVar1 + 0xbc) = 0x134;
      iVar5 = iVar1 + *(int *)(iVar1 + 0xbc);
      FUN_80287fbc(param_1,iVar5 + 6);
      FUN_805e4eb0(iVar5,&DAT_806dff58,6);
      *(undefined1 *)(iVar5 + 0xc) = 0x88;
      *(undefined1 *)(iVar5 + 0xd) = 0x8e;
      *(undefined1 *)(iVar5 + 0xe) = 1;
      *(undefined1 *)(iVar5 + 0xf) = 0;
      iVar3 = FUN_805e5490(param_4 + 0x74);
      if (iVar3 != 0) {
        FUN_805e52d0(iVar5 + 0x17,param_4 + 0x74);
      }
      *(undefined1 *)(iVar5 + 0x16) = 1;
      iVar3 = FUN_805e5490(iVar5 + 0x17);
      uVar4 = iVar3 + 5U & 0xffff;
      *(char *)(iVar5 + 0x10) = (char)(uVar4 >> 8);
      *(char *)(iVar5 + 0x11) = (char)uVar4;
      *(char *)(iVar5 + 0x14) = (char)((ushort)*(undefined2 *)(iVar5 + 0x10) >> 8);
      *(char *)(iVar5 + 0x15) = (char)*(undefined2 *)(iVar5 + 0x10);
      *(undefined1 *)(iVar5 + 0x12) = 2;
      *(char *)(iVar5 + 0x13) = (char)param_2;
      *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + *(ushort *)(iVar5 + 0x14) + 0x12;
      *(undefined4 *)(iVar1 + 0xe0) = 1;
      *(undefined4 *)(iVar1 + 0xe4) = 0x888e;
      if (*(int *)(param_4 + 0x70) != 0) {
        FUN_80282f28(*(undefined4 *)(param_4 + 0x70));
        *(undefined4 *)(param_4 + 0x70) = 0;
      }
      uVar2 = FUN_80282f4c(iVar1);
      *(undefined4 *)(param_4 + 0x70) = uVar2;
    }
    FUN_802832a8(iVar1,param_1);
    *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
    uVar2 = 1;
    *(int *)(param_4 + 0x4c) = *(int *)(param_4 + 0x4c) + 1;
  }
  return uVar2;
}


/* 0x80288450 */

undefined4 FUN_80288450(undefined2 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined1 auStack_b8 [88];
  undefined1 auStack_60 [22];
  undefined2 local_4a;
  char *local_44;
  uint local_3c;
  int local_34;
  int local_2c;

  pcVar12 = (char *)0x0;
  local_4a = param_1;
  iVar2 = FUN_800e8f04();
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((param_2 == param_3) && (*(int *)(param_4 + 0x70) != 0)) {
      FUN_80283020(*(undefined4 *)(param_4 + 0x70),iVar2);
    }
    else {
      *(undefined4 *)(iVar2 + 0xbc) = 0x134;
      iVar8 = iVar2 + *(int *)(iVar2 + 0xbc);
      FUN_80287fbc(local_4a,iVar8 + 6);
      FUN_805e4eb0(iVar8,&DAT_806dff58,6);
      *(undefined1 *)(iVar8 + 0xc) = 0x88;
      *(undefined1 *)(iVar8 + 0xd) = 0x8e;
      *(undefined1 *)(iVar8 + 0xe) = 1;
      *(undefined1 *)(iVar8 + 0xf) = 0;
      puVar10 = (undefined1 *)(iVar8 + 0x16);
      if ((*(int *)(param_4 + 0x6c) != 0) && (*(int *)(*(int *)(param_4 + 0x6c) + 0x14) != 0)) {
        pcVar12 = (char *)(*(int *)(*(int *)(param_4 + 0x6c) + 0x14) + 4);
      }
      if (pcVar12 == (char *)0x0) {
        return 0;
      }
      *(undefined1 *)(iVar8 + 0x12) = 2;
      *(char *)(iVar8 + 0x13) = (char)param_2;
      if (*pcVar12 == '\x04') {
        local_34 = iVar8 + 0x18;
        local_2c = iVar8 + 0x28;
        iVar13 = 0;
        iVar11 = 0;
        local_3c = (uint)(byte)pcVar12[1];
        iVar7 = local_3c + 2;
        uVar1 = *(ushort *)(*(int *)(*(int *)(param_4 + 0x6c) + 0x14) + 2);
        *puVar10 = 4;
        *(undefined1 *)(iVar8 + 0x17) = 0x10;
        iVar6 = uVar1 - local_3c;
        iVar9 = param_4;
        local_44 = pcVar12 + 2;
        do {
          if (((*(int *)(iVar9 + 0xf8) != 0) && (iVar6 != 6)) &&
             (iVar4 = FUN_805e5520(pcVar12 + iVar7,*(undefined4 *)(iVar9 + 0xf8),0x40), iVar4 == 0))
          {
            iVar13 = *(int *)(iVar9 + 0xf8) + 0x41;
            break;
          }
          iVar11 = iVar11 + 1;
          iVar9 = iVar9 + 4;
        } while (iVar11 < 1);
        if (iVar13 == 0) {
          iVar13 = param_4 + 0xb5;
        }
        FUN_805e7170(auStack_b8);
        FUN_805e71ac(auStack_b8,iVar8 + 0x13,1);
        uVar3 = FUN_805e5490(iVar13);
        FUN_805e71ac(auStack_b8,iVar13,uVar3);
        FUN_805e71ac(auStack_b8,local_44,local_3c);
        FUN_805e736c(auStack_b8);
        FUN_805e4eb0(local_34,auStack_60,0x10);
        FUN_805e52d0(local_2c,param_4 + 0x74);
        iVar9 = FUN_805e5490(local_2c);
        uVar5 = iVar9 + 0x16U & 0xffff;
        *(char *)(iVar8 + 0x10) = (char)(uVar5 >> 8);
      }
      else if (*pcVar12 == '\x02') {
        *puVar10 = 2;
        *(undefined1 *)(iVar8 + 0x10) = 0;
        uVar5 = 5;
      }
      else {
        *puVar10 = 3;
        *(undefined1 *)(iVar8 + 0x17) = 4;
        *(undefined1 *)(iVar8 + 0x10) = 0;
        uVar5 = 6;
      }
      *(char *)(iVar8 + 0x11) = (char)uVar5;
      *(char *)(iVar8 + 0x14) = (char)((ushort)*(undefined2 *)(iVar8 + 0x10) >> 8);
      *(char *)(iVar8 + 0x15) = (char)*(undefined2 *)(iVar8 + 0x10);
      *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + *(ushort *)(iVar8 + 0x14) + 0x12;
      *(undefined4 *)(iVar2 + 0xe0) = 1;
      *(undefined4 *)(iVar2 + 0xe4) = 0x888e;
      if (*(int *)(param_4 + 0x70) != 0) {
        FUN_80282f28(*(undefined4 *)(param_4 + 0x70));
        *(undefined4 *)(param_4 + 0x70) = 0;
      }
      uVar3 = FUN_80282f4c(iVar2);
      *(undefined4 *)(param_4 + 0x70) = uVar3;
    }
    FUN_802832a8(iVar2,local_4a);
    *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
    uVar3 = 1;
    *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
  }
  return uVar3;
}


/* 0x802887e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802887e0(ushort param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_100 [240];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  iVar1 = FUN_80286424((uint)param_1);
  if (iVar1 != 0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_Port__s__Connection_detected_807b0e00,
                   &DAT_8098ecfa + (uint)param_1 * 6);
      FUN_802923d0(8,auStack_100);
    }
    FUN_8032734c(0,0);
    puVar3 = *(undefined4 **)((uint)param_1 * 4 + -0x7f62b820);
    *(byte *)(puVar3 + 0x35) = *(byte *)(puVar3 + 0x35) | 2;
    iVar1 = 0;
    if ((puVar3[0x35] & 0x1000000) == 0) {
      FUN_80283a54((uint)param_1,&DAT_806dff58,1);
      iVar1 = 0;
    }
    while (iVar1 = FUN_800e9be8(iVar1,*puVar3), iVar1 != 0) {
      FUN_8028b180(param_1,iVar1);
    }
    FUN_80283e18(param_1);
  }
  uVar2 = (uint)param_1;
  FUN_80621a38(DAT_806e098c);
  iVar1 = FUN_80286470(uVar2);
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(uVar2 * 4 + -0x7f62b8f0) + 0x38) = 1;
  }
  FUN_8028b27c(uVar2);
  FUN_802863d4();
  return;
}


/* 0x80288970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80288970(ushort param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_100 [240];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  iVar1 = FUN_80286424((uint)param_1);
  if (iVar1 != 0) {
    if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_Port__s__Connection_terminated_807b0e20,
                   &DAT_8098ecfa + (uint)param_1 * 6);
      FUN_802923d0(8,auStack_100);
    }
    FUN_8032734c(0,0);
    puVar4 = *(undefined4 **)((uint)param_1 * 4 + -0x7f62b820);
    iVar1 = 0;
    while (iVar1 = FUN_800e9be8(iVar1,*puVar4), iVar1 != 0) {
      iVar2 = FUN_805e4e60(iVar1 + 0xc,&DAT_806b1850,6);
      if (iVar2 == 0) {
        FUN_8028b180(param_1,iVar1);
      }
      else {
        FUN_80283c10(param_1,iVar1,1);
      }
    }
    FUN_80283e18(param_1);
    FUN_80290440(param_1);
    *(byte *)(puVar4 + 0x35) = *(byte *)(puVar4 + 0x35) & 0xfd;
  }
  uVar3 = (uint)param_1;
  FUN_80621a38(DAT_806e098c);
  iVar1 = FUN_80286470(uVar3);
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(uVar3 * 4 + -0x7f62b8f0) + 0x38) = 0;
  }
  FUN_8028b27c(uVar3);
  FUN_802863d4();
  return;
}


/* 0x80288b10 */

/* WARNING: Removing unreachable block (ram,0x80288cf8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80288b10(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [80];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  DAT_807af034 = DAT_807af034 + -1;
  if (DAT_807af034 == 0) {
    DAT_807af034 = 0x3c;
    if (DAT_807af04c == 0) {
      DAT_807af040 = 1;
      DAT_807af038 = 1;
      DAT_807af048 = DAT_807af048 & 0xfffffffe;
    }
    else {
      DAT_807af038 = DAT_807af038 - 1;
      if ((DAT_807af038 == 0) || ((DAT_807af048 & 1) == 0)) {
        FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_809691bc + 4),DAT_807af04c,DAT_807af040 * 0x3c)
        ;
        FUN_800cfcf0(0x1ab,auStack_68);
        DAT_807af04c = 0;
        DAT_807af040 = DAT_807af040 << 1;
        if (0xb4 < DAT_807af040) {
          DAT_807af040 = 0xb4;
        }
        DAT_807af038 = DAT_807af040;
      }
      DAT_807af048 = DAT_807af048 | 1;
    }
    if (DAT_807af050 == 0) {
      DAT_807af044 = 1;
      DAT_807af03c = 1;
      DAT_807af048 = DAT_807af048 & 0xfffffffd;
    }
    else {
      DAT_807af03c = DAT_807af03c - 1;
      if ((DAT_807af03c == 0) || ((DAT_807af048 & 2) == 0)) {
        FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_809691c0 + 4),DAT_807af050,DAT_807af044 * 0x3c)
        ;
        FUN_800cfcf0(0x1ac,auStack_68);
        DAT_807af050 = 0;
        DAT_807af044 = DAT_807af044 << 1;
        if (0xb4 < DAT_807af044) {
          DAT_807af044 = 0xb4;
        }
        DAT_807af03c = DAT_807af044;
      }
      DAT_807af048 = DAT_807af048 | 2;
    }
  }
  uVar5 = 1;
  uVar4 = 1;
  do {
    iVar2 = FUN_80286424(uVar4);
    if (iVar2 != 0) {
      piVar3 = (int *)0x0;
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = (&DAT_807af018)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      puVar6 = *(undefined4 **)((uint)uVar5 * 4 + -0x7f62b820);
      while (piVar3 = (int *)FUN_800e9be8(piVar3,*puVar6), piVar3 != (int *)0x0) {
        if ((piVar3[0x5d] & 0x100000U) == 0) {
          if ((piVar3[5] != 0) && (piVar3[5] = piVar3[5] + -1, piVar3[5] == 0)) {
            uVar4 = 1;
          }
          if ((piVar3[8] != 0) && (piVar3[8] = piVar3[8] + -1, piVar3[8] == 0)) {
            uVar4 = 1;
          }
          if ((piVar3[10] != 0) && (piVar3[10] = piVar3[10] + -1, piVar3[10] == 0)) {
            uVar4 = 1;
          }
          if ((piVar3[0xc] != 0) && (piVar3[0xc] = piVar3[0xc] + -1, piVar3[0xc] == 0)) {
            uVar4 = 1;
          }
          if (*(char *)((int)piVar3 + 0x171) != '\0') {
            *(char *)((int)piVar3 + 0x171) = *(char *)((int)piVar3 + 0x171) + -1;
          }
          iVar2 = FUN_805e4e60(piVar3 + 3,&DAT_806b1850,6);
          if ((((iVar2 != 0) && ((piVar3[0x5d] & 0x200000U) == 0)) &&
              ((piVar3[0x5d] & 0x400000U) == 0)) &&
             ((*(char *)((int)piVar3 + 0x171) == '\0' && (*(short *)(*piVar3 + 0xc6) != 0)))) {
            uVar4 = 1;
          }
          if (uVar4 != 0) {
            FUN_8028b180(uVar5,piVar3);
          }
        }
      }
      FUN_80283e18(uVar5);
    }
    uVar4 = (uint)uVar5;
    if (uVar4 != 0 && uVar4 < 0x61) {
      (&DAT_807af018)[uVar4 - 1 >> 5] = (&DAT_807af018)[uVar4 - 1 >> 5] & ~(1 << (uVar4 - 1 & 0x1f))
      ;
    }
    uVar5 = uVar5 + 1;
    uVar4 = (uint)uVar5;
  } while (uVar5 < 0x31);
  uVar5 = 1;
  FUN_80621a38(DAT_806e098c);
  do {
    bVar1 = false;
    iVar2 = FUN_80286470((uint)uVar5);
    if (iVar2 != 0) {
      iVar2 = *(int *)((uint)uVar5 * 4 + -0x7f62b8f0);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
        bVar1 = *(int *)(iVar2 + 0x2c) == 0;
      }
      if ((*(int *)(iVar2 + 0x30) != 0) &&
         (*(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1, *(int *)(iVar2 + 0x30) == 0)) {
        bVar1 = true;
      }
      if ((*(int *)(iVar2 + 0x34) != 0) &&
         (*(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1, *(int *)(iVar2 + 0x34) == 0)) {
        bVar1 = true;
      }
    }
    uVar4 = (uint)uVar5;
    if (uVar4 == 0 || 0x60 < uVar4) {
      uVar4 = 0;
    }
    else {
      uVar4 = (&DAT_807af024)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar4 != 0) {
      bVar1 = true;
    }
    uVar4 = (uint)uVar5;
    if (bVar1) {
      FUN_8028b27c(uVar4);
      if (uVar4 != 0 && uVar4 < 0x61) {
        (&DAT_807af024)[uVar4 - 1 >> 5] =
             (&DAT_807af024)[uVar4 - 1 >> 5] & ~(1 << (uVar4 - 1 & 0x1f));
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x31);
  FUN_802863d4();
  return;
}


/* 0x802890cc */

void FUN_802890cc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  FUN_80621c94(DAT_806e098c,0xffffffff);
  uVar2 = 1;
  FUN_802863fc();
  do {
    iVar1 = FUN_80286424(uVar2);
    if (iVar1 != 0) {
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&DAT_807af018)[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
      }
      iVar1 = 0;
      if (uVar2 != 0) {
        uVar2 = (uint)uVar4;
        while (iVar1 = FUN_800e9be8(iVar1,**(undefined4 **)(uVar2 * 4 + -0x7f62b820)), iVar1 != 0) {
          FUN_8028b180(uVar2,iVar1);
        }
        FUN_80283e18(uVar2);
      }
    }
    uVar2 = (uint)uVar4;
    if (uVar2 != 0 && uVar2 < 0x61) {
      (&DAT_807af018)[uVar2 - 1 >> 5] = (&DAT_807af018)[uVar2 - 1 >> 5] & ~(1 << (uVar2 - 1 & 0x1f))
      ;
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x31);
  uVar4 = 1;
  FUN_80621a38(DAT_806e098c);
  uVar2 = 1;
  while( true ) {
    iVar1 = FUN_80286470(uVar2);
    if (iVar1 != 0) {
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&DAT_807af024)[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
      }
      uVar3 = (uint)uVar4;
      if (uVar2 != 0) {
        FUN_8028b27c(uVar3);
        if (uVar3 != 0 && uVar3 < 0x61) {
          (&DAT_807af024)[uVar3 - 1 >> 5] =
               (&DAT_807af024)[uVar3 - 1 >> 5] & ~(1 << (uVar3 - 1 & 0x1f));
        }
      }
    }
    uVar4 = uVar4 + 1;
    if (0x30 < uVar4) break;
    uVar2 = (uint)uVar4;
  }
  FUN_802863d4();
  return;
}


/* 0x80289358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80289358(ushort param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_110 [240];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  uVar7 = (uint)param_1;
  FUN_802863fc();
  iVar1 = FUN_80286424(uVar7);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_800ece90(param_2,3);
    iVar1 = 0;
    uVar5 = *puVar2;
    do {
      iVar1 = FUN_800e9be8(iVar1,**(undefined4 **)(uVar7 * 4 + -0x7f62b820));
      if (iVar1 == 0) goto LAB_8028962c;
    } while ((uint)*(byte *)(iVar1 + 0x16c) != (uVar5 >> 0x10 & 0xff));
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0x170) & 0x1c00) != 0x800) {
        FUN_802830a0(param_2);
        FUN_802863d4();
        FUN_80621a38(DAT_806e098c);
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          FUN_805f2cf0(auStack_110,s_Port__s__Ignore_auth_server_msg__807b0e40,
                       &DAT_8098ecfa + uVar7 * 6);
          FUN_802923d0(8,auStack_110);
        }
        FUN_8032734c(0,0);
        return;
      }
      *(char *)(iVar1 + 0x16e) = *(char *)(iVar1 + 0x16d) + '\x01';
      piVar3 = (int *)FUN_800ece90(param_2,8);
      if ((*piVar3 == 5) && (iVar4 = FUN_800ece90(param_2,2), *(int *)(iVar4 + 0x14) != 0)) {
        *(undefined1 *)(iVar1 + 0x16e) = *(undefined1 *)(*(int *)(iVar4 + 0x14) + 1);
      }
      puVar2 = (uint *)FUN_800ece90(param_2,4);
      if (*puVar2 < 4) {
        *(byte *)(iVar1 + 0x174) = *(byte *)(iVar1 + 0x174) | 2;
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar6 = s_Port__s__Auth_server_msg__authen_807b0e84;
LAB_802895b4:
          FUN_805f2cf0(auStack_110,pcVar6,&DAT_8098ecfa + (uint)param_1 * 6);
          FUN_802923d0(8,auStack_110);
        }
      }
      else {
        *(byte *)(iVar1 + 0x174) = *(byte *)(iVar1 + 0x174) | 1;
        FUN_8032734c(0x16,0);
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar6 = s_Port__s__Auth_server_msg__authen_807b0eb8;
          goto LAB_802895b4;
        }
      }
      FUN_8032734c(0,0);
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_802830a0(*(undefined4 *)(iVar1 + 8));
      }
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(undefined4 *)(iVar1 + 0x160) = 0;
      FUN_8028b180(param_1);
      FUN_80283e18(param_1);
      goto LAB_80289634;
    }
  }
LAB_8028962c:
  FUN_802830a0(param_2);
LAB_80289634:
  FUN_802863d4();
  FUN_80621a38(DAT_806e098c);
  return;
}


/* 0x80289674 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80289674(ushort param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_110 [240];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  uVar8 = (uint)param_1;
  FUN_802863fc();
  iVar1 = FUN_80286424(uVar8);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_800ece90(param_2,3);
    iVar1 = 0;
    uVar6 = *puVar2;
    do {
      iVar1 = FUN_800e9be8(iVar1,**(undefined4 **)(uVar8 * 4 + -0x7f62b820));
      if (iVar1 == 0) goto LAB_80289a10;
    } while ((uint)*(byte *)(iVar1 + 0x16c) != (uVar6 >> 0x10 & 0xff));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x160) == 0) {
        FUN_802830a0(param_2);
        FUN_802863d4();
        FUN_80621a38(DAT_806e098c);
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          FUN_805f2cf0(auStack_110,s_Port__s__Ignore_auth_server_msg__807b0ee8,
                       &DAT_8098ecfa + uVar8 * 6);
          FUN_802923d0(8,auStack_110);
        }
        FUN_8032734c(0,0);
        return;
      }
      *(byte *)(iVar1 + 0x175) = *(byte *)(iVar1 + 0x175) | 0x80;
      *(char *)(iVar1 + 0x16e) = *(char *)(iVar1 + 0x16d) + '\x01';
      piVar3 = (int *)FUN_800ece90(param_2,8);
      iVar9 = *piVar3;
      puVar4 = (undefined4 *)FUN_800ece90(param_2,3);
      if (iVar9 == 3) {
        *(char *)(iVar1 + 0x16e) = (char)((uint)*puVar4 >> 0x18);
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar7 = s_Port__s__Auth_server_requested_C_807b0f1c;
          goto LAB_80289978;
        }
      }
      else if (iVar9 == 4) {
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar7 = s_Port__s__Auth_server_requested_E_807b0f60;
          goto LAB_80289978;
        }
      }
      else if (iVar9 == 5) {
        iVar5 = FUN_800ece90(param_2,2);
        if (*(int *)(iVar5 + 0x14) != 0) {
          *(undefined1 *)(iVar1 + 0x16e) = *(undefined1 *)(*(int *)(iVar5 + 0x14) + 1);
        }
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar7 = s_Port__s__Auth_server_requested_E_807b0fa8;
          goto LAB_80289978;
        }
      }
      else if (iVar9 == 6) {
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          pcVar7 = s_Port__s__Auth_server_requested_C_807b0fe8;
LAB_80289978:
          FUN_805f2cf0(auStack_110,pcVar7,&DAT_8098ecfa + uVar8 * 6);
          FUN_802923d0(8,auStack_110);
        }
      }
      else if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        pcVar7 = s_Port__s__Ignore_auth_server_requ_807b102c;
        goto LAB_80289978;
      }
      FUN_8032734c(0,0);
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_802830a0(*(undefined4 *)(iVar1 + 8));
      }
      *(undefined4 *)(iVar1 + 8) = param_2;
      if (iVar9 == 4) {
        FUN_80283490(param_1,iVar1);
        *(byte *)(iVar1 + 0x175) = *(byte *)(iVar1 + 0x175) & 0x7f;
      }
      else {
        FUN_8028b180(param_1,iVar1);
        FUN_80283e18(param_1);
      }
      goto LAB_80289a18;
    }
  }
LAB_80289a10:
  FUN_802830a0(param_2);
LAB_80289a18:
  FUN_802863d4();
  FUN_80621a38(DAT_806e098c);
  return;
}


/* 0x80289a58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80289a58(ushort param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 auStack_110 [240];

  FUN_802863fc();
  uVar6 = (uint)param_1;
  iVar1 = FUN_80286424(uVar6);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_800ece90(param_2,3);
    iVar1 = 0;
    uVar5 = *puVar2;
    do {
      iVar1 = FUN_800e9be8(iVar1,**(undefined4 **)(uVar6 * 4 + -0x7f62b820));
      if (iVar1 == 0) goto LAB_80289c88;
    } while ((uint)*(byte *)(iVar1 + 0x16c) != (uVar5 >> 0x10 & 0xff));
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x160) != 0)) {
      *(char *)(iVar1 + 0x16d) = *(char *)(iVar1 + 0x16d) + '\x01';
      *(undefined1 *)(iVar1 + 0x16e) = *(undefined1 *)(iVar1 + 0x16d);
      iVar3 = FUN_800ece90(param_2,2);
      uVar5 = FUN_805e5490(iVar3);
      if (0xff < uVar5) {
        *(undefined1 *)(iVar3 + 0xff) = 0;
      }
      if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        uVar5 = FUN_805e5490(iVar3);
        if (uVar5 < 0x1a) {
          puVar7 = &DAT_807b1064;
        }
        else {
          puVar7 = &DAT_807b1060;
        }
        FUN_805f2cf0(auStack_110,s_Port__s__Notification_from_auth_s_807b1068,
                     &DAT_8098ecfa + uVar6 * 6,iVar3,puVar7);
        FUN_802923d0(8,auStack_110);
      }
      FUN_8032734c(0,0);
      if (((*(uint *)(iVar1 + 0x170) & 0xe000) == 0x8000) &&
         (iVar4 = FUN_80270db4(*(undefined4 *)(iVar1 + 0x160)), iVar4 == 0)) {
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          FUN_805f2cf0(auStack_110,s_Port__s__Ignoring_notification__r_807b1098,
                       &DAT_8098ecfa + (uint)param_1 * 6);
          FUN_802923d0(8,auStack_110);
        }
        FUN_8032734c(0,0);
      }
      else {
        FUN_80287d10(param_1,*(undefined1 *)(iVar1 + 0x16d),iVar3,iVar1);
      }
    }
  }
LAB_80289c88:
  FUN_802863d4();
  return;
}


/* 0x80289cb8 */

void FUN_80289cb8(int *param_1)

{
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(byte *)((int)param_1 + 0x173) = *(byte *)((int)param_1 + 0x173) & 0x7f;
  *(byte *)((int)param_1 + 0x172) = *(byte *)((int)param_1 + 0x172) & 0x1f;
  *(byte *)((int)param_1 + 0x173) = *(byte *)((int)param_1 + 0x173) & 0xfd;
  *(byte *)((int)param_1 + 0x175) = *(byte *)((int)param_1 + 0x175) & 0xbf;
  *(byte *)((int)param_1 + 0x175) = *(byte *)((int)param_1 + 0x175) & 0xdf;
  param_1[9] = *(int *)(*param_1 + 0xc);
  *(byte *)(param_1 + 0x5d) =
       *(byte *)(param_1 + 0x5d) & 0x7f | (*(byte *)(*param_1 + 0xd4) & 0x20) << 2;
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xbf;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xf7;
  *(byte *)(param_1 + 0x5d) =
       *(byte *)(param_1 + 0x5d) & 0xef | (*(byte *)(param_1 + 0x5d) & 8) << 1;
  *(byte *)(param_1 + 0x5d) =
       *(byte *)(param_1 + 0x5d) & 0xdf | (*(byte *)(param_1 + 0x5d) & 0x10) << 1;
  *(byte *)((int)param_1 + 0x172) = *(byte *)((int)param_1 + 0x172) & 0xfc;
  *(byte *)((int)param_1 + 0x172) = *(byte *)((int)param_1 + 0x172) & 0xe3 | 0x18;
  *(byte *)((int)param_1 + 0x173) = *(byte *)((int)param_1 + 0x173) & 0xbf;
  *(byte *)((int)param_1 + 0x173) = *(byte *)((int)param_1 + 0x173) & 0xef;
  *(undefined1 *)((int)param_1 + 0x16f) = 0;
  if (param_1[1] != 0) {
    FUN_80282f28(param_1[1]);
  }
  param_1[1] = 0;
  if (param_1[2] != 0) {
    FUN_802830a0(param_1[2]);
  }
  param_1[2] = 0;
  if ((param_1[0x59] != 0) && (param_1[0x5a] != 0)) {
    FUN_805f84f8(param_1[0x59]);
  }
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  if (param_1[0x58] != 0) {
    FUN_80283434(param_1);
    param_1[0x58] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  return;
}


/* 0x80289e6c */

void FUN_80289e6c(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 0xd) = 0;
  *(undefined1 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x100;
  if (*(int *)(param_2 + 0x6c) != 0) {
    FUN_80282f28(*(undefined4 *)(param_2 + 0x6c));
  }
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (*(int *)(param_2 + 0x70) != 0) {
    FUN_80282f28(*(undefined4 *)(param_2 + 0x70));
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  if (*(int *)(param_2 + 0xf8) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_2 + 0xf8));
  }
  return;
}


/* 0x80289f30 */

uint FUN_80289f30(undefined2 param_1,int *param_2,int param_3,undefined1 param_4,undefined4 *param_5
                 )

{
  uint uVar1;
  int iVar2;

  *(byte *)((int)param_2 + 0x172) = *(byte *)((int)param_2 + 0x172) & 0x1f | (byte)(param_3 << 5);
  uVar1 = param_3 * 4;
  switch(param_3) {
  case 0:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfd;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xdf;
    *(undefined1 *)(param_2 + 0x5c) = 0;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x40;
    *param_5 = 1;
    if (((*(uint *)(*param_2 + 0xd4) & 0x2000000) != 0) &&
       ((iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6), iVar2 != 0 ||
        (*(char *)(*param_2 + 0xcd) == '\0')))) {
      FUN_802875e0(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
    }
    iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if (iVar2 != 0) {
      if (*(char *)((int)param_2 + 0x95) == -1) {
        *(undefined1 *)((int)param_2 + 0x95) = param_4;
        FUN_80282c8c(param_1,param_2);
      }
      if ((*(uint *)(*param_2 + 0xd4) & 0x2000000) == 0) {
        uVar1 = FUN_80283c10(param_1,param_2,1);
        return uVar1;
      }
      FUN_80283c10(param_1,param_2,0);
      if ((param_2[0x5d] & 0x40000000U) != 0) {
        FUN_8028147c(param_1,param_2);
      }
    }
    *(char *)((int)param_2 + 0x16d) = *(char *)((int)param_2 + 0x16d) + '\x01';
    if ((*(uint *)(*param_2 + 0xd4) & 0x2000000) == 0) {
      return 0;
    }
    uVar1 = FUN_80289f30(param_1,param_2,2,0xff,param_5);
    return uVar1;
  case 1:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfd;
    param_2[8] = *(int *)(*param_2 + 4);
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xdf;
    break;
  case 2:
    *(int *)(*param_2 + 0x18) = *(int *)(*param_2 + 0x18) + 1;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xef;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfe;
    param_2[0xc] = *(int *)(*param_2 + 8);
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xf7;
    *(char *)(param_2 + 0x5c) = *(char *)(param_2 + 0x5c) + '\x01';
    if (*(byte *)(*param_2 + 0xd1) < *(byte *)(param_2 + 0x5c)) {
      uVar1 = FUN_80289f30(param_1,param_2,0,4,param_5);
      return uVar1;
    }
    iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if ((iVar2 == 0) && (*(byte *)(*param_2 + 0xcd) != 0)) {
      return (uint)*(byte *)(*param_2 + 0xcd);
    }
    uVar1 = FUN_80286f8c(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
    return uVar1;
  case 3:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 2;
    *(undefined1 *)(param_2 + 0x5c) = 0;
    break;
  case 4:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xf7;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xdf;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfb;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x10;
    goto LAB_8028a25c;
  case 5:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x40;
    *(char *)((int)param_2 + 0x16d) = *(char *)((int)param_2 + 0x16d) + '\x01';
LAB_8028a25c:
    *param_5 = 1;
    return 1;
  case 6:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 2;
    *(byte *)((int)param_2 + 0x172) = *(byte *)((int)param_2 + 0x172) | 3;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xef;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x40;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 8;
    *param_5 = 1;
    iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if ((iVar2 != 0) && (iVar2 = FUN_80281de0(param_1,param_2), iVar2 == 0)) {
      uVar1 = FUN_80289f30(param_1,param_2,7,5,param_5);
      return uVar1;
    }
    iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if (iVar2 != 0) {
      if (*(char *)((int)param_2 + 0x95) == -1) {
        *(undefined1 *)((int)param_2 + 0x95) = param_4;
        FUN_80282c8c(param_1,param_2);
      }
      FUN_8028274c(param_1,param_2);
      FUN_802875b8(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
    }
    break;
  case 7:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfd;
    *(byte *)((int)param_2 + 0x172) = *(byte *)((int)param_2 + 0x172) & 0xfc | 1;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xef;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x40;
    *param_5 = 1;
    iVar2 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if (iVar2 != 0) {
      FUN_802875e0(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
      if (*(char *)((int)param_2 + 0x95) == -1) {
        *(undefined1 *)((int)param_2 + 0x95) = param_4;
        FUN_80282c8c(param_1,param_2);
      }
      FUN_80283c10(param_1,param_2,0);
    }
    break;
  default:
    goto switchD_80289f90_default;
  }
  *(char *)((int)param_2 + 0x16d) = *(char *)((int)param_2 + 0x16d) + '\x01';
  uVar1 = (uint)*(byte *)((int)param_2 + 0x16d);
switchD_80289f90_default:
  return uVar1;
}


/* 0x8028a440 */

void FUN_8028a440(undefined2 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;

  iVar1 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
  if ((((iVar1 != 0) && ((param_2[0x5d] & 0x200000U) == 0)) && ((param_2[0x5d] & 0x400000U) == 0))
     && ((*(char *)((int)param_2 + 0x171) == '\0' && (*(short *)(*param_2 + 0xc6) != 0)))) {
    FUN_80281648(param_1,param_2,*(undefined2 *)(*param_2 + 0xc6),1,0);
  }
  if (DAT_807af004 == 0) {
    iVar1 = *param_2;
    if ((*(byte *)((int)param_2 + 0x172) & 3) == *(byte *)(iVar1 + 0xd4) >> 6) {
      if ((param_2[0x5c] & 0x300U) == 0x200) {
        if ((param_2[0x5c] & 0x80U) == 0) {
          if (((*(uint *)(iVar1 + 0xd4) & 0x2000000) != 0) || ((param_2[0x5c] & 0xe000U) == 0))
          goto LAB_8028a628;
          uVar4 = 7;
        }
        else {
          uVar4 = 6;
        }
        uVar2 = 0;
        *(undefined1 *)((int)param_2 + 0x16d) = 0;
        goto LAB_8028a620;
      }
    }
    else {
      bVar3 = *(byte *)(iVar1 + 0xd4) >> 6;
      if (bVar3 == 2) {
        *(undefined1 *)((int)param_2 + 0x16d) = 0;
        uVar2 = 0;
        uVar4 = 5;
        *(byte *)((int)param_2 + 0x172) = *(byte *)((int)param_2 + 0x172) & 0xfc | 2;
LAB_8028a620:
        FUN_80289f30(param_1,param_2,uVar2,uVar4,param_3);
      }
      else if (bVar3 < 3) {
        if (bVar3 == 1) {
          uVar2 = 7;
          uVar4 = 5;
          goto LAB_8028a620;
        }
      }
      else if (bVar3 == 3) {
        uVar2 = 6;
        uVar4 = 5;
        goto LAB_8028a620;
      }
    }
  }
  else if ((param_2[0x5c] & 0x300U) != 0x300) {
    uVar2 = 6;
    uVar4 = 5;
    goto LAB_8028a620;
  }
LAB_8028a628:
  if (((((param_2[0x5c] & 0x300U) == 0x200) && ((param_2[0x5c] & 2U) != 0)) && (param_2[0x5d] < 0))
     && ((param_2[0x5c] & 0x80U) == 0)) {
    if (param_2[10] == 0) {
      *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 1;
      goto LAB_8028a680;
    }
  }
  else {
LAB_8028a680:
    param_2[10] = param_2[9];
  }
  switch(*(byte *)((int)param_2 + 0x172) >> 5) {
  case 0:
    if ((*(uint *)(*param_2 + 0xd4) & 0x2000000) == 0) {
      return;
    }
    bVar3 = 2;
    uVar4 = 0xff;
    break;
  case 1:
    if (param_2[8] != 0) {
      return;
    }
    bVar3 = 2;
    uVar4 = 0xff;
    break;
  case 2:
    if (((param_2[0x5d] & 0x8000000U) == 0) ||
       (iVar1 = *param_2, *(byte *)(iVar1 + 0xd1) < *(byte *)(param_2 + 0x5c))) {
      if (((param_2[0x5d] & 0x20000000U) == 0) &&
         (*(byte *)(param_2 + 0x5c) <= *(byte *)(*param_2 + 0xd1))) {
        if (((param_2[0xc] != 0) && ((param_2[0x5c] & 1U) == 0)) &&
           ((param_2[0x5d] & 0x10000000U) == 0)) {
          return;
        }
        bVar3 = 2;
        uVar4 = 0xff;
      }
      else if ((param_2[0x5d] & 0x20000000U) == 0) {
        bVar3 = 0;
        uVar4 = 4;
      }
      else {
        *(int *)(*param_2 + 0x1c) = *(int *)(*param_2 + 0x1c) + 1;
        bVar3 = 0;
        uVar4 = 1;
      }
    }
    else {
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      uVar4 = 0xff;
      bVar3 = 4;
    }
    break;
  case 3:
    if ((param_2[0x5d] & 0x20000000U) == 0) {
      if (((param_2[0x5d] & 0x10000000U) == 0) && ((param_2[0x5c] & 1U) == 0)) {
        return;
      }
      if ((param_2[0x5c] & 1U) == 0) {
        if ((param_2[0x5d] & 0x10000000U) != 0) {
          *(int *)(*param_2 + 0x40) = *(int *)(*param_2 + 0x40) + 1;
        }
      }
      else {
        *(int *)(*param_2 + 0x3c) = *(int *)(*param_2 + 0x3c) + 1;
      }
      bVar3 = 2;
      uVar4 = 0xff;
    }
    else {
      *(int *)(*param_2 + 0x44) = *(int *)(*param_2 + 0x44) + 1;
      bVar3 = 0;
      uVar4 = 1;
    }
    break;
  case 4:
    if ((((param_2[0x5c] & 1U) == 0) && ((param_2[0x5d] & 0x10000000U) == 0)) &&
       (((param_2[0x5d] & 0x20000000U) == 0 && ((param_2[0x5c] & 4U) == 0)))) {
      if ((param_2[0x5c] & 0x20U) == 0) {
        if ((param_2[0x5c] & 8U) == 0) {
          return;
        }
        *(int *)(*param_2 + 0x24) = *(int *)(*param_2 + 0x24) + 1;
        bVar3 = 3;
        uVar4 = 3;
      }
      else {
        *(int *)(*param_2 + 0x30) = *(int *)(*param_2 + 0x30) + 1;
        bVar3 = 1;
        uVar4 = 4;
      }
    }
    else {
      if ((param_2[0x5c] & 4U) != 0) {
        *(int *)(*param_2 + 0x28) = *(int *)(*param_2 + 0x28) + 1;
      }
      if ((param_2[0x5c] & 1U) != 0) {
        *(int *)(*param_2 + 0x30) = *(int *)(*param_2 + 0x30) + 1;
      }
      if ((param_2[0x5d] & 0x10000000U) != 0) {
        *(int *)(*param_2 + 0x34) = *(int *)(*param_2 + 0x34) + 1;
      }
      if ((param_2[0x5d] & 0x20000000U) != 0) {
        *(int *)(*param_2 + 0x38) = *(int *)(*param_2 + 0x38) + 1;
      }
      bVar3 = 5;
      uVar4 = 0xff;
    }
    break;
  case 5:
    if (((param_2[0x5d] & 0x20000000U) == 0) || ((param_2[0x5c] & 0x40U) != 0)) {
      if ((param_2[0x5d] & 0x20000000U) != 0) {
        return;
      }
      if ((param_2[0x5c] & 0x40U) != 0) {
        return;
      }
      bVar3 = 2;
      uVar4 = 4;
    }
    else {
      bVar3 = 0;
      uVar4 = 1;
    }
    break;
  case 6:
  case 7:
    if ((param_2[0x5d] & 0x10000000U) == 0) {
      return;
    }
    uVar4 = 3;
    bVar3 = *(byte *)((int)param_2 + 0x172) >> 5;
    break;
  default:
    goto switchD_8028a6a8_default;
  }
  FUN_80289f30(param_1,param_2,bVar3,uVar4,param_3);
switchD_8028a6a8_default:
  return;
}


/* 0x8028ab0c */

void FUN_8028ab0c(undefined2 param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;

  *(byte *)((int)param_2 + 0x172) =
       *(byte *)((int)param_2 + 0x172) & 0xe3 | (byte)((param_3 & 7) << 2);
  switch(param_3) {
  case 0:
    *(undefined1 *)((int)param_2 + 0x16d) = *(undefined1 *)((int)param_2 + 0x16e);
    FUN_80287608(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2[2],param_2);
    param_2[5] = *(int *)(*param_2 + 0x10);
    *(char *)((int)param_2 + 0x16f) = *(char *)((int)param_2 + 0x16f) + '\x01';
    FUN_802814bc(param_1);
    break;
  case 2:
    *(int *)(*param_2 + 0x48) = *(int *)(*param_2 + 0x48) + 1;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xfd;
    *(byte *)((int)param_2 + 0x175) =
         *(byte *)((int)param_2 + 0x175) & 0x7f | (*(byte *)(param_2 + 0x5d) & 2) << 6;
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xfb;
    *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xfe;
    *(byte *)(param_2 + 0x5d) =
         *(byte *)(param_2 + 0x5d) & 0xfb | (*(byte *)(param_2 + 0x5d) & 1) << 2;
    param_2[5] = *(int *)(*param_2 + 0x14);
    *(undefined1 *)((int)param_2 + 0x16f) = 0;
    if ((param_2[2] == 0) || (param_2[0x58] == 0)) {
      FUN_8028335c(param_1,param_2);
    }
    else {
      FUN_80283490(param_1,param_2);
    }
    if (param_2[2] != 0) {
      FUN_802830a0(param_2[2]);
      param_2[2] = 0;
    }
    break;
  case 3:
    *(undefined1 *)((int)param_2 + 0x16d) = *(undefined1 *)((int)param_2 + 0x16e);
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 8;
    *param_4 = 1;
    iVar1 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if ((iVar1 != 0) && (iVar1 = FUN_80281de0(param_1,param_2), iVar1 == 0)) {
      *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xf7;
      *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) & 0xfd;
      *(byte *)(param_2 + 0x5d) = *(byte *)(param_2 + 0x5d) | 1;
      FUN_8028ab0c(param_1,param_2,4,param_4);
      return;
    }
    iVar1 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if (iVar1 != 0) {
      if (*(char *)((int)param_2 + 0x95) == -1) {
        FUN_802813f0(param_1,param_2);
      }
      else {
        FUN_8028274c(param_1,param_2);
      }
      FUN_802875b8(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
      FUN_80281c68(param_1,param_2);
    }
    goto LAB_8028ae2c;
  case 4:
    *(undefined1 *)((int)param_2 + 0x16d) = *(undefined1 *)((int)param_2 + 0x16e);
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 0x20;
    *param_4 = 1;
    iVar1 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6);
    if (iVar1 != 0) {
      FUN_802875e0(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
      FUN_80281c68(param_1,param_2);
      if (*(char *)((int)param_2 + 0x95) == -1) {
        *(undefined1 *)((int)param_2 + 0x95) = 4;
        FUN_80282c8c(param_1,param_2);
      }
      FUN_80283c10(param_1,param_2,0);
    }
LAB_8028ae2c:
    FUN_8028ab0c(param_1,param_2,6,param_4);
    break;
  case 5:
    if (((param_2[0x5c] & 2U) == 0) &&
       (iVar1 = FUN_805e4e60(param_2 + 3,&DAT_806b1850,6), iVar1 != 0)) {
      FUN_802875e0(param_1,*(undefined1 *)((int)param_2 + 0x16d),param_2);
    }
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) | 4;
    *param_4 = 1;
    FUN_8028ab0c(param_1,param_2,6);
    break;
  case 6:
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xef;
    *(undefined1 *)((int)param_2 + 0x16f) = 0;
  }
  return;
}


/* 0x8028aeec */

void FUN_8028aeec(undefined2 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((((*(uint *)(*param_2 + 0xd4) & 0xc0000000) != 0x80000000) ||
      (((DAT_807af004 != 0 && ((param_2[0x5c] & 0x300U) != 0x300)) || ((param_2[0x5c] & 0x40U) != 0)
       ))) || ((param_2[0x5c] & 0x80U) != 0)) {
    if (param_2[2] != 0) {
      FUN_802830a0(param_2[2]);
      param_2[2] = 0;
    }
    if (param_2[0x58] != 0) {
      FUN_80283434(param_2);
      param_2[0x58] = 0;
    }
    *(byte *)((int)param_2 + 0x173) = *(byte *)((int)param_2 + 0x173) & 0xbf;
    FUN_8028ab0c(param_1,param_2,6,param_3);
  }
  switch(*(byte *)((int)param_2 + 0x172) >> 2 & 7) {
  case 0:
    if ((param_2[0x5d] & 0x4000000U) != 0) goto LAB_8028b150;
    if (param_2[5] != 0) {
      return;
    }
    if (*(byte *)((int)param_2 + 0x16f) < *(byte *)(*param_2 + 0xd0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 5;
    }
    break;
  default:
    goto switchD_8028afe4_caseD_1;
  case 2:
    if ((param_2[0x5d] & 0x2000000U) == 0) {
      if ((param_2[0x5d] & 0x1000000U) == 0) {
        if ((param_2[0x5d] & 0x800000U) == 0) {
          if (param_2[5] != 0) {
            return;
          }
          uVar1 = 5;
          DAT_807af04c = DAT_807af04c + 1;
        }
        else {
          uVar1 = 0;
          *(int *)(*param_2 + 0x4c) = *(int *)(*param_2 + 0x4c) + 1;
        }
      }
      else {
        uVar1 = 4;
        *(int *)(*param_2 + 0x5c) = *(int *)(*param_2 + 0x5c) + 1;
        DAT_807af050 = DAT_807af050 + 1;
      }
    }
    else {
      uVar1 = 3;
      *(int *)(*param_2 + 0x58) = *(int *)(*param_2 + 0x58) + 1;
    }
    break;
  case 3:
  case 4:
  case 5:
    uVar1 = 6;
    break;
  case 6:
    if ((param_2[0x5c] & 0x10U) == 0) {
      return;
    }
LAB_8028b150:
    uVar1 = 2;
  }
  FUN_8028ab0c(param_1,param_2,uVar1,param_3);
switchD_8028afe4_caseD_1:
  return;
}


/* 0x8028b180 */

void FUN_8028b180(undefined2 param_1,int param_2)

{
  int iVar1;
  int local_20;
  int local_1c;

  local_1c = 0;
  local_20 = 0;
  if ((*(uint *)(param_2 + 0x174) & 0x100000) == 0) {
    FUN_8028a440(param_1,param_2,&local_20);
    local_1c = 0;
    if ((*(uint *)(param_2 + 0x174) & 0x100000) == 0) {
      FUN_8028aeec(param_1,param_2,&local_1c);
      iVar1 = 1;
      *(byte *)(param_2 + 0x173) = *(byte *)(param_2 + 0x173) & 0x7f;
      while ((local_20 = 0, local_1c != 0 && ((*(uint *)(param_2 + 0x174) & 0x100000) == 0))) {
        FUN_8028a440(param_1,param_2,&local_20);
        local_1c = 0;
        if (local_20 == 0) {
          return;
        }
        if ((*(uint *)(param_2 + 0x174) & 0x100000) != 0) {
          return;
        }
        FUN_8028aeec(param_1,param_2,&local_1c);
        iVar1 = iVar1 + 1;
        if (0x18 < iVar1) {
          return;
        }
      }
    }
  }
  return;
}


/* 0x8028b27c */

void FUN_8028b27c(ushort param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort local_2a;

  if (param_1 == 0) {
    uVar5 = 1;
    local_2a = 0x30;
  }
  else {
    uVar5 = (uint)param_1;
    local_2a = param_1;
  }
  FUN_802863fc();
  uVar6 = uVar5;
  if (uVar5 <= local_2a) {
    do {
      iVar4 = FUN_80286470(uVar5);
      if (iVar4 != 0) {
        iVar4 = *(int *)(uVar5 * 4 + -0x7f62b8f0);
        uVar5 = 0;
        do {
          bVar3 = false;
          bVar1 = false;
          if ((((*(int *)(iVar4 + 4) != 1) && (*(char *)(iVar4 + 8) == '\0')) &&
              (*(char *)(iVar4 + 9) != '\0')) &&
             ((*(char *)(iVar4 + 10) == '\0' && (*(char *)(iVar4 + 0x38) != '\0')))) {
            *(undefined4 *)(iVar4 + 4) = 1;
            bVar1 = true;
          }
          if ((*(char *)(iVar4 + 8) != '\0') ||
             ((*(int *)(iVar4 + 4) != 0 && (*(char *)(iVar4 + 0x38) == '\0')))) {
            *(undefined4 *)(iVar4 + 4) = 0;
            bVar1 = true;
          }
          if ((((*(int *)(iVar4 + 4) != 2) && (*(char *)(iVar4 + 8) == '\0')) &&
              (*(char *)(iVar4 + 0xe) != '\0')) &&
             (((*(char *)(iVar4 + 0x38) != '\0' && (*(char *)(iVar4 + 9) == '\0')) &&
              (*(char *)(iVar4 + 10) == '\0')))) {
            *(undefined4 *)(iVar4 + 4) = 2;
            bVar1 = true;
            FUN_802812d8(uVar6 & 0xffff);
          }
          if (((*(int *)(iVar4 + 4) != 3) && (*(char *)(iVar4 + 8) == '\0')) &&
             ((*(char *)(iVar4 + 0xd) != '\0' &&
              (((*(char *)(iVar4 + 0x38) != '\0' && (*(char *)(iVar4 + 9) == '\0')) &&
               (*(char *)(iVar4 + 10) == '\0')))))) {
            *(undefined4 *)(iVar4 + 4) = 3;
            bVar1 = true;
          }
          if (!bVar1) {
            bVar2 = bVar1;
            switch(*(undefined4 *)(iVar4 + 4)) {
            case 0:
              if (*(char *)(iVar4 + 0x38) != '\0') {
                *(undefined4 *)(iVar4 + 4) = 4;
                bVar2 = true;
              }
              break;
            case 1:
              if (*(char *)(iVar4 + 9) == '\0') {
                *(undefined4 *)(iVar4 + 4) = 0;
                bVar2 = true;
              }
              break;
            case 2:
              if (*(char *)(iVar4 + 0xb) == '\0') {
                if (*(int *)(iVar4 + 0x30) == 0) {
                  *(undefined4 *)(iVar4 + 4) = 4;
                  bVar2 = true;
                }
              }
              else {
                *(undefined4 *)(iVar4 + 4) = 5;
                bVar2 = true;
              }
              break;
            case 3:
              if (*(char *)(iVar4 + 0xb) != '\0') {
                *(undefined4 *)(iVar4 + 4) = 5;
                bVar2 = true;
              }
              break;
            case 4:
              if (*(char *)(iVar4 + 0xb) == '\0') {
                if ((*(int *)(iVar4 + 0x34) == 0) &&
                   (*(uint *)(iVar4 + 0x28) <= *(uint *)(iVar4 + 0x10))) {
                  *(undefined4 *)(iVar4 + 4) = 3;
                  bVar2 = true;
                }
                else if ((*(int *)(iVar4 + 0x34) == 0) &&
                        (*(uint *)(iVar4 + 0x10) < *(uint *)(iVar4 + 0x28))) {
                  bVar2 = true;
                }
              }
              else {
                *(undefined4 *)(iVar4 + 4) = 5;
                bVar2 = true;
              }
              break;
            case 5:
              if (*(char *)(iVar4 + 0xb) == '\0') {
                if (*(char *)(iVar4 + 0xc) == '\0') {
                  if (*(int *)(iVar4 + 0x2c) == 0) {
                    *(undefined4 *)(iVar4 + 4) = 4;
                    bVar2 = true;
                  }
                }
                else {
                  *(undefined4 *)(iVar4 + 4) = 6;
                  bVar2 = true;
                }
              }
              else {
                bVar2 = true;
              }
              break;
            case 6:
              if (*(char *)(iVar4 + 0xb) == '\0') {
                if (*(char *)(iVar4 + 0xc) == '\0') {
                  if (*(int *)(iVar4 + 0x2c) == 0) {
                    *(undefined4 *)(iVar4 + 4) = 4;
                    bVar2 = true;
                  }
                }
                else {
                  bVar2 = true;
                }
              }
              else {
                *(undefined4 *)(iVar4 + 4) = 5;
                bVar2 = true;
              }
            }
            bVar1 = true;
            if (bVar2) goto LAB_8028b5cc;
            goto LAB_8028b728;
          }
LAB_8028b5cc:
          bVar2 = false;
          switch(*(undefined4 *)(iVar4 + 4)) {
          case 0:
            bVar2 = true;
            *(undefined1 *)(iVar4 + 0xd) = 0;
            *(undefined1 *)(iVar4 + 0xe) = 0;
            *(undefined4 *)(iVar4 + 0x10) = 0;
            *(undefined1 *)(iVar4 + 10) = 0;
            *(undefined4 *)(iVar4 + 0x18) = 0x100;
            break;
          case 1:
            FUN_80288144(uVar6 & 0xffff,iVar4);
            *(undefined1 *)(iVar4 + 10) = 1;
            break;
          case 2:
            *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x20);
            goto LAB_8028b6d8;
          case 3:
            bVar2 = true;
LAB_8028b6d8:
            *(undefined1 *)(iVar4 + 0xe) = 0;
            *(undefined1 *)(iVar4 + 0xd) = 0;
            break;
          case 4:
            *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x24);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
            *(undefined1 *)(iVar4 + 0xb) = 0;
            FUN_80288040(uVar6 & 0xffff,iVar4);
            break;
          case 5:
            *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x1c);
            *(undefined4 *)(iVar4 + 0x10) = 0;
            *(undefined1 *)(iVar4 + 0xb) = 0;
            *(undefined1 *)(iVar4 + 0xc) = 0;
            FUN_8028824c(uVar6 & 0xffff,*(undefined1 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                         iVar4);
            goto LAB_8028b680;
          case 6:
            *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x1c);
            *(undefined1 *)(iVar4 + 0xc) = 0;
            FUN_80288450(uVar6 & 0xffff,*(undefined1 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                         iVar4);
LAB_8028b680:
            *(uint *)(iVar4 + 0x18) = (uint)*(byte *)(iVar4 + 0x14);
          }
          if (bVar2) {
            if (*(int *)(iVar4 + 0x70) != 0) {
              FUN_80282f28(*(undefined4 *)(iVar4 + 0x70));
              *(undefined4 *)(iVar4 + 0x70) = 0;
            }
            if (*(int *)(iVar4 + 0x6c) != 0) {
              FUN_80282f28(*(undefined4 *)(iVar4 + 0x6c));
              *(undefined4 *)(iVar4 + 0x6c) = 0;
            }
          }
          if (bVar1) {
            bVar3 = true;
          }
LAB_8028b728:
          if (*(char *)(iVar4 + 8) != '\0') {
            *(undefined1 *)(iVar4 + 8) = 0;
          }
        } while ((bVar3) && (bVar1 = uVar5 < 0x19, uVar5 = uVar5 + 1, bVar1));
      }
      uVar5 = uVar6 + 1 & 0xffff;
      uVar6 = uVar6 + 1;
    } while (uVar5 <= local_2a);
  }
  FUN_802863d4();
  return;
}


/* 0x8028b79c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8028b79c(ushort param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_118 [240];

  pcVar8 = (char *)0x0;
  if ((param_4 != (char *)0x0) && (4 < *(ushort *)(param_4 + 2))) {
    pcVar8 = param_4 + 4;
  }
  FUN_80621c94(DAT_806e098c,0xffffffff);
  uVar6 = (uint)param_1;
  FUN_802863fc();
  iVar3 = FUN_80286424(uVar6);
  if (iVar3 != 0) {
    iVar3 = FUN_80283a54(uVar6,param_2 + *(int *)(param_2 + 0xbc) + 6,1);
    if (iVar3 != 0) {
      iVar7 = *(int *)(uVar6 * 4 + -0x7f62b820);
      if (((*(uint *)(iVar3 + 0x174) & 0x200000) == 0) &&
         ((*(uint *)(iVar3 + 0x174) & 0x400000) == 0)) {
        *(undefined1 *)(iVar3 + 0x171) = *(undefined1 *)(iVar7 + 0xd3);
      }
      bVar2 = false;
      if (param_3 == 0) {
LAB_8028bab4:
        bVar1 = false;
        if (param_4 != (char *)0x0) {
          if ((*param_4 == '\x02') && (param_4[1] == *(char *)(iVar3 + 0x16d))) {
            bVar2 = true;
            if (pcVar8 == (char *)0x0) {
              if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_118,0xf0);
                iVar3 = param_2 + *(int *)(param_2 + 0xbc);
                FUN_805f2cf0(auStack_118,s_Port__s__Rcv_EAP_resp_with_no_da_807b1204,
                             &DAT_8098ecfa + (uint)param_1 * 6,*(undefined1 *)(iVar3 + 6),
                             *(undefined1 *)(iVar3 + 7),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb));
LAB_8028bff4:
                FUN_802923d0(8,auStack_118);
              }
LAB_8028c000:
              FUN_8032734c(0,0);
LAB_8028c008:
              FUN_802863d4();
              FUN_80621a38(DAT_806e098c);
              return;
            }
            if (*pcVar8 == '\x01') {
              if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_118,0xf0);
                iVar4 = param_2 + *(int *)(param_2 + 0xbc);
                FUN_805f2cf0(auStack_118,s_Port__s__Rcv_EAP_RespID_from__02_807b1154,
                             &DAT_8098ecfa + (uint)param_1 * 6,*(undefined1 *)(iVar4 + 6),
                             *(undefined1 *)(iVar4 + 7),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb));
                FUN_802923d0(8,auStack_118);
              }
              FUN_8032734c(0,0);
              if ((*(int *)(iVar3 + 0x164) != 0) && (*(int *)(iVar3 + 0x168) != 0)) {
                FUN_805f84f8(*(undefined4 *)(iVar3 + 0x164));
              }
              *(undefined4 *)(iVar3 + 0x164) = 0;
              *(undefined4 *)(iVar3 + 0x168) = 0;
              if (*(short *)(param_4 + 2) == 5) {
                *(int *)(iVar3 + 0x164) = iVar3 + 0x168;
                *(undefined4 *)(iVar3 + 0x168) = 0;
              }
              else {
                uVar5 = FUN_805f84d4(*(ushort *)(param_4 + 2) - 4);
                *(undefined4 *)(iVar3 + 0x164) = uVar5;
                if (*(int *)(iVar3 + 0x164) == 0) {
                  FUN_802863d4();
                  FUN_80621a38(DAT_806e098c);
                  if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_80604a5c(auStack_118,0xf0);
                    FUN_805f2cf0(auStack_118,s_Port__s__Ignored_EAP_RespID__not_807b1190,
                                 &DAT_8098ecfa + (uint)param_1 * 6);
                    FUN_802923d0(8,auStack_118);
                  }
                  FUN_8032734c(0,0);
                  return;
                }
                *(uint *)(iVar3 + 0x168) = *(ushort *)(param_4 + 2) - 5;
                FUN_805e4eb0(*(undefined4 *)(iVar3 + 0x164),pcVar8 + 1,
                             *(undefined4 *)(iVar3 + 0x168));
                *(undefined1 *)(*(int *)(iVar3 + 0x164) + *(int *)(iVar3 + 0x168)) = 0;
              }
              *(byte *)(iVar3 + 0x174) = *(byte *)(iVar3 + 0x174) | 8;
              *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
              *(int *)(iVar7 + 0x70) = *(int *)(iVar7 + 0x70) + 1;
              bVar1 = true;
            }
            else {
              if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_118,0xf0);
                FUN_805f2cf0(auStack_118,s_Port__s__Rcv_EAP_resp_d_type__d_f_807b11c0,
                             &DAT_8098ecfa + (uint)param_1 * 6,*pcVar8,
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 6),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 7),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb));
                FUN_802923d0(8,auStack_118);
              }
              FUN_8032734c(0,0);
              if (*pcVar8 != '\x03') {
                *(int *)(iVar7 + 0x54) = *(int *)(iVar7 + 0x54) + 1;
              }
              *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
              *(int *)(iVar7 + 0x74) = *(int *)(iVar7 + 0x74) + 1;
              if (*pcVar8 == '\x02') goto LAB_8028c008;
              *(byte *)(iVar3 + 0x174) = *(byte *)(iVar3 + 0x174) | 4;
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
            if ((param_4 != (char *)0x0) && (bVar1 = false, *param_4 == '\x02')) {
              if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_118,0xf0);
                iVar7 = param_2 + *(int *)(param_2 + 0xbc);
                FUN_805f2cf0(auStack_118,s_Port__s__Drop_EAP_resp_from__02X_807b124c,
                             &DAT_8098ecfa + (uint)param_1 * 6,*(undefined1 *)(iVar7 + 6),
                             *(undefined1 *)(iVar7 + 7),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                             *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb),
                             *(undefined1 *)(iVar3 + 0x16d),param_4[1]);
                goto LAB_8028bff4;
              }
              goto LAB_8028c000;
            }
          }
        }
      }
      else if (*(char *)(param_3 + 3) == '\x02') {
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          iVar4 = param_2 + *(int *)(param_2 + 0xbc);
          FUN_805f2cf0(auStack_118,s_Port__s__Rcv_EAPOL_logoff_from___807b10d8,
                       &DAT_8098ecfa + (uint)param_1 * 6,*(undefined1 *)(iVar4 + 6),
                       *(undefined1 *)(iVar4 + 7),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb));
          FUN_802923d0(8,auStack_118);
        }
        FUN_8032734c(0,0);
        *(byte *)(iVar3 + 0x174) = *(byte *)(iVar3 + 0x174) | 0x20;
        *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
        param_2 = 0;
        *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x6c) + 1;
        bVar1 = true;
      }
      else {
        if (*(char *)(param_3 + 3) != '\x01') goto LAB_8028bab4;
        if ((*(int *)(_DAT_809d75ac + 0x1d0) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          iVar4 = param_2 + *(int *)(param_2 + 0xbc);
          FUN_805f2cf0(auStack_118,s_Port__s__Rcv_EAPOL_start_from__0_807b1118,
                       &DAT_8098ecfa + (uint)param_1 * 6,*(undefined1 *)(iVar4 + 6),
                       *(undefined1 *)(iVar4 + 7),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 8),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 9),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 10),
                       *(undefined1 *)(param_2 + *(int *)(param_2 + 0xbc) + 0xb));
          FUN_802923d0(8,auStack_118);
        }
        FUN_8032734c(0,0);
        *(byte *)(iVar3 + 0x174) = *(byte *)(iVar3 + 0x174) | 0x10;
        *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
        param_2 = 0;
        *(int *)(iVar7 + 0x68) = *(int *)(iVar7 + 0x68) + 1;
        bVar1 = true;
      }
      if ((bVar1) && (*(int *)(iVar3 + 4) != 0)) {
        FUN_80282f28(*(undefined4 *)(iVar3 + 4));
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      if (bVar2) {
        uVar5 = FUN_80282f4c(param_2);
        *(undefined4 *)(iVar3 + 4) = uVar5;
        param_2 = 0;
      }
      FUN_8028b180(param_1,iVar3);
      FUN_80283e18(param_1);
    }
  }
  FUN_80621a38(DAT_806e098c);
  uVar6 = (uint)param_1;
  if ((param_2 == 0) || (iVar3 = FUN_80286470(uVar6), iVar3 == 0)) goto LAB_8028c22c;
  bVar1 = false;
  iVar3 = *(int *)(uVar6 * 4 + -0x7f62b8f0);
  bVar2 = false;
  if (param_4 != (char *)0x0) {
    if (*param_4 == '\x03') {
      *(undefined1 *)(iVar3 + 0xd) = 1;
      *(undefined1 *)(iVar3 + 0xe) = 0;
    }
    else {
      if (*param_4 != '\x04') {
        bVar2 = false;
        if (*param_4 == '\x01') {
          bVar1 = true;
          *(char *)(iVar3 + 0x14) = param_4[1];
          if (pcVar8 == (char *)0x0) {
            bVar1 = false;
            param_2 = 0;
            bVar2 = false;
          }
          else if (*pcVar8 == '\x01') {
            *(undefined1 *)(iVar3 + 0xb) = 1;
            *(undefined1 *)(iVar3 + 0xe) = 0;
            *(undefined1 *)(iVar3 + 0xd) = 0;
            *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
            *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + 1;
            bVar2 = true;
          }
          else {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            *(undefined1 *)(iVar3 + 0xe) = 0;
            *(undefined1 *)(iVar3 + 0xd) = 0;
            *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
            *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
            bVar2 = true;
            if (*pcVar8 == '\x02') {
              FUN_8028132c(uVar6,pcVar8 + 1,*(ushort *)(param_4 + 2) - 4);
              bVar2 = true;
            }
          }
        }
        goto LAB_8028c1ec;
      }
      *(undefined1 *)(iVar3 + 0xe) = 1;
      *(undefined1 *)(iVar3 + 0xd) = 0;
    }
    param_2 = 0;
    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
    bVar2 = true;
  }
LAB_8028c1ec:
  if ((bVar2) && (*(int *)(iVar3 + 0x6c) != 0)) {
    FUN_80282f28(*(undefined4 *)(iVar3 + 0x6c));
    *(undefined4 *)(iVar3 + 0x6c) = 0;
  }
  if (bVar1) {
    uVar5 = FUN_80282f4c(param_2);
    *(undefined4 *)(iVar3 + 0x6c) = uVar5;
  }
  FUN_8028b27c(param_1);
LAB_8028c22c:
  FUN_802863d4();
  return;
}


/* 0x8028c270 */

ushort FUN_8028c270(int param_1,ushort param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 auStack_40 [24];
  int local_28 [2];

  if (param_1 == 0xa1) {
    uVar4 = 0x30;
  }
  else {
    uVar4 = param_2;
    if (param_1 != 0xa0) {
      return 0;
    }
  }
  uVar3 = 0;
  uVar2 = uVar3;
  if (param_2 <= uVar4) {
    do {
      FUN_805f2cf0(auStack_40,&DAT_807b12a0,param_2);
      iVar1 = FUN_800ddf64(param_2);
      uVar3 = uVar2;
      if (((((iVar1 != 0) && (uVar3 = param_2, (param_3 & 1) == 0)) &&
           (((param_3 & 2) == 0 ||
            ((iVar1 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_40,local_28),
             iVar1 == 0 || (local_28[0] != 1)))))) &&
          (((param_3 & 4) == 0 ||
           ((iVar1 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_40,local_28),
            iVar1 == 0 || (local_28[0] != 1)))))) &&
         ((uVar3 = uVar2, (param_3 & 8) != 0 &&
          (iVar1 = FUN_80350550(param_2), uVar3 = param_2, iVar1 == 0)))) {
        uVar3 = uVar2;
      }
      param_2 = param_2 + 1;
      uVar2 = uVar3;
    } while (param_2 <= uVar4 && uVar3 == 0);
  }
  return uVar3;
}


/* 0x8028c3e4 */

undefined4 FUN_8028c3e4(int *param_1)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;

  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    bVar1 = false;
    if (*param_1 != 2) {
      if (*param_1 != 1) {
        return 5;
      }
      bVar1 = true;
    }
    if (((bool)(DAT_807af004 != 0 & bVar1)) || (DAT_807af004 == 0 && !bVar1)) {
      FUN_802863fc();
      DAT_807af004 = (uint)!bVar1;
      uVar3 = 1;
      do {
        iVar2 = FUN_80286424(uVar3);
        if (iVar2 != 0) {
          FUN_80280d44(uVar3);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x31);
      FUN_802863d4();
      FUN_80280ed0();
    }
  }
  return 0;
}


/* 0x8028c4c4 */

void FUN_8028c4c4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_1;
  iVar1 = FUN_80286424(uVar3 & 0xffff);
  if ((iVar1 != 0) || (iVar1 = FUN_80286470(uVar3 & 0xffff), iVar1 != 0)) {
    param_1[1] = 1;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 2;
  }
  DAT_8093de80 = 0;
  uVar2 = uVar3 & 0xffff;
  iVar1 = FUN_80286424(uVar2);
  if (iVar1 != 0) {
    DAT_8093de80 = DAT_8093de80 | 0x80;
  }
  iVar1 = FUN_80286470(uVar2);
  if (iVar1 != 0) {
    DAT_8093de80 = DAT_8093de80 | 0x40;
  }
  param_1[2] = (uint)&DAT_807b12a4;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 4;
  FUN_802863fc();
  iVar1 = FUN_80286424(uVar2);
  if ((iVar1 != 0) || (iVar1 = FUN_80286470(uVar2), iVar1 != 0)) {
    param_1[3] = 2;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 8;
  }
  FUN_802863d4();
  iVar1 = FUN_80286424(uVar3 & 0xffff);
  if (iVar1 != 0) {
    param_1[4] = 2;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 0x10;
  }
  return;
}


/* 0x8028c604 */

undefined4 FUN_8028c604(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [24];

  uVar4 = *param_1;
  FUN_805f2cf0(auStack_28,&DAT_807b12ac,uVar4);
  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  if ((param_1[7] & 0x20000000) != 0) {
    uVar3 = uVar4 & 0xffff;
    if (param_1[5] == 1) {
      iVar1 = FUN_80286424(uVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_800ddf64(uVar3);
        if (iVar1 == 0) {
          FUN_802863d4();
          FUN_80621a38(DAT_806e098c);
          return 0xc;
        }
        FUN_8027fdf0(uVar3);
      }
    }
    else if (param_1[5] == 2) {
      iVar1 = FUN_80286424(uVar4 & 0xffff);
      if (iVar1 != 0) {
        FUN_8027fc50(uVar4 & 0xffff);
      }
    }
    FUN_80280d44(uVar4 & 0xffff);
  }
  FUN_80621a38(DAT_806e098c);
  if ((param_1[7] & 0x40000000) != 0) {
    uVar3 = uVar4 & 0xffff;
    if (param_1[6] == 1) {
      iVar1 = FUN_80286470(uVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_800ddf64(uVar3);
        if (iVar1 == 0) {
          FUN_802863d4();
          return 0xc;
        }
        FUN_80280374(uVar3);
      }
    }
    else if (param_1[6] == 2) {
      iVar1 = FUN_80286470(uVar4 & 0xffff);
      if (iVar1 != 0) {
        FUN_8027fd84(uVar4 & 0xffff);
      }
    }
    FUN_80280e0c(uVar4 & 0xffff);
  }
  if (((param_1[7] & 0x8000000) != 0) && (param_1[3] == 1)) {
    uVar3 = uVar4 & 0xffff;
    iVar1 = FUN_80286424(uVar3);
    if (iVar1 != 0) {
      FUN_80280720(uVar3);
    }
    iVar1 = FUN_80286470(uVar3);
    if (iVar1 != 0) {
      FUN_8028069c(uVar3);
    }
  }
  if (((param_1[7] & 0x10000000) != 0) && (param_1[4] == 1)) {
    iVar1 = FUN_80286424(uVar4 & 0xffff);
    iVar2 = 0;
    if (iVar1 != 0) {
      while (iVar2 = FUN_800e9be8(iVar2,**(undefined4 **)(uVar4 * 4 + -0x7f62b820)), iVar2 != 0) {
        *(byte *)(iVar2 + 0x173) = *(byte *)(iVar2 + 0x173) | 1;
      }
      FUN_80280d44(uVar4 & 0xffff);
    }
  }
  FUN_802863d4();
  FUN_80280ed0();
  return 0;
}


/* 0x8028c890 */

void FUN_8028c890(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x50) & 0xffff;
  iVar1 = FUN_80286424(uVar3);
  if ((iVar1 != 0) || (iVar1 = FUN_80350550(uVar3), iVar1 != 0)) {
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) | 8;
    iVar1 = FUN_8034b46c(uVar3);
    *(uint *)(param_1 + 0xc) = (uint)(iVar1 != 0);
    iVar1 = FUN_80286424(uVar3);
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) | 0x10;
      iVar1 = FUN_80280bf8(uVar3);
      uVar2 = 1;
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
  }
  return;
}


/* 0x8028c958 */

undefined4 FUN_8028c958(int param_1)

{
  int iVar1;
  byte bVar3;
  int iVar2;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  uVar8 = *(uint *)(param_1 + 0x50);
  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  iVar1 = FUN_80286424(uVar8 & 0xffff);
  if ((iVar1 == 0) && (iVar1 = FUN_80350550(uVar8 & 0xffff), iVar1 == 0)) {
    FUN_802863d4();
    FUN_80621a38(DAT_806e098c);
    return 0;
  }
  if ((*(byte *)(param_1 + 0x54) & 4) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar4 = 0;
    }
    else {
      if (*(int *)(param_1 + 8) != 1) goto LAB_8028cafc;
      uVar4 = 1;
    }
    FUN_8034b4a8(uVar8 & 0xffff,uVar4);
  }
  uVar5 = uVar8 & 0xffff;
  iVar1 = FUN_80286424(uVar5);
  if (iVar1 == 0) {
    FUN_80280d44(uVar5);
    FUN_802863d4();
    FUN_80621a38(DAT_806e098c);
    goto LAB_8028ce74;
  }
  iVar1 = FUN_80286424(uVar5);
  if (iVar1 == 0) {
    FUN_80280d44(uVar5);
    FUN_802863d4();
    FUN_80621a38(DAT_806e098c);
    goto LAB_8028ce74;
  }
  puVar7 = *(undefined4 **)(uVar8 * 4 + -0x7f62b820);
  if ((*(byte *)(param_1 + 0x54) & 0x20) != 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      bVar3 = *(byte *)(puVar7 + 0x35) & 0x3f | 0x40;
    }
    else if (*(int *)(param_1 + 0x14) == 2) {
      bVar3 = *(byte *)(puVar7 + 0x35) & 0x3f | 0x80;
    }
    else {
      if (*(int *)(param_1 + 0x14) != 3) {
LAB_8028cafc:
        FUN_802863d4();
        FUN_80621a38(DAT_806e098c);
        return 10;
      }
      bVar3 = *(byte *)(puVar7 + 0x35) | 0xc0;
    }
    *(byte *)(puVar7 + 0x35) = bVar3;
  }
  if ((*(byte *)(param_1 + 0x55) & 0x10) != 0) {
    if (*(int *)(param_1 + 0x30) == 1) {
      bVar3 = *(byte *)(puVar7 + 0x35) | 0x20;
    }
    else {
      bVar3 = *(byte *)(puVar7 + 0x35) & 0xdf;
    }
    *(byte *)(puVar7 + 0x35) = bVar3;
    iVar1 = 0;
    while (iVar1 = FUN_800e9be8(iVar1,*puVar7), iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0x174) & 0x40000000) == 0) {
        *(byte *)(iVar1 + 0x174) =
             *(byte *)(iVar1 + 0x174) & 0x7f | (*(byte *)(puVar7 + 0x35) & 0x20) << 2;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x54) & 0x40) != 0) {
    puVar7[1] = *(undefined4 *)(param_1 + 0x18);
  }
  if ((*(byte *)(param_1 + 0x54) & 0x80) != 0) {
    puVar7[2] = *(undefined4 *)(param_1 + 0x1c);
  }
  if ((*(byte *)(param_1 + 0x55) & 1) != 0) {
    puVar7[4] = *(undefined4 *)(param_1 + 0x20);
  }
  if ((*(byte *)(param_1 + 0x55) & 2) != 0) {
    puVar7[5] = *(undefined4 *)(param_1 + 0x24);
  }
  if ((*(byte *)(param_1 + 0x55) & 4) != 0) {
    *(char *)(puVar7 + 0x34) = (char)*(undefined4 *)(param_1 + 0x28);
  }
  if ((*(byte *)(param_1 + 0x55) & 8) != 0) {
    iVar1 = 0;
    puVar7[3] = *(undefined4 *)(param_1 + 0x2c);
    while (iVar1 = FUN_800e9be8(iVar1,*puVar7), iVar1 != 0) {
      if (((*(uint *)(iVar1 + 0x174) & 0x40000000) == 0) &&
         (*(undefined4 *)(iVar1 + 0x24) = puVar7[3],
         *(uint *)(iVar1 + 0x24) < *(uint *)(iVar1 + 0x28))) {
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x24);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x55) & 0x40) != 0) {
    *(short *)(puVar7 + 0x31) = (short)*(undefined4 *)(param_1 + 0x38);
  }
  if ((*(byte *)(param_1 + 0x55) & 0x80) != 0) {
    *(short *)((int)puVar7 + 0xc6) = (short)*(undefined4 *)(param_1 + 0x3c);
  }
  if ((*(byte *)(param_1 + 0x56) & 1) != 0) {
    iVar1 = 0;
    *(char *)((int)puVar7 + 0xd3) = (char)*(undefined4 *)(param_1 + 0x40);
    while (iVar1 = FUN_800e9be8(iVar1,*puVar7), iVar1 != 0) {
      if (*(char *)(iVar1 + 0x171) != '\0') {
        *(undefined1 *)(iVar1 + 0x171) = *(undefined1 *)((int)puVar7 + 0xd3);
      }
    }
  }
  iVar1 = -1;
  if ((*(byte *)(param_1 + 0x56) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
  }
  if ((*(byte *)(param_1 + 0x56) & 8) != 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  if (-1 < iVar1) {
    if (iVar1 < 1) {
      iVar6 = 0;
      if ((*(byte *)(puVar7 + 0x35) & 1) != 0) goto LAB_8028cd78;
    }
    else {
      iVar6 = 0;
      if ((*(byte *)(puVar7 + 0x35) & 1) != 1) {
LAB_8028cd78:
        while( true ) {
          iVar6 = FUN_800e9be8(iVar6,*puVar7);
          if (iVar6 == 0) break;
          iVar2 = FUN_805e4e60(iVar6 + 0xc,&DAT_806b1850,6);
          if (iVar2 != 0) {
            FUN_80283c10(uVar8 & 0xffff,iVar6,1);
          }
        }
        uVar5 = uVar8 & 0xffff;
        FUN_80283e18(uVar5);
        FUN_80349e1c(uVar5,0);
        *(byte *)(puVar7 + 0x35) = *(byte *)(puVar7 + 0x35) & 0xfe | 0 < iVar1;
        FUN_80349e1c(uVar5,1);
        if ((puVar7[0x35] & 0x1000000) == 0) {
          FUN_80283a54(uVar5,&DAT_806dff58,1);
        }
      }
    }
    if (iVar1 < 1) {
      *(undefined1 *)((int)puVar7 + 0xce) = 1;
    }
    else {
      *(char *)((int)puVar7 + 0xce) = (char)iVar1;
    }
  }
  FUN_80621a38(DAT_806e098c);
  if ((*(byte *)(param_1 + 0x56) & 4) != 0) {
    FUN_80112c28(uVar8 & 0xffff,1,*(undefined4 *)(param_1 + 0x48));
  }
  FUN_80280d44(uVar8 & 0xffff);
  FUN_802863d4();
LAB_8028ce74:
  FUN_80280ed0();
  return 0;
}


/* 0x8028cea4 */

void FUN_8028cea4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0xc];
  iVar1 = FUN_80286424(uVar2 & 0xffff);
  if (iVar1 != 0) {
    iVar1 = *(int *)(uVar2 * 4 + -0x7f62b820);
    *param_1 = *(undefined4 *)(iVar1 + 0x60);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 1;
    param_1[1] = *(undefined4 *)(iVar1 + 100);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 2;
    param_1[2] = *(undefined4 *)(iVar1 + 0x68);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 4;
    param_1[3] = *(undefined4 *)(iVar1 + 0x6c);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
    param_1[4] = *(undefined4 *)(iVar1 + 0x70);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x10;
    param_1[5] = *(undefined4 *)(iVar1 + 0x74);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x20;
    param_1[6] = *(undefined4 *)(iVar1 + 0x78);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x40;
    param_1[7] = *(undefined4 *)(iVar1 + 0x7c);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x80;
    param_1[8] = *(undefined4 *)(iVar1 + 0x80);
    *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 1;
    param_1[9] = *(undefined4 *)(iVar1 + 0x84);
    *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 2;
    if (*(int *)(iVar1 + 0x60) != 0) {
      param_1[10] = (uint)*(byte *)(iVar1 + 0x8e);
      *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 4;
    }
    if (*(int *)(iVar1 + 0x60) != 0) {
      FUN_802863fc();
      FUN_805e4eb0(0x8093de84,iVar1 + 0x88,6);
      FUN_802863d4();
      param_1[0xb] = &DAT_807b12b0;
      *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 8;
    }
  }
  return;
}


/* 0x8028d028 */

void FUN_8028d028(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0x12];
  iVar1 = FUN_80286424(uVar2 & 0xffff);
  if (iVar1 != 0) {
    iVar1 = *(int *)(uVar2 * 4 + -0x7f62b820);
    *param_1 = *(undefined4 *)(iVar1 + 0x18);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 1;
    param_1[1] = *(undefined4 *)(iVar1 + 0x1c);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 2;
    param_1[2] = *(undefined4 *)(iVar1 + 0x20);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 4;
    param_1[3] = *(undefined4 *)(iVar1 + 0x24);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 8;
    param_1[4] = *(undefined4 *)(iVar1 + 0x28);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x10;
    param_1[5] = *(undefined4 *)(iVar1 + 0x2c);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x20;
    param_1[6] = *(undefined4 *)(iVar1 + 0x30);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x40;
    param_1[7] = *(undefined4 *)(iVar1 + 0x34);
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x80;
    param_1[8] = *(undefined4 *)(iVar1 + 0x38);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 1;
    param_1[9] = *(undefined4 *)(iVar1 + 0x3c);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 2;
    param_1[10] = *(undefined4 *)(iVar1 + 0x40);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 4;
    param_1[0xb] = *(undefined4 *)(iVar1 + 0x44);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 8;
    param_1[0xc] = *(undefined4 *)(iVar1 + 0x48);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 0x10;
    param_1[0xd] = *(undefined4 *)(iVar1 + 0x4c);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 0x20;
    param_1[0xe] = *(undefined4 *)(iVar1 + 0x50);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 0x40;
    param_1[0xf] = *(undefined4 *)(iVar1 + 0x54);
    *(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) | 0x80;
    param_1[0x10] = *(undefined4 *)(iVar1 + 0x58);
    *(byte *)((int)param_1 + 0x4e) = *(byte *)((int)param_1 + 0x4e) | 1;
    param_1[0x11] = *(undefined4 *)(iVar1 + 0x5c);
    *(byte *)((int)param_1 + 0x4e) = *(byte *)((int)param_1 + 0x4e) | 2;
  }
  return;
}


/* 0x8028d1e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8028d1e0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  uVar6 = param_1[9];
  iVar5 = 0;
  iVar1 = FUN_80286424(uVar6 & 0xffff);
  if (iVar1 != 0) {
    puVar4 = *(undefined4 **)(uVar6 * 4 + -0x7f62b820);
    FUN_802863fc();
    if (*(short *)(puVar4 + 0x30) != 0) {
      FUN_80282a70(uVar6 & 0xffff,puVar4);
      if (*(char *)((int)puVar4 + 0xcf) == '\x01') {
        do {
          iVar5 = FUN_800e9be8(iVar5,*puVar4);
          if (iVar5 == 0) break;
        } while (*(short *)(iVar5 + 0x8c) == 0);
      }
      _DAT_8093dee8 = puVar4[0x24];
      _DAT_8093deec = puVar4[0x25];
      *param_1 = &DAT_8093dee8;
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 1;
      _DAT_8093def0 = puVar4[0x26];
      _DAT_8093def4 = puVar4[0x27];
      param_1[1] = &DAT_8093def0;
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 2;
      param_1[2] = puVar4[0x2c];
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 4;
      param_1[3] = puVar4[0x2d];
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 8;
      FUN_800d7698(uVar6 & 0xffff,0x8093de90);
      FUN_805f2cf0(0x8093de90,s__s__d_807b12c8,0x8093de90,*(undefined2 *)(puVar4 + 0x30));
      DAT_807b12bc = FUN_805e5490(0x8093de90);
      param_1[4] = &DAT_807b12b8;
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x10;
      if (iVar5 != 0) {
        FUN_80282bec(uVar6 & 0xffff,iVar5);
        if (*(char *)(iVar5 + 0x94) != '\0') {
          if (*(char *)(iVar5 + 0x94) == '\x01') {
            param_1[5] = 2;
          }
          else {
            param_1[5] = 1;
          }
          *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x20;
        }
        param_1[6] = *(int *)(iVar5 + 0x84) * 100;
        *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x40;
        uVar2 = 999;
        if (*(char *)(iVar5 + 0x95) != -1) {
          uVar2 = (uint)*(byte *)(iVar5 + 0x95);
        }
        param_1[7] = uVar2;
        *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x80;
        puVar4 = *(undefined4 **)(iVar5 + 0x34);
        uVar3 = 0x40;
        if ((int)puVar4[1] < 0x40) {
          uVar3 = puVar4[1];
        }
        FUN_805e4eb0(0x8093dea8,*puVar4,uVar3);
        DAT_807b12c4 = 0x40;
        if (*(int *)(*(int *)(iVar5 + 0x34) + 4) < 0x40) {
          DAT_807b12c4 = *(undefined4 *)(*(int *)(iVar5 + 0x34) + 4);
        }
        param_1[8] = &DAT_807b12c0;
        *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) | 1;
      }
      param_1[9] = uVar6;
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 1;
    }
    FUN_802863d4();
  }
  return;
}


/* 0x8028d490 */

void FUN_8028d490(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_1[7];
  iVar1 = FUN_80286470(uVar3 & 0xffff);
  if (iVar1 != 0) {
    iVar1 = *(int *)(uVar3 * 4 + -0x7f62b8f0);
    FUN_802863fc();
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 1;
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
      uVar2 = 1;
      break;
    case 1:
      uVar2 = 2;
      break;
    case 2:
      uVar2 = 7;
      break;
    case 3:
      uVar2 = 5;
      break;
    case 4:
      uVar2 = 3;
      break;
    case 5:
      uVar2 = 6;
      break;
    case 6:
      uVar2 = 4;
      break;
    default:
      *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfe;
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
    *param_1 = uVar2;
    FUN_802863d4();
  }
  return;
}


/* 0x8028d574 */

undefined4 FUN_8028d574(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_a8 [64];
  undefined1 local_68 [8];
  undefined1 auStack_60 [64];
  undefined1 local_20 [8];

  uVar5 = *(uint *)(param_1 + 0x1c);
  iVar1 = FUN_80286470(uVar5 & 0xffff);
  if (iVar1 == 0) {
    uVar2 = 0x12;
  }
  else {
    iVar1 = *(int *)(uVar5 * 4 + -0x7f62b8f0);
    FUN_802863fc();
    if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 4);
    }
    if ((*(byte *)(param_1 + 0x20) & 4) != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 8);
    }
    if ((*(byte *)(param_1 + 0x20) & 8) != 0) {
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0xc);
    }
    if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x10);
    }
    if ((*(byte *)(param_1 + 0x20) & 0x20) != 0) {
      puVar4 = *(undefined4 **)(param_1 + 0x14);
      uVar2 = 0x40;
      if ((int)puVar4[1] < 0x40) {
        uVar2 = puVar4[1];
      }
      FUN_805e4eb0(auStack_a8,*puVar4,uVar2);
      if (*(int *)(*(int *)(param_1 + 0x14) + 4) < 0x40) {
        puVar3 = auStack_a8 + *(int *)(*(int *)(param_1 + 0x14) + 4);
      }
      else {
        puVar3 = local_68;
      }
      *puVar3 = 0;
      FUN_805e52d0(iVar1 + 0x74,auStack_a8);
    }
    if ((*(byte *)(param_1 + 0x20) & 0x40) != 0) {
      puVar4 = *(undefined4 **)(param_1 + 0x18);
      uVar2 = 0x40;
      if ((int)puVar4[1] < 0x40) {
        uVar2 = puVar4[1];
      }
      FUN_805e4eb0(auStack_60,*puVar4,uVar2);
      if (*(int *)(*(int *)(param_1 + 0x18) + 4) < 0x40) {
        puVar3 = auStack_60 + *(int *)(*(int *)(param_1 + 0x18) + 4);
      }
      else {
        puVar3 = local_20;
      }
      *puVar3 = 0;
      FUN_805e52d0(iVar1 + 0xb5,auStack_60);
    }
    FUN_80280e0c(uVar5 & 0xffff);
    FUN_802863d4();
    FUN_80280ed0();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8028d72c */

void FUN_8028d72c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0xc];
  iVar1 = FUN_80286470(uVar2 & 0xffff);
  if (iVar1 != 0) {
    iVar1 = *(int *)(uVar2 * 4 + -0x7f62b8f0);
    *param_1 = *(undefined4 *)(iVar1 + 0x3c);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 1;
    param_1[1] = *(undefined4 *)(iVar1 + 0x40);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 2;
    param_1[2] = *(undefined4 *)(iVar1 + 0x44);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 4;
    param_1[3] = *(undefined4 *)(iVar1 + 0x48);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
    param_1[4] = *(undefined4 *)(iVar1 + 0x4c);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x10;
    param_1[5] = *(undefined4 *)(iVar1 + 0x50);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x20;
    param_1[6] = *(undefined4 *)(iVar1 + 0x54);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x40;
    param_1[7] = *(undefined4 *)(iVar1 + 0x58);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 0x80;
    param_1[8] = *(undefined4 *)(iVar1 + 0x5c);
    *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 1;
    param_1[9] = *(undefined4 *)(iVar1 + 0x60);
    *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 2;
    if (*(int *)(iVar1 + 0x3c) != 0) {
      param_1[10] = (uint)*(byte *)(iVar1 + 100);
      *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 4;
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      FUN_802863fc();
      FUN_805e4eb0(0x8093def8,iVar1 + 0x65,6);
      FUN_802863d4();
      param_1[0xb] = &DAT_807b12d0;
      *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) | 8;
    }
  }
  return;
}


/* 0x8028d8b0 */

int FUN_8028d8b0(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = 0;
  param_1 = param_1 & 0xffff;
  iVar1 = FUN_800ddf64(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_80286424(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      puVar5 = *(undefined4 **)(param_1 * 4 + -0x7f62b820);
      iVar2 = 0;
LAB_8028d91c:
      iVar4 = FUN_800e9be8(iVar4,*puVar5);
      iVar1 = iVar4 + 0xc;
      if (iVar4 != 0) {
        iVar3 = FUN_805e4e60(iVar1,&DAT_806b1850,6);
        if ((iVar3 != 0) && ((param_3 == 0 || (*(short *)(iVar4 + 0x8c) != 0)))) {
          iVar3 = FUN_805e4e60(param_2,iVar1,6);
          if (iVar3 < 1) {
            if (iVar2 != 0) {
              iVar1 = FUN_805e4e60(iVar1,iVar2 + 0xc,6);
              if (-1 < iVar1) goto LAB_8028d91c;
            }
            iVar2 = iVar4;
          }
        }
        goto LAB_8028d91c;
      }
    }
  }
  return iVar2;
}


/* 0x8028d9c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8028d9c8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_a3;
  uint in_stack_00000010;
  undefined4 *in_stack_00000014;

  if ((int)in_stack_00000010 < 1 && in_a3 != 0xa0) {
    in_stack_00000010 = 1;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  else if (0x2f < in_stack_00000010 - 1) {
    return (undefined1 *)0x0;
  }
  FUN_802863fc();
  while( true ) {
    iVar2 = FUN_8028d8b0(in_stack_00000010 & 0xffff,*in_stack_00000014,0);
    bVar1 = 0x2f < (int)in_stack_00000010;
    if (iVar2 != 0) break;
    in_stack_00000010 = in_stack_00000010 + 1;
    if (in_a3 == 0xa0 || bVar1) goto LAB_8028dc74;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  if ((in_a3 == 0xa0) && (iVar3 = FUN_805e4e60(*in_stack_00000014,iVar2 + 0xc,6), iVar3 != 0)) {
LAB_8028dc74:
    FUN_802863d4();
    puVar4 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5050(&DAT_8093df00,0,0x24);
    DAT_8093df20 = DAT_8093df20 | 1;
    _DAT_8093df00 = in_stack_00000010;
    FUN_805e4eb0(0x8093df24,iVar2 + 0xc,6);
    _DAT_8093df04 = &DAT_807b12e0;
    _DAT_8093df08 = 1;
    if ((*(uint *)(iVar2 + 0x170) & 0x80) == 0) {
      _DAT_8093df08 = 2;
    }
    _DAT_8093df0c = 1;
    if ((*(uint *)(iVar2 + 0x170) & 1) == 0) {
      _DAT_8093df0c = 2;
    }
    switch(*(byte *)(iVar2 + 0x172) >> 5) {
    default:
      _DAT_8093df10 = 2;
      break;
    case 1:
      _DAT_8093df10 = 7;
      break;
    case 2:
      _DAT_8093df10 = 3;
      break;
    case 3:
      _DAT_8093df10 = 5;
      break;
    case 4:
      _DAT_8093df10 = 4;
      break;
    case 5:
      _DAT_8093df10 = 6;
      break;
    case 6:
      _DAT_8093df10 = 8;
      break;
    case 7:
      _DAT_8093df10 = 9;
    }
    switch(*(byte *)(iVar2 + 0x172) >> 2 & 7) {
    case 0:
      _DAT_8093df14 = 1;
      break;
    case 1:
      _DAT_8093df14 = 7;
      break;
    case 2:
      _DAT_8093df14 = 2;
      break;
    case 3:
      _DAT_8093df14 = 3;
      break;
    case 4:
      _DAT_8093df14 = 4;
      break;
    case 5:
      _DAT_8093df14 = 5;
      break;
    default:
      _DAT_8093df14 = 6;
    }
    _DAT_8093df18 = *(undefined4 *)(iVar2 + 0x24);
    _DAT_8093df1c = 2;
    if (*(int *)(iVar2 + 0x174) < 0) {
      _DAT_8093df1c = 1;
    }
    DAT_8093df20 = DAT_8093df20 | 0xfe;
    FUN_802863d4();
    puVar4 = &DAT_8093df00;
  }
  return puVar4;
}


/* 0x8028dcc8 */

undefined4 FUN_8028dcc8(void)

{
  return 0;
}


/* 0x8028dcd0 */

undefined4 FUN_8028dcd0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8028dce0 */

undefined4 FUN_8028dce0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x18) = 0xe10;
  *(byte *)(iVar1 + 0x20) = *(byte *)(iVar1 + 0x20) | 0x40;
  *(undefined4 *)(iVar1 + 0x1c) = 2;
  *(byte *)(iVar1 + 0x20) = *(byte *)(iVar1 + 0x20) | 0x80;
  return 0;
}


/* 0x8028dd14 */

undefined4 FUN_8028dd14(uint *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  FUN_802863fc();
  iVar1 = FUN_8028d8b0(*param_1 & 0xffff,*(undefined4 *)param_1[1],0);
  if ((iVar1 == 0) || (iVar2 = FUN_805e4e60(*(undefined4 *)param_1[1],iVar1 + 0xc,6), iVar2 != 0)) {
    FUN_802863d4();
    return 0xe;
  }
  if ((param_1[8] & 0x4000000) != 0) {
    if (param_1[2] == 1) {
      bVar3 = *(byte *)(iVar1 + 0x173) | 0x80;
    }
    else {
      if (param_1[2] != 2) goto LAB_8028ddd4;
      bVar3 = *(byte *)(iVar1 + 0x173) & 0x7f;
    }
    *(byte *)(iVar1 + 0x173) = bVar3;
    FUN_80280d44(*param_1 & 0xffff);
  }
LAB_8028ddd4:
  if ((param_1[8] & 0x8000000) != 0) {
    if (param_1[3] == 1) {
      bVar3 = *(byte *)(iVar1 + 0x173) | 1;
    }
    else {
      if (param_1[3] != 2) goto LAB_8028de2c;
      bVar3 = *(byte *)(iVar1 + 0x173) & 0xfe;
    }
    *(byte *)(iVar1 + 0x173) = bVar3;
    FUN_80280d44(*param_1 & 0xffff);
  }
LAB_8028de2c:
  FUN_802863d4();
  return 0;
}


/* 0x8028de50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8028de50(void)

{
  bool bVar1;
  int iVar2;
  int in_a3;
  uint in_stack_00000010;

  if ((int)in_stack_00000010 < 1 && in_a3 != 0xa0) {
    in_stack_00000010 = 1;
  }
  else if (0x2f < in_stack_00000010 - 1) {
    return (undefined1 *)0x0;
  }
  FUN_802863fc();
  while( true ) {
    iVar2 = FUN_800ddf64(in_stack_00000010 & 0xffff);
    if ((iVar2 != 0) && (iVar2 = FUN_80286424(in_stack_00000010 & 0xffff), iVar2 != 0)) break;
    bVar1 = 0x2f < (int)in_stack_00000010;
    in_stack_00000010 = in_stack_00000010 + 1;
    if (in_a3 == 0xa0 || bVar1) {
      FUN_802863d4();
      return (undefined1 *)0x0;
    }
  }
  iVar2 = *(int *)(in_stack_00000010 * 4 + -0x7f62b820);
  _DAT_8093df30 = *(undefined4 *)(iVar2 + 0x58);
  _DAT_8093df34 = *(undefined4 *)(iVar2 + 0x5c);
  DAT_8093df3c = DAT_8093df3c | 3;
  _DAT_8093df38 = in_stack_00000010;
  FUN_802863d4();
  return &DAT_8093df30;
}


/* 0x8028df68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8028df68(void)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int in_a3;
  uint in_stack_00000010;
  undefined4 *in_stack_00000014;

  if ((int)in_stack_00000010 < 1 && in_a3 != 0xa0) {
    in_stack_00000010 = 1;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  else if (0x2f < in_stack_00000010 - 1) {
    return (undefined1 *)0x0;
  }
  FUN_802863fc();
  while( true ) {
    piVar3 = (int *)FUN_8028d8b0(in_stack_00000010 & 0xffff,*in_stack_00000014,0);
    bVar1 = 0x2f < (int)in_stack_00000010;
    if (piVar3 != (int *)0x0) break;
    in_stack_00000010 = in_stack_00000010 + 1;
    if (in_a3 == 0xa0 || bVar1) goto LAB_8028e048;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  if ((in_a3 == 0xa0) && (iVar4 = FUN_805e4e60(*in_stack_00000014,piVar3 + 3,6), iVar4 != 0)) {
LAB_8028e048:
    FUN_802863d4();
    puVar5 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5050(&DAT_8093df40,0,0x3c);
    DAT_8093df79 = DAT_8093df79 | 0x10;
    _DAT_8093df70 = in_stack_00000010;
    FUN_805e4eb0(0x8093df7c,piVar3 + 3,6);
    _DAT_8093df74 = &DAT_807b12e8;
    _DAT_8093df40 = *(undefined4 *)(*piVar3 + 0x60);
    _DAT_8093df44 = *(undefined4 *)(*piVar3 + 100);
    _DAT_8093df48 = *(undefined4 *)(*piVar3 + 0x68);
    _DAT_8093df4c = *(undefined4 *)(*piVar3 + 0x6c);
    _DAT_8093df50 = *(undefined4 *)(*piVar3 + 0x70);
    _DAT_8093df54 = *(undefined4 *)(*piVar3 + 0x74);
    _DAT_8093df58 = *(undefined4 *)(*piVar3 + 0x78);
    _DAT_8093df5c = *(undefined4 *)(*piVar3 + 0x7c);
    DAT_8093df78 = 0xff;
    _DAT_8093df60 = *(undefined4 *)(*piVar3 + 0x80);
    _DAT_8093df64 = *(undefined4 *)(*piVar3 + 0x84);
    bVar2 = DAT_8093df79 | 0x23;
    if (*(int *)(*piVar3 + 0x60) != 0) {
      _DAT_8093df68 = (uint)*(byte *)(*piVar3 + 0x8e);
      DAT_8093df79 = DAT_8093df79 | 0x27;
      FUN_805e4eb0(0x8093df84,*piVar3 + 0x88,6);
      _DAT_8093df6c = &DAT_807b12f0;
      bVar2 = DAT_8093df79 | 8;
    }
    DAT_8093df79 = bVar2;
    FUN_802863d4();
    puVar5 = &DAT_8093df40;
  }
  return puVar5;
}


/* 0x8028e1f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8028e1f8(void)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int in_a3;
  uint uVar6;
  uint in_stack_00000010;
  undefined4 *in_stack_00000014;

  if ((int)in_stack_00000010 < 1 && in_a3 != 0xa0) {
    in_stack_00000010 = 1;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  else if (0x2f < in_stack_00000010 - 1) {
    return (undefined1 *)0x0;
  }
  FUN_802863fc();
  while( true ) {
    piVar3 = (int *)FUN_8028d8b0(in_stack_00000010 & 0xffff,*in_stack_00000014,1);
    bVar1 = 0x2f < (int)in_stack_00000010;
    if (piVar3 != (int *)0x0) break;
    in_stack_00000010 = in_stack_00000010 + 1;
    if (in_a3 == 0xa0 || bVar1) goto LAB_8028e59c;
    FUN_805e5050(*in_stack_00000014,0,6);
  }
  if ((in_a3 == 0xa0) && (iVar4 = FUN_805e4e60(*in_stack_00000014,piVar3 + 3,6), iVar4 != 0)) {
LAB_8028e59c:
    FUN_802863d4();
    puVar5 = (undefined1 *)0x0;
  }
  else {
    uVar6 = in_stack_00000010 & 0xffff;
    FUN_80282bec(uVar6,piVar3);
    FUN_80282a70(uVar6,*piVar3);
    FUN_805e5050(&DAT_8093df90,0,0x48);
    DAT_8093dfd5 = DAT_8093dfd5 | 0x80;
    _DAT_8093dfcc = in_stack_00000010;
    FUN_805e4eb0(0x8093dfd8,piVar3 + 3,6);
    _DAT_8093dfd0 = &DAT_807b12f8;
    _DAT_8093df90 = 2;
    DAT_8093dfd6 = DAT_8093dfd6 | 1;
    _DAT_8093e038 = *(undefined4 *)(*piVar3 + 0x90);
    _DAT_8093e03c = *(undefined4 *)(*piVar3 + 0x94);
    _DAT_8093df94 = &DAT_8093e038;
    _DAT_8093e040 = *(undefined4 *)(*piVar3 + 0x98);
    _DAT_8093e044 = *(undefined4 *)(*piVar3 + 0x9c);
    _DAT_8093df98 = &DAT_8093e040;
    _DAT_8093df9c = *(undefined4 *)(*piVar3 + 0xb0);
    _DAT_8093dfa0 = *(undefined4 *)(*piVar3 + 0xb4);
    DAT_8093dfd4 = DAT_8093dfd4 | 0x1f;
    FUN_800d7698(uVar6,0x8093dfe0);
    FUN_805f2cf0(0x8093dfe0,s__s__d_807b1310,0x8093dfe0,*(undefined2 *)(piVar3 + 0x23));
    DAT_807b1304 = FUN_805e5490(0x8093dfe0);
    _DAT_8093dfa4 = &DAT_807b1300;
    bVar2 = DAT_8093dfd4 | 0x20;
    if (*(char *)(piVar3 + 0x25) != '\0') {
      if (*(char *)(piVar3 + 0x25) == '\x01') {
        _DAT_8093dfa8 = 2;
      }
      else {
        _DAT_8093dfa8 = 1;
      }
      bVar2 = DAT_8093dfd4 | 0x60;
    }
    DAT_8093dfd4 = bVar2;
    _DAT_8093dfac = piVar3[0x21] * 100;
    DAT_8093dfd4 = DAT_8093dfd4 | 0x80;
    _DAT_8093dfb0 = piVar3[0x22] * 100;
    bVar2 = DAT_8093dfd5 | 1;
    if (*(char *)((int)piVar3 + 0x95) != -1) {
      _DAT_8093dfb4 = _DAT_8093dfb0 + _DAT_8093dfac;
      DAT_8093dfd5 = DAT_8093dfd5 | 3;
      iVar4 = FUN_805e6fe0(0);
      _DAT_8093dfb8 = iVar4 * 100 - _DAT_8093dfb4;
      bVar2 = DAT_8093dfd5 | 4;
    }
    DAT_8093dfd5 = bVar2;
    _DAT_8093dfbc = 999;
    if (*(char *)((int)piVar3 + 0x95) != -1) {
      _DAT_8093dfbc = (uint)*(byte *)((int)piVar3 + 0x95);
    }
    DAT_8093dfd5 = DAT_8093dfd5 | 8;
    DAT_807b130c = 0x40;
    if (*(int *)(piVar3[0xd] + 4) < 0x40) {
      DAT_807b130c = *(undefined4 *)(piVar3[0xd] + 4);
    }
    FUN_805e4eb0(0x8093dff8,*(undefined4 *)piVar3[0xd]);
    _DAT_8093dfc0 = &DAT_807b1308;
    if ((piVar3[0x5c] & 2U) == 0) {
      _DAT_8093dfc4 = 2;
    }
    else {
      _DAT_8093dfc4 = 1;
    }
    _DAT_8093dfc8 = (uint)*(ushort *)(*piVar3 + 0xc2);
    DAT_8093dfd5 = DAT_8093dfd5 | 0x70;
    FUN_802863d4();
    puVar5 = &DAT_8093df90;
  }
  return puVar5;
}


/* 0x8028e608 */

undefined4 FUN_8028e608(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_805e5050(&DAT_8093e04c,0,1);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_AAA_ALLOW_GVRP_VLANS__s_80748768,&DAT_807b1318,0x8093e048
                      );
  if (iVar1 != 0) {
    DAT_8093e04c = DAT_8093e04c | 1;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093e04c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093e048;
}


/* 0x8028e6c8 */

undefined4 FUN_8028e6c8(void)

{
  return 0;
}


/* 0x8028e6d0 */

undefined4 FUN_8028e6d0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8028e6e0 */

undefined4 FUN_8028e6e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar2 = FUN_801362e8(s_SYSTEM_80746760,s_AAA_ALLOW_GVRP_VLANS__s_80748768,&DAT_807b131c,*param_1
                        );
    uVar1 = 0xe;
    if (iVar2 != 0) {
      FUN_8034b78c(*param_1 == 1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8028e760 */

undefined4 FUN_8028e760(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_805e5050(&DAT_8093e054,0,1);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_AAA8021X_PAESSTAT__s_807481a8,&DAT_807b1320,0x8093e050);
  if (iVar1 != 0) {
    DAT_8093e054 = DAT_8093e054 | 1;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093e054)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093e050;
}


/* 0x8028e820 */

undefined4 FUN_8028e820(void)

{
  return 0;
}


/* 0x8028e828 */

undefined4 FUN_8028e828(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8028e838 */

undefined4 FUN_8028e838(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 1) & 1) == 0) ||
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_AAA8021X_PAESSTAT__s_807481a8,&DAT_807b1324,*param_1)
     , iVar1 != 0)) {
    uVar2 = FUN_8028c3e4(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x8028e8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8028e8a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [24];

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,1);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    FUN_805e5050(&DAT_8093e074,0,1);
    _DAT_8093e058 = iVar1;
    FUN_805f2cf0(auStack_30,&DAT_807b1328,iVar1);
    FUN_8028c4c4(&DAT_8093e058);
    iVar2 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_30,0x8093e06c);
    if (iVar2 != 0) {
      DAT_8093e074 = DAT_8093e074 | 0x20;
    }
    iVar2 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_30,0x8093e070);
    if (iVar2 != 0) {
      DAT_8093e074 = DAT_8093e074 | 0x40;
    }
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093e074)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    param_5 = iVar1 + 1;
  }
  return &DAT_8093e058;
}


/* 0x8028ea08 */

undefined4 FUN_8028ea08(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800ddf64(**(uint **)(param_3 + 0x1c) & 0xffff);
  uVar2 = 0x12;
  if ((((iVar1 != 0) && (uVar2 = 0, *(char *)(param_1 + 10) == '\x05')) &&
      (uVar2 = 10, 0 < *(int *)(param_2 + 4))) && (uVar2 = 0, 2 < *(int *)(param_2 + 4))) {
    uVar2 = 10;
  }
  return uVar2;
}


/* 0x8028ea80 */

undefined4 FUN_8028ea80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;

  uVar1 = *(uint *)param_4[7];
  uVar2 = FUN_80286470(uVar1 & 0xffff);
  if ((((code *)*param_4 == FUN_803a7e10) &&
      (puVar5 = (uint *)param_4[7], (puVar5[7] & 0x40000000) != 0)) && (*puVar5 == (uVar1 & 0xffff))
     ) {
    uVar2 = (uint)(puVar5[6] != 2);
  }
  uVar3 = FUN_80286424(uVar1 & 0xffff);
  if ((code *)*param_4 == FUN_803a7e10) {
    puVar5 = (uint *)param_4[7];
    if (((puVar5[7] & 0x20000000) != 0) && (*puVar5 == (uVar1 & 0xffff))) {
      uVar3 = (uint)(puVar5[5] != 2);
    }
    if (*(char *)(param_1 + 10) == '\x05') {
      param_4[3] = FUN_802902cc;
    }
  }
  *(undefined2 *)(param_4 + 5) = 3;
  iVar6 = param_4[7];
  if (((((*(byte *)(iVar6 + 0x1c) & 0x10) == 0) || (*(int *)(iVar6 + 0x10) != 1)) || (uVar3 != 0))
     && ((((*(byte *)(iVar6 + 0x1c) & 8) == 0 || (*(int *)(iVar6 + 0xc) != 1)) ||
         (uVar3 != 0 || uVar2 != 0)))) {
    if (uVar3 == 0) {
      return 0;
    }
    uVar4 = FUN_8034e7c0(param_3,uVar1 & 0xffff);
    switch(uVar4) {
    case 1:
    case 5:
      uVar1 = uVar1 & 0xffff;
      iVar6 = FUN_803bee7c(param_3,uVar1);
      if ((iVar6 != 0) || (iVar6 = FUN_80266768(param_3,uVar1), iVar6 != 0)) goto LAB_8028ec50;
      iVar6 = FUN_80367f94(uVar1);
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
LAB_8028ec50:
  *(undefined2 *)(param_4 + 5) = 1;
  return 0;
}


/* 0x8028ec88 */

undefined4 FUN_8028ec88(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [24];

  FUN_805f2cf0(auStack_20,&DAT_807b132c,*param_1);
  if (((*(byte *)(param_1 + 7) & 0x20) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_20,param_1[5]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 7) & 0x40) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_80746778,s_CCT_AAA8021XS__s_807481d4,auStack_20,param_1[6]),
     iVar1 != 0)) {
    uVar2 = FUN_8028c604(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x8028ed30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8028ed30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 auStack_40 [24];
  int local_28 [2];

  local_28[0] = 0;
  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    param_5 = FUN_8028c270(param_4,param_5 & 0xffff,0xe);
    if (param_5 == 0) {
      return 0;
    }
    FUN_805e5050(&DAT_8093e0cc,0,3);
    _DAT_8093e0c8 = param_5;
    FUN_805f2cf0(auStack_40,&DAT_807b1330,param_5);
    FUN_8028c890(0x8093e078);
    iVar1 = FUN_80135840(&DAT_80746778,s_8021x_CONTROLLED_DIRECTION__s_80748748,auStack_40,local_28)
    ;
    if (iVar1 != 0) {
      DAT_8093e0cc = DAT_8093e0cc | 4;
      _DAT_8093e080 = local_28[0];
    }
    iVar1 = FUN_8034b46c(param_5 & 0xffff);
    _DAT_8093e084 = (uint)(iVar1 != 0);
    _DAT_8093e0ac = 2;
    DAT_8093e0cc = DAT_8093e0cc | 8;
    DAT_8093e0cd = DAT_8093e0cd | 0x20;
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_PORT_CONTROL__s_807481e8,auStack_40,0x8093e08c);
    if (iVar1 != 0) {
      DAT_8093e0cc = DAT_8093e0cc | 0x20;
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_QUIET_PERIOD__s_80748200,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cc = DAT_8093e0cc | 0x40;
      _DAT_8093e090 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_TX_PERIOD__s_80748218,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cc = DAT_8093e0cc | 0x80;
      _DAT_8093e094 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_SUPP_TIMEOUT__s_80748254,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 1;
      _DAT_8093e098 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 2;
      _DAT_8093e09c = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_MAX_REQ__s_80748298,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 4;
      _DAT_8093e0a0 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 8;
      _DAT_8093e0a4 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_REAUTH__s_80748244,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 0x10;
      _DAT_8093e0a8 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 0x80;
      _DAT_8093e0b4 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_AUTH_PVID__s_80748308,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0cd = DAT_8093e0cd | 0x40;
      _DAT_8093e0b0 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_UNAUTH_PERIOD__s_80748334,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0ce = DAT_8093e0ce | 1;
      _DAT_8093e0b8 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_CLIENT_LIMIT__s_8074834c,auStack_40,local_28);
    if (iVar1 != 0) {
      if (local_28[0] - 1U < 0x20) {
        _DAT_8093e0bc = local_28[0];
        DAT_8093e0ce = DAT_8093e0ce | 2;
      }
      DAT_8093e0ce = DAT_8093e0ce | 8;
      _DAT_8093e0c4 = local_28[0];
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_LOGOFF_PERIOD__s_80748364,auStack_40,local_28);
    if (iVar1 != 0) {
      DAT_8093e0ce = DAT_8093e0ce | 4;
      _DAT_8093e0c0 = local_28[0];
    }
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093e0cc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) {
      return 0x8093e078;
    }
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = param_5 + 1;
  }
  return 0x8093e078;
}


/* 0x8028f190 */

undefined4 FUN_8028f190(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x1c);
  switch(*(undefined1 *)(param_1 + 10)) {
  case 2:
    if (*(int *)(iVar4 + 8) == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar4 + 8);
    iVar4 = 1;
    goto LAB_8028f2d0;
  default:
    uVar2 = 0x11;
    break;
  case 5:
    uVar2 = 10;
    if ((0 < *(int *)(iVar4 + 0x14)) && (uVar2 = 0, 3 < *(int *)(iVar4 + 0x14))) {
      uVar2 = 10;
    }
    break;
  case 6:
    uVar1 = *(uint *)(iVar4 + 0x18);
    goto LAB_8028f218;
  case 7:
    if (*(int *)(iVar4 + 0x1c) == 0) {
      return 10;
    }
    uVar1 = *(uint *)(iVar4 + 0x1c);
LAB_8028f218:
    if (0xffff < uVar1) {
      return 10;
    }
    goto switchD_8028f1b4_caseD_10;
  case 8:
    uVar2 = 10;
    if ((*(int *)(iVar4 + 0x20) != 0) && (uVar2 = 0, 300 < *(uint *)(iVar4 + 0x20))) {
      uVar2 = 10;
    }
    break;
  case 9:
    uVar2 = 10;
    if ((*(int *)(iVar4 + 0x24) != 0) && (uVar2 = 0, 300 < *(uint *)(iVar4 + 0x24))) {
      uVar2 = 10;
    }
    break;
  case 10:
    uVar2 = 10;
    if ((*(int *)(iVar4 + 0x28) != 0) && (uVar2 = 0, 10 < *(uint *)(iVar4 + 0x28))) {
      uVar2 = 10;
    }
    break;
  case 0xb:
    uVar2 = 0;
    if (*(int *)(iVar4 + 0x2c) == 0) {
      uVar2 = 10;
    }
    break;
  case 0xc:
    if (*(int *)(iVar4 + 0x30) == 2) {
      return 0;
    }
    iVar3 = *(int *)(iVar4 + 0x30);
    iVar4 = 1;
    goto LAB_8028f2d0;
  case 0xd:
    iVar3 = *(int *)(iVar4 + 0x34);
    iVar4 = 2;
LAB_8028f2d0:
    uVar2 = 10;
    if (iVar3 == iVar4) {
switchD_8028f1b4_caseD_10:
      uVar2 = 0;
    }
    break;
  case 0xe:
    uVar2 = 0;
    if (((*(int *)(iVar4 + 0x38) != 0) && (uVar2 = 10, *(int *)(iVar4 + 0x38) != 0)) &&
       (uVar2 = 0, 0xffe < *(uint *)(iVar4 + 0x38))) {
      uVar2 = 10;
    }
    break;
  case 0xf:
    uVar2 = 0;
    if (((*(int *)(iVar4 + 0x3c) != 0) && (uVar2 = 10, *(int *)(iVar4 + 0x3c) != 0)) &&
       (uVar2 = 0, 0xffe < *(uint *)(iVar4 + 0x3c))) {
      uVar2 = 10;
    }
    break;
  case 0x10:
  case 0x12:
    goto switchD_8028f1b4_caseD_10;
  case 0x11:
    uVar1 = *(uint *)(iVar4 + 0x44);
    goto LAB_8028f354;
  case 0x13:
    uVar1 = *(uint *)(iVar4 + 0x4c);
LAB_8028f354:
    uVar2 = 0;
    if (2 < uVar1) {
      uVar2 = 10;
    }
  }
  return uVar2;
}


/* 0x8028f378 */

undefined4 FUN_8028f378(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  short sVar3;
  int iVar2;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_34;

  iVar7 = *(int *)(param_4 + 0x1c);
  uVar6 = 0;
  *(undefined2 *)(param_4 + 0x14) = 3;
  iVar8 = 0;
  if (*(char *)(param_1 + 10) == '\x11') {
    iVar8 = *(int *)(iVar7 + 0x44);
    uVar5 = 0;
  }
  else if (*(char *)(param_1 + 10) == '\x13') {
    iVar8 = *(int *)(iVar7 + 0x4c);
    uVar5 = 0;
  }
  else {
    if (*(char *)(param_1 + 10) == '\x0f') {
      *(code **)(param_4 + 0xc) = FUN_802902cc;
      uVar6 = *(uint *)(iVar7 + 0x3c);
    }
    else {
      uVar5 = 0;
      if (*(char *)(param_1 + 10) != '\x0e') goto LAB_8028f42c;
      uVar6 = *(uint *)(iVar7 + 0x38);
    }
    uVar5 = uVar6 & 0xffff;
  }
LAB_8028f42c:
  if (uVar5 != 0) {
    bVar1 = true;
    sVar3 = FUN_800addbc();
    if (sVar3 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_800aca74();
      if (iVar2 != 0) {
        bVar1 = false;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar4 = param_3;
      do {
        if ((code *)*puVar4 == FUN_803996ac) {
          bVar1 = false;
          if (*(int *)(puVar4[7] + 0x10) == 1) {
            bVar1 = *(uint *)(puVar4[7] + 0x1c) == (uVar6 & 0xffff);
          }
          break;
        }
        puVar4 = (undefined4 *)puVar4[9];
      } while (puVar4 != (undefined4 *)0x0);
    }
    if (!bVar1) {
      *(undefined2 *)(param_4 + 0x14) = 1;
    }
  }
  if (iVar8 != 0) {
    FUN_805e5050(auStack_40,0,0x20);
    local_3c = *(undefined4 *)(iVar7 + 0x50);
    local_34 = 4;
    iVar7 = FUN_802e2c50(param_3,auStack_40);
    if (iVar7 == 0) {
      *(undefined2 *)(param_4 + 0x14) = 1;
    }
  }
  return 0;
}


/* 0x8028f560 */

undefined4 FUN_8028f560(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [24];

  FUN_805f2cf0(auStack_20,&DAT_807b1334,*(undefined4 *)(param_1 + 0x50));
  if (((*(byte *)(param_1 + 0x54) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021x_CONTROLLED_DIRECTION__s_80748748,auStack_20,
                           *(undefined4 *)(param_1 + 8)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x54) & 0x20) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_PORT_CONTROL__s_807481e8,auStack_20,
                           *(undefined4 *)(param_1 + 0x14)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x54) & 0x40) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_QUIET_PERIOD__s_80748200,auStack_20,
                           *(undefined4 *)(param_1 + 0x18)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x54) & 0x80) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_TX_PERIOD__s_80748218,auStack_20,
                           *(undefined4 *)(param_1 + 0x1c)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 1) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_SUPP_TIMEOUT__s_80748254,auStack_20,
                           *(undefined4 *)(param_1 + 0x20)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_20,
                           *(undefined4 *)(param_1 + 0x24)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_MAX_REQ__s_80748298,auStack_20,
                           *(undefined4 *)(param_1 + 0x28)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_20,
                           *(undefined4 *)(param_1 + 0x2c)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_REAUTH__s_80748244,auStack_20,
                           *(undefined4 *)(param_1 + 0x30)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 0x40) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_AUTH_PVID__s_80748308,auStack_20,
                           *(undefined4 *)(param_1 + 0x38)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x55) & 0x80) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_20,
                           *(undefined4 *)(param_1 + 0x3c)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x56) & 1) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_DOT1X_UNAUTH_PERIOD__s_80748334,auStack_20,
                           *(undefined4 *)(param_1 + 0x40)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x56) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_DOT1X_CLIENT_LIMIT__s_8074834c,auStack_20,
                           *(undefined4 *)(param_1 + 0x44)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x56) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_DOT1X_CLIENT_LIMIT__s_8074834c,auStack_20,
                           *(undefined4 *)(param_1 + 0x4c)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x56) & 4) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_80746778,s_DOT1X_LOGOFF_PERIOD__s_80748364,auStack_20,
                           *(undefined4 *)(param_1 + 0x48)), iVar1 != 0)) {
    uVar2 = FUN_8028c958(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x8028f8ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8028f8ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(0x8093e104,0,2);
    _DAT_8093e100 = iVar1;
    FUN_8028cea4(0x8093e0d0);
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6c1efc) >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
        1U) != 0) {
      return 0x8093e0d0;
    }
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = iVar1 + 1;
  }
  return 0x8093e0d0;
}


/* 0x8028f99c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8028f99c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(0x8093e154,0,3);
    _DAT_8093e150 = iVar1;
    FUN_8028d028(0x8093e108);
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6c1eac) >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
        1U) != 0) {
      return 0x8093e108;
    }
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = iVar1 + 1;
  }
  return 0x8093e108;
}


/* 0x8028fa8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8028fa8c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(0x8093e180,0,2);
    _DAT_8093e17c = iVar1;
    FUN_8028d1e0(0x8093e158);
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6c1e80) >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
        1U) != 0) {
      return 0x8093e158;
    }
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = iVar1 + 1;
  }
  return 0x8093e158;
}


/* 0x8028fb7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8028fb7c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  local_28[0] = 0;
  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,4);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(&DAT_8093e1a8,0,2);
    _DAT_8093e1a4 = iVar1;
    FUN_805f2cf0(auStack_40,&DAT_807b1348,iVar1);
    FUN_8028d490(0x8093e188);
    iVar2 = FUN_80135840(&DAT_80746778,s_8021X_HELD_PERIOD__s_807482c4,auStack_40,local_28);
    if (iVar2 != 0) {
      DAT_8093e1a8 = DAT_8093e1a8 | 2;
      _DAT_8093e18c = local_28[0];
    }
    iVar2 = FUN_80135840(&DAT_80746778,s_8021X_AUTH_PERIOD__s_807482ac,auStack_40,local_28);
    if (iVar2 != 0) {
      DAT_8093e1a8 = DAT_8093e1a8 | 4;
      _DAT_8093e190 = local_28[0];
    }
    iVar2 = FUN_80135840(&DAT_80746778,s_8021X_START_PERIOD__s_807482dc,auStack_40,local_28);
    if (iVar2 != 0) {
      DAT_8093e1a8 = DAT_8093e1a8 | 8;
      _DAT_8093e194 = local_28[0];
    }
    iVar2 = FUN_80135840(&DAT_80746778,s_8021X_MAX_START__s_807482f4,auStack_40,local_28);
    if (iVar2 != 0) {
      DAT_8093e1a8 = DAT_8093e1a8 | 0x10;
      _DAT_8093e198 = local_28[0];
    }
    _DAT_8093e19c = &DAT_807b1340;
    iVar2 = FUN_801361a0(&DAT_80746778,s_OUR_ID___s__8074839c,auStack_40);
    if (iVar2 != 0) {
      FUN_805e5570(0x8093e1b0,iVar2,0x40);
      DAT_8093e1f0 = 0;
      DAT_807b1344 = FUN_805e5490();
      DAT_8093e1a8 = DAT_8093e1a8 | 0x20;
    }
    _DAT_8093e1a0 = &DAT_807b1338;
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093e1a8)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      _DAT_8093e1a0 = &DAT_807b1338;
      return 0;
    }
    param_5 = iVar1 + 1;
  }
  _DAT_8093e1a0 = &DAT_807b1338;
  return 0x8093e188;
}


/* 0x8028fdd4 */

undefined4 FUN_8028fdd4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x1c);
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
    uVar1 = 0;
    if (0xffff < *(uint *)(iVar2 + 4)) {
      uVar1 = 10;
    }
    break;
  case 2:
    uVar1 = 10;
    if ((*(int *)(iVar2 + 8) != 0) && (uVar1 = 0, 300 < *(uint *)(iVar2 + 8))) {
      uVar1 = 10;
    }
    break;
  case 3:
    uVar1 = 10;
    if ((*(int *)(iVar2 + 0xc) != 0) && (uVar1 = 0, 300 < *(uint *)(iVar2 + 0xc))) {
      uVar1 = 10;
    }
    break;
  case 4:
    uVar1 = 10;
    if ((*(int *)(iVar2 + 0x10) != 0) && (uVar1 = 0, 10 < *(uint *)(iVar2 + 0x10))) {
      uVar1 = 10;
    }
    break;
  case 5:
    iVar2 = *(int *)(iVar2 + 0x14);
    goto LAB_8028fe98;
  case 6:
    iVar2 = *(int *)(iVar2 + 0x18);
LAB_8028fe98:
    uVar1 = 8;
    if ((-1 < *(int *)(iVar2 + 4)) && (uVar1 = 0, 0x40 < *(int *)(iVar2 + 4))) {
      uVar1 = 8;
    }
    break;
  default:
    uVar1 = 0x11;
  }
  return uVar1;
}


/* 0x8028fec8 */

undefined4 FUN_8028fec8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8028fed8 */

undefined4 FUN_8028fed8(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x20,0,2);
  return 0;
}


/* 0x8028ff04 */

undefined4 FUN_8028ff04(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [64];
  undefined1 local_60 [8];
  undefined1 auStack_58 [64];
  undefined1 local_18 [8];

  FUN_805f2cf0(auStack_b8,&DAT_807b134c,*(undefined4 *)(param_1 + 0x1c));
  if (((*(byte *)(param_1 + 0x20) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_HELD_PERIOD__s_807482c4,auStack_b8,
                           *(undefined4 *)(param_1 + 4)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x20) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_AUTH_PERIOD__s_807482ac,auStack_b8,
                           *(undefined4 *)(param_1 + 8)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x20) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_START_PERIOD__s_807482dc,auStack_b8,
                           *(undefined4 *)(param_1 + 0xc)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x20) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_MAX_START__s_807482f4,auStack_b8,
                           *(undefined4 *)(param_1 + 0x10)), iVar1 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 0x20) & 0x20) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    uVar4 = 0x40;
    if ((int)puVar3[1] < 0x40) {
      uVar4 = puVar3[1];
    }
    FUN_805e4eb0(auStack_a0,*puVar3,uVar4);
    puVar2 = local_60;
    if (*(int *)(*(int *)(param_1 + 0x14) + 4) < 0x40) {
      puVar2 = auStack_a0 + *(int *)(*(int *)(param_1 + 0x14) + 4);
    }
    *puVar2 = 0;
    iVar1 = FUN_80136c58(&DAT_80746778,s_OUR_ID___s__8074839c,auStack_b8,auStack_a0);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if ((*(byte *)(param_1 + 0x20) & 0x40) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    uVar4 = 0x40;
    if ((int)puVar3[1] < 0x40) {
      uVar4 = puVar3[1];
    }
    FUN_805e4eb0(auStack_58,*puVar3,uVar4);
    puVar2 = local_18;
    if (*(int *)(*(int *)(param_1 + 0x18) + 4) < 0x40) {
      puVar2 = auStack_58 + *(int *)(*(int *)(param_1 + 0x18) + 4);
    }
    *puVar2 = 0;
    iVar1 = FUN_80136c58(&DAT_80746778,s_DEF_SECRET___s__807483a8,auStack_b8,auStack_58);
    if (iVar1 == 0) {
      return 5;
    }
  }
  uVar4 = FUN_8028d574(param_1);
  return uVar4;
}

