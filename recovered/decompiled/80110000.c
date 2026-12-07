/* Ghidra pseudocode, grouped by entry address. */

/* 0x8011007c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8011007c(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = (param_1 & 0xffff) * 0x1c;
  uVar4 = 0;
  if (*(int *)(iVar2 + -0x7f68cf34) == 0) {
    FUN_80621a38(_DAT_8097309c);
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + -0x7f68cf28);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar4 < 3);
    FUN_80621a38(_DAT_8097309c);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8011013c */

int FUN_8011013c(uint param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar5 = 0x802a0015;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_801101e0;
    uVar5 = 0x802a0014;
  }
  else {
    if (param_1 != 3) goto LAB_801101e0;
    uVar5 = 0x802a0016;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar5;
LAB_801101e0:
  FUN_800ecd04(iVar1,6);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_2;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_3;
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar2 = param_4;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar3 = param_5;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,5,0xc);
  puVar4 = (undefined4 *)FUN_800ecd24(iVar1,6,0xc);
  uVar6 = 0;
  do {
    uVar5 = *param_6;
    param_6 = param_6 + 1;
    uVar6 = uVar6 + 1;
    *puVar3 = uVar5;
    puVar3 = puVar3 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  do {
    uVar5 = *param_7;
    param_7 = param_7 + 1;
    uVar6 = uVar6 + 1;
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  return iVar1;
}


/* 0x801102e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801102e8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a0013;
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_1;
  uVar3 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar3);
  return;
}


/* 0x8011036c */

void FUN_8011036c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18 [4];

  iVar1 = FUN_800f72fc(s_addrmgrVlanInfo_8073209c,1,local_18,0xc,0);
  if ((iVar1 == 0) &&
     (local_18[0] = param_1, iVar1 = FUN_800f75d4(s_addrmgrVlanInfo_807320ac,1,local_18,0xc),
     iVar1 == 0)) {
    return;
  }
  FUN_800edcbc(s_addrmgr_vlans_c_807320bc,0x106,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x801103f8 */

void FUN_801103f8(void)

{
  return;
}


/* 0x80110400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80110400(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_80110bb0();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar3 = (param_2 & 0xffff) * 0x1c;
  *(undefined4 *)(iVar3 + -0x7f68cf1c) = *param_4;
  iVar2 = (param_1 & 0xfff) * 0x2c;
  *(undefined4 *)(iVar3 + -0x7f68cf30) = param_3;
  if (((*(uint *)(iVar2 + -0x7f68a660) >> 0x1e & 1) == 0) || (_DAT_80975964 == 0)) {
    FUN_80621a38(_DAT_8097309c);
  }
  else {
    uVar1 = FUN_8011013c(2,param_2 & 0xffff,param_3,*(undefined2 *)(iVar3 + -0x7f68cf2c),
                         *(undefined4 *)(iVar3 + -0x7f68cf1c),iVar2 + -0x7f68a658,
                         iVar3 + -0x7f68cf28);
    FUN_80621a38(_DAT_8097309c);
    uVar1 = FUN_800f06a8(_DAT_80973094,uVar1);
    FUN_800e8ac4(uVar1);
  }
  return;
}


/* 0x8011054c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011054c(uint param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar6 = (param_3 & 0xffff) * 0x1c;
  iVar3 = (param_1 & 0xfff) * 0x2c;
  *(uint *)(iVar6 + -0x7f68cf34) = param_1;
  *(uint *)(iVar3 + -0x7f68a660) =
       *(uint *)(iVar3 + -0x7f68a660) & 0xff00003f | (param_3 & 0xffff) << 6;
  iVar6 = iVar6 + -0x7f68d6dc;
  uVar5 = param_2 & 0xffff;
  if (iVar6 == 0) {
    uVar5 = 0;
  }
  else if (uVar5 == 0 || 0x60 < uVar5) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + iVar6) & 1 << (uVar5 - 1 & 0x1f);
  }
  iVar3 = (param_3 & 0xffff) * 0x1c + -0x7f68d6d0;
  uVar7 = param_2 & 0xffff;
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else if (uVar7 == 0 || 0x60 < uVar7) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)((uVar7 - 1 >> 5) * 4 + iVar3) & 1 << (uVar7 - 1 & 0x1f);
  }
  uVar8 = param_2 & 0xffff;
  iVar3 = (param_3 & 0xffff) * 0x1c;
  bVar2 = uVar8 != 0;
  bVar1 = uVar8 < 0x61;
  if (bVar2 && bVar1) {
    puVar4 = (uint *)((uVar8 - 1 >> 5) * 4 + iVar3 + -0x7f68d6dc);
    *puVar4 = *puVar4 | 1 << (uVar8 - 1 & 0x1f);
  }
  if (param_4 == 3) {
    if (bVar2 && bVar1) {
      puVar4 = (uint *)((uVar8 - 1 >> 5) * 4 + iVar3 + -0x7f68d6d0);
      uVar8 = *puVar4 | 1 << (uVar8 - 1 & 0x1f);
      goto LAB_801107a8;
    }
  }
  else if (bVar2 && bVar1) {
    puVar4 = (uint *)((uVar8 - 1 >> 5) * 4 + iVar3 + -0x7f68d6d0);
    uVar8 = *puVar4 & ~(1 << (uVar8 - 1 & 0x1f));
LAB_801107a8:
    *puVar4 = uVar8;
  }
  iVar3 = (param_1 & 0xfff) * 0x2c;
  if (((*(uint *)(iVar3 + -0x7f68a660) >> 0x1e & 1) == 0) ||
     (!(uVar5 == 0 || uVar7 != (param_4 == 3)))) {
    param_2 = param_2 & 0xffff;
    bVar2 = param_2 != 0;
    bVar1 = param_2 < 0x61;
    if (bVar2 && bVar1) {
      puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + iVar3 + -0x7f68a658);
      *puVar4 = *puVar4 | 1 << (param_2 - 1 & 0x1f);
    }
    if (param_4 == 3) {
      if (!(bVar2 && bVar1)) goto LAB_80110924;
      puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + (param_3 & 0xffff) * 0x1c + -0x7f68cf28);
      uVar5 = *puVar4 | 1 << (param_2 - 1 & 0x1f);
    }
    else {
      if (!(bVar2 && bVar1)) goto LAB_80110924;
      puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + (param_3 & 0xffff) * 0x1c + -0x7f68cf28);
      uVar5 = *puVar4 & ~(1 << (param_2 - 1 & 0x1f));
    }
    *puVar4 = uVar5;
  }
  else {
    *(undefined4 *)((param_3 & 0xffff) * 0x1c + -0x7f68d6e0) = 1;
    _DAT_8091d564 = 1;
    _DAT_8091d560 = _DAT_8091d560 + 1;
  }
LAB_80110924:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80110950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80110950(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (param_3 & 0xffff) * 0x1c + -0x7f68d6dc;
  uVar4 = param_2 & 0xffff;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else if (uVar4 == 0 || 0x60 < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar1) & 1 << (uVar4 - 1 & 0x1f);
  }
  param_2 = param_2 & 0xffff;
  iVar1 = (param_3 & 0xffff) * 0x1c;
  if (param_2 != 0 && param_2 < 0x61) {
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68d6dc);
    *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68d6d0);
    *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
  }
  iVar3 = (param_1 & 0xfff) * 0x2c;
  if ((*(uint *)(iVar3 + -0x7f68a660) >> 0x1e & 1) == 0 || uVar4 == 0) {
    if (param_2 != 0 && param_2 < 0x61) {
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar3 + -0x7f68a658);
      *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68cf28);
      *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
    }
  }
  else {
    *(undefined4 *)(iVar1 + -0x7f68d6e0) = 1;
    _DAT_8091d564 = 1;
    _DAT_8091d568 = _DAT_8091d568 + 1;
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80110bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80110bb0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (_DAT_8091d564 != 0) {
    FUN_800eee08(1);
    _DAT_8091d564 = 0;
    uVar7 = 1;
    if (0 < _DAT_809730b4) {
      uVar2 = 1;
      do {
        iVar4 = uVar2 * 0x1c;
        uVar2 = 0;
        if (*(int *)(iVar4 + -0x7f68d6e0) == 1) {
          puVar5 = (undefined4 *)(iVar4 + -0x7f68d6dc);
          *(undefined4 *)(iVar4 + -0x7f68d6e0) = 0;
          uVar6 = *(uint *)(iVar4 + -0x7f68cf34) & 0xfff;
          puVar3 = (undefined4 *)(uVar6 * 0x2c + -0x7f68a658);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            uVar2 = uVar2 + 1;
            *puVar3 = uVar1;
            puVar3 = puVar3 + 1;
          } while (uVar2 < 3);
          uVar2 = 0;
          iVar4 = (uVar7 & 0xffff) * 0x1c;
          puVar5 = (undefined4 *)(iVar4 + -0x7f68cf28);
          puVar3 = (undefined4 *)(iVar4 + -0x7f68d6d0);
          do {
            uVar1 = *puVar3;
            puVar3 = puVar3 + 1;
            uVar2 = uVar2 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar5 + 1;
          } while (uVar2 < 3);
          _DAT_8091d56c = _DAT_8091d56c + 1;
          _DAT_8091d570 = _DAT_8091d570 + 1;
          if (_DAT_80975964 != 0) {
            iVar4 = (uVar7 & 0xffff) * 0x1c;
            uVar1 = FUN_8011013c(2,uVar7 & 0xffff,*(undefined4 *)(iVar4 + -0x7f68cf30),
                                 *(undefined2 *)(iVar4 + -0x7f68cf2c),
                                 *(undefined4 *)(iVar4 + -0x7f68cf1c),uVar6 * 0x2c + -0x7f68a658,
                                 iVar4 + -0x7f68cf28);
            FUN_80621a38(_DAT_8097309c);
            uVar1 = FUN_800f06a8(_DAT_80973094,uVar1);
            FUN_800e8ac4(uVar1);
            FUN_80621c94(_DAT_8097309c,0xffffffff);
          }
        }
        uVar7 = uVar7 + 1;
        uVar2 = uVar7 & 0xffff;
      } while ((int)(uVar7 & 0xffff) <= _DAT_809730b4);
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80110df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80110df0(uint param_1,undefined4 param_2,ushort param_3,undefined2 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar4 = (uint)param_3;
  iVar3 = uVar4 * 0x1c;
  *(uint *)(iVar3 + -0x7f68cf34) = param_1;
  *(undefined2 *)(iVar3 + -0x7f68cf2c) = param_4;
  *(undefined4 *)(iVar3 + -0x7f68cf30) = param_2;
  *(undefined4 *)(iVar3 + -0x7f68cf1c) = *param_5;
  iVar2 = (param_1 & 0xfff) * 0x2c;
  *(ushort *)(iVar2 + -0x7f68a65c) = param_3;
  *(uint *)(iVar2 + -0x7f68a660) =
       *(uint *)(iVar2 + -0x7f68a660) & 0xff00003f | uVar4 << 6 | 0x40000000;
  if (_DAT_809728e4 != 0) {
    FUN_8030f2a8(uVar4,*(undefined4 *)(iVar3 + -0x7f68cf30),*(undefined2 *)(iVar3 + -0x7f68cf2c),
                 *(undefined4 *)(iVar3 + -0x7f68cf1c),iVar2 + -0x7f68a658,iVar3 + -0x7f68cf28);
  }
  FUN_8030f180(uVar4,param_4);
  FUN_8010b944(uVar4);
  if ((_DAT_80975964 == 0) || (_DAT_809728e4 != 0)) {
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  else {
    uVar1 = FUN_8011013c(1,uVar4,*(undefined4 *)(iVar3 + -0x7f68cf30),
                         *(undefined2 *)(iVar3 + -0x7f68cf2c),*(undefined4 *)(iVar3 + -0x7f68cf1c),
                         iVar2 + -0x7f68a658,iVar3 + -0x7f68cf28);
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    uVar1 = FUN_800f06a8(_DAT_80973094,uVar1);
    FUN_800e8ac4(uVar1);
  }
  return 1;
}


/* 0x80111030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80111030(ushort param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_28 [4];

  FUN_80110bb0();
  uVar6 = (uint)param_1;
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar5 = uVar6 * 0x1c;
  iVar2 = (*(ushort *)(iVar5 + -0x7f68cf32) & 0xfff) * 0x2c;
  uVar1 = *(undefined2 *)(iVar5 + -0x7f68cf2c);
  *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xbfffffff;
  *(undefined2 *)(iVar2 + -0x7f68a65c) = 0;
  *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xff00003f;
  FUN_8010b9d8(uVar6);
  FUN_8030f1c4(uVar6,uVar1);
  uVar6 = 0;
  puVar4 = (undefined4 *)(iVar5 + -0x7f68cf28);
  *(undefined4 *)(iVar5 + -0x7f68cf34) = 0;
  *(undefined2 *)(iVar5 + -0x7f68cf2c) = 0;
  *(undefined4 *)(iVar5 + -0x7f68cf30) = 0;
  *(undefined4 *)(iVar5 + -0x7f68cf1c) = 0;
  do {
    *puVar4 = 0;
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar4 = local_28;
  do {
    *puVar4 = 0;
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  if (_DAT_80975964 == 0) {
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  else {
    uVar3 = FUN_8011013c(3,param_1,0,uVar1,0,local_28,local_28);
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    uVar3 = FUN_800f06a8(_DAT_80973094,uVar3);
    FUN_800e8ac4(uVar3);
  }
  return;
}


/* 0x80111224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80111224(int param_1)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  _DAT_809730b4 = param_1;
  if ((_DAT_80973054 != 0) && (param_1 != 0)) {
    FUN_801103f8();
    FUN_8011036c(param_1);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975964 != 0) {
    FUN_801102e8(param_1);
  }
  FUN_80111694(0x10);
  return;
}


/* 0x801112bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801112bc(void)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x801112fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801112fc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = *(uint *)((param_2 & 0xffff) * 0x1c + -0x7f68cf34);
  if (uVar1 != 0) {
    iVar2 = (uVar1 & 0xfff) * 0x2c + -0x7f68a658;
    param_1 = param_1 & 0xffff;
    if ((iVar2 == 0) || (param_1 == 0 || 0x60 < param_1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((param_1 - 1 >> 5) * 4 + iVar2) & 1 << (param_1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      FUN_80621a38(_DAT_8097309c);
      return 1;
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return 0;
}


/* 0x80111424 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_80111424(uint param_1)

{
  int iVar1;
  undefined2 uVar2;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (param_1 & 0xffff) * 0x1c;
  uVar2 = 0;
  if (*(int *)(iVar1 + -0x7f68cf34) != 0) {
    uVar2 = *(undefined2 *)(iVar1 + -0x7f68cf2c);
  }
  FUN_80621a38(_DAT_8097309c);
  return uVar2;
}


/* 0x801114a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_801114a4(short param_1)

{
  uint uVar1;
  ushort uVar2;

  uVar2 = 1;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = 1;
  do {
    if ((*(int *)(uVar1 * 0x1c + -0x7f68cf34) != 0) &&
       (param_1 == *(short *)(uVar1 * 0x1c + -0x7f68cf2c))) break;
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x41);
  FUN_80621a38(_DAT_8097309c);
  return uVar2 & -(ushort)(uVar2 < 0x41);
}


/* 0x80111554 */

void FUN_80111554(void)

{
  uint uVar1;
  ushort uVar2;

  uVar2 = 1;
  uVar1 = 1;
  do {
    *(undefined1 *)(uVar1 + 0x80973870) = 0;
    if (uVar1 != 0 && uVar1 < 0x41) {
      *(uint *)(&DAT_809737e8 + (uVar1 - 1 >> 5) * 4) =
           *(uint *)(&DAT_809737e8 + (uVar1 - 1 >> 5) * 4) | 1 << (uVar1 - 1 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x41);
  return;
}


/* 0x801115cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801115cc(undefined1 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a0011;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined1 *)FUN_800ecd24(iVar1,1,1);
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,8);
  uVar5 = 0;
  do {
    uVar4 = *param_2;
    param_2 = param_2 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = uVar4;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 2);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x80111694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80111694(undefined4 param_1)

{
  _DAT_809730bc = param_1;
  return;
}


/* 0x801116a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801116a4(byte param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_20 [2];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 != (int *)0x0) {
    uVar8 = 0;
    piVar5 = param_2;
    do {
      if (*piVar5 != 0) {
        iVar2 = FUN_800eed0c(*piVar5);
        uVar8 = uVar8 * 0x20 + iVar2 + 1;
        if (0x40 < uVar8) {
          uVar8 = 0xffffffff;
        }
        goto LAB_8011172c;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar8 < 2);
  }
  uVar8 = 0xffffffff;
LAB_8011172c:
  uVar6 = uVar8 & 0xffff;
  if ((int)uVar6 <= _DAT_809730b4) {
    do {
      if ((param_2 == (int *)0x0) || (uVar6 == 0 || 0x40 < uVar6)) {
        uVar6 = 0;
      }
      else {
        uVar6 = param_2[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
      }
      uVar7 = uVar8 & 0xffff;
      if (uVar6 != 0) {
        if (uVar7 != 0 && uVar7 < 0x41) {
          *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4) =
               *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4) & ~(1 << (uVar7 - 1 & 0x1f));
          *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4 + (uint)param_1 * 8) =
               *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4 + (uint)param_1 * 8) |
               1 << (uVar7 - 1 & 0x1f);
        }
        *(byte *)(uVar7 + 0x80973870) = param_1;
      }
      uVar8 = uVar8 + 1;
      uVar6 = uVar8 & 0xffff;
    } while ((int)uVar6 <= _DAT_809730b4);
  }
  uVar8 = 0;
  if (_DAT_80975968 == 0) {
    if (_DAT_809728e8 != 0) {
      if (param_2 != (int *)0x0) {
        uVar8 = 0;
        piVar5 = param_2;
        do {
          if (*piVar5 != 0) {
            iVar2 = FUN_800eed0c(*piVar5);
            uVar8 = uVar8 * 0x20 + iVar2 + 1;
            if (0x40 < uVar8) {
              uVar8 = 0xffffffff;
            }
            goto LAB_80111918;
          }
          uVar8 = uVar8 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar8 < 2);
      }
      uVar8 = 0xffffffff;
LAB_80111918:
      uVar6 = uVar8 & 0xffff;
      if ((int)uVar6 <= _DAT_809730b4) {
        do {
          if ((param_2 == (int *)0x0) || (uVar6 == 0 || 0x40 < uVar6)) {
            uVar6 = 0;
          }
          else {
            uVar6 = param_2[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            FUN_8030f4a8(param_1,uVar8 & 0xffff);
          }
          uVar8 = uVar8 + 1;
          uVar6 = uVar8 & 0xffff;
        } while ((int)uVar6 <= _DAT_809730b4);
      }
    }
    FUN_80621a38(_DAT_8097309c);
  }
  else {
    puVar4 = local_20;
    puVar3 = (undefined4 *)(&DAT_809737e8 + (uint)param_1 * 8);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar8 = uVar8 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar8 < 2);
    FUN_80621a38(_DAT_8097309c);
    FUN_801115cc(param_1,local_20);
  }
  return;
}


/* 0x801119ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801119ec(byte param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_20 [2];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 != (int *)0x0) {
    uVar8 = 0;
    piVar5 = param_2;
    do {
      if (*piVar5 != 0) {
        iVar2 = FUN_800eed0c(*piVar5);
        uVar8 = uVar8 * 0x20 + iVar2 + 1;
        if (0x40 < uVar8) {
          uVar8 = 0xffffffff;
        }
        goto LAB_80111a74;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar8 < 2);
  }
  uVar8 = 0xffffffff;
LAB_80111a74:
  uVar6 = uVar8 & 0xffff;
  if ((int)uVar6 <= _DAT_809730b4) {
    do {
      if ((param_2 == (int *)0x0) || (uVar6 == 0 || 0x40 < uVar6)) {
        uVar6 = 0;
      }
      else {
        uVar6 = param_2[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
      }
      uVar7 = uVar8 & 0xffff;
      if (uVar6 != 0) {
        if (uVar7 != 0 && uVar7 < 0x41) {
          *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4 + (uint)param_1 * 8) =
               *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4 + (uint)param_1 * 8) &
               ~(1 << (uVar7 - 1 & 0x1f));
          if (uVar7 != 0 && uVar7 < 0x41) {
            *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_809737e8 + (uVar7 - 1 >> 5) * 4) | 1 << (uVar7 - 1 & 0x1f);
          }
        }
        *(undefined1 *)(uVar7 + 0x80973870) = 0;
      }
      uVar8 = uVar8 + 1;
      uVar6 = uVar8 & 0xffff;
    } while ((int)uVar6 <= _DAT_809730b4);
  }
  uVar8 = 0;
  if (_DAT_80975968 == 0) {
    if (_DAT_809728e8 != 0) {
      if (param_2 != (int *)0x0) {
        uVar8 = 0;
        piVar5 = param_2;
        do {
          if (*piVar5 != 0) {
            iVar2 = FUN_800eed0c(*piVar5);
            uVar8 = uVar8 * 0x20 + iVar2 + 1;
            if (0x40 < uVar8) {
              uVar8 = 0xffffffff;
            }
            goto LAB_80111c60;
          }
          uVar8 = uVar8 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar8 < 2);
      }
      uVar8 = 0xffffffff;
LAB_80111c60:
      uVar6 = uVar8 & 0xffff;
      if ((int)uVar6 <= _DAT_809730b4) {
        do {
          if ((param_2 == (int *)0x0) || (uVar6 == 0 || 0x40 < uVar6)) {
            uVar6 = 0;
          }
          else {
            uVar6 = param_2[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            FUN_8030f484(param_1,uVar8 & 0xffff);
          }
          uVar8 = uVar8 + 1;
          uVar6 = uVar8 & 0xffff;
        } while ((int)uVar6 <= _DAT_809730b4);
      }
    }
    FUN_80621a38(_DAT_8097309c);
  }
  else {
    puVar4 = local_20;
    puVar3 = (undefined4 *)(&DAT_809737e8 + (uint)param_1 * 8);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar8 = uVar8 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar8 < 2);
    FUN_80621a38(_DAT_8097309c);
    FUN_801115cc(param_1,local_20);
  }
  return;
}


/* 0x80111d34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80111d34(byte param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar4 = 0;
  puVar3 = (undefined4 *)(&DAT_809737e8 + (uint)param_1 * 8);
  puVar2 = param_2;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 2);
  uVar4 = 1;
  if (0 < _DAT_809730b4) {
    do {
      uVar5 = uVar4 & 0xffff;
      if ((&DAT_809737e8 + (uint)param_1 * 8 == (undefined1 *)0x0) || (uVar5 == 0 || 0x40 < uVar5))
      {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(&DAT_809737e8 + (uint)param_1 * 8 + (uVar5 - 1 >> 5) * 4) &
                1 << (uVar5 - 1 & 0x1f);
      }
      uVar6 = uVar4 & 0xffff;
      if (uVar5 == 0) {
        uVar5 = (uint)*(byte *)(uVar6 + 0x80973870);
        if (uVar5 == param_1) {
          if (uVar6 != 0 && uVar6 < 0x41) {
            *(uint *)(&DAT_809737e8 + (uVar6 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_809737e8 + (uVar6 - 1 >> 5) * 4) | 1 << (uVar6 - 1 & 0x1f);
          }
          *(undefined1 *)(uVar6 + 0x80973870) = 0;
          goto joined_r0x80111f04;
        }
      }
      else {
        if (uVar6 != 0 && uVar6 < 0x41) {
          *(uint *)(&DAT_809737e8 + (uVar6 - 1 >> 5) * 4) =
               *(uint *)(&DAT_809737e8 + (uVar6 - 1 >> 5) * 4) & ~(1 << (uVar6 - 1 & 0x1f));
        }
        *(byte *)(uVar6 + 0x80973870) = param_1;
        uVar5 = (uint)param_1;
joined_r0x80111f04:
        if (_DAT_809728e8 != 0) {
          FUN_8030f484(uVar5);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)(uVar4 & 0xffff) <= _DAT_809730b4);
  }
  if (_DAT_809728e8 != 0) {
    FUN_8030f47c(param_1,param_2);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975968 != 0) {
    FUN_801115cc(param_1,param_2);
  }
  return;
}


/* 0x80111f9c */

void FUN_80111f9c(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  uVar2 = 0;
  puVar3 = (undefined4 *)(&DAT_809737e8 + (param_1 & 0xff) * 8);
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar2 = uVar2 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  } while (uVar2 < 2);
  return;
}


/* 0x80111fd8 */

undefined1 FUN_80111fd8(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xffff) + 0x80973870);
}


/* 0x80111ff0 */

void FUN_80111ff0(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  FUN_805f2918(s_Vlan_Type_Vid_Prtcl_Ports_Tagged_807320cc);
  uVar3 = 1;
  FUN_805f2918(s__________________________________807320f4);
  uVar1 = 1;
  do {
    iVar2 = uVar1 * 0x1c;
    if (*(int *)(iVar2 + -0x7f68cf34) != 0) {
      FUN_805f2918(s__4d__3d__3x__4d_8073211c,uVar1,*(undefined4 *)(iVar2 + -0x7f68cf30),
                   *(undefined2 *)(iVar2 + -0x7f68cf2c),*(undefined1 *)(iVar2 + -0x7f68cf19));
      uVar1 = FUN_80105d80(*(undefined4 *)(iVar2 + -0x7f68cf34));
      for (iVar2 = FUN_80402150((uVar1 & 0xffff) * 0x2c + -0x7f68a658); iVar2 < 0x26;
          iVar2 = iVar2 + 1) {
        FUN_805f2918(&DAT_80732130);
      }
      FUN_80402150((uint)uVar3 * 0x1c + -0x7f68cf28);
      FUN_805f2918(&DAT_80732134);
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x41);
  return;
}


/* 0x80112130 */

void FUN_80112130(void)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;

  pcVar3 = s_MSTP_is_currently_disabled__so_v_8073214c;
  if (DAT_80974735 != '\0') {
    pcVar3 = s_MSTP_is_enabled_80732138;
  }
  iVar7 = 0;
  FUN_805f2918(pcVar3);
  piVar5 = (int *)&DAT_809737e8;
  do {
    uVar4 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      piVar2 = piVar5;
      do {
        uVar4 = uVar4 + 1;
        if (*piVar2 != 0) {
          bVar1 = true;
          goto LAB_801121a4;
        }
        piVar2 = piVar2 + 1;
      } while (uVar4 < 2);
      bVar1 = false;
    }
LAB_801121a4:
    if (bVar1) {
      FUN_805f2918(s_Group__2d___80732188,iVar7);
      FUN_80402580(piVar5);
      FUN_805f2918(&DAT_80732198);
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 2;
    if (0x10 < iVar7) {
      uVar6 = 1;
      FUN_805f2918(&DAT_8073219c);
      FUN_805f2918(s_Vlan_to_vlan_group_table_807321a0);
      FUN_805f2918(s__________________________807321bc);
      uVar4 = 1;
      do {
        if (*(char *)(uVar4 + 0x80973870) != '\0') {
          FUN_805f2918(s_vlan__4d_is_in_vlan_group__2d_807321d8,uVar4,
                       *(undefined1 *)(uVar4 + 0x80973870));
        }
        uVar6 = uVar6 + 1;
        uVar4 = (uint)uVar6;
      } while (uVar6 < 0x41);
      FUN_805f2918(s_Vlans_not_listed_are_in_vlan_gro_807321f8);
      return;
    }
  } while( true );
}


/* 0x80112280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112280(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2a0037;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = 0;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,0x10);
  uVar3 = 0;
  *(undefined2 *)puVar2 = *(undefined2 *)param_1;
  *(undefined2 *)((int)puVar2 + 2) = *(undefined2 *)((int)param_1 + 2);
  do {
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *puVar2 = *param_1;
  } while (uVar3 < 3);
  FUN_800f067c(_DAT_80973098,iVar1,0xffffffff);
  return;
}


/* 0x8011234c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011234c(undefined2 param_1,int param_2)

{
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 == 0) {
    FUN_8030ae94(param_1);
  }
  else {
    FUN_8030ae00(param_1);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x801123c8 */

void FUN_801123c8(ushort param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_18;
  ushort local_14;
  uint local_10 [2];

  uVar2 = 0;
  puVar1 = local_10;
  local_18 = 1;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 2);
  uVar2 = (uint)param_1;
  if ((uVar2 != 0) && (uVar2 != 0 && uVar2 < 0x41)) {
    local_10[uVar2 - 1 >> 5] = local_10[uVar2 - 1 >> 5] | 1 << (uVar2 - 1 & 0x1f);
  }
  local_14 = param_1;
  FUN_80112454(&local_18);
  return;
}


/* 0x80112454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112454(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2a0037;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = 1;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,0x10);
  uVar5 = 0;
  *puVar2 = *param_1;
  puVar4 = puVar2 + 2;
  puVar6 = param_1 + 2;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  do {
    uVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 2);
  FUN_800f067c(_DAT_80973098,iVar1,0xffffffff);
  return;
}


/* 0x80112524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112524(undefined2 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2a0037;
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = 2;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
  *puVar3 = param_1;
  puVar4 = (undefined1 *)FUN_800ecd24(iVar1,3,1);
  *puVar4 = param_2;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,0x10);
  uVar5 = 0;
  *(undefined2 *)puVar2 = *(undefined2 *)param_3;
  *(undefined2 *)((int)puVar2 + 2) = *(undefined2 *)((int)param_3 + 2);
  do {
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
    uVar5 = uVar5 + 1;
    *puVar2 = *param_3;
  } while (uVar5 < 3);
  FUN_800f067c(_DAT_80973098,iVar1,0xffffffff);
  return;
}


/* 0x8011263c */

void FUN_8011263c(undefined4 param_1,undefined1 param_2)

{
  FUN_80112524(0,param_2,param_1);
  return;
}


/* 0x80112664 */

void FUN_80112664(ushort param_1,undefined2 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 local_18;
  ushort local_16;
  uint local_14 [3];

  uVar2 = 0;
  puVar1 = local_14;
  local_18 = 1;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  uVar2 = (uint)param_1;
  if (uVar2 != 0 && uVar2 < 0x61) {
    local_14[uVar2 - 1 >> 5] = local_14[uVar2 - 1 >> 5] | 1 << (uVar2 - 1 & 0x1f);
  }
  local_16 = param_1;
  FUN_80112524(param_2,0,&local_18);
  return;
}


/* 0x801126f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801126f8(void)

{
  int iVar1;
  undefined1 auStack_18 [9];
  undefined1 local_f;

  _DAT_8097527c = 1;
  if (_DAT_80973074 == 0) {
    _DAT_8097527c = 1;
    return;
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrState_80732240,1,auStack_18,0xc,0);
  if (iVar1 == 0) {
    local_f = 1;
    iVar1 = FUN_800f75d4(s_addrmgrState_80732250,1,auStack_18,0xc);
    if (iVar1 == 0) goto LAB_8011278c;
  }
  FUN_800edcbc(s_addrmgr_learn_c_80732260,0x145,0x102,PTR_s_internal_error_8072c904);
LAB_8011278c:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x801127ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801127ac(void)

{
  int iVar1;
  undefined1 auStack_18 [9];
  undefined1 local_f;

  _DAT_8097527c = 0;
  if (_DAT_80973074 == 0) {
    _DAT_8097527c = 0;
    return;
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrState_80732270,1,auStack_18,0xc,0);
  if (iVar1 == 0) {
    local_f = 0;
    iVar1 = FUN_800f75d4(s_addrmgrState_80732280,1,auStack_18,0xc);
    if (iVar1 == 0) goto LAB_80112838;
  }
  FUN_800edcbc(s_addrmgr_learn_c_80732290,0x16d,0x102,PTR_s_internal_error_8072c904);
LAB_80112838:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80112858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112858(undefined4 param_1,undefined2 param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 != 0 && param_4 != 0) {
    iVar2 = _DAT_80975420 * 0x10;
    FUN_805e4eb0(iVar2 + -0x7f68ad70,param_1,6);
    *(undefined2 *)(iVar2 + -0x7f68ad6a) = param_2;
    *(short *)(iVar2 + -0x7f68ad68) = param_3;
    *(short *)(iVar2 + -0x7f68ad66) = param_4;
    uVar1 = FUN_80405e80(0);
    *(undefined4 *)(iVar2 + -0x7f68ad64) = uVar1;
    _DAT_80975420 = _DAT_80975420 + 1;
    if (_DAT_80975420 == 0x19) {
      _DAT_80975420 = 0;
    }
  }
  return;
}


/* 0x80112934 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112934(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [32];

  FUN_805f2918(s_mac_address_vid_old_port_new_por_807322a0);
  iVar4 = 0;
  uVar3 = _DAT_80975420;
  do {
    iVar2 = uVar3 * 0x10;
    iVar1 = FUN_805e4e60((undefined1 *)(iVar2 + -0x7f68ad70),&DAT_806b1850,6);
    if (iVar1 != 0) {
      FUN_800d7698(*(undefined2 *)(iVar2 + -0x7f68ad68),auStack_58);
      FUN_800d7698(*(undefined2 *)(iVar2 + -0x7f68ad66),auStack_68);
      FUN_80406340(iVar2 + -0x7f68ad64,auStack_48);
      FUN_805f2918(s__02x_02x_02x__02x_02x_02x__4u____80732318,*(undefined1 *)(iVar2 + -0x7f68ad70),
                   *(undefined1 *)(iVar2 + -0x7f68ad6f),*(undefined1 *)(iVar2 + -0x7f68ad6e),
                   *(undefined1 *)(iVar2 + -0x7f68ad6d),*(undefined1 *)(iVar2 + -0x7f68ad6c),
                   *(undefined1 *)(iVar2 + -0x7f68ad6b),*(undefined2 *)(iVar2 + -0x7f68ad6a),
                   auStack_58,auStack_68,auStack_48);
    }
    uVar3 = uVar3 + 1 & -(uint)(uVar3 + 1 != 0x19);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x19);
  return;
}


/* 0x80112ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112ab0(uint param_1)

{
  int iVar1;
  uint local_20 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  _DAT_809730ac = param_1 / 10;
  if (_DAT_80973074 != 0) {
    iVar1 = FUN_800f72fc(s_addrmgrState_80732364,1,local_20,0xc,0);
    if (iVar1 == 0) {
      local_20[0] = _DAT_809730ac;
      iVar1 = FUN_800f75d4(s_addrmgrState_80732374,1,local_20,0xc);
      if (iVar1 == 0) goto LAB_80112b68;
    }
    FUN_800edcbc(s_addrmgr_age_c_80732384,0x41,0x102,PTR_s_internal_error_8072c904);
  }
LAB_80112b68:
  if (_DAT_80975984 != 0) {
    FUN_802fb7a4(param_1);
    _DAT_80975284 = _DAT_809730ac;
    if ((_DAT_809730ac != 0) && (_DAT_809730a4 != 0)) {
      if (DAT_8097528e == '\0') {
        iVar1 = FUN_800f25e8();
        if (iVar1 == 1) {
          DAT_80732360 = 0;
        }
        if (DAT_80732360 == 0) {
          DAT_80732360 = 1;
          FUN_800f24ec(_DAT_809730a4,_DAT_809730ac,_DAT_80973094,0x2a0002);
        }
      }
      else {
        _DAT_80975288 = _DAT_809730ac;
        DAT_8097528c = 0;
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80112c28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80112c28(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (param_1 & 0xffff) * 0xc;
  param_3 = param_3 / 10;
  if (*(uint *)(iVar1 + -0x7f68abd0) != param_3) {
    *(uint *)(iVar1 + -0x7f68abd0) = param_3;
    *(uint *)(iVar1 + -0x7f68abcc) = param_3;
    *(undefined1 *)(iVar1 + -0x7f68abc8) = 0;
    if (DAT_8097528e == '\0') {
      DAT_8097528e = '\x01';
      DAT_8097528c = 0;
      _DAT_80975288 = _DAT_80975284;
      if (_DAT_809730a4 != 0) {
        iVar1 = FUN_800f25e8();
        if (iVar1 == 1) {
          DAT_80732360 = 0;
        }
        if (DAT_80732360 == 0) {
          DAT_80732360 = 1;
          FUN_800f24ec(_DAT_809730a4,1,_DAT_80973098,0x2a0002);
        }
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80112db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_80112db0(undefined4 param_1,undefined2 param_2,undefined2 param_3,ushort param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  bVar3 = 1;
  for (piVar2 = *(int **)((uint)param_4 * 0xc + -0x7f674620); piVar2 != (int *)0x0;
      piVar2 = (int *)*piVar2) {
    iVar1 = (*(code *)piVar2[1])(param_1,param_2,param_3,param_4,piVar2[2]);
    bVar3 = bVar3 & -(iVar1 != 0);
  }
  FUN_80621a38(_DAT_8097309c);
  return bVar3;
}


/* 0x80112e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80112e84(undefined4 param_1,undefined2 param_2,undefined2 param_3,ushort param_4)

{
  int *piVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  for (piVar1 = *(int **)((uint)param_4 * 0xc + -0x7f67461c); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[1])(param_1,param_2,param_3,param_4,piVar1[2]);
  }
  FUN_80621a38(_DAT_8097309c);
  return 1;
}


/* 0x80112f48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80112f48(undefined4 param_1,undefined2 param_2,undefined2 param_3,ushort param_4)

{
  int *piVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  for (piVar1 = *(int **)((uint)param_4 * 0xc + -0x7f674618); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[1])(param_1,param_2,param_3,param_4,piVar1[2]);
  }
  FUN_80621a38(_DAT_8097309c);
  return 1;
}


/* 0x8011300c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011300c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  puVar1 = (undefined4 *)FUN_800ee6b8(0xc);
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  if (param_2 == 2) {
    iVar2 = (param_1 & 0xffff) * 0xc;
    *puVar1 = *(undefined4 *)(iVar2 + -0x7f674620);
    *(undefined4 **)(iVar2 + -0x7f674620) = puVar1;
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      iVar2 = (param_1 & 0xffff) * 0xc;
      *puVar1 = *(undefined4 *)(iVar2 + -0x7f674618);
      *(undefined4 **)(iVar2 + -0x7f674618) = puVar1;
    }
  }
  else if (param_2 == 3) {
    iVar2 = (param_1 & 0xffff) * 0xc;
    *puVar1 = *(undefined4 *)(iVar2 + -0x7f67461c);
    *(undefined4 **)(iVar2 + -0x7f67461c) = puVar1;
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8011314c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011314c(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 == 2) {
    iVar1 = (param_1 & 0xffff) * 0xc;
    puVar2 = *(undefined4 **)(iVar1 + -0x7f674620);
    puVar4 = (undefined4 *)(iVar1 + -0x7f674620);
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      iVar1 = (param_1 & 0xffff) * 0xc;
      puVar2 = *(undefined4 **)(iVar1 + -0x7f674618);
      puVar4 = (undefined4 *)(iVar1 + -0x7f674618);
    }
  }
  else if (param_2 == 3) {
    iVar1 = (param_1 & 0xffff) * 0xc;
    puVar4 = (undefined4 *)(iVar1 + -0x7f67461c);
    puVar2 = *(undefined4 **)(iVar1 + -0x7f67461c);
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = puVar2;
      if ((puVar3[1] == param_3) && (puVar2 = puVar3, puVar3[2] == param_4)) break;
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    if (puVar2 != (undefined4 *)0x0) goto LAB_8011328c;
  }
  FUN_80621a38(_DAT_8097309c);
LAB_8011328c:
  *puVar4 = *puVar2;
  FUN_80621a38(_DAT_8097309c);
  FUN_805f84f8(puVar2);
  return;
}


/* 0x801132d4 */

void FUN_801132d4(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar1 = 1;
  do {
    iVar2 = uVar1 * 0xc;
    if (((*(int *)(iVar2 + -0x7f674618) != 0) || (*(int *)(iVar2 + -0x7f674620) != 0)) ||
       (*(int *)(iVar2 + -0x7f67461c) != 0)) {
      FUN_805f2918(s_Lport__d_Callbacks_______________807323a0,(uint)uVar4);
      for (piVar3 = *(int **)((uint)uVar4 * 0xc + -0x7f674620); piVar3 != (int *)0x0;
          piVar3 = (int *)*piVar3) {
        FUN_805f2918(s_reason____d_callback_func___0x_x_807323c8,2,piVar3[1],piVar3[2]);
      }
      for (piVar3 = *(int **)((uint)uVar4 * 0xc + -0x7f674618); piVar3 != (int *)0x0;
          piVar3 = (int *)*piVar3) {
        FUN_805f2918(s_reason____d_callback_func___0x_x_807323fc,1,piVar3[1],piVar3[2]);
      }
      for (piVar3 = *(int **)((uint)uVar4 * 0xc + -0x7f67461c); piVar3 != (int *)0x0;
          piVar3 = (int *)*piVar3) {
        FUN_805f2918(s_reason____d_callback_func___0x_x_80732430,3,piVar3[1],piVar3[2]);
      }
    }
    uVar4 = uVar4 + 1;
    uVar1 = (uint)uVar4;
  } while (uVar4 < 0x61);
  return;
}


/* 0x80113440 */

uint FUN_80113440(undefined2 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8025bed4(param_1);
  uVar2 = FUN_8025bf00(param_1);
  return iVar1 << 0x10 | uVar2 & 0xffff;
}


/* 0x80113488 */

undefined4 FUN_80113488(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801134c0 */

undefined1 FUN_801134c0(int param_1)

{
  return *(undefined1 *)(param_1 + -0x7f673fd0);
}


/* 0x801134d4 */

void FUN_801134d4(int param_1,undefined1 param_2,undefined1 param_3)

{
  if (param_1 != 0 && param_1 < 0x17) {
    *(undefined1 *)(param_1 + -0x7f673fd0) = param_2;
    *(undefined1 *)(param_1 + -0x7f674190) = param_3;
  }
  return;
}


/* 0x8011350c */

void FUN_8011350c(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 auStack_40 [23];
  undefined1 auStack_29 [25];

  iVar1 = FUN_800f72fc(s_faultfinderData_80732614,1,auStack_40,0x2e,0);
  if (iVar1 == 0) {
    auStack_40[param_1] = param_2;
    auStack_29[param_1] = param_3;
    iVar1 = FUN_800f75d4(s_faultfinderData_80732624,1,auStack_40,0x2e);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_fault_finderMaster_c_80732634,0xba,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x801135d0 */

void FUN_801135d0(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  FUN_800d0920(&DAT_80677fd0);
  iVar2 = 1;
  FUN_801160dc();
  do {
    iVar1 = FUN_80113488(iVar2);
    if (iVar1 != 0) {
      FUN_805f2cf0(auStack_20,&DAT_8073264c,iVar2);
      FUN_80135840(s_FAULT_FINDER_8074684c,s_ACTION__s_80747700,auStack_20,&local_18);
      FUN_80135840(s_FAULT_FINDER_8074684c,s_TOLERANCE__s_80747ec0,auStack_20,&local_14);
      FUN_801134d4(iVar2,local_18,local_14);
      FUN_802f6884(iVar2,local_18,local_14);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x17);
  FUN_802f6830();
  return;
}


/* 0x801136a0 */

undefined4
FUN_801136a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_800caf9c(param_2);
  if (piVar1 == (int *)0x0) {
    FUN_800c4fa8(*param_1);
  }
  else {
    *piVar1 = *piVar1 + 1;
    piVar2 = (int *)FUN_800caf9c(piVar1);
    if (piVar2 == (int *)0x0) {
      FUN_800c4fa8(*param_1);
      piVar2 = piVar1;
    }
    else {
      FUN_800c4d50(piVar1);
      *(undefined4 *)(*piVar2 * 4 + piVar2[1] + -4) = param_3;
      iVar3 = FUN_800c3ee4(piVar2,0,param_4,param_5);
      if (iVar3 != 0) {
        for (iVar4 = *param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
          iVar4 = *param_1;
          param_1 = (int *)(iVar4 + 0x18);
        }
        *param_1 = iVar3;
        FUN_800c4d50(piVar2);
        return 1;
      }
      FUN_800c4fa8(*param_1);
    }
    FUN_800c4d50(piVar2);
  }
  return 0;
}


/* 0x801137d8 */

undefined4
FUN_801137d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 local_res4;
  undefined4 local_res8;
  uint local_resc;
  undefined1 auStack_120 [256];
  undefined4 local_20 [2];

  uVar4 = 0;
  local_20[0] = 0;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  iVar1 = FUN_801136a0(local_20,&DAT_806780e8,param_1,2,&local_res4);
  if (iVar1 != 0) {
    iVar1 = FUN_801136a0(local_20,&DAT_80678178,param_1,2,&local_res8);
    if (iVar1 != 0) {
      iVar1 = FUN_801136a0(local_20,&DAT_80678180,param_1,2,&local_resc);
      uVar3 = 1;
      if (iVar1 != 0) {
        do {
          iVar1 = FUN_800ade50(uVar3);
          if ((iVar1 != 0) && (uVar4 = FUN_8021edcc(uVar3), uVar4 != 0)) goto LAB_801138c0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x41);
        if (uVar4 != 0) {
LAB_801138c0:
          FUN_805f2cf0(auStack_120,s_http____d__d__d__d_cgi_fDetail_i_80732650,uVar4 >> 0x18,
                       uVar4 >> 0x10 & 0xff,uVar4 >> 8 & 0xff,uVar4 & 0xff,param_1);
          iVar1 = FUN_800c42fc(auStack_120);
          if (iVar1 == 0) {
            FUN_800c4fa8(local_20[0]);
            return 0;
          }
          iVar2 = FUN_801136a0(local_20,&DAT_806780e0,param_1,4,iVar1);
          if (iVar2 == 0) {
            FUN_800c4ce0(iVar1);
            return 0;
          }
        }
        if (local_resc != 2) {
          if (local_resc < 3) {
            uVar4 = 3;
            if (local_resc != 1) goto LAB_80113990;
          }
          else {
            uVar4 = 1;
            if (local_resc != 3) goto LAB_80113990;
          }
          local_resc = uVar4;
        }
LAB_80113990:
        FUN_800d0370(&DAT_80732678,param_5,param_6,local_resc,local_20[0],&DAT_80678170);
        return 1;
      }
    }
  }
  return 0;
}


/* 0x801139e4 */

bool FUN_801139e4(int *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;

  if (*param_1 < 1) {
    *param_1 = 1;
  }
  else {
    while ((iVar1 = FUN_80113488(*param_1), iVar1 == 0 && (*param_1 < 0x17))) {
      *param_1 = *param_1 + 1;
    }
  }
  iVar1 = *param_1;
  if (iVar1 < 0x17) {
    *param_2 = (uint)*(byte *)(*param_1 + -0x7f673fd0);
    *param_3 = (uint)*(byte *)(*param_1 + -0x7f674190);
    *param_4 = 0xff;
  }
  return iVar1 < 0x17;
}


/* 0x80113ad4 */

bool FUN_80113ad4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [8];

  iVar1 = FUN_80113488();
  if (iVar1 != 0) {
    FUN_805f2cf0(auStack_20,&DAT_8073267c,param_1);
    FUN_801362e8(s_FAULT_FINDER_8074684c,s_ACTION__s_80747700,auStack_20,param_2);
    FUN_801362e8(s_FAULT_FINDER_8074684c,s_TOLERANCE__s_80747ec0,auStack_20,param_3);
    FUN_801134d4(param_1,param_2,param_3);
    FUN_802f6884(param_1,param_2,param_3);
    FUN_802f6a84(param_1,param_2);
  }
  return iVar1 != 0;
}


/* 0x80113ba4 */

void FUN_80113ba4(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [136];

  switch(param_2) {
  case 1:
    iVar2 = 0x147;
    break;
  case 2:
    iVar2 = 0x148;
    break;
  case 3:
    iVar2 = 0x149;
    break;
  case 4:
    iVar2 = 0x14a;
    break;
  case 5:
    iVar2 = 0x14b;
    break;
  case 6:
    iVar2 = 0x14c;
    break;
  default:
    iVar2 = 0;
    break;
  case 0x14:
    iVar2 = 0x278;
    break;
  case 0x15:
    iVar2 = 0x279;
    break;
  case 0x16:
    iVar2 = 0x2d3;
    break;
  case 0x17:
    iVar2 = 0x173;
    break;
  case 0x18:
    iVar2 = 0x215;
    break;
  case 0x19:
    iVar2 = 0x214;
    break;
  case 0x1d:
    iVar2 = 0x216;
    break;
  case 0x1e:
    iVar2 = 0x217;
    break;
  case 0x1f:
    iVar2 = 0x218;
    break;
  case 0x20:
    iVar2 = 0x331;
  }
  FUN_802ca904(param_1,auStack_a8);
  uVar1 = FUN_80113440(param_1);
  FUN_805f2cf0(auStack_a0,*(undefined4 *)(*(int *)(iVar2 * 4 + -0x7f6974f0) + 4),auStack_a8,uVar1);
  uVar1 = FUN_80115ee4(param_1,param_2,2,2,10,2,0,0);
  FUN_801137d8(uVar1,param_2,2,2,iVar2,auStack_a0);
  return;
}


/* 0x80113d14 */

void FUN_80113d14(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)FUN_800ece90(param_1,1);
  iVar5 = *piVar3;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      piVar1 = piVar3 + 1;
      piVar2 = piVar3 + 2;
      piVar3 = piVar3 + 2;
      iVar4 = iVar4 + 1;
      FUN_80113ba4(*(undefined2 *)piVar1,*piVar2);
    } while (iVar4 < iVar5);
  }
  return;
}


/* 0x80113d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80113d7c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (_DAT_8091da0c != 0) {
    DAT_80824810 = DAT_80824810 + 1;
    iVar4 = 0;
    if (0x14 < DAT_80824810) {
      iVar3 = 0;
      iVar2 = -0x7f618be0;
      iVar1 = -0x7f673f30;
      DAT_80824810 = 0;
      _DAT_8091da10 = _DAT_8091da10 + 1;
      do {
        if (*(int *)(iVar1 + 0xc) == 3) {
          FUN_802f6f08(*(undefined2 *)(iVar1 + 2),iVar2);
        }
        else {
          *(undefined4 *)(iVar3 + -0x7f618ba4) = 0;
        }
        iVar3 = iVar3 + 0x40;
        iVar2 = iVar2 + 0x40;
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0xc0;
      } while (iVar4 < 0x30);
      if (0xf < _DAT_8091da10) {
        _DAT_8091da10 = 0;
      }
    }
  }
  return;
}


/* 0x80113e7c */

void FUN_80113e7c(undefined2 param_1)

{
  FUN_80113ba4(param_1);
  return;
}


/* 0x80113e9c */

void FUN_80113e9c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_805f2918(s_ffTolerance___Array_80732680);
  iVar3 = 0;
  iVar2 = 0;
  do {
    if (iVar2 == (iVar3 - (iVar2 >> 0x1f)) * 3) {
      FUN_805f2918(&DAT_80732698);
    }
    iVar1 = iVar2 + 1;
    FUN_805f2918(s__2i___3i_8073269c,iVar2,*(undefined1 *)(iVar2 + -0x7f674190));
    iVar3 = iVar1 / 3 + (iVar1 >> 0x1f);
    iVar2 = iVar1;
  } while (iVar1 < 0x17);
  FUN_805f2918(s_ffActions___Array_807326a8);
  iVar3 = 0;
  iVar2 = 0;
  do {
    if (iVar2 == (iVar3 - (iVar2 >> 0x1f)) * 3) {
      FUN_805f2918(&DAT_807326bc);
    }
    iVar1 = iVar2 + 1;
    FUN_805f2918(s__2i___2i_807326c0,iVar2,*(undefined1 *)(iVar2 + -0x7f673fd0));
    iVar3 = iVar1 / 3 + (iVar1 >> 0x1f);
    iVar2 = iVar1;
  } while (iVar1 < 0x17);
  FUN_805f2918(&DAT_807326cc);
  return;
}


/* 0x80113fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80113fd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_78 [2];
  short local_76 [51];

  FUN_80604a5c(&DAT_8092a580,8);
  iVar2 = 1;
  _DAT_8092a580 = FUN_8011bdac();
  FUN_800d80c4(auStack_78);
  psVar1 = local_76;
  do {
    iVar2 = iVar2 + 1;
    if (*psVar1 != 0) {
      _DAT_8092a580 = _DAT_8092a580 + 1;
    }
    psVar1 = psVar1 + 1;
  } while (iVar2 < 0x31);
  uVar3 = 1;
  do {
    iVar2 = FUN_800adcac(uVar3 & 0xffff);
    uVar3 = uVar3 + 1;
    if (iVar2 != 0) {
      _DAT_8092a580 = _DAT_8092a580 + 1;
    }
  } while ((int)uVar3 < 0x41);
  _DAT_8092a580 = _DAT_8092a580 + 1;
  FUN_805e5050(0x8092a584,0xff,1);
  if (param_3 != -1) {
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6d5a7c) >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
        1U) == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8092a580;
}


/* 0x801140f0 */

void FUN_801140f0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = param_2[9] + param_2[10];
  *(undefined4 *)(param_1 + 0x30) = param_2[2];
  *(undefined4 *)(param_1 + 0x34) = param_2[3];
  *(undefined4 *)(param_1 + 0x38) = param_2[8];
  *(undefined4 *)(param_1 + 0x3c) = param_2[4];
  *(undefined4 *)(param_1 + 0x40) = param_2[5];
  *(undefined4 *)(param_1 + 0x44) = param_2[0xb] + param_2[0xc];
  *(undefined4 *)(param_1 + 0x48) = param_2[6];
  *(undefined4 *)(param_1 + 0x4c) = param_2[7];
  *(undefined4 *)(param_1 + 0x5c) = param_2[9];
  *(undefined4 *)(param_1 + 0x60) = param_2[10];
  *(undefined4 *)(param_1 + 100) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x68) = param_2[0xc];
  return;
}


/* 0x80114180 */

void FUN_80114180(int param_1,int param_2)

{
  *(int *)(param_1 + 0x6c) = param_2 + 0x34;
  *(int *)(param_1 + 0x70) = param_2 + 0x3c;
  *(int *)(param_1 + 0x74) = param_2 + 0x44;
  *(int *)(param_1 + 0x78) = param_2 + 0x4c;
  *(int *)(param_1 + 0x7c) = param_2 + 0x54;
  *(int *)(param_1 + 0x80) = param_2 + 0x5c;
  *(int *)(param_1 + 0x84) = param_2 + 100;
  *(int *)(param_1 + 0x88) = param_2 + 0x6c;
  return;
}


/* 0x801141c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801141c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  _DAT_8092a588 = 0x8092a590;
  if (param_1 - 1 < 0x30) {
    _DAT_8092a58c = 6;
    FUN_800d8490(param_1 & 0xffff);
  }
  else if (param_1 - 0x31 < 0x30) {
    _DAT_8092a58c = 0;
    FUN_805e4eb0(0x8092a590,&DAT_806b1850,6);
    uVar3 = 1;
    do {
      iVar1 = FUN_800b4c78(param_1 & 0xffff,uVar3 & 0xffff);
      if (iVar1 == 1) goto LAB_80114294;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x41);
  }
  else if (param_1 - 0x61 < 0xffe) {
    uVar3 = FUN_800adb08(param_1);
    uVar3 = uVar3 & 0xffff;
    if (uVar3 != 0) {
LAB_80114294:
      uVar2 = FUN_800ac278(uVar3);
      FUN_805e4eb0(&DAT_8092a588,uVar2,8);
    }
  }
  else {
    FUN_805e4eb0(0x8092a590,&DAT_806b1850,6);
    _DAT_8092a58c = 0;
  }
  return &DAT_8092a588;
}


/* 0x801142f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_801142f0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint local_b8 [4];
  ushort auStack_a8 [52];
  undefined1 auStack_40 [24];
  uint local_28 [2];

  FUN_80604a5c(&DAT_8092a598,0xc4);
  FUN_80604a5c(0x8092a680,8);
  FUN_80604a5c(&DAT_8092a688,8);
  FUN_80604a5c(0x8092a660,0x14);
  FUN_80604a5c(0x8092a674,6);
  FUN_80604a5c(0x8092a7e8,0x74);
  FUN_80604a5c(&DAT_8092a6e0,8);
  FUN_80604a5c(auStack_40,0x14);
  local_28[0] = param_5;
  iVar1 = FUN_8011be00(param_4,local_28);
  if ((((iVar1 == 0) && (iVar1 = FUN_800d7730(param_4,local_28,0x8092a698), iVar1 == 0)) &&
      (iVar1 = FUN_800ac0d0(param_4,local_28), iVar1 == 0)) &&
     (iVar1 = FUN_80228840(param_4,local_28), iVar1 == 0)) {
    return (undefined1 *)0x0;
  }
  iVar1 = local_28[0] * 0xc0 + -0x7f673ff0;
  puVar3 = local_b8;
  if (local_28[0] - 1 < 0x30) {
    uVar4 = 0;
    do {
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    if (local_28[0] != 0 && local_28[0] < 0x61) {
      puVar3 = local_b8 + (local_28[0] - 1 >> 5);
      *puVar3 = *puVar3 | 1 << (local_28[0] - 1 & 0x1f);
    }
    FUN_8011d1c8(local_28[0] & 0xffff,1,local_b8,0x8092a7e8,500);
    FUN_80604a5c(&DAT_8092a598,0xc4);
    FUN_801140f0(&DAT_8092a598,0x8092a7e8);
    FUN_80114180(&DAT_8092a598,0x8092a7e8);
    iVar1 = local_28[0] * 0xc0;
    iVar8 = iVar1 + -0x7f673ff0;
    _DAT_8092a598 = local_28[0];
    _DAT_8092a59c = FUN_8011bf28(iVar8);
    _DAT_8092a5a0 = FUN_8011bfc8(iVar8);
    _DAT_8092a5a4 = FUN_8011c024(local_28[0] & 0xffff);
    _DAT_8092a5e8 = FUN_8011c294(iVar8);
    _DAT_8092a628 = FUN_8011c128(iVar8);
    if (_DAT_8092a628 < 0x10c7) {
      _DAT_8092a5a8 = _DAT_8092a628 * 1000000;
    }
    else {
      _DAT_8092a5a8 = -1;
    }
    _DAT_8092a5ac = FUN_801141c8(local_28[0]);
    _DAT_8092a5b0 = FUN_8011c238(iVar8);
    _DAT_8092a5b4 = FUN_8011c250(iVar8);
    _DAT_8092a5b8 = FUN_8011c26c(iVar8);
    _DAT_8092a5ec = (undefined *)FUN_8011c29c(iVar8);
    _DAT_8092a624 = *(undefined4 *)(&DAT_8098c064 + iVar1);
    _DAT_8092a62c = 1;
    _DAT_8092a630 = 1;
    FUN_802ca904(local_28[0] & 0xffff,0x8092a660);
    _DAT_8092a68c = FUN_805e5490(0x8092a660);
    _DAT_8092a688 = 0x8092a660;
    _DAT_8092a5f0 = &DAT_8092a688;
    _DAT_8092a638 = _DAT_8092a5b8;
  }
  else if (local_28[0] - 0x31 < 0x30) {
    FUN_800d6db8(local_28[0] & 0xffff,0x8092a698);
    uVar4 = 0;
    piVar5 = (int *)&DAT_8092a6b8;
    do {
      if (*piVar5 != 0) {
        iVar8 = FUN_800eed0c(*piVar5);
        uVar4 = uVar4 * 0x20 + iVar8 + 1;
        if (uVar4 < 0x61) goto LAB_8011466c;
        break;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 3);
    uVar4 = 0xffffffff;
LAB_8011466c:
    uVar7 = 1;
    if ((uVar4 & 0xffff) == 0) {
      _DAT_8092a5a8 = 0;
      _DAT_8092a5a4 = 0;
    }
    else {
      FUN_8011d1c8(uVar4 & 0xffff,_DAT_8092a6b0,&DAT_8092a6b8,0x8092a7e8,500);
      do {
        uVar6 = (uint)uVar7;
        if (uVar6 == 0 || 0x60 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)(&DAT_8092a6b8 + (uVar6 - 1 >> 5) * 4) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          iVar1 = (uint)uVar7 * 0xc0 + -0x7f673ff0;
          iVar8 = FUN_8011c128(iVar1);
          _DAT_8092a628 = _DAT_8092a628 + iVar8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x31);
      _DAT_8092a5a4 = FUN_8011c024(uVar4 & 0xffff);
    }
    FUN_801140f0(&DAT_8092a598,0x8092a7e8);
    FUN_80114180(&DAT_8092a598,0x8092a7e8);
    _DAT_8092a598 = local_28[0];
    _DAT_8092a59c = FUN_800d7b4c(0x8092a6a6);
    _DAT_8092a5f0 = (undefined1 *)FUN_800d7b4c(0x8092a6a6);
    _DAT_8092a5ac = FUN_801141c8(local_28[0]);
    _DAT_8092a5b0 = 1;
    _DAT_8092a624 = 2;
    _DAT_8092a5b8 = FUN_800d7bb8(_DAT_8092a6b4);
    if (_DAT_8092a628 < 0x10c7) {
      _DAT_8092a5a8 = _DAT_8092a628 * 1000000;
    }
    else {
      _DAT_8092a5a8 = -1;
    }
    _DAT_8092a5b4 = 2;
    _DAT_8092a62c = 1;
    _DAT_8092a630 = 2;
    if (_DAT_8092a6a4 != 0) {
      _DAT_8092a5b4 = 1;
    }
    _DAT_8092a5e8 = FUN_8011c294(iVar1);
    _DAT_8092a5ec = &DAT_80675594;
    iVar1 = FUN_800d8d58(local_28[0] & 0xffff);
    if (iVar1 == 0) {
      _DAT_8092a5a0 = 0x36;
    }
    else {
      _DAT_8092a5a0 = 0xa1;
    }
  }
  else if (local_28[0] - 0x61 < 0xffe) {
    FUN_80604a5c(&DAT_8092a598,0xc4);
    FUN_80604a5c(0x8092a7e8,0x74);
    uVar7 = 1;
    uVar2 = FUN_800adb08(local_28[0]);
    _DAT_8092a5a4 = 0;
    FUN_800d7cac(auStack_a8);
    uVar4 = 1;
    do {
      if (auStack_a8[uVar4] != 0) {
        uVar4 = auStack_a8[uVar4] + 0x30 & 0xffff;
      }
      iVar1 = FUN_800b4c78(uVar4,uVar2);
      if ((iVar1 != 0) && (*(int *)((uVar7 - 1) * 0xc0 + -0x7f673f20) != 0)) {
        _DAT_8092a5a4 = FUN_8011c024();
      }
      uVar7 = uVar7 + 1;
      uVar4 = (uint)uVar7;
    } while (uVar7 < 0x31);
    FUN_80114180(&DAT_8092a598,0x8092a7e8);
    _DAT_8092a5b0 = 1;
    _DAT_8092a624 = 2;
    _DAT_8092a598 = local_28[0];
    _DAT_8092a5ac = FUN_801141c8();
    _DAT_8092a59c = FUN_800ac204(uVar2);
    _DAT_8092a5f0 = (undefined1 *)FUN_800ac204(uVar2);
    _DAT_8092a5b8 = FUN_800ac2e0(uVar2);
    iVar1 = FUN_800ac454(uVar2);
    _DAT_8092a5b4 = 2;
    if (iVar1 != 0) {
      _DAT_8092a5b4 = 1;
    }
    _DAT_8092a5ec = &DAT_80675594;
    _DAT_8092a5a0 = 0x35;
    _DAT_8092a5e8 = 0;
    _DAT_8092a5a8 = 0;
    _DAT_8092a628 = 0;
    _DAT_8092a62c = 2;
    _DAT_8092a630 = 2;
  }
  else {
    if (local_28[0] != 0x1060) {
      return (undefined1 *)0x0;
    }
    FUN_8022887c(0x1060,&DAT_8092a598);
  }
  FUN_805f2cf0(auStack_40,&DAT_807326d0,local_28[0]);
  iVar1 = FUN_801361a0(&DAT_80746778,s_PORT_NAME___s__80747620,auStack_40);
  if (iVar1 == 0) {
    _DAT_8092a634 = _DAT_8092a5f0;
  }
  else {
    _DAT_8092a6e4 = FUN_805e5490(iVar1);
    _DAT_8092a634 = &DAT_8092a6e0;
    _DAT_8092a6e0 = iVar1;
  }
  _DAT_8092a650 = &DAT_8092a690;
  _DAT_8092a644 = &DAT_80675594;
  _DAT_8092a64c = &DAT_80675594;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8092a654)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8092a638 = _DAT_8092a5b8;
      _DAT_8092a63c = 0;
      _DAT_8092a640 = 1;
      _DAT_8092a648 = 1;
      DAT_8092a654 = 0xff;
      DAT_8092a655 = 0xff;
      DAT_8092a656 = 0xff;
      DAT_8092a657 = 0xff;
      DAT_8092a658 = 0xff;
      DAT_8092a659 = DAT_8092a659 | 0x81;
      _DAT_8092a694 = 0;
      _DAT_8092a690 = 0;
      return (undefined1 *)0x0;
    }
  }
  _DAT_8092a690 = 0;
  _DAT_8092a694 = 0;
  DAT_8092a659 = DAT_8092a659 | 0x81;
  DAT_8092a658 = 0xff;
  DAT_8092a657 = 0xff;
  DAT_8092a656 = 0xff;
  DAT_8092a655 = 0xff;
  DAT_8092a654 = 0xff;
  _DAT_8092a648 = 1;
  _DAT_8092a640 = 1;
  _DAT_8092a63c = 0;
  _DAT_8092a638 = _DAT_8092a5b8;
  return &DAT_8092a598;
}


/* 0x80114b74 */

undefined4 FUN_80114b74(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(param_3 + 0x1c);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 0x23) {
    if ((0x2f < iVar4 - 0x31U) && (0xffd < iVar4 - 0x61U && iVar4 != 0x1060)) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 4);
    iVar4 = 1;
  }
  else {
    if (0x23 < bVar1) {
      if (bVar1 == 0x25) {
        if (*(int *)(param_2 + 4) != *(int *)(*(int *)(param_3 + 0x20) + 0x94)) {
          return 10;
        }
      }
      else {
        if (bVar1 != 0x27) {
          return 0;
        }
        iVar4 = FUN_800c3d58(*(undefined4 *)(param_2 + 4),
                             *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x9c));
        if (iVar4 == 0) {
          return 0;
        }
        if (0x40 < *(int *)(*(int *)(param_2 + 4) + 4)) {
          return 10;
        }
      }
      return 0;
    }
    if (bVar1 != 6) {
      return 0;
    }
    if ((0x2f < iVar4 - 0x31U) && (0xffd < iVar4 - 0x61U && iVar4 != 0x1060)) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 2) {
      return 10;
    }
    iVar3 = *(int *)(param_2 + 4);
    iVar4 = 3;
  }
  uVar2 = 0;
  if (iVar3 == iVar4) {
    uVar2 = 10;
  }
  return uVar2;
}


/* 0x80114cbc */

undefined4 FUN_80114cbc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80114cd4 */

undefined4 FUN_80114cd4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [72];

  if ((int)*param_1 < 1) {
    return 5;
  }
  if (0x1060 < (int)*param_1) {
    return 5;
  }
  if ((0x30 < (int)*param_1) && ((int)*param_1 < 0x61)) {
    return 0;
  }
  if ((0x60 < (int)*param_1) && ((int)*param_1 < 0x105f)) {
    return 0;
  }
  if (*param_1 == 0x1060) {
    return 0;
  }
  FUN_805f2cf0(auStack_68,&DAT_807326d4,*param_1);
  uVar2 = *param_1;
  if ((param_1[0x2f] & 0x40000000) != 0) {
    iVar1 = FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_68,param_1[6]);
    if (iVar1 == 0) {
      return 5;
    }
    uVar3 = param_1[6];
    if (uVar3 == 2) {
      uVar3 = *param_1;
      uVar4 = 0;
    }
    else {
      if ((2 < (int)uVar3) || (uVar3 != 1)) goto LAB_80114df4;
      uVar3 = *param_1;
      uVar4 = 1;
    }
    FUN_800dcd7c(uVar3 & 0xffff,uVar4,1);
  }
LAB_80114df4:
  if ((param_1[0x30] & 0x8000000) != 0) {
    iVar1 = FUN_801b23bc(*param_1 & 0xffff,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,param_1[0x23]);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xf7;
      return 5;
    }
    uVar3 = param_1[0x23];
    if ((uVar3 != 1) && (uVar3 != 2)) {
      return 5;
    }
    *(uint *)(&DAT_8098c064 + uVar2 * 0xc0) = uVar3;
  }
  uVar4 = 0;
  if ((param_1[0x30] & 0x80000000) != 0) {
    FUN_805e4eb0(auStack_58,*(undefined4 *)param_1[0x27],((undefined4 *)param_1[0x27])[1]);
    auStack_58[*(int *)(param_1[0x27] + 4)] = 0;
    iVar1 = FUN_80136c58(&DAT_80746778,s_PORT_NAME___s__80747620,auStack_68);
    uVar4 = 0;
    if (iVar1 == 0) {
      uVar4 = 5;
    }
  }
  return uVar4;
}


/* 0x80114ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80114ed4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  ushort local_20 [4];

  if (param_5 < 1) {
    local_20[0] = 0;
  }
  else {
    local_20[0] = (short)param_5 - 1;
  }
  iVar1 = FUN_8011c2d8(param_4,local_20);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    FUN_80604a5c(&DAT_8092a6e8,0x44);
    uVar3 = (uint)local_20[0];
    _DAT_8092a6e8 = uVar3 + 1;
    DAT_8092a728 = DAT_8092a728 | 1;
    FUN_8011d5c0(uVar3 + 1 & 0xffff,&DAT_8092a860,500);
    _DAT_8092a6ec = _DAT_8092a860;
    DAT_8092a728 = DAT_8092a728 | 0xfe;
    _DAT_8092a6f0 = _DAT_8092a864;
    _DAT_8092a6f4 = _DAT_8092a868;
    _DAT_8092a6f8 = _DAT_8092a86c;
    _DAT_8092a6fc = _DAT_8092a870;
    _DAT_8092a700 = _DAT_8092a874;
    _DAT_8092a704 = _DAT_8092a878;
    _DAT_8092a708 = _DAT_8092a87c;
    _DAT_8092a70c = _DAT_8092a880;
    _DAT_8092a710 = _DAT_8092a884;
    _DAT_8092a714 = _DAT_8092a888;
    DAT_8092a729 = DAT_8092a729 | 0x1f;
    _DAT_8092a718 = _DAT_8092a88c;
    _DAT_8092a71c = FUN_8011c394(uVar3 * 0xc0 + -0x7f673f30);
    DAT_8092a729 = DAT_8092a729 | 0xe0;
    _DAT_8092a720 = _DAT_8092a894;
    _DAT_8092a724 = _DAT_8092a898;
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8092a728)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_8092a6e8;
  }
  return puVar2;
}


/* 0x801150e4 */

undefined4 FUN_801150e4(void)

{
  return 0;
}


/* 0x801150ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_801150ec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_58 [68];
  undefined4 local_14;

  if (_DAT_8092a730 != 0) {
    FUN_800c4ce0();
  }
  FUN_805e5050(&DAT_8092a730,0,0x10);
  iVar1 = FUN_8011be00(param_4,&param_5);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    DAT_8092a73c = DAT_8092a73c | 4;
    _DAT_8092a738 = param_5;
    _DAT_8092a730 = FUN_8011cde8(1,1);
    DAT_8092a73c = DAT_8092a73c | 1;
    FUN_8011d5c0(param_5 & 0xffff,auStack_58,500);
    DAT_8092a73c = DAT_8092a73c | 2;
    _DAT_8092a734 = local_14;
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8092a73c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_8092a730;
  }
  return puVar2;
}


/* 0x80115200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80115200(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_58 [60];
  undefined4 local_1c;
  undefined4 local_18;

  FUN_805e5050(&DAT_8092a740,0,0x18);
  iVar1 = FUN_8011be00(param_4,&param_5);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    DAT_8092a754 = DAT_8092a754 | 0x10;
    _DAT_8092a750 = param_5;
    iVar1 = FUN_803bb9f4(0xffffffff,0,0xffffffff,0xa0,param_5);
    puVar2 = (undefined1 *)0x0;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x28) == 1) {
        _DAT_8092a740 = 1;
      }
      else if (*(int *)(iVar1 + 0x28) == 2) {
        _DAT_8092a740 = 4;
      }
      DAT_8092a754 = DAT_8092a754 | 1;
      iVar3 = FUN_803c8f30(0xffffffff,0,0xffffffff,0xa0,param_5);
      puVar2 = (undefined1 *)0x0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar1 + 0x28);
        if (iVar1 == 2) {
          _DAT_8092a744 = 4;
        }
        else if (iVar1 < 3) {
          if (iVar1 == 1) {
            _DAT_8092a744 = iVar1;
          }
        }
        else if (iVar1 == 3) {
          _DAT_8092a744 = iVar1;
        }
        else if (iVar1 == 4) {
          _DAT_8092a744 = 2;
        }
        DAT_8092a754 = DAT_8092a754 | 2;
        FUN_8011d5c0(param_5 & 0xffff,auStack_58,500);
        _DAT_8092a748 = local_18;
        DAT_8092a754 = DAT_8092a754 | 0xc;
        _DAT_8092a74c = local_1c;
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8092a754)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            return (undefined1 *)0x0;
          }
        }
        puVar2 = &DAT_8092a740;
      }
    }
  }
  return puVar2;
}


/* 0x801153e8 */

undefined4 FUN_801153e8(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(char *)(param_1 + 10) == '\0') && (uVar1 = 0xc, *(int *)(param_2 + 4) != 2)) &&
     (uVar1 = 0, *(int *)(param_2 + 4) == 3)) {
    uVar1 = 0xc;
  }
  return uVar1;
}


/* 0x80115420 */

undefined4 FUN_80115420(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80115438 */

void FUN_80115438(undefined4 *param_1)

{
  FUN_8011776c(param_1[4] & 0xffff,*param_1);
  return;
}


/* 0x80115460 */

/* WARNING: Removing unreachable block (ram,0x8011561c) */
/* WARNING: Removing unreachable block (ram,0x801156b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80115460(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6
            )

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  short sVar4;
  short asStack_a0 [52];
  uint local_38;
  undefined4 local_34;
  uint local_30 [2];

  FUN_80604a5c(&DAT_8092a758,0x14);
  if (param_5 == 0) {
    local_38 = param_6;
    iVar1 = FUN_800ac0d0(param_4,&local_38);
    if ((iVar1 != 0) || (iVar1 = FUN_80228840(param_4,&local_38), iVar1 != 0)) {
      _DAT_8092a758 = 0;
      _DAT_8092a760 = 1;
      _DAT_8092a75c = local_38;
      FUN_805e5050(0x8092a768,0xff,1);
      goto LAB_80115504;
    }
  }
  _DAT_8092a75c = 0xffffffff;
  local_38 = param_5;
  do {
    iVar1 = FUN_8011be00(param_4,&local_38);
    if ((((iVar1 == 0) && (iVar1 = FUN_800d7730(param_4,&local_38,0x8092a770), iVar1 == 0)) &&
        (iVar1 = FUN_800ac0d0(param_4,&local_38), iVar1 == 0)) &&
       (iVar1 = FUN_80228840(param_4,&local_38), iVar1 != 0)) {
      return (undefined1 *)0x0;
    }
    _DAT_8092a758 = local_38;
    if (param_4 == 0xa1) {
      param_6 = param_6 & -(uint)(local_38 == param_5);
    }
    if ((local_38 - 1 < 0x30) || (local_38 == 0x1060)) {
      if (param_6 == 0) {
        _DAT_8092a75c = 0;
      }
      else if (param_4 == 0xa1) {
        param_6 = 0;
        local_38 = local_38 + 1;
      }
    }
    else {
      if (local_38 - 0x31 < 0x30) {
        local_34 = param_6;
        local_30[0] = local_38 - 0x30;
        if (param_4 == 0xa1) {
          while( true ) {
            iVar1 = FUN_8011be00(0xa1,&local_34);
            if (iVar1 == 0) break;
            if (local_34 == 0 || 0x60 < local_34) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(uint *)((local_34 - 1 >> 5) * 4 + -0x7f6d5870) & 1 << (local_34 - 1 & 0x1f);
            }
            if (uVar3 != 0) break;
            local_34 = local_34 + 1;
          }
        }
        else {
        }
        iVar1 = FUN_8011be00(param_4,&local_34);
        if (iVar1 != 0) {
          if (local_34 == 0 || 0x60 < local_34) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)((local_34 - 1 >> 5) * 4 + -0x7f6d5870) & 1 << (local_34 - 1 & 0x1f);
          }
          if (uVar3 != 0) {
            _DAT_8092a75c = local_34;
            goto LAB_80115918;
          }
        }
      }
      else {
        if (0xffd < local_38 - 0x61) goto LAB_80115918;
        uVar2 = FUN_800adb08();
        if ((int)param_6 < 0x31) {
          FUN_800d7cac(asStack_a0);
          local_34 = param_6;
          if (param_4 == 0xa1) {
            while (iVar1 = FUN_8011be00(0xa1,&local_34), iVar1 != 0) {
              iVar1 = FUN_800d7c1c(local_34 & 0xffff);
              if (iVar1 == 0) {
                if (asStack_a0[local_34] == 0) {
                  sVar4 = local_34._2_2_;
                }
                else {
                  sVar4 = asStack_a0[local_34] + 0x30;
                }
                iVar1 = FUN_800b4c78(sVar4,uVar2);
                if (iVar1 != 0) break;
              }
              local_34 = local_34 + 1;
            }
          }
          else {
          }
          iVar1 = FUN_8011be00(param_4,&local_34);
          if ((iVar1 == 0) || (iVar1 = FUN_800d7c1c(local_34 & 0xffff), iVar1 != 0)) {
LAB_8011585c:
            if (param_4 == 0xa1) {
              param_6 = 0x31;
            }
          }
          else {
            if (asStack_a0[local_34] == 0) {
              sVar4 = local_34._2_2_;
            }
            else {
              sVar4 = asStack_a0[local_34] + 0x30;
            }
            iVar1 = FUN_800b4c78(sVar4,uVar2);
            if (iVar1 == 0) goto LAB_8011585c;
            _DAT_8092a75c = local_34;
          }
          if ((int)param_6 < 0x31) goto LAB_80115918;
        }
        local_30[0] = param_6;
        if (param_4 == 0xa1) {
          while ((iVar1 = FUN_800d7730(0xa1,local_30,0x8092a770), iVar1 != 0 &&
                 (iVar1 = FUN_800b4c78(local_30[0] & 0xffff,uVar2), iVar1 == 0))) {
            local_30[0] = local_30[0] + 1;
          }
        }
        iVar1 = FUN_800d7730(param_4,local_30,0x8092a770);
        if ((iVar1 != 0) && (iVar1 = FUN_800b4c78(local_30[0] & 0xffff,uVar2), iVar1 != 0)) {
          _DAT_8092a75c = local_30[0];
          goto LAB_80115918;
        }
      }
      if (param_4 == 0xa1) {
        param_6 = 0;
        local_38 = local_38 + 1;
      }
    }
LAB_80115918:
  } while ((_DAT_8092a75c == 0xffffffff && param_4 == 0xa1) && ((int)local_38 < 0x1061));
  if (_DAT_8092a75c != 0xffffffff) {
    _DAT_8092a760 = 1;
    FUN_805e5050(0x8092a768,0xff,1);
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar1 >> 3) + -0x7f6d5898) >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
        1U) == 0) {
      return (undefined1 *)0x0;
    }
  }
LAB_80115504:
  return &DAT_8092a758;
}


/* 0x801159dc */

byte FUN_801159dc(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = 0;
  if (*(char *)(param_1 + 10) == '\x02') {
    bVar1 = -(*(int *)(param_2 + 4) != 1) & 10;
  }
  return bVar1;
}


/* 0x80115a08 */

undefined4 FUN_80115a08(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80115a18 */

undefined4 FUN_80115a18(void)

{
  return 0xb;
}


/* 0x80115a20 */

undefined4 FUN_80115a20(void)

{
  return 0;
}


/* 0x80115a28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80115a28(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  short sVar2;
  int local_20 [2];

  FUN_80604a5c(&DAT_8092a7b8,0x18);
  if (param_4 == 0xa1) {
    if ((int)param_6[1] < 1) {
      local_20[0] = param_5;
    }
    else {
      local_20[0] = param_5 + 1;
      param_6[1] = 0;
    }
  }
  else {
    local_20[0] = param_5;
  }
  iVar1 = FUN_8011be00(param_4,local_20);
  if (((iVar1 == 0) && (iVar1 = FUN_800d7730(param_4,local_20,0), iVar1 == 0)) &&
     (iVar1 = FUN_800ac0d0(param_4,local_20), iVar1 == 0)) {
    return (undefined1 *)0x0;
  }
  sVar2 = 0;
  if (local_20[0] - 0x61U < 0xffe) {
    sVar2 = FUN_800adb08();
  }
  _DAT_8092a7b8 = (undefined4 *)FUN_801141c8(local_20[0]);
  if ((param_4 == 0xa0) && (iVar1 = FUN_806046d0(*_DAT_8092a7b8,*param_6,6), iVar1 != 0)) {
    return (undefined1 *)0x0;
  }
  if (sVar2 == 0) {
    _DAT_8092a7bc = 2;
  }
  else {
    _DAT_8092a7bc = 1;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8092a7cc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8092a7c0 = 3;
      _DAT_8092a7c4 = local_20[0];
      DAT_8092a7cc = DAT_8092a7cc | 0xf;
      return (undefined1 *)0x0;
    }
  }
  DAT_8092a7cc = DAT_8092a7cc | 0xf;
  _DAT_8092a7c4 = local_20[0];
  _DAT_8092a7c0 = 3;
  return &DAT_8092a7b8;
}


/* 0x80115be0 */

undefined4 FUN_80115be0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(char *)(param_1 + 10) == '\x01') {
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(*(int *)(param_3 + 0x20) + 4);
  }
  else {
    if (*(char *)(param_1 + 10) != '\x02') {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = 3;
  }
  uVar2 = 10;
  if (iVar3 == iVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80115c34 */

undefined4 FUN_80115c34(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80115c44 */

undefined4 FUN_80115c44(void)

{
  return 0xb;
}


/* 0x80115c4c */

undefined4 FUN_80115c4c(void)

{
  return 0;
}


/* 0x80115c54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80115c54(void)

{
  _DAT_8092a7d0 = _DAT_8092a7dc;
  _DAT_8092a7d4 = _DAT_8092a7e0;
  FUN_805e5050(0x8092a7d8,0xff,1);
  return &DAT_8092a7d0;
}


/* 0x80115ca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80115ca8(void)

{
  _DAT_8092a7dc = FUN_803c93e0();
  return;
}


/* 0x80115cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80115cd0(void)

{
  _DAT_8092a7e0 = FUN_803c93e0();
  return;
}


/* 0x80115d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80115d00(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (DAT_807326e0 < 1) {
    DAT_807326e0 = 1;
  }
  iVar4 = DAT_807326e0;
  do {
    bVar1 = false;
    piVar2 = _DAT_8098c018;
    while( true ) {
      if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0x8098bff0)) goto LAB_80115d60;
      if (iVar4 == *piVar2) break;
      piVar2 = (int *)piVar2[10];
    }
    bVar1 = true;
LAB_80115d60:
    if (!bVar1) {
      if (iVar4 == 0x7fffffff) {
        DAT_807326e0 = 1;
      }
      else {
        DAT_807326e0 = iVar4 + 1;
      }
      return iVar4;
    }
    iVar3 = 1;
    if (iVar4 != 0x7fffffff) {
      iVar3 = iVar4 + 1;
    }
    iVar4 = iVar3;
    if (iVar3 == DAT_807326e0) {
      return -1;
    }
  } while( true );
}


/* 0x80115dac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80115dac(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    iVar1 = _DAT_8098c018;
    if (param_1 != -0x7f674010) {
      for (; (iVar1 != 0 && (iVar1 != -0x7f674010)); iVar1 = *(int *)(iVar1 + 0x28)) {
        if (iVar1 == param_1) goto LAB_80115e00;
      }
      if (iVar1 == param_1) {
LAB_80115e00:
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        DAT_807326e4 = DAT_807326e4 + -1;
        FUN_805f84f8(*(undefined4 *)(param_1 + 0x24));
        FUN_805f84f8(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80115e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80115e60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  for (iVar3 = _DAT_8098c018; (iVar3 != 0 && (iVar3 != -0x7f674010)); iVar3 = *(int *)(iVar3 + 0x28)
      ) {
    if (iVar2 == 0) {
      iVar2 = iVar3;
    }
    else if (*(int *)(iVar3 + 0x14) < *(int *)(iVar2 + 0x14)) {
      iVar2 = iVar3;
    }
  }
  uVar1 = 0xffffffff;
  if ((iVar2 != 0) && (uVar1 = 0xffffffff, *(int *)(iVar2 + 0x14) <= param_1)) {
    uVar1 = FUN_80115dac();
  }
  return uVar1;
}


/* 0x80115ee4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80115ee4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                byte param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar5 = (uint)param_7;
  FUN_80621c94(_DAT_8091d58c,0xffffffff);
  iVar2 = FUN_803bf840();
  if ((((iVar2 == 0) && (DAT_807326e4 < 0x32)) || (iVar2 = FUN_80115e60(param_4), iVar2 == 0)) &&
     (piVar3 = (int *)FUN_805f84d4(0x34), piVar3 != (int *)0x0)) {
    FUN_805e5050(piVar3,0,0x34);
    iVar2 = FUN_80115d00();
    if (iVar2 != -1) {
      *piVar3 = iVar2;
      iVar4 = FUN_803c93e0();
      piVar3[1] = iVar4;
      piVar3[2] = param_1;
      piVar3[3] = param_2;
      piVar3[4] = param_3;
      piVar3[5] = param_4;
      piVar3[6] = 1;
      piVar3[7] = param_5;
      piVar3[8] = param_6;
      iVar4 = FUN_805f84d4(uVar5 + 8);
      piVar3[9] = iVar4;
      if (piVar3[9] != 0) {
        *(uint *)(piVar3[9] + 4) = uVar5;
        if (param_8 == 0) {
          *(undefined4 *)piVar3[9] = 0;
        }
        else {
          *(int *)piVar3[9] = piVar3[9] + 8;
          FUN_805e4eb0(*(undefined4 *)piVar3[9],param_8,uVar5);
        }
        piVar3[10] = -0x7f674010;
        uVar1 = _DAT_8091d58c;
        piVar3[0xb] = (int)_DAT_8098c01c;
        DAT_807326e4 = DAT_807326e4 + 1;
        *(int **)((int)_DAT_8098c01c + 0x28) = piVar3;
        _DAT_8098c01c = piVar3;
        FUN_80621a38(uVar1);
        return iVar2;
      }
    }
    FUN_805f84f8(piVar3);
  }
  FUN_80621a38(_DAT_8091d58c);
  return -1;
}


/* 0x801160dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801160dc(void)

{
  if (DAT_807326e8 == 0) {
    _DAT_8098c01c = 0x8098bff0;
    _DAT_8098c018 = 0x8098bff0;
    _DAT_8091d58c = FUN_80611ff8(9);
    DAT_807326e8 = 1;
    FUN_800f4ddc(_DAT_8091d58c,s_PPMGR_fault_finder_log_semId_807326ec,0);
  }
  return 1;
}


/* 0x80116144 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80116144(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int in_stack_00000010;

  _DAT_8092a8b0 = in_stack_00000010;
  iVar1 = FUN_801139e4(&DAT_8092a8b0,0x8092a8b4,0x8092a8b8,0x8092a8bc);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = &DAT_8092a8b0;
    if (in_a3 == 0xa0) {
      puVar2 = (undefined1 *)(-(uint)(_DAT_8092a8b0 == in_stack_00000010) & 0x8092a8b0);
    }
  }
  return puVar2;
}


/* 0x801161c8 */

undefined4 FUN_801161c8(void)

{
  return 0;
}


/* 0x801161d0 */

undefined4 FUN_801161d0(void)

{
  undefined2 uVar1;
  int in_a3;

  if (*(int *)(*(int *)(in_a3 + 0x1c) + 8) < *(int *)(*(int *)(in_a3 + 0x1c) + 0xc)) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x801161f8 */

byte FUN_801161f8(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_80113ad4(*param_1,param_1[1],param_1[2],param_1[3]);
  return -(iVar1 == 0) & 5;
}


/* 0x80116234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80116234(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_a3;
  int *piVar3;
  int in_stack_00000010;

  FUN_805e5050(0x8092a8c8,0,0x34);
  FUN_805e5050(&DAT_8092a900,0,8);
  FUN_805e5050(0x8092a908,0,0xff);
  FUN_80621c94(_DAT_8091d58c,0xffffffff);
  piVar3 = (int *)0x0;
  piVar2 = _DAT_8098c018;
  while( true ) {
    if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0x8098bff0)) goto LAB_80116314;
    if (*piVar2 == in_stack_00000010) break;
    if ((in_a3 == 0xa1) && (in_stack_00000010 < *piVar2)) {
      if (piVar3 == (int *)0x0) {
        piVar3 = piVar2;
      }
      else if (*piVar2 < *piVar3) {
        piVar3 = piVar2;
      }
    }
    piVar2 = (int *)piVar2[10];
  }
  piVar3 = piVar2;
LAB_80116314:
  if (piVar3 != (int *)0x0) {
    FUN_805e4eb0(0x8092a8c8,piVar3,0x34);
    _DAT_8092a8ec = &DAT_8092a900;
    _DAT_8092a900 = 0x8092a908;
    _DAT_8092a904 = *(undefined4 *)(piVar3[9] + 4);
    FUN_805e4eb0(0x8092a908,*(undefined4 *)piVar3[9]);
  }
  FUN_80621a38(_DAT_8091d58c);
  uVar1 = 0;
  if (piVar3 != (int *)0x0) {
    uVar1 = 0x8092a8c8;
  }
  return uVar1;
}


/* 0x801163a0 */

byte FUN_801163a0(int param_1,int param_2,int param_3)

{
  byte bVar1;

  bVar1 = 0;
  if (((*(char *)(param_1 + 10) == '\x06') && (*(int *)(param_3 + 0x20) != 0)) &&
     (*(int *)(*(int *)(param_3 + 0x20) + 0x18) != 1)) {
    bVar1 = -(*(int *)(param_2 + 4) == 1) & 10;
  }
  return bVar1;
}


/* 0x801163e8 */

undefined4 FUN_801163e8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x801163f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801163f8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  FUN_80621c94(_DAT_8091d58c,0xffffffff);
  for (piVar3 = _DAT_8098c018; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[10]) {
    if (piVar3 == (int *)0x8098bff0) goto LAB_8011648c;
    if (*piVar3 == *param_1) break;
  }
  if ((piVar3 == (int *)0x8098bff0) ||
     ((piVar3[6] = param_1[6], piVar3[6] == 3 && (iVar1 = FUN_80115dac(), iVar1 != 0)))) {
LAB_8011648c:
    FUN_80621a38(_DAT_8091d58c);
    uVar2 = 5;
  }
  else {
    FUN_80621a38(_DAT_8091d58c);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801164d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801164d0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  int in_stack_00000010;
  int in_stack_00000014;
  int local_18;
  int local_14;

  if (0 < in_stack_00000010) {
    in_stack_00000010 = in_stack_00000010 + -1;
  }
  if (in_stack_00000014 < 1) {
    local_14 = in_stack_00000014;
  }
  else {
    local_14 = in_stack_00000014 + -1;
  }
  local_18 = in_stack_00000010;
  iVar1 = FUN_8011b1c0(in_a3,&local_18,&local_14);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    iVar1 = local_18 * 0xc0 + -0x7f673f30;
    _DAT_8092aa10 = local_18 + 1;
    _DAT_8092aa14 = local_14 + 1;
    _DAT_8092aa18 = FUN_8011b368(iVar1);
    _DAT_8092aa1c = FUN_8011b984(iVar1,local_14);
    _DAT_8092aa20 = FUN_8011ba04(iVar1,local_14);
    _DAT_8092aa24 = FUN_8011ba8c(iVar1,local_14);
    _DAT_8092aa28 = FUN_8011bad8(iVar1,local_14);
    _DAT_8092aa2c = FUN_8011bb24(iVar1,local_14);
    _DAT_8092aa30 = 0;
    _DAT_8092aa34 = FUN_8011b7c8(iVar1,local_14);
    _DAT_8092aa38 = FUN_8011b368(iVar1,local_14);
    _DAT_8092aa3c = FUN_8011cd7c(iVar1,local_14);
    if (_DAT_8092aa40 != 0) {
      FUN_805f84f8();
      _DAT_8092aa40 = 0;
    }
    uVar3 = FUN_8011b808(iVar1,local_14);
    _DAT_8092aa40 = FUN_8011cde8(4,uVar3);
    FUN_805e5050(0x8092aa48,0xff,2);
    puVar2 = &DAT_8092aa10;
  }
  return puVar2;
}


/* 0x80116644 */

byte FUN_80116644(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = **(uint **)(param_3 + 0x1c);
  if (uVar3 == 0 || 0x30 < uVar3) {
    return 5;
  }
  iVar4 = uVar3 * 0xc0 + -0x7f673ff0;
  if (*(char *)(param_1 + 10) == '\x03') {
    if (*(int *)(param_2 + 4) < 7) {
      if (*(int *)(param_2 + 4) < 3) {
        return 10;
      }
      iVar4 = FUN_8011b984(iVar4,(*(uint **)(param_3 + 0x1c))[1] - 1);
      bVar1 = iVar4 != *(int *)(param_2 + 4);
      goto LAB_8011671c;
    }
  }
  else {
    if (*(char *)(param_1 + 10) != '\n') {
      return 5;
    }
    puVar2 = (undefined *)FUN_8011b368(iVar4);
    if (puVar2 != &DAT_80675594) {
      iVar4 = FUN_800b62b0(*(undefined4 *)(param_2 + 4),puVar2,0);
      bVar1 = iVar4 != 0;
LAB_8011671c:
      return -bVar1 & 10;
    }
  }
  return 10;
}


/* 0x80116738 */

undefined4 FUN_80116738(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80116750 */

byte FUN_80116750(int *param_1)

{
  int iVar1;
  byte bVar2;

  bVar2 = 5;
  if ((0 < *param_1) && (bVar2 = 5, *param_1 < 0x31)) {
    if ((*(byte *)(param_1 + 0xe) & 8) == 0) {
      bVar2 = 5;
    }
    else if (param_1[3] < 7) {
      if (param_1[3] < 3) {
        bVar2 = 10;
      }
      else {
        iVar1 = FUN_8011b984(*param_1 * 0xc0 + -0x7f673ff0,param_1[1] + -1);
        bVar2 = -(iVar1 != param_1[3]) & 10;
      }
    }
    else {
      bVar2 = 10;
    }
  }
  return bVar2;
}


/* 0x80116800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80116800(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  int in_stack_00000010;
  int in_stack_00000014;
  int local_18;
  int local_14;

  if (0 < in_stack_00000010) {
    in_stack_00000010 = in_stack_00000010 + -1;
  }
  if (in_stack_00000014 < 1) {
    local_14 = in_stack_00000014;
  }
  else {
    local_14 = in_stack_00000014 + -1;
  }
  local_18 = in_stack_00000010;
  iVar1 = FUN_8011b1c0(in_a3,&local_18,&local_14);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    iVar1 = local_18 * 0xc0 + -0x7f673f30;
    _DAT_8092aa80 = local_18 + 1;
    _DAT_8092aa84 = local_14 + 1;
    _DAT_8092aa50 = FUN_8011c554(iVar1);
    _DAT_8092aa54 = FUN_8011c594(iVar1);
    _DAT_8092aa58 = FUN_8011c618(iVar1);
    _DAT_8092aa5c = FUN_8011c6e4(iVar1,local_14);
    _DAT_8092aa60 = FUN_8011c774(iVar1,local_14);
    _DAT_8092aa64 = FUN_8011c8a0(iVar1,local_14);
    _DAT_8092aa68 = FUN_8011ccf0(iVar1);
    if (_DAT_8092aa6c != 0) {
      FUN_805f84f8();
      _DAT_8092aa6c = 0;
    }
    uVar3 = FUN_8011c9b4(iVar1,local_14);
    _DAT_8092aa6c = FUN_8011cde8(2,uVar3);
    if (_DAT_8092aa70 != 0) {
      FUN_805f84f8();
      _DAT_8092aa70 = 0;
    }
    uVar3 = FUN_8011caa0(iVar1,local_14);
    _DAT_8092aa70 = FUN_8011cde8(2,uVar3);
    if (_DAT_8092aa74 != 0) {
      FUN_805f84f8();
      _DAT_8092aa74 = 0;
    }
    uVar3 = FUN_8011cbc8(iVar1,local_14);
    _DAT_8092aa74 = FUN_8011cde8(2,uVar3);
    _DAT_8092aa78 = FUN_8011bbf4(iVar1,local_14);
    _DAT_8092aa7c = FUN_8011bb70(iVar1,local_14);
    FUN_805e5050(0x8092aa88,0xff,2);
    puVar2 = &DAT_8092aa50;
  }
  return puVar2;
}


/* 0x801169d0 */

byte FUN_801169d0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(*(int *)(param_3 + 0x1c) + 0x30);
  if (uVar4 == 0 || 0x30 < uVar4) {
    return 5;
  }
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 2) {
    if (5 < *(int *)(param_2 + 4)) {
      return 10;
    }
    if (*(int *)(param_2 + 4) < 1) {
      return 10;
    }
    iVar3 = FUN_8011c618(uVar4 * 0xc0 + -0x7f673ff0);
    bVar2 = iVar3 != *(int *)(param_2 + 4);
  }
  else {
    if (2 < bVar1) {
      return 0;
    }
    if (bVar1 != 0) {
      return 0;
    }
    if (2 < *(int *)(param_2 + 4)) {
      return 10;
    }
    bVar2 = *(int *)(param_2 + 4) < 1;
  }
  return -bVar2 & 10;
}


/* 0x80116aa8 */

undefined4 FUN_80116aa8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80116ac0 */

byte FUN_80116ac0(int param_1)

{
  int iVar1;
  byte bVar2;

  bVar2 = 5;
  if ((0 < *(int *)(param_1 + 0x30)) && (bVar2 = 5, *(int *)(param_1 + 0x30) < 0x31)) {
    if ((*(byte *)(param_1 + 0x38) & 4) == 0) {
      bVar2 = 5;
    }
    else if (*(int *)(param_1 + 8) < 6) {
      if (*(int *)(param_1 + 8) < 1) {
        bVar2 = 10;
      }
      else {
        iVar1 = FUN_8011c618(*(int *)(param_1 + 0x30) * 0xc0 + -0x7f673ff0);
        bVar2 = -(iVar1 != *(int *)(param_1 + 8)) & 10;
      }
    }
    else {
      bVar2 = 10;
    }
  }
  return bVar2;
}


/* 0x80116b64 */

undefined4 FUN_80116b64(void)

{
  return 0;
}


/* 0x80116b84 */

undefined4 FUN_80116b84(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c9adc(&DAT_80732710);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = 0xd;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    FUN_805e5050(iVar2 + 0x28,0xff,2);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80116bf4 */

undefined4 FUN_80116bf4(void)

{
  return 0xe;
}


/* 0x80116bfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80116bfc(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int local_18;
  int local_14;

  if (in_a3 == 0xa0) {
    if (in_stack_00000018 != 1 || in_stack_00000014 != 1) {
      return (undefined1 *)0x0;
    }
  }
  else if (in_a3 != 0xa1) goto LAB_80116c6c;
  in_stack_00000010 =
       in_stack_00000010 + ((uint)(in_stack_00000018 != 1) | in_stack_00000014 < 2 ^ 1);
LAB_80116c6c:
  local_18 = in_stack_00000010 + -1;
  if (in_stack_00000010 < 1) {
    local_18 = in_stack_00000010;
  }
  local_14 = in_stack_00000014 + -1;
  if (in_stack_00000014 < 1) {
    local_14 = in_stack_00000014;
  }
  iVar1 = FUN_8011b1c0(in_a3,&local_18,&local_14);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_8092aa98 = in_stack_00000010;
    _DAT_8092aa94 = FUN_8011bc7c(local_18 * 0xc0 + -0x7f673f30,local_14);
    _DAT_8092aa90 = 1;
    _DAT_8092aa9c = 1;
    FUN_805e5050(0x8092aaa0,0xff,1);
    puVar2 = &DAT_8092aa90;
  }
  return puVar2;
}


/* 0x80116d18 */

undefined4 FUN_80116d18(void)

{
  return 0;
}


/* 0x80116d20 */

undefined4 FUN_80116d20(void)

{
  return 0;
}


/* 0x80116d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80116d30(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800f0888(_DAT_8098c050);
  if ((iVar1 != 0) && (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x38) = 0x882c0002;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = param_1;
    uVar3 = FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
    FUN_800e8ac4(uVar3);
  }
  return;
}


/* 0x80116dd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80116dd8(uint *param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  short *psVar11;
  uint uVar12;
  undefined1 auStack_38 [16];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  uVar12 = 0;
  local_28 = 0;
  local_24 = 0;
  if ((int)*param_1 < 1) {
    return 5;
  }
  if (0x30 < (int)*param_1) {
    return 5;
  }
  iVar1 = *param_1 * 0xc0;
  psVar11 = (short *)(iVar1 + -0x7f673ff0);
  FUN_805f2cf0(auStack_38,&DAT_80732720,*param_1);
  if (((param_1[0xf] & 0x8000000) != 0) &&
     (((iVar2 = FUN_80135840(&DAT_80746778,s_INIT__s_8074764c,auStack_38,&local_28), iVar2 == 0 ||
       (local_28 != param_1[3])) &&
      (iVar2 = FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_38,param_1[3]), iVar2 == 0))))
  {
    return 5;
  }
  if (((param_1[0xf] & 0x10000000) != 0) &&
     ((iVar2 = FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_38,&local_28), iVar2 == 0 ||
      (local_28 != param_1[4])))) {
    if (param_1[4] == 1) {
      *(undefined4 *)(iVar1 + -0x7f673fd0) = 0;
      if (*(int *)(iVar1 + -0x7f673fe0) == 5) {
        *(undefined4 *)(&DAT_8098c054 + iVar1) = 1;
      }
    }
    else {
      if (param_1[4] != 2) {
        return 10;
      }
      *(undefined4 *)(iVar1 + -0x7f673fd0) = 1;
      if (*(int *)(iVar1 + -0x7f673fe0) == 5) {
        *(undefined4 *)(&DAT_8098c054 + iVar1) = 3;
      }
    }
    if ((*(int *)(&DAT_8098c01c + iVar1) != 0) && (param_1[3] == 1)) {
      FUN_80116d30(*psVar11 + 1);
    }
    iVar2 = FUN_801362e8(&DAT_80746778,s_DUPLEX__s_80747660,auStack_38,param_1[4]);
    if (iVar2 == 0) {
      return 5;
    }
  }
  if (((*(byte *)((int)param_1 + 0x3d) & 2) != 0) &&
     ((iVar2 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_38,&local_28),
      iVar2 == 0 || (local_28 != param_1[9])))) {
    switch(param_1[9]) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xb:
      goto switchD_80116ff8_caseD_1;
    default:
      return 10;
    }
  }
LAB_801170c4:
  if (((*(byte *)((int)param_1 + 0x3d) & 4) != 0) &&
     ((iVar2 = FUN_80135840(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_38,&local_28), iVar2 == 0
      || (local_28 != param_1[10])))) {
    if (param_1[10] == 1) {
      *(undefined4 *)(iVar1 + -0x7f673fcc) = 0;
      FUN_80119ca8(psVar11,0);
    }
    else {
      if (param_1[10] != 2) {
        return 10;
      }
      *(undefined4 *)(iVar1 + -0x7f673fcc) = 1;
      FUN_80119ca8(psVar11,1);
    }
    if ((*(int *)(&DAT_8098c01c + iVar1) != 0) && (param_1[3] == 1)) {
      FUN_80116d30(*(undefined2 *)(iVar1 + -0x7f673fee));
    }
    iVar2 = FUN_801362e8(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_38,param_1[10]);
    if (iVar2 == 0) {
      return 5;
    }
  }
  if (((((*(byte *)((int)param_1 + 0x3d) & 1) != 0) &&
       (iVar2 = FUN_80135840(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_38,&local_28), iVar2 != 0)
       ) && (local_28 != param_1[8])) &&
     (iVar2 = FUN_801362e8(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_38,param_1[8]), iVar2 == 0))
  {
    return 5;
  }
  if ((param_1[0xf] & 0x80000000) != 0) {
    FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,&local_24);
    uVar12 = param_1[7];
    if (uVar12 != local_24) {
      iVar2 = FUN_801362e8(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,uVar12);
      if (iVar2 == 0) {
        return 5;
      }
      if (uVar12 != 0) {
        param_1[0xc] = 1;
        iVar2 = FUN_801362e8(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_38,1);
        if (iVar2 == 0) {
          return 5;
        }
        FUN_80137324(uVar12,*param_1);
        FUN_800d832c(*param_1 & 0xffff);
      }
    }
  }
  if ((*(byte *)((int)param_1 + 0x3d) & 8) != 0) {
    FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_38,&local_20);
    uVar6 = 5;
    if ((uVar12 == 0) || (uVar6 = 1, param_1[0xb] == 5)) {
      param_1[0xb] = uVar6;
    }
    if ((local_20 != param_1[0xb]) &&
       (iVar2 = FUN_801362e8(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_38,param_1[0xb]),
       iVar2 == 0)) {
      return 5;
    }
  }
  iVar2 = FUN_800d7c1c(*param_1 & 0xffff);
  if ((((0 < iVar2) && (iVar2 = FUN_800d7c1c(*param_1 & 0xffff), iVar2 < 0x19)) ||
      (iVar2 = FUN_800d7c1c(*param_1 & 0xffff), iVar2 < 0x19)) ||
     (iVar2 = FUN_800d7c1c(*param_1 & 0xffff), 0x30 < iVar2)) {
    uVar12 = 0;
    if (param_1[0xc] == 1) {
      uVar10 = 0;
      if (param_1[0xb] == 4) {
        uVar12 = param_1[7];
        uVar10 = 1;
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar10 = 1;
      uVar6 = param_1[0xc];
    }
    FUN_80264d7c(*param_1 & 0xffff,uVar12 & 0xffff,uVar10,uVar6);
  }
  if (((*(byte *)((int)param_1 + 0x3d) & 0x10) != 0) &&
     (FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_38,&local_1c),
     local_1c != param_1[0xc])) {
    iVar2 = FUN_801362e8(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_38,param_1[0xc]);
    if (iVar2 == 0) {
      return 5;
    }
    if (*(int *)(&DAT_8098c01c + iVar1) == 3) {
      iVar2 = FUN_800e8c6c(10,1);
      *(undefined4 *)(iVar2 + 0x38) = 0x882c0002;
      FUN_800ecd04(iVar2,1);
      puVar7 = (undefined2 *)FUN_800ecd24(iVar2,1,2);
      *puVar7 = (short)*param_1;
      uVar10 = FUN_800f06a8(_DAT_8098c050,iVar2);
      FUN_800e8ac4(uVar10);
    }
  }
  if ((((*(byte *)((int)param_1 + 0x3d) & 0x40) == 0) ||
      (iVar2 = FUN_80135840(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_38,&local_28), iVar2 == 0)
      ) || (local_28 == param_1[0xe])) goto LAB_80117570;
  uVar12 = param_1[0xe];
  if (uVar12 == 2) {
    uVar10 = 2;
LAB_8011751c:
    FUN_80119a0c(psVar11,uVar10);
  }
  else if (2 < (int)uVar12) {
    if (uVar12 == 3) {
      uVar10 = 3;
    }
    else {
      if (uVar12 != 4) goto LAB_80117524;
      uVar10 = 4;
    }
    goto LAB_8011751c;
  }
LAB_80117524:
  if ((*(int *)(&DAT_8098c01c + iVar1) != 0) && (param_1[3] == 1)) {
    FUN_80116d30(*(undefined2 *)(iVar1 + -0x7f673fee));
  }
  iVar1 = FUN_801362e8(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_38,param_1[0xe]);
  if (iVar1 == 0) {
    return 5;
  }
LAB_80117570:
  iVar1 = FUN_800f0888(_DAT_8098c06c);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    return 5;
  }
  FUN_800ecd04(iVar1,3);
  puVar8 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar8 = param_1;
  puVar8 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar8 = 1;
  *(undefined4 *)(iVar1 + 0x38) = 0x80200003;
  uVar10 = FUN_800f06a8(_DAT_8098c06c,iVar1);
  piVar9 = (int *)FUN_800ece90(uVar10,2);
  iVar1 = *piVar9;
  FUN_800e8ac4(uVar10);
  if (iVar1 == 0) {
    return 0;
  }
  return 5;
switchD_80116ff8_caseD_1:
  iVar2 = FUN_800e8e34();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = 0x882c0003;
    FUN_800ecd04(iVar2,2);
    psVar3 = (short *)FUN_800ecd24(iVar2,1,2);
    *psVar3 = *psVar11 + 1;
    puVar4 = (uint *)FUN_800ecd24(iVar2,2,4);
    *puVar4 = param_1[9];
    iVar5 = FUN_800f0888(_DAT_8098c050);
    if (iVar5 != 0) {
      iVar2 = FUN_800f067c(_DAT_8098c050,iVar2,0xffffffff);
    }
    FUN_800e8ac4(iVar2);
  }
  iVar2 = FUN_801362e8(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_38,param_1[9]);
  if (iVar2 == 0) {
    return 5;
  }
  goto LAB_801170c4;
}


/* 0x80117644 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80117644(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  FUN_805f2cf0(auStack_28,&DAT_80732724,param_1);
  iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = 7;
    iVar1 = FUN_800e8e34();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0x882c0003;
      FUN_800ecd04(iVar1,2);
      puVar3 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
      *puVar3 = param_1;
      puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
      *puVar3 = 7;
      iVar4 = FUN_800f0888(_DAT_8098c050);
      if (iVar4 != 0) {
        iVar1 = FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
      }
      FUN_800e8ac4(iVar1);
    }
    FUN_801362e8(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,local_18[0]);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8011776c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8011776c(ushort param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  uint local_28;
  int local_24;
  int local_20 [2];

  uVar4 = (uint)param_1;
  local_28 = 0;
  if (uVar4 != 0 && uVar4 < 0x31) {
    iVar1 = uVar4 * 0xc0;
    FUN_805f2cf0(auStack_38,&DAT_80732728);
    iVar2 = FUN_80135840(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_38,&local_28);
    if ((iVar2 != 0) && (local_28 == param_2)) {
      return 0;
    }
    if (param_2 == 1) {
      *(undefined4 *)(iVar1 + -0x7f673fcc) = 0;
      FUN_80119ca8(iVar1 + -0x7f673ff0,0);
      uVar4 = 1;
      if (*(int *)(&DAT_8098c01c + iVar1) == 0) {
        local_28 = uVar4;
      }
      else if (*(int *)(iVar1 + -0x7f673fc0) == 0) {
        local_28 = uVar4;
      }
      else {
        iVar1 = FUN_800e8e34();
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x38) = 0x882c0002;
          FUN_800ecd04(iVar1,1);
          puVar3 = (ushort *)FUN_800ecd24(iVar1,1,2);
          *puVar3 = param_1;
          iVar2 = FUN_800f0888(_DAT_8098c050);
          if (iVar2 != 0) {
            iVar1 = FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
          }
          FUN_800e8ac4(iVar1);
        }
        local_28 = uVar4;
      }
    }
    else {
      if ((param_2 == 0) || (4 < param_2)) {
        return 10;
      }
      FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_38,&local_24);
      FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_38,local_20);
      if (((*(int *)(iVar1 + -0x7f673fe0) == 5) || (*(int *)(&DAT_8098c078 + iVar1) == 6)) &&
         (local_24 == 1)) {
        return 10;
      }
      if (local_20[0] - 1U < 2) {
        return 10;
      }
      *(undefined4 *)(iVar1 + -0x7f673fcc) = 1;
      FUN_80119ca8(iVar1 + -0x7f673ff0,1);
      if (((*(int *)(&DAT_8098c01c + iVar1) != 0) && (*(int *)(iVar1 + -0x7f673fc0) != 0)) &&
         (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
        *(undefined4 *)(iVar1 + 0x38) = 0x882c0002;
        FUN_800ecd04(iVar1,1);
        puVar3 = (ushort *)FUN_800ecd24(iVar1,1,2);
        *puVar3 = param_1;
        iVar2 = FUN_800f0888(_DAT_8098c050);
        if (iVar2 != 0) {
          iVar1 = FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
        }
        FUN_800e8ac4(iVar1);
      }
      local_28 = 2;
    }
    iVar1 = FUN_801362e8(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_38,local_28);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 5;
}


/* 0x80117a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80117a60(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 in_a3;
  int in_stack_00000010;
  ushort local_28 [4];

  if (in_stack_00000010 < 1) {
    local_28[0] = 0;
  }
  else {
    local_28[0] = (short)in_stack_00000010 - 1;
  }
  iVar1 = FUN_8011c3a4(in_a3,local_28);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    uVar3 = (uint)local_28[0];
    _DAT_8092aab0 = uVar3 + 1;
    iVar1 = uVar3 * 0xc0 + -0x7f673f30;
    FUN_8011d78c(uVar3 + 1 & 0xffff,&DAT_8092ab50,500);
    _DAT_8092aab4 = FUN_8011c460(iVar1);
    _DAT_8092aab8 = _DAT_8092ab50;
    _DAT_8092aabc = _DAT_8092ab54;
    _DAT_8092aac0 = _DAT_8092ab58;
    _DAT_8092aac4 = _DAT_8092ab5c;
    _DAT_8092aac8 = _DAT_8092ab60;
    _DAT_8092aacc = _DAT_8092ab64;
    _DAT_8092aad0 = _DAT_8092ab68;
    _DAT_8092aad4 = _DAT_8092ab6c;
    _DAT_8092aad8 = _DAT_8092ab70;
    _DAT_8092aadc = _DAT_8092ab74;
    _DAT_8092aae0 = _DAT_8092ab78;
    _DAT_8092aae4 = _DAT_8092ab7c;
    _DAT_8092aae8 = _DAT_8092ab80;
    _DAT_8092aaec = _DAT_8092ab84;
    _DAT_8092aaf0 = _DAT_8092ab88;
    _DAT_8092aaf4 = _DAT_8092ab8c;
    _DAT_8092aaf8 = _DAT_8092ab90;
    _DAT_8092aafc = FUN_8011c4e0(iVar1);
    _DAT_8092ab00 = FUN_8011c54c(iVar1);
    FUN_805e5050(0x8092ab04,0xff,3);
    puVar2 = &DAT_8092aab0;
  }
  return puVar2;
}


/* 0x80117bec */

byte FUN_80117bec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;

  bVar1 = *(byte *)(param_1 + 10);
  iVar6 = **(int **)(param_3 + 0x1c) * 0xc0 + -0x7f673ff0;
  if (bVar1 == 0x13) {
    uVar4 = FUN_8011c4e0(iVar6);
    iVar6 = FUN_800c3d58(*(undefined4 *)(param_2 + 4),uVar4);
    bVar5 = -(iVar6 != 0) & 10;
  }
  else if (bVar1 < 0x14) {
    bVar5 = 5;
    if (bVar1 == 1) {
      piVar2 = (int *)FUN_8011c460(iVar6);
      if ((**(int **)(param_2 + 4) == *piVar2) &&
         (iVar3 = FUN_805e4e60((*(int **)(param_2 + 4))[1],piVar2[1],*piVar2 << 2), iVar3 == 0)) {
        bVar5 = 0;
      }
      else {
        iVar6 = FUN_8011c54c(iVar6);
        bVar5 = 10;
        if (iVar6 == 1) {
          bVar5 = 4;
        }
      }
    }
  }
  else {
    bVar5 = 5;
    if (bVar1 == 0x14) {
      iVar6 = FUN_8011c54c(iVar6);
      bVar5 = 0;
      if (iVar6 != *(int *)(param_2 + 4)) {
        bVar5 = 10;
      }
    }
  }
  return bVar5;
}


/* 0x80117d18 */

undefined4 FUN_80117d18(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80117d30 */

undefined4 FUN_80117d30(void)

{
  return 0;
}


/* 0x80117d48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80117d48(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  int in_stack_00000010;
  ushort local_18 [4];

  if (in_stack_00000010 < 1) {
    local_18[0] = 0;
  }
  else {
    local_18[0] = (short)in_stack_00000010 - 1;
  }
  iVar1 = FUN_8011c3a4(in_a3,local_18);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_8011d78c(*(undefined2 *)(&DAT_8098c0d2 + (uint)local_18[0] * 0xc0),&DAT_8092ab50,500);
    _DAT_8092ab0c = 0x8092ab98;
    _DAT_8092ab14 = 0x8092aba4;
    _DAT_8092ab1c = 0x8092abb0;
    _DAT_8092ab24 = 0x8092abbc;
    _DAT_8092ab2c = 0x8092abc8;
    _DAT_8092ab34 = 0x8092abd4;
    _DAT_8092ab3c = 0x8092abe0;
    _DAT_8092ab44 = 0x8092abec;
    _DAT_8092ab48 = local_18[0] + 1;
    _DAT_8092ab08 = _DAT_8092ab94;
    _DAT_8092ab10 = _DAT_8092aba0;
    _DAT_8092ab18 = _DAT_8092abac;
    _DAT_8092ab20 = _DAT_8092abb8;
    _DAT_8092ab28 = _DAT_8092abc4;
    _DAT_8092ab30 = _DAT_8092abd0;
    _DAT_8092ab38 = _DAT_8092abdc;
    _DAT_8092ab40 = _DAT_8092abe8;
    FUN_805e5050(0x8092ab4c,0xff,3);
    puVar2 = &DAT_8092ab08;
  }
  return puVar2;
}


/* 0x80117e7c */

undefined4 FUN_80117e7c(void)

{
  return 0;
}


/* 0x80117ed4 */

undefined4 FUN_80117ed4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c9adc(&DAT_80732730);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 4) != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    uVar1 = FUN_800c42fc(&DAT_80732734);
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
    if (*(int *)(iVar2 + 0x74) == 0) {
      uVar1 = 0xd;
    }
    else {
      FUN_805e5050(iVar2 + 0x80,0xff,4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80117fc0 */

undefined4 FUN_80117fc0(int param_1)

{
  undefined2 uVar1;
  ushort uVar5;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;

  uVar7 = *(uint *)(param_1 + 0x38);
  if (uVar7 == 0x8200010) {
    puVar2 = (ushort *)FUN_800ece90(param_1,1);
    puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar8 = *puVar4;
    uVar7 = (uint)puVar2[1];
    uVar5 = 0;
    uVar6 = uVar7;
    while ((uVar6 < 0x31 && (uVar5 < *puVar2))) {
      if ((puVar2 + 2 == (ushort *)0x0) || (uVar6 == 0 || 0x60 < uVar6)) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(puVar2 + 2 + (uVar6 - 1 >> 5) * 2) & 1 << (uVar6 - 1 & 0x1f);
      }
      if (uVar6 != 0) {
        *(undefined4 *)(((uVar7 & 0xffff) - 1) * 0xc0 + -0x7f673f00) = 1;
        uVar5 = uVar5 + 1;
      }
      uVar7 = uVar7 + 1;
      uVar6 = uVar7 & 0xffff;
    }
    FUN_802e4f9c(puVar2[1],*puVar2,puVar2 + 2,uVar8);
    uVar5 = FUN_800d832c(puVar2[1]);
    if ((((uVar5 < 0x31) || (uVar5 = FUN_800d832c(puVar2[1]), 0x48 < uVar5)) &&
        (uVar5 = FUN_800d832c(puVar2[1]), 0x48 < uVar5)) &&
       (uVar5 = FUN_800d832c(puVar2[1]), uVar5 < 0x61)) {
      FUN_8012f35c();
    }
  }
  else if (uVar7 < 0x8200011) {
    if (uVar7 == 0x2c0040) {
      FUN_802e5530(param_1);
      return 0;
    }
    if (uVar7 < 0x2c0041) {
      if (uVar7 == 0x2c0016) {
        puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
        uVar1 = *puVar3;
        puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
        FUN_80119ad4(uVar1,*puVar4);
      }
      else if (uVar7 < 0x2c0017) {
        if (uVar7 != 0x2c0014) {
LAB_80118548:
          FUN_802e3740(param_1);
          return 0;
        }
        puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
        uVar1 = *puVar3;
        puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
        FUN_80119d70(uVar1,*puVar4);
      }
      else {
        if (uVar7 != 0x2c0030) goto LAB_80118548;
        puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
        uVar1 = *puVar3;
        FUN_802f6670(uVar1);
        FUN_802e8440(uVar1);
      }
    }
    else {
      if (uVar7 == 0x2c03e6) {
        FUN_802e91fc();
        FUN_80113d7c();
        return 0;
      }
      if (((uVar7 < 0x2c03e6) || (0x22b0002 < uVar7)) || (uVar7 < 0x22b0001)) goto LAB_80118548;
      FUN_80119614(param_1);
    }
  }
  else if (uVar7 == 0x82c0004) {
    FUN_8011af10(param_1);
  }
  else {
    if (0x82c0004 < uVar7) {
      if (uVar7 == 0x882c0002) {
        puVar2 = (ushort *)FUN_800ece90(param_1,1);
        if (*(int *)((*puVar2 - 1) * 0xc0 + -0x7f673f00) != 0) {
          FUN_802e51fc();
        }
LAB_8011846c:
        FUN_800f0824(param_1);
        return 0;
      }
      if (uVar7 < 0x882c0003) {
        if (uVar7 == 0x88200014) {
          puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
          FUN_802e5150(*puVar3);
          goto LAB_8011846c;
        }
      }
      else if (uVar7 == 0x882c0003) {
        puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
        uVar1 = *puVar3;
        puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
        FUN_80119814(uVar1,*puVar4);
        goto LAB_8011846c;
      }
      goto LAB_80118548;
    }
    if (uVar7 == 0x8200015) {
      uVar8 = FUN_800ece90(param_1,1);
      puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
      FUN_80119b8c(uVar8,*puVar4);
    }
    else if (uVar7 < 0x8200016) {
      if (uVar7 != 0x8200011) goto LAB_80118548;
      puVar2 = (ushort *)FUN_800ece90(param_1,1);
      puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
      uVar8 = *puVar4;
      uVar7 = (uint)puVar2[1];
      uVar5 = 0;
      uVar6 = uVar7;
      while ((uVar6 < 0x31 && (uVar5 < *puVar2))) {
        if ((puVar2 + 2 == (ushort *)0x0) || (uVar6 == 0 || 0x60 < uVar6)) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)(puVar2 + 2 + (uVar6 - 1 >> 5) * 2) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          *(undefined4 *)(((uVar7 & 0xffff) - 1) * 0xc0 + -0x7f673f00) = 0;
          FUN_802e509c(uVar7 & 0xffff,uVar8);
          uVar5 = uVar5 + 1;
        }
        uVar7 = uVar7 + 1;
        uVar6 = uVar7 & 0xffff;
      }
    }
    else {
      if (uVar7 != 0x82c0001) goto LAB_80118548;
      uVar8 = FUN_800ece90(param_1,1);
      FUN_802e5240(uVar8);
    }
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x80118580 */

bool FUN_80118580(uint param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = (param_1 & 0xffff) * 0xc0;
  iVar1 = FUN_8011d0f0(*(undefined2 *)(&DAT_8098c0d2 + iVar5));
  uVar7 = *(uint *)(iVar5 + -0x7f673eec);
  iVar6 = *(int *)(iVar5 + -0x7f673efc);
  iVar5 = FUN_800de008(*(undefined2 *)(&DAT_8098c0d2 + iVar5));
  if ((iVar5 == 0) || (iVar1 == 2)) {
    bVar2 = true;
  }
  else {
    iVar5 = 0;
    if (DAT_80732750 != 0) {
      piVar3 = &DAT_80732750;
      iVar4 = 0;
      do {
        if (*piVar3 == iVar1) {
          if ((iVar6 - 2U < 2) && ((*(uint *)(iVar4 + -0x7f8cd8ac) & 1) == 0)) {
            return false;
          }
          if ((*(uint *)(iVar4 + -0x7f8cd8ac) >> (uVar7 & 0x1f) & 1) == 0) {
            return false;
          }
          break;
        }
        piVar3 = piVar3 + 2;
        iVar4 = iVar4 + 8;
        iVar5 = iVar5 + 1;
      } while (*piVar3 != 0);
    }
    bVar2 = (&DAT_80732750)[iVar5 * 2] != 0;
  }
  return bVar2;
}


/* 0x801186b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801186b0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0x37);
  FUN_800efb20(s_PpmgrCtrl_8073283c,FUN_80117fc0,uVar1);
  FUN_801187fc();
  _DAT_8098c050 = FUN_800effe8(s_PpmgrCtrl_80732848);
  _DAT_8098c060 = FUN_800effe8(s_SnmpCtrl_80732854);
  _DAT_8098c064 = FUN_800effe8(s_SnmpEvt_80732860);
  _DAT_8098c05c = FUN_800effe8(s_ChassCtrl_80732868);
  _DAT_8098c068 = FUN_800effe8(s_LpmgrCtrl_80732874);
  _DAT_8098c06c = FUN_800effe8(s_LpmgrCtrl_80732880);
  _DAT_8098c054 = FUN_800effe8(s_PmSlvCtrl_8073288c);
  _DAT_8098c0bc = FUN_800f2a70(s_ppmgrSem_80732830);
  _DAT_8098c0c4 = FUN_80611ff8(0xd);
  if (_DAT_8098c0c4 == 0) {
    FUN_800edcbc(s_ppmgr_initmaster_c_80732898,0x82,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8098c0c4,s_ppmgrCounterSemid_807328ac,0);
  FUN_80118a84();
  FUN_8011b180();
  FUN_802e3ed0();
  FUN_802e2d0c();
  FUN_80118c10();
  FUN_802e9d30();
  FUN_802e3e00();
  return;
}


/* 0x801187fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801187fc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8098c074;
  _DAT_8098c050 = 0;
  _DAT_8098c054 = 0;
  _DAT_8098c05c = 0;
  _DAT_8098c060 = 0;
  _DAT_8098c064 = 0;
  _DAT_8098c068 = 0;
  _DAT_8098c06c = 0;
  do {
    *puVar1 = 0;
    *(undefined1 *)(iVar2 + -0x7f673f80) = 0;
    iVar2 = iVar2 + 0x14;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar3 < 3);
  _DAT_8098c070 = 0;
  _DAT_8098c0bc = 0;
  _DAT_8098c0c0 = 0;
  _DAT_8098c0c4 = 0;
  _DAT_8098c0c8 = 0;
  _DAT_8098c0cc = 0;
  return;
}


/* 0x80118874 */

void FUN_80118874(ushort param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (uint)param_1 * 0xc0;
  *(ushort *)(iVar1 + -0x7f673f30) = param_1;
  *(undefined4 *)(iVar1 + -0x7f673f2c) = param_3;
  *(uint *)(iVar1 + -0x7f673f28) = param_2 & 0xffff;
  *(ushort *)(&DAT_8098c0d2 + iVar1) = param_1 + 1;
  *(undefined4 *)(iVar1 + -0x7f673f20) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f1c) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f18) = 0;
  *(undefined4 *)(&DAT_8098c0dc + iVar1) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f14) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f10) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f0c) = 0;
  *(undefined4 *)(iVar1 + -0x7f673f04) = 1;
  *(undefined4 *)(iVar1 + -0x7f673f00) = 1;
  *(undefined4 *)(iVar1 + -0x7f673efc) = 1;
  *(undefined4 *)(iVar1 + -0x7f673ef8) = 1;
  *(undefined4 *)(iVar1 + -0x7f673edc) = param_4;
  *(undefined4 *)(iVar1 + -0x7f673f08) = 1;
  *(undefined4 *)(iVar1 + -0x7f673ef0) = 10;
  *(undefined4 *)(iVar1 + -0x7f673eb0) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ed8) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ed4) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ed0) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ee8) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ef4) = 0;
  *(undefined4 *)(iVar1 + -0x7f673eec) = 5;
  *(undefined4 *)(iVar1 + -0x7f673ecc) = 0;
  *(undefined4 *)(iVar1 + -0x7f673ec8) = 0x17;
  *(undefined4 *)(iVar1 + -0x7f673ec0) = 3;
  *(undefined4 *)(iVar1 + -0x7f673ebc) = 0;
  iVar1 = (uint)param_1 * 0xc0;
  *(undefined4 *)(iVar1 + -0x7f673ec4) = 0x17;
  *(undefined4 *)(iVar1 + -0x7f673eb8) = 0;
  *(undefined4 *)(iVar1 + -0x7f673eb4) = 0;
  *(undefined4 *)(iVar1 + -0x7f673e78) = 0;
  *(undefined4 *)(iVar1 + -0x7f673e74) = 0;
  *(undefined4 *)(iVar1 + -0x7f673e7c) = 0;
  return;
}


/* 0x80118a84 */

/* WARNING: Removing unreachable block (ram,0x80118b84) */

void FUN_80118a84(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  uint auStack_28 [4];

  FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_807328c0,auStack_28);
  bVar7 = 0;
  while( true ) {
    uVar1 = FUN_802ce490();
    uVar3 = (uint)bVar7;
    uVar5 = 0;
    if ((uVar1 & 0xff) <= uVar3) break;
    iVar2 = uVar3 * 0xd0;
    puVar6 = (uint *)(iVar2 + -0x7f6740d0);
    *(uint *)(iVar2 + -0x7f6740e0) = uVar3 + 1;
    *(undefined4 *)(iVar2 + -0x7f6740dc) = 0x1f;
    *(undefined4 *)(iVar2 + -0x7f6740d8) = 0;
    *(undefined4 *)(iVar2 + -0x7f6740d4) = 0;
    do {
      iVar2 = FUN_802ce79c(bVar7 + 1,uVar5 + 1 & 0xffff);
      uVar3 = iVar2 - 1;
      uVar1 = uVar3 & 0xffff;
      *puVar6 = uVar1;
      if (uVar1 == 0xffffffff || 0x60 < uVar1 + 1) {
        uVar1 = 0;
      }
      else {
        uVar1 = auStack_28[uVar1 >> 5] & 1 << (uVar3 & 0x1f);
      }
      uVar4 = 1;
      if (uVar1 != 0) {
        uVar4 = 2;
      }
      FUN_80118874(uVar3 & 0xffff,uVar5 & 0xffff,bVar7,uVar4);
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x30);
    bVar7 = bVar7 + 1;
  }
  return;
}


/* 0x80118c10 */

void FUN_80118c10(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_80733560 == 0) {
    if (PTR_s_STATISTICS_80733470 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_statistics_80733468;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_TRANSCEIVERS_80733480 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_80733560 = 1;
  }
  return;
}


/* 0x80118c8c */

void FUN_80118c8c(uint param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_18 [8];

  pcVar3 = (char *)0x0;
  if ((param_1 & 0x2000) != 0) {
    pcVar3 = s_This_is_a_pre_release_transceive_807333e4;
  }
  if ((param_1 & 0x100) != 0) {
    pcVar3 = s_Self_test_failure__80733454;
  }
  if ((param_1 & 0x400) != 0) {
    pcVar3 = s_This_switch_only_supports_revisi_80733338;
  }
  if ((param_1 & 0x200) != 0) {
    pcVar3 = s_Transceiver_type_not_supported_i_807333b4;
  }
  if ((param_1 & 8) != 0) {
    pcVar3 = s_Not_a_ProCurve_Transceiver__Plea_8073326c;
  }
  if ((param_1 & 4) != 0) {
    pcVar3 = s_Transceiver_type_not_supported_i_807332d4;
  }
  if ((param_1 & 2) != 0) {
    pcVar3 = s_Self_test_failure__80733454;
  }
  if ((param_1 & 1) != 0) {
    pcVar3 = s_Self_test_failure__80733454;
  }
  if ((param_1 & 0x20) != 0) {
    pcVar3 = s_Check__www_hp_com_rnd_device_hel_80733230;
  }
  if ((param_1 & 0x10) != 0) {
    pcVar3 = s_Check__www_hp_com_rnd_device_hel_80733230;
  }
  if ((param_1 & 0x8000) != 0) {
    iVar1 = FUN_8025bed4(param_2);
    pcVar3 = s_Check__www_hp_com_rnd_device_hel_80733230;
    if (iVar1 == 0x38) {
      pcVar3 = s_Transceiver_type_not_supported_i_807333b4;
    }
  }
  if ((param_1 & 0x44) == 0x44) {
    pcVar3 = s_Not_a_ProCurve_Transceiver__Plea_8073326c;
  }
  if (pcVar3 != (char *)0x0) {
    if (DAT_8073355c != 0) {
      FUN_805f2918(s_The_following_transceivers_have_e_80733564);
      DAT_8073355c = 0;
    }
    FUN_802ca904(param_2,auStack_18);
    if (pcVar3 == s_Check__www_hp_com_rnd_device_hel_80733230) {
      uVar2 = FUN_80113440(param_2);
      FUN_805f2918(s_Port__3s_Unsupported_Transceiver_807335e4,auStack_18,uVar2,
                   s_Check__www_hp_com_rnd_device_hel_80733230);
    }
    else {
      FUN_805f2918(s_Port__3s__s_80733620,auStack_18,pcVar3);
    }
    FUN_805f2918(&DAT_80733630);
  }
  return;
}


/* 0x80118e40 */

void FUN_80118e40(undefined1 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_28 [16];

  param_3 = param_3 & 0xff;
  iVar1 = FUN_802ce9a8(param_3);
  FUN_805e5050(auStack_28,0,10);
  iVar2 = FUN_802ce9f8(param_3);
  if (iVar2 == 0) {
    FUN_805e5570(param_4,param_1,6);
    puVar3 = &DAT_8073363c;
    param_2 = param_2 & 0xffff;
  }
  else {
    *param_1 = 0;
    puVar3 = &DAT_80733634;
    param_2 = (param_2 & 0xffff) + iVar1 * (param_3 - 1);
  }
  FUN_805f2cf0(auStack_28,puVar3,param_2);
  iVar1 = FUN_805e5490(param_4);
  FUN_805e54c0(param_4,auStack_28,6 - iVar1);
  iVar1 = FUN_805e5490(param_4);
  FUN_805e54c0(param_4,s__80733644,6 - iVar1);
  return;
}


/* 0x80118f44 */

undefined4 FUN_80118f44(void)

{
  byte bVar9;
  uint uVar1;
  undefined2 uVar7;
  short sVar8;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar10;
  byte bVar11;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [8];

  bVar9 = FUN_802ce490();
  FUN_805f2918(s_Transceiver_Technical_Informatio_8073364c);
  bVar11 = 1;
  if (bVar9 != 0) {
    do {
      uVar1 = FUN_802ce9a8(bVar11);
      FUN_802ca95c(bVar11,auStack_48);
      uVar10 = 1;
      if (uVar1 != 0) {
        do {
          uVar7 = FUN_802ce79c(bVar11,uVar10);
          sVar8 = FUN_8025bf00(uVar7);
          uVar7 = FUN_802ce79c(bVar11,uVar10);
          FUN_805e5050(auStack_30,0,6);
          if ((sVar8 != 0) || (iVar2 = FUN_8011e360(uVar7), iVar2 != 0)) {
            FUN_80118e40(auStack_48,uVar10,bVar11,auStack_30);
            uVar3 = FUN_8011e2e8(uVar7);
            uVar4 = FUN_8025bf54(uVar7);
            uVar5 = FUN_8025bf7c(uVar7);
            uVar6 = FUN_8025bfa4(uVar7);
            FUN_805f2918(s__s____9s____6s____16s____s_807336ec,auStack_30,uVar3,uVar4,uVar5,uVar6);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 <= uVar1);
      }
      bVar11 = bVar11 + 1;
    } while (bVar11 <= bVar9);
  }
  DAT_8073355c = 1;
  bVar11 = 1;
  if (bVar9 != 0) {
    do {
      uVar1 = FUN_802ce9a8(bVar11);
      uVar10 = 1;
      if (uVar1 != 0) {
        do {
          uVar7 = FUN_802ce79c(bVar11,uVar10);
          sVar8 = FUN_8025bf00(uVar7);
          if (sVar8 != 0) {
            uVar7 = FUN_802ce79c(bVar11,uVar10);
            FUN_80118c8c(sVar8,uVar7);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 <= uVar1);
      }
      bVar11 = bVar11 + 1;
    } while (bVar11 <= bVar9);
  }
  FUN_805f2918(&DAT_8073370c);
  return 0;
}


/* 0x80119180 */

undefined4 FUN_80119180(void)

{
  byte bVar4;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  char local_48 [28];
  uint local_2c;

  cVar8 = '\0';
  bVar4 = FUN_802ce490();
  FUN_805f2918(s_Real_Port_Transitions___transiti_80733710);
  bVar7 = 1;
  if (bVar4 != 0) {
    local_2c = (uint)(bVar4 < 2);
    do {
      uVar1 = FUN_802ce9a8(bVar7);
      if (uVar1 != 0) {
        FUN_802ca95c(bVar7,local_48);
        iVar2 = FUN_802ce9f8(bVar7);
        if (iVar2 == 0) {
          if (local_2c == 0) {
            FUN_805f2918(s_Slot__d__80733744,bVar7);
          }
        }
        else {
          FUN_805f2918(s_Ports__s__80733750,local_48);
          local_48[0] = '\0';
        }
        uVar6 = 1;
        if (uVar1 != 0) {
          do {
            uVar5 = uVar6 & 0xffff;
            uVar3 = FUN_802ce79c((uint)bVar7,uVar5);
            iVar2 = (uVar3 & 0xffff) * 0xc0;
            if (local_48[0] == '\0') {
              FUN_805f2918(s__8ld___2ld__8073375c,*(undefined4 *)(&DAT_8098c060 + iVar2),
                           uVar5 + uVar1 * (bVar7 - 1));
            }
            else {
              FUN_805f2918(s__8ld__s__2d__80733768,*(undefined4 *)(&DAT_8098c060 + iVar2),local_48,
                           uVar5);
            }
            if ((uVar6 & 3) == 0) {
              FUN_805f2918(&DAT_80733778);
            }
            if ((*(uint *)(&DAT_8098c060 + iVar2) & 1) != 0) {
              cVar8 = cVar8 + '\x01';
            }
            uVar6 = uVar6 + 1;
          } while ((uVar6 & 0xffff) <= uVar1);
        }
        FUN_805f2918(&DAT_8073377c);
      }
      bVar7 = bVar7 + 1;
    } while (bVar7 <= bVar4);
  }
  FUN_805f2918(s_Linked_Ports_on_box____d_80733780,cVar8);
  return 0;
}


/* 0x8011937c */

undefined4 FUN_8011937c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802e3738();
  FUN_80119180(param_1,param_2,param_3);
  return 0;
}


/* 0x801193d0 */

void FUN_801193d0(ushort param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == 0 || 0x30 < param_1) {
    FUN_805f2918(s_Invalid_port_argument__807337a0);
  }
  else {
    FUN_802ca904(param_1,auStack_40);
    uVar2 = 0;
    FUN_805f2918(s_Port_SNMP_Name_Counter_Value_____807337b8);
    ppuVar3 = &PTR_s_IfInOctets_807328d0;
    do {
      local_1c = FUN_802c6218(param_1,uVar2);
      local_20 = 0;
      FUN_800c9640(auStack_38,&local_20,0x14);
      puVar1 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      uVar2 = uVar2 + 1;
      FUN_805f2918(s___4s__34s___20s_80733838,auStack_40,puVar1,auStack_38);
    } while (uVar2 < 0x3b);
  }
  return;
}


/* 0x801194b0 */

undefined4 FUN_801194b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar2;

  if (param_2 == 2) {
    uVar2 = FUN_805e4980(*(undefined4 *)(param_3 + 4),0,10);
    if (uVar2 == 0 || 0x30 < uVar2) {
      FUN_805f2918(s_Invalid_port_argument__80733890);
      uVar1 = 0xfffffffe;
    }
    else {
      FUN_801193d0();
      uVar1 = 0;
    }
  }
  else {
    FUN_805f2918(s_Invalid_number_of_parameters__8073384c);
    FUN_805f2918(s_port___A_physical_port_number__8073386c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80119550 */

undefined4 FUN_80119550(uint param_1)

{
  return *(undefined4 *)(&DAT_8098c0dc + ((param_1 & 0xffff) - 1) * 0xc0);
}


/* 0x80119578 */

undefined4 FUN_80119578(uint param_1)

{
  return *(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673f08);
}


/* 0x801195a0 */

undefined4 FUN_801195a0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_802ce490();
  iVar3 = 1;
  uVar1 = (uVar1 & 0xff) * 0x30;
  if (1 < uVar1) {
    iVar2 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar2 + -0x7f673f08) == 2) {
        return 1;
      }
      iVar2 = iVar2 + 0xc0;
    } while (iVar3 < (int)uVar1);
  }
  return 0;
}


/* 0x80119614 */

void FUN_80119614(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)FUN_800ece90(param_1,1);
  *piVar2 = *piVar2;
  piVar2[1] = piVar2[1];
  piVar2[2] = piVar2[2];
  uVar3 = 1;
  piVar1 = piVar2;
  if (piVar2[2] != 0) {
    do {
      piVar1[3] = piVar1[3];
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 <= (uint)piVar2[2]);
  }
  if (param_2 == 0x22b0001) {
    FUN_8011e400(*piVar2 + -1,1);
  }
  else if (param_2 == 0x22b0002) {
    FUN_8011e400(*piVar2 + -1,2,0);
  }
  else {
    FUN_800edcbc(s_ppmgr_masterutil_c_807338b0,0xae,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x801196f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801196f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  uVar1 = FUN_800ed05c(0);
  if (((uVar1 < 0x1f) || (iVar2 = FUN_800f0888(_DAT_8098c064), iVar2 == 0)) ||
     (iVar2 = FUN_800e8c14(0), iVar2 == 0)) {
    *(undefined4 *)((param_1 + -1) * 0xc0 + -0x7f673f14) = 1;
  }
  else {
    FUN_800ecd04(iVar2,1);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,1,0x11c);
    FUN_80604a5c(puVar3,0x11c);
    *puVar3 = 1;
    puVar3[1] = param_1;
    puVar3[2] = param_2;
    *(undefined4 *)(iVar2 + 0x38) = 0x2000013;
    FUN_800f067c(_DAT_8098c064,iVar2,0xffffffff);
    *(undefined4 *)((param_1 + -1) * 0xc0 + -0x7f673f14) = 0;
  }
  return;
}


/* 0x80119814 */

void FUN_80119814(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  switch(param_2) {
  case 1:
    uVar1 = 10;
    goto LAB_80119874;
  case 2:
    uVar1 = 100;
LAB_80119874:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 0;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = uVar1;
    break;
  case 3:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10;
    break;
  case 4:
  case 8:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 100;
    break;
  case 5:
  case 0xb:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    goto LAB_801199c8;
  case 6:
  case 9:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 1000;
    break;
  case 7:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10;
LAB_801199c8:
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    break;
  case 10:
    iVar2 = ((param_1 & 0xffff) - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10000;
  }
  *(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673eec) = param_2;
  FUN_802e8d34();
  return;
}


/* 0x80119a0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80119a0c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c14(0);
  if (iVar1 == 0) {
    FUN_800edcbc(s_ppmgr_masterutil_c_807338c4,0x15a,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0x2c0016;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = *(undefined2 *)(param_1 + 2);
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
  return;
}


/* 0x80119ad4 */

void FUN_80119ad4(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = ((param_1 & 0xffff) - 1) * 0xc0;
  *(int *)(iVar1 + -0x7f673efc) = param_2;
  if (param_2 - 2U < 2) {
    *(int *)(iVar1 + -0x7f673ef8) = param_2;
  }
  FUN_802e919c();
  return;
}


/* 0x80119b30 */

undefined4 FUN_80119b30(uint param_1)

{
  return *(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673ef8);
}


/* 0x80119b58 */

undefined4 FUN_80119b58(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0x2400;
  if (*(int *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673e7c) == 0) {
    uVar1 = 0x5ee;
  }
  return uVar1;
}


/* 0x80119b8c */

void FUN_80119b8c(ushort *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;

  uVar1 = (uint)param_1[1];
  uVar2 = uVar1 & 0xff;
  uVar3 = 0;
  if (uVar2 < 0x31) {
    do {
      if ((param_1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        *(undefined4 *)(((uVar1 & 0xff) - 1) * 0xc0 + -0x7f673e7c) = param_2;
        FUN_802e907c(uVar1 & 0xff,param_2);
        uVar3 = uVar3 + 1;
        if ((uVar3 & 0xff) == *param_1) {
          return;
        }
      }
      uVar1 = uVar1 + 1;
      uVar2 = uVar1 & 0xff;
    } while (uVar2 < 0x31);
  }
  return;
}


/* 0x80119ca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80119ca8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c14(0);
  if (iVar1 == 0) {
    FUN_800edcbc(s_ppmgr_masterutil_c_807338d8,0x214,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0x2c0014;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = *(undefined2 *)(param_1 + 2);
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  FUN_800f067c(_DAT_8098c050,iVar1,0xffffffff);
  return;
}


/* 0x80119d70 */

void FUN_80119d70(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673f0c) = param_2;
  FUN_802e9108();
  return;
}


/* 0x80119db0 */

void FUN_80119db0(ushort param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [80];
  int local_18 [2];

  uVar4 = (uint)param_1;
  iVar1 = FUN_802e7c60(uVar4);
  FUN_805f2cf0(auStack_78,&DAT_807338ec,uVar4);
  iVar2 = FUN_80135840(&DAT_80746778,s_INIT__s_8074764c,auStack_78,local_18);
  if (iVar2 != 0) {
    if (local_18[0] == 2) {
      *(undefined4 *)((uVar4 - 1) * 0xc0 + -0x7f673f00) = 0;
    }
    else {
      *(undefined4 *)((uVar4 - 1) * 0xc0 + -0x7f673f00) = 1;
    }
  }
  iVar2 = FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_78,local_18);
  if (iVar2 != 0) {
    if (local_18[0] == 2) {
      *(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673f10) = 1;
    }
    else {
      *(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673f10) = 0;
    }
  }
  iVar2 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_78,local_18);
  if (iVar2 == 0) goto LAB_8011a110;
  switch(local_18[0]) {
  case 1:
    uVar3 = 10;
    goto LAB_80119f54;
  case 2:
    uVar3 = 100;
LAB_80119f54:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 0;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = uVar3;
    break;
  case 3:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10;
    break;
  case 4:
  case 8:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 100;
    break;
  case 5:
  case 0xb:
    iVar2 = (param_1 - 1) * 0xc0;
    goto LAB_8011a0a8;
  case 6:
  case 9:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 1000;
    break;
  case 7:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10;
LAB_8011a0a8:
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    break;
  case 10:
    iVar2 = (param_1 - 1) * 0xc0;
    *(undefined4 *)(iVar2 + -0x7f673f10) = 1;
    *(undefined4 *)(iVar2 + -0x7f673ef0) = 10000;
    break;
  default:
    FUN_805f2cf0(auStack_68,s_Invalid_ethermode____Port__i_Val_807338f0,param_1);
    FUN_800edcbc(s_ppmgr_masterutil_c_80733918,0x2eb,0x102,PTR_s_internal_error_8072c904);
  }
  *(int *)((param_1 - 1) * 0xc0 + -0x7f673eec) = local_18[0];
LAB_8011a110:
  iVar2 = FUN_80135840(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_78,local_18);
  if (iVar2 != 0) {
    if (local_18[0] == 1) {
      *(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673f0c) = 0;
    }
    else {
      *(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673f0c) = 1;
    }
  }
  iVar2 = FUN_80135840(s_SYSTEM_80746760,s_BC_LIMIT__s_80747688,&DAT_8073392c,local_18);
  if (iVar2 != 0) {
    *(int *)((param_1 - 1) * 0xc0 + -0x7f673ee8) = local_18[0];
  }
  iVar2 = FUN_80135840(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_78,local_18);
  if (iVar2 != 0) {
    switch(local_18[0]) {
    case 1:
      iVar2 = (param_1 - 1) * 0xc0;
      uVar3 = 1;
      break;
    case 2:
      iVar2 = (param_1 - 1) * 0xc0;
      uVar3 = 2;
      break;
    case 3:
      iVar2 = (param_1 - 1) * 0xc0;
      uVar3 = 3;
      break;
    case 4:
      iVar2 = (param_1 - 1) * 0xc0;
      uVar3 = 4;
      break;
    default:
      FUN_805f2cf0(auStack_68,s_Invalid_autoMDIX_mode____Port__i_80733930,param_1,local_18[0]);
      FUN_800edcbc(s_ppmgr_masterutil_c_8073395c,0x31c,0x102,PTR_s_internal_error_8072c904);
      goto LAB_8011a2dc;
    }
    *(undefined4 *)(iVar2 + -0x7f673efc) = uVar3;
    *(undefined4 *)(iVar2 + -0x7f673ef8) = uVar3;
  }
LAB_8011a2dc:
  iVar2 = (param_1 - 1) * 0xc0;
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + -0x7f673f00);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + -0x7f673f10);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar2 + -0x7f673ef0);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar2 + -0x7f673eec);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar2 + -0x7f673f0c);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar2 + -0x7f673f08);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar2 + -0x7f673ee8);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar2 + -0x7f673efc);
  return;
}


/* 0x8011a388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011a388(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int local_28 [2];

  uVar1 = *(ushort *)(param_1 + 2);
  iVar2 = FUN_802e7c60(uVar1);
  uVar3 = FUN_802cf340(uVar1);
  iVar4 = FUN_802cee4c(uVar1);
  if (iVar4 == 3) {
    iVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  if (iVar4 == 2) {
    FUN_80135400(2,uVar1);
  }
  else {
    FUN_805f2cf0(auStack_48,&LAB_80733970,uVar1);
    iVar5 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_48,local_28);
    if ((iVar5 != 0) && (local_28[0] != iVar4)) {
      if (local_28[0] != 2) {
        FUN_802ca904(uVar1,auStack_38);
        FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969170 + 4),auStack_38);
        FUN_800cfcf0(0x198,0x8098be90);
      }
      FUN_80134d3c(iVar4,uVar1);
    }
    uVar9 = (uint)uVar1;
    FUN_80119db0(uVar9);
    *(undefined4 *)(iVar2 + 0x104) = 0;
    if (param_2 == 3) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    FUN_802e7170(uVar1 - 1,3,0,0,0);
    uVar8 = uVar9 - 1;
    if (*(int *)(uVar8 * 0xc0 + -0x7f673f00) != 0) {
      iVar2 = FUN_800e8c6c(10,1);
      *(undefined4 *)(iVar2 + 0x38) = 0x8200010;
      FUN_800ecd04(iVar2,2);
      puVar6 = (undefined2 *)FUN_800ecd24(iVar2,1,0x10);
      puVar7 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
      *puVar7 = 1;
      *puVar6 = 1;
      puVar6[1] = uVar1;
      if (uVar9 != 0 && uVar9 < 0x61) {
        *(uint *)(puVar6 + (uVar8 >> 5) * 2 + 2) =
             *(uint *)(puVar6 + (uVar8 >> 5) * 2 + 2) | 1 << (uVar8 & 0x1f);
      }
      FUN_800f067c(_DAT_8098c050,iVar2,0xffffffff);
    }
  }
  return;
}


/* 0x8011a5d8 */

void FUN_8011a5d8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x17;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_80604a5c(param_1 + 0x84,0x30);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_80113e7c(*(undefined2 *)(param_1 + 2),param_2);
  return;
}


/* 0x8011a63c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011a63c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_802ca904(*(undefined2 *)(param_1 + 2),auStack_28);
  FUN_80604a5c(0x8098be90,0x84);
  if (param_2 - 6U < 2) {
    FUN_80113e7c(*(undefined2 *)(param_1 + 2),0x19);
  }
  switch(param_2) {
  case 0:
  case 3:
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0x17;
    FUN_80604a5c(param_1 + 0x84,0x30);
    FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969168 + 4),auStack_28);
    FUN_800cfcf0(0x196,0x8098be90);
    if (param_2 == 3) {
      FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969214 + 4),auStack_28);
      uVar1 = 0x1c1;
      goto LAB_8011a818;
    }
    goto LAB_8011a850;
  case 1:
  case 6:
    FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969164 + 4),auStack_28);
    uVar1 = 0x195;
    goto LAB_8011a818;
  case 4:
  case 7:
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0x17;
    FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969164 + 4),auStack_28);
    FUN_800cfcf0(0x195,0x8098be90);
    FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_80969218 + 4),auStack_28);
    uVar1 = 0x1c2;
LAB_8011a818:
    FUN_800cfcf0(uVar1,0x8098be90);
    FUN_80115ee4(*(undefined2 *)(param_1 + 2),0x13,2,2,10,2,0,0);
LAB_8011a850:
    FUN_8011a388(param_1,param_2);
    break;
  case 5:
    FUN_8011a5d8(param_1,0x19);
    break;
  case 8:
    FUN_8011a5d8(param_1,0x17);
    break;
  case 9:
    FUN_8011a5d8(param_1,0x18);
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0x17;
    FUN_80604a5c(param_1 + 0x84,0x30);
    FUN_805f2cf0(0x8098be90,*(undefined4 *)(_DAT_8096916c + 4),auStack_28);
    FUN_800cfcf0(0x197,0x8098be90);
    FUN_80115ee4(*(undefined2 *)(param_1 + 2),0x13,2,2,10,2,0,0);
    break;
  case 0xb:
    FUN_8011a5d8(param_1,0x1d);
    break;
  case 0xc:
    FUN_8011a5d8(param_1,0x1e);
    break;
  case 0xd:
    FUN_8011a5d8(param_1,0x1f);
  }
  return;
}


/* 0x8011a8f0 */

void FUN_8011a8f0(void)

{
  return;
}


/* 0x8011a8f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011a8f8(ushort param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar12;
  short *psVar5;
  byte bVar13;
  byte *pbVar6;
  ushort uVar11;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  ushort uVar17;
  short sVar18;

  iVar3 = FUN_800f0888(_DAT_8098c068);
  if (iVar3 != 0) {
    iVar3 = FUN_800e8c6c(10,1);
    uVar16 = (uint)param_1;
    FUN_802ce764(uVar16);
    iVar4 = uVar16 * 0xc0;
    if (param_2 == 0x2200013) {
      *(undefined4 *)(iVar3 + 0x38) = 0x2200013;
      FUN_802ce6fc(uVar16);
      FUN_800ecd04(iVar3,2);
      puVar7 = (undefined4 *)FUN_800ecd24(iVar3,1,0x10);
      *(undefined2 *)puVar7 = 1;
      uVar16 = 0;
      *(undefined2 *)((int)puVar7 + 2) = *(undefined2 *)(iVar4 + -0x7f673fee);
      puVar8 = puVar7;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 3);
      uVar16 = (uint)*(ushort *)(iVar4 + -0x7f673fee);
      if (uVar16 != 0 && uVar16 < 0x61) {
        puVar7[(uVar16 - 1 >> 5) + 1] = puVar7[(uVar16 - 1 >> 5) + 1] | 1 << (uVar16 - 1 & 0x1f);
      }
      puVar10 = (undefined1 *)FUN_800ecd24(iVar3,2,1);
      *puVar10 = 0;
    }
    else if (param_2 < 0x2200014) {
      if (param_2 == 0x2200012) {
        *(undefined4 *)(iVar3 + 0x38) = 0x2200012;
        FUN_800ecd04(iVar3,4);
        puVar7 = (undefined4 *)FUN_800ecd24(iVar3,1,0x10);
        *(undefined2 *)puVar7 = 1;
        uVar16 = 0;
        *(undefined2 *)((int)puVar7 + 2) = *(undefined2 *)(iVar4 + -0x7f673fee);
        puVar8 = puVar7;
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          uVar16 = uVar16 + 1;
        } while (uVar16 < 3);
        uVar16 = (uint)*(ushort *)(iVar4 + -0x7f673fee);
        if (uVar16 != 0 && uVar16 < 0x61) {
          puVar7[(uVar16 - 1 >> 5) + 1] = puVar7[(uVar16 - 1 >> 5) + 1] | 1 << (uVar16 - 1 & 0x1f);
        }
        puVar8 = (undefined4 *)FUN_800ecd24(iVar3,2,0x1e8);
        FUN_80604a5c(puVar8,0x1e8);
        uVar9 = 1;
        if ((((*(int *)(&DAT_8098c050 + iVar4) == 10) ||
             (uVar9 = 2, *(int *)(&DAT_8098c050 + iVar4) == 100)) ||
            (uVar9 = 3, *(int *)(&DAT_8098c050 + iVar4) == 1000)) ||
           (uVar9 = 4, *(int *)(&DAT_8098c050 + iVar4) == 10000)) {
          *puVar8 = uVar9;
        }
        uVar9 = 2;
        if (*(int *)(iVar4 + -0x7f673fd0) == 0) {
          uVar9 = 1;
        }
        puVar8[1] = uVar9;
        puVar10 = (undefined1 *)FUN_800ecd24(iVar3,3,1);
        *puVar10 = 0;
        puVar8 = (undefined4 *)FUN_800ecd24(iVar3,4,4);
        *puVar8 = 0;
      }
    }
    else if (param_2 == 0x22b0001) {
      *(undefined4 *)(iVar3 + 0x38) = 0x2200012;
      uVar12 = FUN_802ce6fc(uVar16);
      FUN_800ecd04(iVar3,4);
      puVar7 = (undefined4 *)FUN_800ecd24(iVar3,1,0x10);
      uVar16 = 0;
      puVar8 = puVar7;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 3);
      *(undefined2 *)puVar7 = 0;
      *(undefined2 *)((int)puVar7 + 2) = 0;
      uVar9 = FUN_800ecd24(iVar3,2,0x1e8);
      FUN_80604a5c(uVar9,0x1e8);
      puVar10 = (undefined1 *)FUN_800ecd24(iVar3,3,1);
      *puVar10 = uVar12;
      puVar8 = (undefined4 *)FUN_800ecd24(iVar3,4,4);
      *puVar8 = 1;
    }
    else if (param_2 == 0x22b0002) {
      *(undefined4 *)(iVar3 + 0x38) = 0x2200013;
      FUN_800ecd04(iVar3,2);
      psVar5 = (short *)FUN_800ecd24(iVar3,1,0x10);
      uVar16 = 0;
      psVar14 = psVar5;
      do {
        psVar14 = psVar14 + 2;
        psVar14[0] = 0;
        psVar14[1] = 0;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 3);
      bVar13 = FUN_802ce6fc(param_1);
      pbVar6 = (byte *)FUN_800ecd24(iVar3,2,1);
      bVar1 = false;
      *pbVar6 = bVar13;
      sVar18 = 0;
      uVar17 = 1;
      sVar2 = 0;
      if (*(int *)((bVar13 - 1) * 0xd0 + -0x7f6740d4) != 0) {
        do {
          sVar18 = sVar2;
          uVar11 = FUN_802ce79c(bVar13,uVar17);
          uVar16 = (uint)uVar11;
          uVar15 = uVar16 - 1;
          if ((*(int *)(uVar15 * 0xc0 + -0x7f673f00) != 0) &&
             (*(int *)(&DAT_8098c0dc + uVar15 * 0xc0) == 3)) {
            if (!bVar1) {
              bVar1 = true;
              psVar5[1] = uVar11;
            }
            if (uVar16 != 0 && uVar16 < 0x61) {
              *(uint *)(psVar5 + (uVar15 >> 5) * 2 + 2) =
                   *(uint *)(psVar5 + (uVar15 >> 5) * 2 + 2) | 1 << (uVar15 & 0x1f);
            }
            sVar18 = sVar18 + 1;
          }
          uVar17 = uVar17 + 1;
          sVar2 = sVar18;
        } while ((uint)uVar17 <= *(uint *)((bVar13 - 1) * 0xd0 + -0x7f6740d4));
      }
      *psVar5 = sVar18;
    }
    FUN_800f067c(_DAT_8098c068,iVar3,0xffffffff);
  }
  return;
}


/* 0x8011ae1c */

void FUN_8011ae1c(int param_1)

{
  FUN_8011a8f8(*(undefined2 *)(param_1 + 2),0x2200013);
  if (*(int *)(param_1 + 0x54) == 1) {
    FUN_801196f0(*(undefined2 *)(param_1 + 2),2);
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


/* 0x8011ae78 */

void FUN_8011ae78(int param_1)

{
  FUN_8011a8f8(*(undefined2 *)(param_1 + 2),0x2200012);
  if (*(int *)(param_1 + 0x80) == 1) {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else if (*(int *)(param_1 + 0x54) == 1) {
    FUN_801196f0(*(undefined2 *)(param_1 + 2),1);
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  if ((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_80113e7c(*(undefined2 *)(param_1 + 2),0x16);
  }
  return;
}


/* 0x8011af10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011af10(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;

  bVar1 = false;
  uVar2 = FUN_800ece90(param_1,1);
  uVar3 = FUN_805e5490(uVar2);
  if (uVar3 < 0x15) {
    puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar10 = *puVar4;
    iVar9 = 0;
    uVar5 = FUN_800ece90(param_1,3);
    iVar8 = -0x7f673f80;
    do {
      iVar6 = FUN_805e5490(iVar8);
      if (iVar6 == 0) break;
      iVar6 = thunk_FUN_805e5124(iVar8,uVar2);
      if (iVar6 == 0) {
        bVar1 = true;
        break;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar9 < 3);
    if (bVar1) {
      FUN_802e589c(iVar9,uVar5,uVar10);
    }
    else {
      uVar7 = FUN_800effe8(uVar2);
      *(undefined4 *)(&DAT_8098c074 + _DAT_8098c070 * 4) = uVar7;
      FUN_805e52d0(_DAT_8098c070 * 0x14 + -0x7f673f80,uVar2);
      FUN_802e589c(_DAT_8098c070,uVar5,uVar10);
      _DAT_8098c070 = _DAT_8098c070 + 1;
    }
  }
  return;
}


/* 0x8011b050 */

void FUN_8011b050(int param_1)

{
  byte *pbVar1;

  *(undefined4 *)(param_1 + 0x38) = 0x2c0005;
  pbVar1 = (byte *)FUN_800ece90(param_1,4);
  FUN_800f067c(*(undefined4 *)(&DAT_8098c074 + (uint)*pbVar1 * 4),param_1,0xffffffff);
  return;
}


/* 0x8011b0ac */

void FUN_8011b0ac(uint param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  if (param_1 != 0) {
    do {
      uVar4 = 0;
      uVar2 = 1;
      do {
        uVar2 = param_2 & uVar2;
        if (uVar2 == 2) {
LAB_8011b10c:
          uVar1 = *(undefined2 *)param_3;
          param_3 = (undefined4 *)((int)param_3 + 2);
          *(undefined2 *)param_4 = uVar1;
          param_4 = (undefined4 *)((int)param_4 + 2);
        }
        else if (uVar2 < 3) {
          if (uVar2 == 1) goto LAB_8011b10c;
        }
        else if ((uVar2 == 4) || (uVar2 == 8)) {
          uVar3 = *param_3;
          param_3 = param_3 + 1;
          *param_4 = uVar3;
          param_4 = param_4 + 1;
        }
        uVar4 = uVar4 + 1;
        uVar2 = 1 << (uVar4 & 0x1f);
      } while (uVar4 < 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  return;
}


/* 0x8011b15c */

void FUN_8011b15c(undefined2 param_1)

{
  FUN_8025bea8(param_1);
  return;
}


/* 0x8011b180 */

void FUN_8011b180(void)

{
  FUN_801135d0();
  FUN_80135840(s_CONSOLE_80746768,s_WEB_AGENT_ENABLE__s_80747550,0,&DAT_8091d588);
  return;
}


/* 0x8011b1c0 */

bool FUN_8011b1c0(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  bool bVar2;

  if (*param_2 < 0x30) {
    if (param_1 == 0xa1) {
      if (((*(int *)(*param_2 * 0xc0 + -0x7f673ed8) == 0) ||
          (iVar1 = FUN_800de008(*param_2 + 1 & 0xffff), iVar1 == 0)) ||
         (*(uint *)(*param_2 * 0xc0 + -0x7f673ed4) <= *param_3)) {
        *param_3 = 0;
        do {
          *param_2 = *param_2 + 1;
          if (0x2f < *param_2) break;
          iVar1 = FUN_800de008(*param_2 + 1 & 0xffff);
        } while ((iVar1 == 0) || (*(int *)(*param_2 * 0xc0 + -0x7f673ed8) == 0));
      }
    }
    else if (param_1 != 0xa0) {
      return false;
    }
  }
  bVar2 = false;
  if (*param_2 < 0x30) {
    iVar1 = FUN_800de008(*param_2 + 1 & 0xffff);
    bVar2 = false;
    if ((iVar1 != 0) && (bVar2 = false, *param_3 < *(uint *)(*param_2 * 0xc0 + -0x7f673ed4))) {
      bVar2 = *(int *)(*param_2 * 0xc0 + -0x7f673ed8) != 0;
    }
  }
  return bVar2;
}


/* 0x8011b368 */

undefined * FUN_8011b368(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    uVar1 = *(uint *)(param_2 * 4 + param_1 + 0x68);
    if (uVar1 == 6) {
      if ((*(int *)(param_1 + 0x44) != 2) && (*(int *)(param_1 + 0x44) == 4)) {
        return &DAT_807339e8;
      }
LAB_8011b4e0:
      return &DAT_807339e0;
    }
    if (6 < uVar1) {
      if (uVar1 == 7) {
        if (*(int *)(param_1 + 0x44) == 2) {
          return &DAT_807339f0;
        }
        if (*(int *)(param_1 + 0x44) != 4) goto LAB_8011b4e0;
      }
      else if (uVar1 != 0x14) break;
      return &DAT_807339f8;
    }
    if (uVar1 != 5) break;
    if (*(int *)(param_1 + 0x2c) == 0) {
      switch(*(undefined4 *)(param_1 + 0x44)) {
      default:
        goto switchD_8011b554_caseD_1;
      case 2:
        goto switchD_8011b554_caseD_2;
      case 3:
        goto switchD_8011b554_caseD_3;
      case 4:
        goto switchD_8011b554_caseD_4;
      }
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
      puVar3 = &DAT_807339a8;
      goto LAB_8011b694;
    }
    iVar2 = *(int *)(param_1 + 0x40);
    puVar3 = &DAT_807339b0;
    goto LAB_8011b654;
  case 5:
    if (*(int *)(param_1 + 0x20) == 0) {
      return &DAT_807339b8;
    }
    return &DAT_807339c0;
  case 6:
    switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
    case 0:
      return &DAT_80733988;
    case 1:
      return &DAT_807339a0;
    case 2:
      return &DAT_80733998;
    case 4:
      return &DAT_80733990;
    }
    break;
  case 7:
    switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
    case 8:
      return &DAT_80733a00;
    case 9:
      return &DAT_80733a08;
    case 10:
      goto switchD_8011b59c_caseD_a;
    case 0xb:
      if (*(int *)(param_1 + 0x40) != 100) {
        return &DAT_80733a10;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        return &DAT_807339d0;
      }
      goto switchD_8011b554_caseD_4;
    case 0xc:
      return &DAT_80733a28;
    case 0xd:
      return &DAT_80733a30;
    case 0xe:
      return &DAT_80733a40;
    case 0xf:
      return &DAT_80733a38;
    default:
      break;
    case 0x15:
switchD_8011b754_caseD_16:
      puVar3 = (undefined *)FUN_8011e828(*(undefined4 *)(param_1 + 0xb8));
      return puVar3;
    }
  case 8:
    switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
    case 0x10:
      return &DAT_80733a48;
    case 0x11:
      return &DAT_80733a50;
    case 0x12:
      return &DAT_80733a58;
    case 0x13:
      return &DAT_80733a60;
    case 0x16:
      goto switchD_8011b754_caseD_16;
    }
  }
  return &DAT_80675594;
switchD_8011b59c_caseD_a:
  if (*(int *)(param_1 + 0xc) != 3) {
    switch(*(undefined4 *)(param_1 + 0x44)) {
    case 1:
    case 7:
switchD_8011b554_caseD_1:
      return &DAT_807339a8;
    case 2:
      goto switchD_8011b554_caseD_2;
    case 3:
switchD_8011b554_caseD_3:
      return &DAT_807339b0;
    case 4:
    case 8:
    case 0xb:
      goto switchD_8011b554_caseD_4;
    default:
      return &DAT_80733a18;
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(int *)(param_1 + 0x40) == 10) goto switchD_8011b554_caseD_1;
    iVar2 = *(int *)(param_1 + 0x40);
    puVar3 = &DAT_80733a20;
LAB_8011b694:
    if (iVar2 != 100) {
      return puVar3;
    }
switchD_8011b554_caseD_2:
    return &DAT_807339d0;
  }
  if (*(int *)(param_1 + 0x40) == 10) goto switchD_8011b554_caseD_3;
  iVar2 = *(int *)(param_1 + 0x40);
  puVar3 = &DAT_80733a18;
LAB_8011b654:
  if (iVar2 != 100) {
    return puVar3;
  }
switchD_8011b554_caseD_4:
  return &DAT_807339d8;
}


/* 0x8011b7c8 */

uint FUN_8011b7c8(void)

{
  uint uVar1;

  uVar1 = FUN_8011b808();
  if ((int)uVar1 >> 0x14 != 0) {
    uVar1 = uVar1 & 0x1fffff | 1;
  }
  return uVar1;
}


/* 0x8011b808 */

undefined4 FUN_8011b808(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    uVar3 = *(uint *)(param_1 + 0x68);
    if (uVar3 == 6) {
      return 0x60000;
    }
    if (uVar3 < 7) {
      if (uVar3 == 5) {
        return 0x18c00;
      }
      return 1;
    }
    if (uVar3 == 7) {
      return 0x60000;
    }
    if (uVar3 != 0x14) {
      return 1;
    }
    break;
  default:
LAB_8011b974:
    return 1;
  case 5:
    return 0x3000;
  case 6:
    iVar2 = *(int *)(param_2 * 4 + param_1 + 0x68);
    if (iVar2 == 1) {
      return 0xc00;
    }
    if (iVar2 == 0) {
      return 2;
    }
    if (iVar2 == 2) {
      return 0x10;
    }
    if (iVar2 == 4) {
      return 0x3000;
    }
    return 1;
  case 7:
    switch(*(undefined4 *)(param_1 + 0x68)) {
    case 8:
      return 0x4000000;
    case 9:
      return 0x1000000;
    case 10:
      return 0x40018000;
    case 0xb:
    case 0xe:
    case 0xf:
      return 0x40000000;
    case 0xc:
      return 0x10000000;
    case 0xd:
      return 0x400001;
    default:
      goto LAB_8011b974;
    case 0x15:
      break;
    }
  case 8:
    uVar3 = *(uint *)(param_1 + 0x68);
    if (uVar3 < 0x10) {
      return 1;
    }
    if (uVar3 < 0x14) {
      return 1;
    }
    if (uVar3 != 0x16) {
      return 1;
    }
  }
  uVar1 = FUN_8011e714(*(undefined4 *)(param_1 + 0xb8));
  return uVar1;
}


/* 0x8011b984 */

undefined4 FUN_8011b984(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 9:
    uVar1 = 1;
    break;
  case 1:
  case 5:
  case 6:
    if (*(int *)(param_2 * 4 + param_1 + 0x68) == 0x17) {
      return 1;
    }
    if (param_2 != *(int *)(param_1 + 0x60)) {
      return 5;
    }
    if (*(int *)(param_1 + 0x10) != 1) {
      return 3;
    }
  case 7:
  case 8:
    uVar1 = 5;
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar1 = 3;
    }
  }
  return uVar1;
}


/* 0x8011ba04 */

undefined4 FUN_8011ba04(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    return 1;
  case 1:
  case 5:
  case 6:
    if (*(int *)(param_2 * 4 + param_1 + 0x68) == 0x17) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x60);
    uVar2 = 1;
    break;
  case 7:
  case 8:
    iVar1 = *(int *)(param_1 + 0x60);
  }
  if ((param_2 == iVar1) && (uVar2 = 4, *(int *)(param_1 + 0xc) == 3)) {
    uVar2 = 3;
  }
  return uVar2;
}


/* 0x8011ba8c */

undefined4 FUN_8011ba8c(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 9:
    uVar1 = 0;
    break;
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 100);
  }
  return uVar1;
}


/* 0x8011bad8 */

undefined4 FUN_8011bad8(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 2;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 9:
    uVar1 = 2;
    break;
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x70);
  }
  return uVar1;
}


/* 0x8011bb24 */

undefined4 FUN_8011bb24(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 9:
    uVar1 = 0;
    break;
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x74);
  }
  return uVar1;
}


/* 0x8011bb70 */

undefined4 FUN_8011bb70(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 0) {
switchD_8011bbb4_caseD_17:
    uVar1 = 2;
  }
  else {
    switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xe:
    case 0xf:
    case 0x14:
      uVar1 = 1;
      if ((*(ushort *)(param_1 + 0x88) & 0x2000) != 0) {
        uVar1 = 4;
      }
      break;
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
      uVar1 = FUN_802e3db8(*(undefined2 *)(param_1 + 2));
      break;
    case 0x17:
      goto switchD_8011bbb4_caseD_17;
    default:
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8011bbf4 */

undefined4 FUN_8011bbf4(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(param_1 + 0x30) == 0) {
switchD_8011bc3c_caseD_17:
    uVar1 = 2;
  }
  else {
    switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xe:
    case 0xf:
    case 0x14:
      uVar1 = 1;
      if ((*(ushort *)(param_1 + 0x88) & 0x2000) != 0) {
        uVar1 = 4;
      }
      break;
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
      uVar1 = FUN_802e3dec(*(undefined2 *)(param_1 + 2));
      break;
    case 0x17:
      goto switchD_8011bc3c_caseD_17;
    }
  }
  return uVar1;
}


/* 0x8011bc7c */

undefined4 FUN_8011bc7c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 == 7) {
    switch(*(undefined4 *)(param_1 + 0x68)) {
    case 8:
    case 9:
    case 0xd:
switchD_8011bd28_caseD_8:
      uVar1 = 0xe;
      break;
    case 10:
    case 0xb:
switchD_8011bd28_caseD_a:
      uVar1 = 2;
      break;
    case 0xc:
      uVar1 = 0xd;
      break;
    default:
      uVar1 = 1;
      break;
    case 0x15:
      goto switchD_8011bd28_caseD_15;
    }
  }
  else {
    if (uVar2 < 8) {
      if (uVar2 != 1) {
        return 1;
      }
      uVar2 = *(uint *)(param_1 + 0x68);
      if (uVar2 == 6) {
        return 0xc;
      }
      if (uVar2 < 7) {
        if (uVar2 != 5) {
          return 1;
        }
        goto switchD_8011bd28_caseD_a;
      }
      if (uVar2 == 7) goto switchD_8011bd28_caseD_8;
      if (uVar2 != 0x14) {
        return 1;
      }
    }
    else {
      if (uVar2 != 8) {
        return 1;
      }
      uVar2 = *(uint *)(param_1 + 0x68);
      if (uVar2 < 0x14) {
        if (uVar2 < 0x11) {
          return 1;
        }
        return 8;
      }
      if (uVar2 != 0x16) {
        return 1;
      }
    }
switchD_8011bd28_caseD_15:
    uVar1 = FUN_8011e6b8(*(undefined4 *)(param_1 + 0xb8));
  }
  return uVar1;
}


/* 0x8011bdac */

int FUN_8011bdac(void)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = FUN_800de008(uVar2);
    iVar3 = iVar3 + (uint)(iVar1 != 0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x31);
  return iVar3;
}


/* 0x8011be00 */

undefined4 FUN_8011be00(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0xa0) || ((param_1 == 0xa1 && (0 < *param_2)))) {
    *param_2 = *param_2 + -1;
  }
  if ((param_1 == 0xa0) && (*param_2 < 0)) {
    return 0;
  }
  if (*param_2 < 0x30) {
    if (param_1 == 0xa1) {
      while ((*param_2 < 0x30 && (iVar1 = FUN_800ddf64(*param_2 + 1U & 0xffff), iVar1 == 0))) {
        *param_2 = *param_2 + 1;
      }
    }
    else if (param_1 != 0xa0) {
      iVar1 = *param_2;
      uVar2 = 0;
      goto LAB_8011bf04;
    }
  }
  uVar2 = 0;
  if ((*param_2 < 0x30) && (iVar1 = FUN_800ddf64(*param_2 + 1U & 0xffff), iVar1 != 0)) {
    uVar2 = 1;
  }
  iVar1 = *param_2;
LAB_8011bf04:
  *param_2 = iVar1 + 1;
  return uVar2;
}


/* 0x8011bf28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8011bf28(int param_1)

{
  _DAT_8092ac28 = &DAT_8092ac00;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
    FUN_802ca904(*(undefined2 *)(param_1 + 2),&DAT_8092ac00);
    _DAT_8092ac2c = FUN_805e5490(&DAT_8092ac00);
    break;
  default:
    _DAT_8092ac2c = 0;
    DAT_8092ac00 = 0;
  }
  return &DAT_8092ac28;
}


/* 0x8011bfc8 */

undefined4 FUN_8011bfc8(void)

{
  return 6;
}


/* 0x8011bfd0 */

undefined4 FUN_8011bfd0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x2400;
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = 0;
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 2:
    case 4:
    case 9:
      uVar1 = 0;
      break;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
      uVar1 = 0x5dc;
      break;
    case 3:
      uVar1 = 0x1174;
    }
  }
  return uVar1;
}


/* 0x8011c024 */

void FUN_8011c024(uint param_1)

{
  FUN_8011bfd0((param_1 & 0xffff) * 0xc0 + -0x7f673ff0);
  return;
}


/* 0x8011c080 */

void FUN_8011c080(uint param_1)

{
  FUN_8011c250((param_1 & 0xffff) * 0xc0 + -0x7f673ff0);
  return;
}


/* 0x8011c0b8 */

void FUN_8011c0b8(uint param_1)

{
  FUN_8011c238((param_1 & 0xffff) * 0xc0 + -0x7f673ff0);
  return;
}


/* 0x8011c0f0 */

void FUN_8011c0f0(uint param_1)

{
  FUN_8011c128((param_1 & 0xffff) * 0xc0 + -0x7f673ff0);
  return;
}


/* 0x8011c128 */

undefined4 FUN_8011c128(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 9:
    uVar2 = 0;
    break;
  case 1:
    if (*(int *)(param_1 + 0x2c) == 0) {
      switch(*(undefined4 *)(param_1 + 0x44)) {
      case 1:
      case 3:
      case 7:
        goto switchD_8011c14c_caseD_5;
      case 2:
      case 4:
      case 6:
      case 8:
      case 9:
      case 10:
        goto switchD_8011c21c_caseD_2;
      case 5:
      case 0xb:
        iVar1 = *(int *)(param_1 + 0x40);
        uVar2 = 10;
        goto LAB_8011c1e4;
      default:
        return 100;
      }
    }
    iVar1 = *(int *)(param_1 + 0x40);
    uVar2 = 10;
LAB_8011c1e4:
    if (iVar1 == 100) {
switchD_8011c21c_caseD_2:
      uVar2 = 100;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 0x68) != 10) {
LAB_8011c230:
      return 1000;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      switch(*(undefined4 *)(param_1 + 0x44)) {
      case 1:
      case 3:
      case 7:
        goto switchD_8011c14c_caseD_5;
      case 2:
      case 4:
      case 8:
      case 0xb:
        goto switchD_8011c21c_caseD_2;
      case 5:
      case 6:
      case 9:
      case 10:
        goto LAB_8011c230;
      default:
        return 1000;
      }
    }
    if (*(int *)(param_1 + 0x40) != 10) {
      iVar1 = *(int *)(param_1 + 0x40);
      uVar2 = 1000;
      goto LAB_8011c1e4;
    }
  case 5:
  case 6:
switchD_8011c14c_caseD_5:
    uVar2 = 10;
    break;
  case 8:
    uVar2 = 10000;
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8011c238 */

undefined4 FUN_8011c238(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x8011c250 */

undefined4 FUN_8011c250(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(param_1 + 0xc) != 3) {
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x8011c26c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8011c26c(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (_DAT_8091dac8 < *(uint *)(param_1 + 0x78)) {
    iVar1 = *(int *)(param_1 + 0x78) - _DAT_8091dac8;
  }
  return iVar1;
}


/* 0x8011c294 */

undefined4 FUN_8011c294(void)

{
  return 0;
}


/* 0x8011c29c */

/* WARNING: Switch with 1 destination removed at 0x8011c2c0 : 10 cases all go to same destination */

undefined * FUN_8011c29c(void)

{
  return &DAT_80675594;
}


/* 0x8011c2d8 */

bool FUN_8011c2d8(int param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;

  if (*param_2 < 0x30) {
    if (param_1 == 0xa1) {
      while ((*param_2 < 0x30 && (iVar1 = FUN_800de008(*param_2 + 1), iVar1 == 0))) {
        *param_2 = *param_2 + 1;
      }
    }
    else if (param_1 != 0xa0) {
      return false;
    }
  }
  bVar2 = false;
  if (*param_2 < 0x30) {
    iVar1 = FUN_800de008(*param_2 + 1);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8011c394 */

undefined * FUN_8011c394(void)

{
  return &DAT_80675594;
}


/* 0x8011c3a4 */

bool FUN_8011c3a4(int param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;

  if (*param_2 < 0x30) {
    if (param_1 == 0xa1) {
      while ((*param_2 < 0x30 && (iVar1 = FUN_800de008(*param_2 + 1), iVar1 == 0))) {
        *param_2 = *param_2 + 1;
      }
    }
    else if (param_1 != 0xa0) {
      return false;
    }
  }
  bVar2 = false;
  if (*param_2 < 0x30) {
    iVar1 = FUN_800de008(*param_2 + 1);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8011c460 */

void FUN_8011c460(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_38 [10];
  uint local_10;

  uVar4 = 0;
  puVar3 = local_38;
  puVar2 = &DAT_80665954;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 10);
  local_10 = (uint)*(ushort *)(param_1 + 2);
  if (PTR_DAT_80733ab8 != &DAT_80675594) {
    FUN_800c4d50();
  }
  PTR_DAT_80733ab8 = (undefined *)FUN_800c3e10(local_38,0xb);
  return;
}


/* 0x8011c4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8011c4e0(int param_1)

{
  FUN_805f2cf0(0x8092ac38,s_monitor__80733abc);
  FUN_802ca904(*(undefined2 *)(param_1 + 2),0x8092ac41);
  _DAT_8092ac34 = FUN_805e5490(0x8092ac38);
  _DAT_8092ac30 = 0x8092ac38;
  return &DAT_8092ac30;
}


/* 0x8011c54c */

undefined4 FUN_8011c54c(void)

{
  return 1;
}


/* 0x8011c554 */

undefined4 FUN_8011c554(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 5) {
    if (iVar1 < 5) {
      return 2;
    }
    if (9 < iVar1) {
      return 2;
    }
    if (iVar1 < 7) {
      return 2;
    }
  }
  return 1;
}


/* 0x8011c594 */

undefined4 FUN_8011c594(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    uVar1 = 0;
    break;
  case 5:
  case 6:
    uVar1 = 2;
    break;
  case 7:
    if (*(int *)(param_1 + 0x68) != 10) goto switchD_8011c5bc_caseD_8;
  case 1:
    uVar1 = 2;
    if ((*(ushort *)(param_1 + 0x8a) & 1) != 0) {
      uVar1 = 1;
    }
    break;
  case 8:
switchD_8011c5bc_caseD_8:
    uVar1 = FUN_802e3a10();
  }
  return uVar1;
}


/* 0x8011c618 */

undefined4 FUN_8011c618(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    if (*(int *)(param_1 + 0x68) == 0x17) {
      return 1;
    }
    break;
  default:
    return 1;
  case 7:
    if (*(int *)(param_1 + 0x68) != 10) goto switchD_8011c65c_caseD_8;
    break;
  case 8:
switchD_8011c65c_caseD_8:
    uVar1 = FUN_802e3a44(param_1);
    return uVar1;
  }
  uVar1 = 4;
  if ((((*(ushort *)(param_1 + 0x84) & 0x1000) != 0) &&
      (uVar1 = 3, (*(ushort *)(param_1 + 0x86) & 4) == 0)) &&
     (uVar1 = 2, (*(ushort *)(param_1 + 0x8a) & 0x10) != 0)) {
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x8011c6e4 */

undefined4 FUN_8011c6e4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 5:
    uVar1 = 0x18c01;
    break;
  case 6:
  case 7:
  case 0xe:
  case 0xf:
    uVar1 = 0;
    break;
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar1 = 1;
    break;
  case 10:
    uVar1 = 0x18001;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    uVar1 = FUN_8011e600(*(undefined4 *)(param_1 + 0xb8));
    break;
  case 0x17:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8011c774 */

uint FUN_8011c774(int param_1)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = false;
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 5:
    bVar1 = true;
    switch(*(undefined4 *)(param_1 + 0x68)) {
    case 5:
      uVar2 = 0x18c00;
      break;
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      uVar2 = 1;
      break;
    case 10:
      uVar2 = 0x18c01;
      break;
    case 0x14:
    case 0x15:
    case 0x16:
      uVar2 = FUN_8011e600(*(undefined4 *)(param_1 + 0xb8));
      break;
    case 0x17:
      bVar1 = *(int *)(param_1 + 0x14) != 0;
    }
    break;
  case 7:
    uVar2 = 0xc00;
    bVar1 = true;
    break;
  case 8:
    uVar2 = 0x18000;
    goto LAB_8011c7e8;
  case 9:
    uVar2 = 1;
    bVar1 = true;
    break;
  case 0xb:
    uVar2 = 0x18c00;
LAB_8011c7e8:
    bVar1 = true;
  }
  if ((bVar1) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar2 = uVar2 | 1;
  }
  return uVar2;
}


/* 0x8011c8a0 */

uint FUN_8011c8a0(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar1 = 1;
    break;
  case 10:
    if (((*(ushort *)(param_1 + 0x84) & 0x1000) != 0) &&
       (uVar1 = (uint)((*(ushort *)(param_1 + 0x88) & 0x400) != 0),
       (*(ushort *)(param_1 + 0x88) & 0x800) != 0)) {
      uVar1 = 1;
    }
  case 5:
    if ((*(ushort *)(param_1 + 0x84) & 0x1000) != 0) {
      if ((*(ushort *)(param_1 + 0x8c) & 0x400) != 0) {
        uVar1 = 1;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x20) != 0) {
        uVar1 = uVar1 | 0x400;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x40) != 0) {
        uVar1 = uVar1 | 0x800;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x80) != 0) {
        uVar1 = uVar1 | 0x8000;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x100) != 0) {
        uVar1 = uVar1 | 0x10000;
      }
    }
    break;
  case 0xe:
  case 0xf:
    uVar1 = 0;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    uVar1 = FUN_8011e600(*(undefined4 *)(param_1 + 0xb8));
    break;
  case 0x17:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8011c9b4 */

uint FUN_8011c9b4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  bVar1 = false;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 5:
    uVar3 = 0x136;
    bVar1 = true;
    break;
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar3 = 0x2000;
    bVar1 = true;
    break;
  case 10:
    uVar3 = 0x8130;
    bVar1 = true;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    uVar3 = FUN_8011e8e0(*(undefined4 *)(param_1 + 0xb8));
    iVar2 = FUN_8011e600(*(undefined4 *)(param_1 + 0xb8));
    if (0 < iVar2) {
      bVar1 = true;
    }
    break;
  case 0x17:
    uVar3 = 0;
  }
  if ((bVar1) && (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(param_1 + 0x68) == 5) {
      uVar3 = uVar3 | 0x400;
    }
    else {
      uVar3 = uVar3 | 0x800;
    }
  }
  return uVar3;
}


/* 0x8011caa0 */

uint FUN_8011caa0(int param_1)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = false;
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 5:
    bVar1 = true;
    switch(*(undefined4 *)(param_1 + 0x68)) {
    case 5:
      uVar2 = 0x36;
      break;
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      uVar2 = 0x2000;
      break;
    case 10:
    case 0xe:
      uVar2 = 0x8036;
      break;
    case 0x14:
    case 0x15:
    case 0x16:
      uVar2 = FUN_8011e8e0(*(undefined4 *)(param_1 + 0xb8));
      break;
    case 0x17:
      uVar2 = 0;
    }
    break;
  case 7:
    uVar2 = 6;
    bVar1 = true;
    break;
  case 8:
    uVar2 = 0x30;
    bVar1 = true;
    break;
  case 9:
    uVar2 = 0x8000;
    bVar1 = true;
    break;
  case 0xb:
    uVar2 = 0x36;
    bVar1 = true;
  }
  if ((bVar1) && (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(param_1 + 0x68) == 5) {
      uVar2 = uVar2 | 0x400;
    }
    else {
      uVar2 = uVar2 | 0x800;
    }
  }
  return uVar2;
}


/* 0x8011cbc8 */

uint FUN_8011cbc8(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
    uVar1 = FUN_802e3b04();
    break;
  case 10:
    if ((*(ushort *)(param_1 + 0x84) & 0x1000) != 0) {
      if ((*(ushort *)(param_1 + 0x88) & 0x400) != 0) {
        uVar1 = 0x4000;
      }
      if ((*(ushort *)(param_1 + 0x88) & 0x800) != 0) {
        uVar1 = uVar1 | 0x8000;
      }
    }
  case 5:
    if ((*(ushort *)(param_1 + 0x84) & 0x1000) != 0) {
      if ((*(ushort *)(param_1 + 0x8c) & 0x400) != 0) {
        if (*(int *)(param_1 + 0x68) == 10) {
          if ((*(ushort *)(param_1 + 0x8c) & 0x800) == 0) {
            uVar1 = uVar1 | 0x500;
          }
          else {
            uVar1 = uVar1 | 0x300;
          }
        }
        else {
          uVar1 = uVar1 | 0x500;
        }
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x20) != 0) {
        uVar1 = uVar1 | 2;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x40) != 0) {
        uVar1 = uVar1 | 4;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x80) != 0) {
        uVar1 = uVar1 | 0x10;
      }
      if ((*(ushort *)(param_1 + 0x8c) & 0x100) != 0) {
        uVar1 = uVar1 | 0x20;
      }
    }
    break;
  case 0x17:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8011ccf0 */

undefined4 FUN_8011ccf0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 != 5) {
    if (5 < uVar2) {
      if (uVar2 == 7) {
        if (*(int *)(param_1 + 0x68) == 10) goto LAB_8011cd4c;
      }
      else if (uVar2 != 8) {
        return 2;
      }
      uVar1 = FUN_802e3ae8();
      return uVar1;
    }
    if (uVar2 != 1) {
      return 2;
    }
  }
LAB_8011cd4c:
  uVar1 = 2;
  if ((*(ushort *)(param_1 + 0x84) & 0x200) != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8011cd7c */

undefined4 FUN_8011cd7c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  switch(*(undefined4 *)(param_2 * 4 + param_1 + 0x68)) {
  default:
    uVar2 = 2;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    iVar1 = FUN_8011e600(*(undefined4 *)(param_1 + 0xb8));
    if (iVar1 < 1) {
      return 2;
    }
  case 1:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8011cde8 */

void FUN_8011cde8(int param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  int *piVar10;
  bool bVar11;
  uint uVar12;
  undefined1 local_850 [2048];
  int local_50 [16];

  local_850[0] = DAT_80733ac8;
  FUN_805e5050(local_850 + 1,0,0x7ff);
  piVar10 = local_50;
  ppuVar8 = (undefined **)&DAT_80678dd0;
  do {
    puVar2 = ppuVar8[1];
    puVar4 = ppuVar8[2];
    puVar6 = ppuVar8[3];
    *piVar10 = (int)*ppuVar8;
    piVar10[1] = (int)puVar2;
    piVar10[2] = (int)puVar4;
    piVar10[3] = (int)puVar6;
    ppuVar8 = ppuVar8 + 4;
    piVar10 = piVar10 + 4;
  } while (ppuVar8 != &switchD_8011cf3c::switchdataD_80678e10);
  uVar12 = 0xf;
  uVar7 = 0;
  bVar11 = false;
  iVar5 = 0;
  if (-1 < param_1 * 7) {
    puVar9 = local_850;
    uVar1 = param_2 & 0xf;
    do {
      iVar3 = (int)uVar1 >> (uVar7 & 0x1f);
      uVar7 = uVar7 + 4;
      bVar11 = (bool)(bVar11 ^ 1);
      uVar12 = uVar12 << 4;
      if (bVar11) {
        iVar5 = local_50[iVar3] << 4;
      }
      else {
        iVar5 = iVar5 + local_50[iVar3];
        *puVar9 = (char)iVar5;
        puVar9 = puVar9 + 1;
      }
      uVar1 = param_2 & uVar12;
    } while ((int)uVar7 <= param_1 * 7);
  }
  FUN_800c3ad0(local_850,param_1);
  return;
}


/* 0x8011cf18 */

undefined4 FUN_8011cf18(uint param_1)

{
  undefined4 in_v0;
  undefined4 uVar1;

  switch(in_v0) {
  case 5:
    uVar1 = 0x3e;
    break;
  case 6:
    uVar1 = 0x45;
    break;
  case 7:
    uVar1 = 0x46;
    break;
  case 8:
    uVar1 = 0x75;
    break;
  case 9:
    uVar1 = 0x76;
    break;
  case 10:
    uVar1 = 0x77;
    break;
  case 0xb:
    uVar1 = 0x7f;
    break;
  case 0xc:
    uVar1 = 0x78;
    break;
  case 0xd:
    uVar1 = 0x79;
    break;
  case 0xe:
  case 0xf:
    uVar1 = 0x7b;
    break;
  case 0x10:
    uVar1 = 0x7a;
    break;
  case 0x11:
    uVar1 = 0x7c;
    break;
  case 0x12:
    uVar1 = 0x7d;
    break;
  case 0x13:
    uVar1 = 0x7e;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    uVar1 = FUN_8011e884(*(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673e74));
    break;
  default:
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x8011d018 */

undefined4 FUN_8011d018(uint param_1)

{
  undefined4 in_v0;
  undefined4 uVar1;

  switch(in_v0) {
  case 5:
    uVar1 = 0x3e;
    break;
  case 6:
    uVar1 = 0x45;
    break;
  default:
    uVar1 = 2;
    break;
  case 8:
    uVar1 = 0x75;
    break;
  case 9:
    uVar1 = 0x76;
    break;
  case 10:
    uVar1 = 0x77;
    break;
  case 0xb:
    uVar1 = 0x7f;
    break;
  case 0xc:
    uVar1 = 0x78;
    break;
  case 0xd:
    uVar1 = 0x79;
    break;
  case 0xe:
  case 0xf:
    uVar1 = 0x7b;
    break;
  case 0x10:
    uVar1 = 0x7a;
    break;
  case 0x11:
    uVar1 = 0x7c;
    break;
  case 0x12:
    uVar1 = 0x7d;
    break;
  case 0x13:
    uVar1 = 0x7e;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
    uVar1 = FUN_8011e884(*(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673e78));
  }
  return uVar1;
}


/* 0x8011d0f0 */

int FUN_8011d0f0(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_802cee4c(param_1);
  if (iVar1 == 3) {
    iVar1 = 2;
  }
  return iVar1;
}


/* 0x8011d120 */

undefined4 FUN_8011d120(undefined2 param_1)

{
  undefined2 uVar3;
  int iVar1;
  undefined4 uVar2;
  uint uVar4;
  int iVar5;

  uVar4 = 1;
  iVar5 = 0;
  do {
    uVar3 = FUN_800d832c(uVar4 & 0xffff);
    iVar1 = FUN_800b4c78(uVar3,param_1);
    if ((iVar1 != 0) && (*(int *)(iVar5 + -0x7f673f20) != 0)) break;
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 0xc0;
  } while ((int)uVar4 < 0x31);
  if ((int)uVar4 < 0x31) {
    uVar2 = FUN_8011bfd0(uVar4 * 0xc0 + -0x7f673ff0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8011d1c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011d1c8(ushort param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80604a5c(param_4,0x74);
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  while ((uVar2 = (uint)param_1, uVar2 < 0x31 && (param_2 != 0))) {
    if ((param_3 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      FUN_802e97a8(param_1);
      iVar1 = FUN_802e5908(param_1,0x2c);
      param_2 = param_2 + -1;
      param_4[0xb] = param_4[0xb] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x2e);
      param_4[0xc] = param_4[0xc] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x2a);
      param_4[5] = param_4[5] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x20);
      *param_4 = *param_4 + iVar1;
      iVar1 = FUN_802e5908(param_1,0x22);
      param_4[1] = param_4[1] + iVar1;
      iVar1 = FUN_802c6218(param_1,4);
      param_4[2] = param_4[2] + iVar1;
      iVar1 = FUN_802c6218(param_1,5);
      param_4[3] = param_4[3] + iVar1;
      iVar1 = FUN_802c6218(param_1,6);
      param_4[8] = param_4[8] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x28);
      param_4[4] = param_4[4] + iVar1;
      iVar1 = FUN_802c6218(param_1,0xb);
      param_4[6] = param_4[6] + iVar1;
      iVar1 = FUN_802c6218(param_1,0xc);
      param_4[7] = param_4[7] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x26);
      param_4[10] = param_4[10] + iVar1;
      iVar1 = FUN_802e5908(param_1,0x24);
      param_4[9] = param_4[9] + iVar1;
      local_20 = FUN_802e5908(param_1,0x21);
      local_1c = FUN_802e5908(param_1,0x20);
      FUN_80404880(param_4 + 0xd,&local_20,param_4 + 0xd);
      local_20 = FUN_802e5908(param_1,0x23);
      local_1c = FUN_802e5908(param_1,0x22);
      FUN_80404880(param_4 + 0xf,&local_20,param_4 + 0xf);
      local_20 = FUN_802e5908(param_1,0x25);
      local_1c = FUN_802e5908(param_1,0x24);
      FUN_80404880(param_4 + 0x11,&local_20,param_4 + 0x11);
      local_20 = FUN_802e5908(param_1,0x27);
      local_1c = FUN_802e5908(param_1,0x26);
      FUN_80404880(param_4 + 0x13,&local_20,param_4 + 0x13);
      local_20 = FUN_802e5908(param_1,0x29);
      local_1c = FUN_802e5908(param_1,0x28);
      FUN_80404880(param_4 + 0x15,&local_20,param_4 + 0x15);
      local_20 = FUN_802e5908(param_1,0x2b);
      local_1c = FUN_802e5908(param_1,0x2a);
      FUN_80404880(param_4 + 0x17,&local_20,param_4 + 0x17);
      local_20 = FUN_802e5908(param_1,0x2d);
      local_1c = FUN_802e5908(param_1,0x2c);
      FUN_80404880(param_4 + 0x19,&local_20,param_4 + 0x19);
      local_20 = FUN_802e5908(param_1,0x2f);
      local_1c = FUN_802e5908(param_1,0x2e);
      FUN_80404880(param_4 + 0x1b,&local_20,param_4 + 0x1b);
    }
    param_1 = param_1 + 1;
  }
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011d5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011d5c0(ushort param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  FUN_80604a5c(param_2,0x48);
  uVar2 = (uint)param_1;
  uVar1 = FUN_802c6218(uVar2,0x28);
  param_2[1] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x27);
  *param_2 = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x2a);
  param_2[3] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x29);
  param_2[2] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x2c);
  param_2[5] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x2b);
  param_2[4] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x2e);
  param_2[7] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x2d);
  param_2[6] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x30);
  param_2[9] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x31);
  param_2[10] = uVar1;
  uVar1 = FUN_802c6218(uVar2,0x33);
  param_2[0xd] = uVar1;
  uVar1 = 3;
  if (*(int *)((uVar2 - 1) * 0xc0 + -0x7f673f10) == 0) {
    uVar1 = 2;
  }
  param_2[0xe] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x2f);
  param_2[8] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x32);
  param_2[0xb] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x36);
  param_2[0x11] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x34);
  param_2[0x10] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x35);
  param_2[0xf] = uVar1;
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011d78c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011d78c(undefined2 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  FUN_802e97a8(param_1);
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  uVar1 = FUN_802c6218(param_1,0x15);
  *param_2 = uVar1;
  uVar1 = FUN_802e5908(param_1,0x30);
  param_2[1] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x32);
  param_2[2] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x17);
  param_2[3] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x16);
  param_2[4] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x26);
  param_2[5] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x21);
  param_2[7] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x18);
  param_2[6] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x25);
  param_2[10] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x22);
  param_2[9] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x19);
  param_2[8] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x34);
  param_2[0xb] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x36);
  param_2[0xc] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x38);
  param_2[0xd] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3a);
  param_2[0xe] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3c);
  param_2[0xf] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3e);
  param_2[0x10] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x33);
  param_2[0x11] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x31);
  param_2[0x14] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x35);
  param_2[0x17] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x37);
  param_2[0x1a] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x39);
  param_2[0x1d] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3b);
  param_2[0x20] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3d);
  param_2[0x23] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3f);
  param_2[0x26] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x30);
  param_2[0x16] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x31);
  param_2[0x15] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x32);
  param_2[0x13] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x33);
  param_2[0x12] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x34);
  param_2[0x19] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x35);
  param_2[0x18] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x36);
  param_2[0x1c] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x37);
  param_2[0x1b] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x38);
  param_2[0x1f] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x39);
  param_2[0x1e] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3a);
  param_2[0x22] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3b);
  param_2[0x21] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3c);
  param_2[0x25] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3d);
  param_2[0x24] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3e);
  param_2[0x28] = uVar1;
  uVar1 = FUN_802e5908(param_1,0x3f);
  param_2[0x27] = uVar1;
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011db1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011db1c(ushort param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;

  FUN_805e5050(param_4,0,0x30);
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  while ((uVar2 = (uint)param_1, uVar2 < 0x31 && (param_2 != 0))) {
    if ((param_3 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      iVar1 = FUN_802c6218(param_1,1);
      *param_4 = *param_4 + iVar1;
      iVar1 = FUN_802c6218(param_1,2);
      param_4[1] = param_4[1] + iVar1;
      iVar1 = FUN_802c6218(param_1,3);
      param_4[2] = param_4[2] + iVar1;
      iVar1 = FUN_802c6218(param_1,0);
      param_4[3] = param_4[3] + iVar1;
      iVar1 = FUN_802c6218(param_1,8);
      param_4[4] = param_4[4] + iVar1;
      iVar1 = FUN_802c6218(param_1,9);
      param_4[5] = param_4[5] + iVar1;
      iVar1 = FUN_802c6218(param_1,10);
      param_4[6] = param_4[6] + iVar1;
      iVar1 = FUN_802c6218(param_1,7);
      param_4[7] = param_4[7] + iVar1;
      iVar1 = FUN_802c6218(param_1,0x21);
      param_4[8] = param_4[8] + iVar1;
      iVar1 = FUN_802c6218(param_1,0x28);
      param_4[10] = param_4[10] + iVar1;
      iVar1 = FUN_802c6218(param_1,0x27);
      param_4[0xb] = param_4[0xb] + iVar1;
      iVar1 = FUN_802c6218(param_1,0x26);
      param_2 = param_2 + -1;
      param_4[9] = param_4[9] + iVar1;
    }
    param_1 = param_1 + 1;
  }
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011dd70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011dd70(ushort param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;

  FUN_80604a5c(param_4,0x1c);
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  uVar1 = (uint)param_1;
  if (uVar1 < 0x31) {
    iVar3 = param_4 + 4;
    iVar2 = param_4 + 0xc;
    do {
      if (param_2 == 0) break;
      if ((param_3 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_3) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        FUN_802e97a8(param_1);
        local_28 = FUN_802e5908(param_1,0x23);
        local_24 = FUN_802e5908(param_1,0x22);
        FUN_80404880(iVar3,&local_28,iVar3);
        local_28 = FUN_802e5908(param_1,0x25);
        local_24 = FUN_802e5908(param_1,0x24);
        FUN_80404880(iVar3,&local_28,iVar3);
        local_28 = FUN_802e5908(param_1,0x27);
        local_24 = FUN_802e5908(param_1,0x26);
        FUN_80404880(iVar3,&local_28,iVar3);
        local_28 = FUN_802e5908(param_1,0x2b);
        local_24 = FUN_802e5908(param_1,0x2a);
        FUN_80404880(iVar2,&local_28,iVar2);
        local_28 = FUN_802e5908(param_1,0x2d);
        local_24 = FUN_802e5908(param_1,0x2c);
        FUN_80404880(iVar2,&local_28,iVar2);
        local_28 = FUN_802e5908(param_1,0x2f);
        local_24 = FUN_802e5908(param_1,0x2e);
        FUN_80404880(iVar2,&local_28,iVar2);
        local_28 = FUN_802e5908(param_1,0x1f);
        local_24 = FUN_802e5908(param_1,0x1e);
        FUN_80404880(param_4 + 0x14,&local_28,param_4 + 0x14);
        param_2 = param_2 + -1;
      }
      param_1 = param_1 + 1;
      uVar1 = (uint)param_1;
    } while (uVar1 < 0x31);
  }
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011dfec */

undefined4 FUN_8011dfec(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800de008(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802c6218(param_1,0x10);
  }
  return uVar2;
}


/* 0x8011e034 */

void FUN_8011e034(undefined2 param_1)

{
  FUN_802c6218(param_1,0xb);
  return;
}


/* 0x8011e058 */

int FUN_8011e058(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_802c6218(param_1,8);
  iVar2 = FUN_802c6218(param_1,10);
  iVar3 = FUN_802c6218(param_1,9);
  return iVar1 + iVar2 + iVar3;
}


/* 0x8011e0b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8011e0b8(undefined2 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  FUN_80604a5c(param_2,0xc);
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  uVar1 = FUN_802c6218(param_1,0x38);
  *param_2 = uVar1;
  uVar1 = FUN_802c6218(param_1,0x39);
  param_2[1] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x3a);
  param_2[2] = uVar1;
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x8011e158 */

undefined4 FUN_8011e158(ushort param_1)

{
  ushort uVar2;
  undefined4 uVar1;

  if ((param_1 == 0) || (uVar2 = FUN_802ce5b4(), uVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8025bff4(param_1);
  }
  return uVar1;
}


/* 0x8011e1a8 */

undefined4 FUN_8011e1a8(ushort param_1)

{
  ushort uVar2;
  undefined4 uVar1;

  if ((param_1 == 0) || (uVar2 = FUN_802ce5b4(), uVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8025bf54(param_1);
  }
  return uVar1;
}


/* 0x8011e1f8 */

undefined4 FUN_8011e1f8(ushort param_1)

{
  ushort uVar2;
  undefined4 uVar1;

  if ((param_1 == 0) || (uVar2 = FUN_802ce5b4(), uVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8025bfa4(param_1);
  }
  return uVar1;
}


/* 0x8011e248 */

undefined4 FUN_8011e248(ushort param_1)

{
  ushort uVar2;
  undefined4 uVar1;

  if ((param_1 == 0) || (uVar2 = FUN_802ce5b4(), uVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8025bf7c(param_1);
  }
  return uVar1;
}


/* 0x8011e298 */

undefined4 FUN_8011e298(ushort param_1)

{
  ushort uVar2;
  undefined4 uVar1;

  if ((param_1 == 0) || (uVar2 = FUN_802ce5b4(), uVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8025bfcc(param_1);
  }
  return uVar1;
}


/* 0x8011e2e8 */

undefined4 FUN_8011e2e8(ushort param_1)

{
  ushort uVar3;
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (uVar3 = FUN_802ce5b4(), uVar3 < param_1)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8011e97c(param_1);
    if (iVar2 == 0) {
      uVar1 = FUN_8025bf2c(param_1);
    }
    else {
      uVar1 = FUN_8011e9c4(param_1);
    }
  }
  return uVar1;
}


/* 0x8011e358 */

undefined4 FUN_8011e358(void)

{
  return 0;
}


/* 0x8011e360 */

undefined4 FUN_8011e360(uint param_1)

{
  uint uVar1;
  int iVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0) {
    uVar1 = FUN_802ce5b4();
    if ((uVar1 & 0xffff) < param_1) {
      return 0;
    }
    iVar2 = FUN_8011e358(param_1);
    if (iVar2 != 0) {
      return 0;
    }
    switch(*(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673ec8)) {
    case 7:
    case 8:
    case 9:
    case 0xb:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      return 1;
    }
  }
  return 0;
}


/* 0x8011e400 */

void FUN_8011e400(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  param_1 = param_1 * 0xd0;
  iVar1 = *(int *)(param_1 + -0x7f6740d8);
  if (param_2 != 0) {
    if (iVar1 == 1) {
      if (((param_2 != 1) && (param_2 != 0)) && (param_2 == 2)) {
        FUN_8011a8f0(param_1 + -0x7f6740e0);
        iVar1 = 2;
      }
    }
    else {
      if (iVar1 == 0) {
        if (param_2 != 1) goto LAB_8011e4e0;
        uVar2 = 1;
      }
      else {
        if ((iVar1 != 2) || (param_2 != 1)) goto LAB_8011e4e0;
        uVar2 = 0;
      }
      FUN_802e3b30(param_1 + -0x7f6740e0,param_3,uVar2);
      iVar1 = 1;
    }
  }
LAB_8011e4e0:
  *(int *)(param_1 + -0x7f6740d8) = iVar1;
  return;
}


/* 0x8011e510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8011e510(void)

{
  uint uVar1;
  int in_a3;
  uint in_stack_00000010;

  while( true ) {
    uVar1 = FUN_802ce5b4();
    if ((int)(uVar1 & 0xffff) < (int)in_stack_00000010) {
      return (undefined1 *)0x0;
    }
    if (in_stack_00000010 != 0) break;
    if (in_a3 != 0xa1) {
      return (undefined1 *)0x0;
    }
    in_stack_00000010 = 1;
  }
  FUN_805e5050(&DAT_8092ac90,0,0x14);
  FUN_805e5050(&DAT_8092aca8,0,0xc);
  _DAT_8092ac90 = in_stack_00000010;
  FUN_8011e0b8(in_stack_00000010 & 0xffff,&DAT_8092aca8,500);
  _DAT_8092ac94 = _DAT_8092aca8;
  _DAT_8092ac98 = _DAT_8092acac;
  _DAT_8092ac9c = _DAT_8092acb0;
  DAT_8092aca0 = DAT_8092aca0 | 0xe;
  return &DAT_8092ac90;
}


/* 0x8011e600 */

undefined4 FUN_8011e600(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&DAT_80733ae0)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return DAT_80733ae0;
}


/* 0x8011e6b8 */

undefined4 FUN_8011e6b8(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&DAT_80733ae8)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return DAT_80733ae8;
}


/* 0x8011e714 */

undefined4 FUN_8011e714(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&DAT_80733adc)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return DAT_80733adc;
}


/* 0x8011e7cc */

undefined * FUN_8011e7cc(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&PTR_s__80733ad4)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return PTR_s__80733ad4;
}


/* 0x8011e828 */

undefined * FUN_8011e828(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&PTR_DAT_80733ad8)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return PTR_DAT_80733ad8;
}


/* 0x8011e884 */

undefined4 FUN_8011e884(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&DAT_80733af0)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return DAT_80733af0;
}


/* 0x8011e8e0 */

undefined4 FUN_8011e8e0(int param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_80733ad0)[uVar1 * 10]) {
      return (&DAT_80733af4)[uVar1 * 10];
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return DAT_80733af4;
}


/* 0x8011e93c */

void FUN_8011e93c(uint param_1)

{
  FUN_8011e884(*(undefined4 *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673e78));
  return;
}


/* 0x8011e97c */

undefined4 FUN_8011e97c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673ec8);
  uVar1 = 1;
  if ((1 < iVar2 - 0x14U) && (uVar1 = 0, iVar2 == 0x16)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8011e9c4 */

char * FUN_8011e9c4(uint param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673e78);
  if (iVar2 == 5) {
    pcVar1 = s_100_1000T_80733fa0;
  }
  else if (iVar2 == 0) {
    pcVar1 = &DAT_80733fac;
  }
  else {
    pcVar1 = (char *)FUN_8011e7cc();
  }
  return pcVar1;
}


/* 0x8011ea34 */

undefined4 FUN_8011ea34(int param_1)

{
  uint uVar1;
  byte bVar2;

  if (-1 < param_1) {
    if (param_1 < 4) {
      return 0;
    }
    if ((param_1 < 0x83) && (0x7f < param_1)) {
      return 1;
    }
  }
  bVar2 = 0;
  uVar1 = 0;
  do {
    bVar2 = bVar2 + 1;
    if (param_1 == (&DAT_80733af0)[uVar1 * 10]) {
      return 1;
    }
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0x27);
  return 0;
}


/* 0x8011eb00 */

void FUN_8011eb00(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined *puVar1;

  if (param_1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)&DAT_80734708;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (int)&DAT_80734714;
    }
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = &DAT_80734720;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = param_1 + 0x1c4;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 + 0x1d0;
    }
    puVar1 = (undefined *)(param_1 + 0x1dc);
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
  }
  *param_4 = puVar1;
  return;
}


/* 0x8011eb74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8011eb74(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 < 0) {
    iVar1 = 0;
    if (param_1 == -1) {
      iVar2 = FUN_80614f78();
      iVar4 = 1;
      piVar3 = (int *)&DAT_809921d4;
      do {
        if ((*piVar3 != 0) && (*(int *)(*piVar3 + 0x1c) == iVar2)) {
          iVar1 = *piVar3;
          iVar4 = FUN_805f5d54(0,1);
          *param_2 = iVar4;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
        iVar1 = 0;
      } while (iVar4 < 8);
      if ((iVar1 == 0) && (*(int *)(_DAT_8091d5b0 + 0x1c) == iVar2)) {
        iVar2 = FUN_805f5d54(0,1);
        *param_2 = iVar2;
      }
    }
  }
  else {
    *param_2 = param_1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8011ec54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8011ec54(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    iVar3 = 1;
    piVar2 = (int *)&DAT_809921d4;
    do {
      iVar3 = iVar3 + 1;
      if (param_1 == *piVar2) goto LAB_8011ec9c;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 8);
    if (param_1 == _DAT_8091d5b0) {
LAB_8011ec9c:
      bVar1 = true;
    }
    else {
      iVar3 = FUN_8018ae0c();
      bVar1 = iVar3 != 0;
    }
  }
  return bVar1;
}


/* 0x8011ecc0 */

void FUN_8011ecc0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20 [2];

  FUN_8011eb74(param_1,local_20);
  while( true ) {
    bVar1 = false;
    if (param_2[1] != 0) {
      bVar1 = *param_2 != 0x7fffffff;
    }
    if (!bVar1) break;
    if (param_3 == *param_2) {
      iVar3 = *param_2;
      iVar4 = param_2[1];
      pcVar2 = s_<option_value__d_selected>__s_80733fc0;
    }
    else {
      iVar3 = *param_2;
      iVar4 = param_2[1];
      pcVar2 = s_<option_value__d>__s_80733fe0;
    }
    FUN_805f2cb4(local_20[0],pcVar2,iVar3 + param_4,iVar4);
    param_2 = param_2 + 2;
  }
  return;
}


/* 0x8011ed80 */

uint FUN_8011ed80(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = FUN_805e5490(*(undefined4 *)(param_1 + 0x18));
  iVar2 = thunk_FUN_805e5660(*(undefined4 *)(param_1 + 0x18),&DAT_80733ff8);
  if (iVar2 != 0) {
    uVar3 = iVar2 - *(int *)(param_1 + 0x18);
    uVar1 = uVar1 - uVar3;
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  return uVar1;
}


/* 0x8011edf8 */

undefined4 FUN_8011edf8(uint *param_1)

{
  undefined4 uVar1;
  char cVar2;

  if ((param_1 == (uint *)0x0) || ((*param_1 & 0x10000) != 0)) {
    uVar1 = 0;
  }
  else {
    cVar2 = FUN_8015b840(3,0);
    uVar1 = 1;
    if ((cVar2 == '\0') &&
       ((((undefined1 *)param_1[4] == &DAT_80991bc0 || (param_1[4] == 0x80990c60)) ||
        (uVar1 = 1, (undefined1 *)param_1[4] == &DAT_80990750)))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8011eea0 */

uint FUN_8011eea0(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[8];
  bVar1 = false;
  if ((uVar3 == 0) && ((*param_1 & 0x8000) != 0)) {
    bVar1 = param_1[4] != 0;
  }
  if (bVar1) {
    uVar2 = FUN_8014b1a4(param_1[4]);
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
  }
  if (param_2 != 0) {
    uVar2 = FUN_8011ed80(param_1);
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
  }
  return uVar3;
}


/* 0x8011ef44 */

undefined4 FUN_8011ef44(uint *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*param_1 & 0x20000) == 0) || ((*param_1 & 0x10000) != 0)) {
    if (((*param_1 & 0x1000000) != 0) &&
       ((((*param_1 & 0x80000) != 0 && (param_1[6] != 0)) && (*(char *)param_1[6] != '\0')))) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8011efb8 */

void FUN_8011efb8(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_28 [2];

  bVar2 = false;
  iVar8 = 0;
  FUN_8011eb74(param_1,local_28);
  while (param_2[3] != 0) {
    iVar3 = FUN_8011ef44(param_2);
    if (iVar3 != 0) {
      bVar2 = true;
    }
    iVar4 = FUN_8011edf8(param_2);
    if ((iVar4 != 0) && (param_3 == 0 || iVar3 != 0)) {
      if ((bool)(bVar2 & iVar3 == 0)) {
        bVar2 = false;
        if (iVar8 != 0) {
          FUN_805f2cb4(local_28[0],&DAT_80733ffc);
        }
      }
      puVar6 = &DAT_80734000;
      uVar7 = 0;
      while( true ) {
        FUN_805f2cb4(local_28[0],puVar6);
        uVar5 = FUN_8011eea0(param_2,1);
        bVar1 = uVar5 <= uVar7;
        uVar7 = uVar7 + 1;
        if (bVar1) break;
        puVar6 = &DAT_80734004;
      }
      iVar8 = iVar8 + 1;
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      if (bVar2) {
        bVar2 = false;
        if ((iVar8 != 0) && (param_2[9] != 0x80691360)) {
          FUN_805f2cb4(local_28[0],&DAT_80734008);
        }
      }
      iVar3 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar3 != 0) {
        FUN_8011efb8(param_1,iVar3,param_3);
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return;
}


/* 0x8011f158 */

undefined4 FUN_8011f158(uint *param_1)

{
  bool bVar1;
  int iVar2;

  while( true ) {
    if (param_1[3] == 0) {
      return 0;
    }
    iVar2 = FUN_8011ef44(param_1);
    if ((iVar2 != 0) && (iVar2 = thunk_FUN_805e5660(param_1[6],&DAT_8073400c), iVar2 != 0)) break;
    bVar1 = false;
    if (((*param_1 & 0x8000) != 0) && (param_1[9] != 0)) {
      bVar1 = param_1[4] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_8012f6ac(param_1[9],0xffffcfc7);
      if (iVar2 == 0) {
        param_1 = param_1 + 0xd;
      }
      else {
        iVar2 = FUN_8011f158(iVar2);
        if (iVar2 != 0) {
          return 1;
        }
        param_1 = param_1 + 0xd;
      }
    }
    else {
      param_1 = param_1 + 0xd;
    }
  }
  return 1;
}


/* 0x8011f20c */

void FUN_8011f20c(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_90 [2];
  undefined1 auStack_88 [84];
  undefined4 local_34;

  bVar2 = false;
  iVar8 = 0;
  local_34 = param_1;
  FUN_8011eb74(param_1,local_90);
  while (param_2[3] != 0) {
    iVar3 = FUN_8011ef44(param_2);
    if (iVar3 != 0) {
      bVar2 = true;
    }
    iVar4 = FUN_8011edf8(param_2);
    if ((iVar4 != 0) && (param_4 == 0 || iVar3 != 0)) {
      if (((bool)(bVar2 & iVar3 == 0)) && (bVar2 = false, iVar8 != 0)) {
        FUN_805f2cb4(local_90[0],&DAT_80734010);
      }
      uVar5 = FUN_8011eea0(param_2,1);
      if ((param_3 == 0) || ((undefined *)param_2[4] != &DAT_807418ac)) {
        FUN_805e52d0(auStack_88,param_2[6]);
      }
      else {
        FUN_8014b218(&DAT_80990750,param_3,auStack_88,uVar5);
      }
      puVar6 = (undefined1 *)thunk_FUN_805e5660(auStack_88,&DAT_80734014);
      if (puVar6 == (undefined1 *)0x0) {
        uVar7 = 0;
        FUN_805f2cb4(local_90[0],&DAT_80734020);
        if (uVar5 == 0) {
          iVar8 = iVar8 + 1;
        }
        else {
          do {
            uVar7 = uVar7 + 1;
            FUN_805f2cb4(local_90[0],&DAT_80734024);
          } while (uVar7 < uVar5);
          iVar8 = iVar8 + 1;
        }
      }
      else {
        *puVar6 = 0;
        uVar7 = FUN_805e5490(auStack_88);
        if (uVar5 < uVar7) {
          uVar5 = FUN_805e5490(auStack_88);
        }
        FUN_805f2cb4(local_90[0],&DAT_80734018,auStack_88);
        for (uVar7 = 0; iVar3 = FUN_805e5490(auStack_88), uVar7 < uVar5 - iVar3; uVar7 = uVar7 + 1)
        {
          FUN_805f2cb4(local_90[0],&DAT_8073401c);
        }
        *puVar6 = 10;
        iVar8 = iVar8 + 1;
      }
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      if (((bVar2) && (bVar2 = false, iVar8 != 0)) && (param_2[9] != 0x80691360)) {
        FUN_805f2cb4(local_90[0],&DAT_80734028);
      }
      iVar3 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar3 != 0) {
        FUN_8011f20c(local_34,iVar3,param_3,param_4);
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return;
}


/* 0x8011f4b4 */

void FUN_8011f4b4(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_30 [2];

  bVar2 = false;
  iVar8 = 0;
  FUN_8011eb74(param_1,local_30);
  while (param_2[3] != 0) {
    iVar3 = FUN_8011ef44(param_2);
    if (iVar3 != 0) {
      bVar2 = true;
    }
    iVar4 = FUN_8011edf8(param_2);
    if ((iVar4 != 0) && (param_4 == 0 || iVar3 != 0)) {
      if (((bool)(bVar2 & iVar3 == 0)) && (bVar2 = false, iVar8 != 0)) {
        FUN_805f2cb4(local_30[0],&DAT_8073402c);
      }
      uVar5 = FUN_8011eea0(param_2,1);
      uVar7 = param_2[6];
      iVar3 = thunk_FUN_805e5660(uVar7,&DAT_80734030);
      if (iVar3 != 0) {
        uVar7 = iVar3 + 1;
      }
      uVar6 = FUN_805e5490(uVar7);
      if (uVar5 < uVar6) {
        uVar5 = FUN_805e5490(uVar7);
      }
      FUN_805f2cb4(local_30[0],&DAT_80734034,uVar7);
      for (uVar6 = 0; iVar3 = FUN_805e5490(uVar7), uVar6 < uVar5 - iVar3; uVar6 = uVar6 + 1) {
        FUN_805f2cb4(local_30[0],&DAT_80734038);
      }
      iVar8 = iVar8 + 1;
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      if (((bVar2) && (bVar2 = false, iVar8 != 0)) && (param_2[9] != 0x80691360)) {
        FUN_805f2cb4(local_30[0],&DAT_8073403c);
      }
      iVar3 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar3 != 0) {
        FUN_8011f4b4(param_1,iVar3,param_3,param_4);
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return;
}


/* 0x8011f6c4 */

undefined * FUN_8011f6c4(int param_1,undefined *param_2)

{
  bool bVar1;
  int iVar2;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_805e5490();
    bVar1 = iVar2 != 0;
  }
  if (bVar1) {
    FUN_805f2cf0(param_2,s___s__80734040,param_1);
  }
  else {
    param_2 = &DAT_80734048;
  }
  return param_2;
}


/* 0x8011f738 */

int FUN_8011f738(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar8;
  char cVar10;
  undefined2 uVar9;
  int *piVar7;
  uint *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  char *pcVar14;
  undefined *puVar15;
  int iVar16;
  undefined1 local_2a0 [216];
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [4];
  int local_1bc;
  uint local_1b8 [4];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [60];
  char local_168 [12];
  undefined1 local_15c;
  undefined4 local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  uint local_f0 [2];
  int local_e8 [12];
  uint auStack_b8 [12];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [2];
  undefined2 local_2a;

  iVar16 = 0;
  puVar15 = (undefined *)0x0;
  iVar2 = FUN_8011eb74(param_1,&local_1c8);
  if ((iVar2 != 0) && (*(short *)(iVar2 + 0x100) != 0)) {
    return 0;
  }
  FUN_8011eb00(iVar2,&local_1c4,auStack_1c0,&local_1bc);
  if (param_5 == 0) {
    FUN_805e5050(local_1b8,0,0x50);
    uVar3 = FUN_8011f6c4(param_2[7],local_1b8);
    iVar16 = FUN_805f2cb4(local_1c8,s__s__s__8073404c,param_2[6],uVar3);
  }
  uVar4 = FUN_8011eea0(param_2,param_5);
  iVar16 = iVar16 + uVar4;
  bVar1 = false;
  if ((*param_2 & 0x8000) != 0) {
    bVar1 = param_2[4] != 0;
  }
  if (bVar1) {
    if ((*param_2 & 0x1000000) == 0) {
      bVar1 = false;
      if ((*param_2 & 0x80000) != 0) {
        bVar1 = (char *)param_2[3] == s_PRN_FIRST_IDX_80746750;
      }
      if (bVar1) {
        if (param_2 == (uint *)0x8069da9c) {
          param_4 = param_4 + 2;
        }
        FUN_805f3c44(param_4,&DAT_80734060,&local_110);
        FUN_805f2cf0(local_1b8,&DAT_80734064,local_110);
        FUN_8014e250(param_2,local_1b8);
        local_100 = FUN_805e34d0(local_1b8);
      }
      else if ((*param_2 & 0x2000) == 0) {
        bVar1 = false;
        iVar5 = thunk_FUN_805e5124(param_3,s_TAG_VPORT_807467a0);
        if (((iVar5 == 0) || (iVar5 = thunk_FUN_805e5124(param_3,&DAT_8073406c), iVar5 == 0)) &&
           (iVar5 = thunk_FUN_805e5124(param_2[3],s_MODE__s_807474ec), iVar5 == 0)) {
          bVar1 = true;
        }
        uVar6 = 0;
        if (bVar1) {
          puVar11 = local_1b8;
          do {
            *puVar11 = 0;
            uVar6 = uVar6 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar6 < 3);
          FUN_805f3c44(param_4,s__ld__ld_80734070,&local_108,&local_104);
          bVar1 = false;
          if ((*param_2 & 2) != 0) {
            uVar6 = FUN_800b4c40(local_104 & 0xffff);
            bVar1 = (uVar6 & 0xffff) == local_108;
          }
          if (bVar1) {
            iVar2 = FUN_800b3774(local_104 & 0xffff);
            if (iVar2 == 1) {
              pcVar14 = s_802_1x_80734078;
            }
            else {
              if ((iVar2 < 2) || (iVar2 != 2)) goto joined_r0x8011fab4;
              pcVar14 = s_WEBMAC_80734080;
            }
            iVar2 = FUN_805f2cb4(local_1c8,pcVar14);
            uVar4 = uVar4 - iVar2;
joined_r0x8011fab4:
            for (; 0 < (int)uVar4; uVar4 = uVar4 - 1) {
              FUN_805f2cb4(local_1c8,&DAT_80734088);
            }
            return iVar16;
          }
          FUN_805f2cf0(auStack_1a8,&DAT_8073408c,local_108);
          FUN_801569f4(iVar2,&DAT_80686fa8,&DAT_80746770,auStack_1a8,local_1b8);
          if (local_104 == 0 || 0x60 < local_104) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_1b8[local_104 - 1 >> 5] & 1 << (local_104 - 1 & 0x1f);
          }
          local_100 = (uint)(uVar6 != 0);
          FUN_801569f4(iVar2,&DAT_80686fdc,&DAT_80746770,auStack_1a8,local_1b8);
          local_100 = local_100 << 1;
          if (local_104 == 0 || 0x60 < local_104) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_1b8[local_104 - 1 >> 5] & 1 << (local_104 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            local_100 = local_100 | 1;
          }
          FUN_801569f4(iVar2,&DAT_80687010,&DAT_80746770,auStack_1a8,local_1b8);
          local_100 = local_100 << 1;
          if (local_104 == 0 || 0x60 < local_104) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_1b8[local_104 - 1 >> 5] & 1 << (local_104 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            local_100 = local_100 | 1;
          }
        }
        else {
          iVar5 = FUN_80155f04(iVar2,param_2,param_3,param_4,&local_100);
          if (iVar5 == 0) {
            local_100 = param_2[10];
          }
        }
      }
      else {
        FUN_805f3c44(param_4,&DAT_80734068,&local_10c);
        if ((local_1bc == 0) || (local_10c == 0 || 0x60 < local_10c)) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((local_10c - 1 >> 5) * 4 + local_1bc) & 1 << (local_10c - 1 & 0x1f);
        }
        local_100 = (uint)(uVar6 != 0);
      }
    }
    else {
      iVar5 = FUN_805f3c44(param_4,s__ld__ld_80734054,auStack_1a8,auStack_1a4);
      FUN_805f2cf0(local_1b8,&DAT_8073405c,local_1b8[iVar5 + 3]);
      FUN_8014e250(param_2,local_1b8);
      local_100 = FUN_805e34d0(local_1b8);
    }
    bVar1 = false;
    if (((param_2[4] == 0x80690c8c) || ((undefined1 *)param_2[4] == &DAT_80991bc0)) &&
       ((*param_2 & 0x1000000) == 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_805f2cf0(local_1b8,&DAT_80734090,local_100);
      puVar11 = param_2;
      if (param_2[4] == 0x80690c8c) {
        puVar11 = (uint *)&DAT_80690cac;
      }
      FUN_8014e250(puVar11,local_1b8);
      local_100 = FUN_805e34d0(local_1b8);
    }
    if ((*param_2 & 0x4000) != 0) {
      FUN_80134040(local_100,local_1c4);
    }
    if (param_2[4] == 0x80690c7c) {
      FUN_8014b218(param_2[4],local_100,local_168,0x50);
      if (local_168[0] == '\0') {
        FUN_805f2cf0(local_168,s__02ld__ld_80734094,local_100 & 0x1e,(local_100 & 0xe0) >> 5);
      }
      goto LAB_801209ec;
    }
    sVar8 = 0;
    if (param_2[4] == 0x80688218) {
      uVar6 = FUN_805e34d0(param_4);
      if (uVar6 - 1 < 0x60) {
        sVar8 = FUN_800b4bf8(uVar6 & 0xffff);
      }
      FUN_8014b218(param_2[4],0,local_168,0x50);
      if (sVar8 != 0) {
        FUN_805f2cf0(local_168,&DAT_807340a0);
      }
      goto LAB_801209ec;
    }
    if (param_2[4] == 0x80690c8c) {
      FUN_8014b218(&DAT_80991bc0,local_100,local_168,0x50);
      cVar10 = FUN_8015b840(3,0);
      if ((cVar10 == '\0') && (local_100 - 1 < 0xffe)) {
        puVar15 = (undefined *)FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807340a4);
        if (puVar15 == (undefined *)0x0) {
          puVar15 = &DAT_807340a8;
        }
        FUN_805e5570(local_168,puVar15,0xc);
        local_15c = 0;
      }
      goto LAB_801209ec;
    }
    uVar6 = local_100;
    if (param_2[4] == 0x80693940) {
      local_fc = local_100;
      if (local_100 != 0 && local_100 != 0xffffffff) {
        FUN_80406780(&local_fc,local_168);
        goto LAB_801209ec;
      }
      puVar12 = (undefined1 *)param_2[4];
    }
    else if (param_2[4] == 0x80692238) {
      if (local_100 - 0x61 < 0xffe) {
        puVar12 = &DAT_8098e680;
        uVar6 = local_100 - 0x60;
      }
      else {
        puVar12 = (undefined1 *)0x80990430;
      }
    }
    else {
      bVar1 = false;
      if (param_2[4] == 0x806940d8) {
LAB_80120094:
        bVar1 = true;
      }
      else if (param_2[4] == 0x806940e0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806940e8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806940f0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806940f8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694120) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694100) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694108) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694110) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694118) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694128) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694130) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694138) {
        bVar1 = true;
      }
      else if ((undefined *)param_2[4] == &DAT_80694140) goto LAB_80120094;
      if (bVar1) {
        FUN_80122fb8(param_2,param_4,local_168,0x51);
        goto LAB_801209ec;
      }
      bVar1 = false;
      if (param_2[4] == 0x80694228) {
LAB_80120234:
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694230) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694238) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694240) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694248) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694250) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694258) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694260) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694268) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694270) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694278) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694280) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694288) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694290) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694298) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806942a0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806942a8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806942b0) {
        bVar1 = true;
      }
      else if ((undefined *)param_2[4] == &DAT_806942b8) goto LAB_80120234;
      if (bVar1) {
        FUN_8012336c(param_2,param_4,local_168,0x51);
        goto LAB_801209ec;
      }
      bVar1 = false;
      if (param_2[4] == 0x80694640) {
LAB_8012030c:
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694648) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694650) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694658) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694660) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694668) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694670) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694678) {
        bVar1 = true;
      }
      else if ((undefined *)param_2[4] == &DAT_80694680) goto LAB_8012030c;
      if (bVar1) {
        FUN_80123808(param_2,param_4,local_168,0x51);
        goto LAB_801209ec;
      }
      bVar1 = false;
      if (param_2[4] == 0x806946b0) {
LAB_80120420:
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946b8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946c0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946c8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946d0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946d8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946e0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946e8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946f0) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x806946f8) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694708) {
        bVar1 = true;
      }
      else if ((undefined *)param_2[4] == &DAT_80694700) goto LAB_80120420;
      if (bVar1) {
        FUN_80123cd8(param_2,param_4,local_168,0x51);
        goto LAB_801209ec;
      }
      bVar1 = false;
      if (param_2[4] == 0x80694710) {
LAB_80120520:
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694718) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694720) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694728) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694738) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694740) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694748) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694730) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694688) {
        bVar1 = true;
      }
      else if (param_2[4] == 0x80694690) {
        bVar1 = true;
      }
      else if ((undefined *)param_2[4] == &DAT_80694698) goto LAB_80120520;
      if (bVar1) {
        FUN_80123fb8(param_2,param_4,local_168,0x51);
        goto LAB_801209ec;
      }
      if (param_2[4] == 0x80694420) {
        if (local_100 != 0) {
          FUN_805f2cf0(local_168,&DAT_807340ac);
          goto LAB_801209ec;
        }
        puVar12 = (undefined1 *)param_2[4];
        uVar6 = 0;
      }
      else if (param_2[4] == 0x80694430) {
        local_f8 = 0;
        FUN_80135840(param_3,s_STP_PATH_COST_USER_CONF__s_80747be8,param_4,&local_f8);
        if (local_f8 != 0) {
          FUN_805f2cf0(local_168,&DAT_807340b0,local_100);
          goto LAB_801209ec;
        }
        puVar12 = (undefined1 *)param_2[4];
        uVar6 = 0;
      }
      else {
        if ((undefined *)param_2[4] == &DAT_8068a910) {
          iVar5 = FUN_805e5490(param_4);
          for (uVar6 = param_4 + iVar5; (param_4 < uVar6 && (*(char *)(uVar6 - 1) != '.'));
              uVar6 = uVar6 - 1) {
          }
          iVar2 = FUN_80155f04(iVar2,param_2,param_3,uVar6,&local_100);
          if (iVar2 == 0) {
            local_100 = param_2[10];
          }
          iVar2 = FUN_8011ea34(local_100);
          if (iVar2 != 0) {
            uVar9 = FUN_805e4b90(uVar6,0,0);
            uVar3 = FUN_8011e9c4(uVar9);
            FUN_805e5570(local_168,uVar3,0x51);
            goto LAB_801209ec;
          }
        }
        else if ((undefined1 *)param_2[4] == &DAT_8098e5a0) {
          FUN_805f3c44(param_4,&DAT_807340b4,&local_f4);
          if (0x2f < local_f4 - 1) goto LAB_801209ec;
          iVar2 = FUN_800d7c1c(local_f4 & 0xffff);
          if (iVar2 - 0x19U < 0x18) {
            FUN_800d7698(iVar2 + 0x30U & 0xffff,local_168);
            goto LAB_801209ec;
          }
        }
        else if ((undefined *)param_2[4] == &DAT_8073f9a4) {
          FUN_805f3c44(param_4,&DAT_807340b8,local_f0);
          if (0x2f < local_f0[0] - 1) goto LAB_801209ec;
          iVar2 = FUN_800d7c1c(local_f0[0] & 0xffff);
          if (iVar2 - 0x19U < 0x18) {
            local_100 = 4;
          }
        }
        else {
          if (param_2[4] == 0x80690c9c) {
            if (local_100 - 0x61 < 0xffe) {
              FUN_805f2cf0(local_168,&DAT_807340bc,local_100 - 0x60);
            }
            else {
              local_168[0] = '\0';
            }
            goto LAB_801209ec;
          }
          if ((*param_2 & 0x100000) != 0) {
            local_168[0] = '\0';
            FUN_8014b2bc(param_2[4],local_100,local_168,0x50);
            goto LAB_801209ec;
          }
          if (param_2[4] == 0x8067cec8) {
            uVar9 = *(undefined2 *)(iVar2 + 0x1216);
            piVar7 = (int *)(iVar2 + 0x1c4);
            if (piVar7 != (int *)0x0) {
              uVar6 = 0;
              do {
                if (*piVar7 != 0) {
                  iVar2 = FUN_800eed0c(*piVar7);
                  uVar6 = uVar6 * 0x20 + iVar2 + 1;
                  if (uVar6 < 0x61) goto LAB_80120858;
                  break;
                }
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 1;
              } while (uVar6 < 3);
            }
            uVar6 = 0xffffffff;
LAB_80120858:
            FUN_800ad000(uVar9,local_e8);
            FUN_805e52d0(local_1b8,&DAT_807340c0);
            if (uVar6 == 0 || 0x60 < uVar6) {
              uVar13 = 0;
            }
            else {
              uVar13 = auStack_b8[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar13 != 0) {
              FUN_805e52d0(local_1b8,s_Tagged_807340c8);
            }
            if (uVar6 == 0 || 0x60 < uVar6) {
              uVar13 = 0;
            }
            else {
              uVar13 = auStack_b8[(uVar6 - 1 >> 5) + 3] & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar13 != 0) {
              FUN_805e52d0(local_1b8,s_Untagged_807340d0);
            }
            if (uVar6 == 0 || 0x60 < uVar6) {
              uVar6 = 0;
            }
            else {
              uVar6 = auStack_b8[(uVar6 - 1 >> 5) + 6] & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar6 != 0) {
              FUN_805e52d0(local_1b8,s_Forbid_807340dc);
            }
            FUN_80408034(local_168,0x10,&DAT_807340e4,local_1b8);
            goto LAB_801209ec;
          }
        }
        puVar12 = (undefined1 *)param_2[4];
        uVar6 = local_100;
      }
    }
    FUN_8014b218(puVar12,uVar6,local_168,0x50);
LAB_801209ec:
    iVar2 = FUN_805f2cb4(local_1c8,&DAT_807340e8,local_168);
    for (iVar2 = uVar4 - iVar2; 0 < iVar2; iVar2 = iVar2 + -1) {
      FUN_805f2cb4(local_1c8,&DAT_807340ec);
    }
    return iVar16;
  }
  iVar5 = thunk_FUN_805e5124(param_2[3],s__LITERAL__807340f0);
  if (iVar5 == 0) {
    puVar15 = (undefined *)param_2[6];
    goto LAB_80120e90;
  }
  if (param_2[4] == 0x806913b0) {
    iVar5 = FUN_805f3c44(param_4,s__ld__ld__ld__ld__ld__ld__ld__ld_807340fc,&local_88,&local_84,
                         &local_80,&local_7c,&local_78,&local_74,&local_70,&local_6c);
    if (iVar5 == 8) {
      iVar5 = 0;
      for (local_6c = local_78 << 0x18 | local_74 << 0x10 | local_70 << 8 | local_6c; local_6c != 0;
          local_6c = local_6c << 1) {
        iVar5 = iVar5 + 1;
      }
      FUN_805f2cf0(local_2a0,s__ld__ld__ld__ld__ld_8073411c,local_88,local_84,local_80,local_7c,
                   iVar5);
      puVar15 = local_2a0;
      goto LAB_80120e90;
    }
    local_2a0[0] = 0;
LAB_80120db4:
    puVar15 = local_2a0;
  }
  else {
    if (param_2[4] == 0x80680db8) {
      FUN_801566a4(iVar2,param_2,param_3,param_4,local_2a0);
      puVar15 = local_2a0;
      goto LAB_80120e90;
    }
    bVar1 = false;
    if ((param_2[4] == 0x8068732c) || (param_2[4] == 0x8068736c)) {
      bVar1 = true;
    }
    if (bVar1) {
      puVar11 = (uint *)0x8068732c;
      if (param_2[4] == 0x8068736c) {
        puVar11 = (uint *)0x8068736c;
      }
      local_68 = 0;
      iVar5 = FUN_801563f8(iVar2,param_2,param_3,param_4);
      if (iVar5 != 0) {
        FUN_805f3c44(iVar5,&DAT_80734130,&local_68);
      }
      local_2a0[0] = 0;
      while( true ) {
        bVar1 = false;
        if (puVar11[1] != 0) {
          bVar1 = *puVar11 != 0x7fffffff;
        }
        if (!bVar1) break;
        if ((*puVar11 & local_68) != 0) {
          FUN_805f2cf0(local_2a0,s__s_s_80734134,local_2a0,puVar11[1]);
        }
        puVar11 = puVar11 + 2;
      }
      puVar15 = local_2a0;
      goto LAB_80120e90;
    }
    bVar1 = false;
    if ((param_2[4] == 0x80694630) || (param_2[4] == 0x80694638)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_801243d8(param_2,param_4,param_2[8],*(ushort *)(iVar2 + 0x5a) - 1);
      return iVar16;
    }
    if (param_2[4] == 0x806946a0) {
      pcVar14 = s_MSTP_RESTRICT_ROLE__s_807479e8;
    }
    else if (param_2[4] == 0x806946a8) {
      pcVar14 = s_MSTP_RESTRICT_TCN__s_80747a00;
    }
    else {
      if (param_2[4] != 0x806942c8) {
        uVar6 = 0;
        if (param_2[4] == 0x806942c0) {
          piVar7 = local_e8;
          do {
            *piVar7 = 0;
            uVar6 = uVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar6 < 3);
          piVar7 = local_e8;
          iVar5 = FUN_80135cfc(&DAT_807468ac,s_STP_BPDU_PROTECTMAP__s_8074788c,&DAT_8073413c,piVar7)
          ;
          uVar6 = 0;
          if (iVar5 == 0) goto LAB_80120e90;
          do {
            uVar6 = uVar6 + 1;
            if (*piVar7 != 0) {
              bVar1 = true;
              goto LAB_80120d9c;
            }
            piVar7 = piVar7 + 1;
          } while (uVar6 < 3);
          bVar1 = false;
LAB_80120d9c:
          if (!bVar1) goto LAB_80120e90;
          local_2a0[0] = 0;
          FUN_8016dfc0(local_2a0,0xd1,local_e8);
        }
        else {
          if (param_2[4] != 0x8068a68c) {
            if (param_2[4] == 0x8068a694) {
              local_2a0[0] = 0;
              iVar5 = FUN_80155f04(iVar2,param_2,param_3,param_4,&local_60);
              puVar15 = local_2a0;
              if (iVar5 != 0) {
                if (local_60 == 0) {
                  FUN_805e52d0(local_2a0,s_Disabled_80734140);
                  puVar15 = local_2a0;
                }
                else {
                  FUN_805f2cf0(local_2a0,&DAT_8073414c);
                  puVar15 = local_2a0;
                }
              }
            }
            else {
              puVar15 = (undefined *)FUN_801574c0(iVar2,param_2,param_3,param_4);
            }
            goto LAB_80120e90;
          }
          local_2a0[0] = 0;
          iVar5 = FUN_80155f04(iVar2,param_2,param_3,param_4,&local_64);
          if (iVar5 != 0) {
            FUN_8036bbe4(local_2a0,0xd1,local_64);
            puVar15 = local_2a0;
            goto LAB_80120e90;
          }
        }
        goto LAB_80120db4;
      }
      pcVar14 = s_STP_BPDU_FILTERING__s_8074794c;
    }
    FUN_80175454(s_STP_PORT_807468b0,pcVar14,2);
  }
LAB_80120e90:
  if (param_2[4] == 0x8069ce98) {
    local_5c = 0;
    iVar5 = FUN_80155f04(iVar2,param_2 + -0xd,param_3,param_4,&local_5c);
    if (((iVar5 != 0) && (local_5c == 5)) &&
       (FUN_805f3c44(puVar15,s__02x__02x__02x__02x__02x_80734150,&local_58,&local_54,&local_50,
                     &local_4c,&local_48), local_58 == 1)) {
      FUN_805f2cf0(puVar15,s__d__d__d__d_8073416c,local_54,local_50,local_4c,local_48);
    }
  }
  if (param_2[4] == 0x8069ce98) {
    local_44 = 0;
    iVar2 = FUN_80155f04(iVar2,param_2 + -0xd,param_3,param_4,&local_44);
    if (((iVar2 != 0) && (local_44 == 5)) &&
       (FUN_805f3c44(puVar15,s__02x__02x__02x__02x__02x_80734178,&local_40,&local_3c,&local_38,
                     &local_34,&local_30), local_40 == 1)) {
      FUN_805f2cf0(puVar15,s__d__d__d__d_80734194,local_3c,local_38,local_34,local_30);
    }
  }
  bVar1 = false;
  if (puVar15 == (undefined *)0x0) {
    iVar2 = thunk_FUN_805e5124(param_3,&DAT_80746770);
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_805e5124(param_2[3],s_NAME___s__8074702c);
      bVar1 = iVar2 == 0;
    }
    if (bVar1) {
      FUN_805f3c44(param_4,s__ld__ld_807341a0,auStack_2c,auStack_2c);
      sVar8 = FUN_800addbc(local_2a);
      if (sVar8 == 0) {
        puVar15 = &DAT_807341a8;
      }
      else {
        FUN_800ac80c(sVar8,local_2a0);
        puVar15 = local_2a0;
      }
    }
    else {
      puVar15 = &DAT_807341ac;
      if (param_2[7] != 0) {
        puVar15 = (undefined *)param_2[7];
      }
    }
  }
  uVar6 = FUN_805e5490(puVar15);
  if (uVar4 < uVar6) {
    puVar12 = puVar15 + uVar4;
    if ((int)uVar4 < 5) {
      FUN_805e52d0(puVar15,&DAT_807341b0);
    }
    else {
      *puVar12 = 0;
      puVar12[-1] = 0x2e;
      puVar12[-2] = 0x2e;
      puVar12[-3] = 0x2e;
    }
  }
  iVar2 = FUN_805f2cb4(local_1c8,&DAT_807341b4,puVar15);
  for (iVar2 = uVar4 - iVar2; 0 < iVar2; iVar2 = iVar2 + -1) {
    FUN_805f2cb4(local_1c8,&DAT_807341b8);
  }
  return iVar16;
}

