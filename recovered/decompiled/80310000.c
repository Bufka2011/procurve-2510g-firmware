/* Ghidra pseudocode, grouped by entry address. */

/* 0x8031001c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8031001c(int param_1,uint *param_2,uint *param_3,undefined1 *param_4,short *param_5)

{
  bool bVar1;
  bool bVar2;
  short sVar5;
  int iVar3;
  ushort uVar6;
  undefined4 uVar4;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_60 [4];
  uint local_50 [4];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  ushort local_30 [4];

  uVar13 = 0;
  bVar2 = false;
  local_30[2] = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  uVar12 = *(uint *)(param_1 + 0xb8);
  uVar14 = (uint)*(ushort *)(param_1 + 0xf2);
  if (DAT_80974730 == '\0') {
    sVar5 = 1;
    if ((*(uint *)(param_1 + 0xdc) & 8) == 0) {
      sVar5 = *(short *)(param_1 + 0xec);
    }
    *param_5 = sVar5;
  }
  else {
    sVar5 = FUN_80111424(uVar14);
    if (sVar5 == 0) {
      return 2;
    }
    *param_5 = sVar5;
  }
  uVar9 = 0;
  puVar7 = param_2;
  do {
    *puVar7 = 0;
    uVar9 = uVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar9 < 3);
  uVar9 = 0;
  puVar7 = param_3;
  do {
    *puVar7 = 0;
    uVar9 = uVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar9 < 3);
  *param_4 = *(undefined1 *)(param_1 + 0xf4);
  pbVar11 = (byte *)(param_1 + *(int *)(param_1 + 0xbc));
  if ((*(uint *)(param_1 + 0xdc) & 1) == 0) {
    _DAT_8091da50 = _DAT_8091da50 + 1;
    iVar3 = FUN_80308070(pbVar11,uVar14,local_30,local_30 + 1);
    if (iVar3 == 1) {
      if ((*pbVar11 & 1) == 0) {
        uVar9 = 0;
        puVar7 = local_60;
        do {
          *puVar7 = 0;
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 < 3);
        uVar9 = (uint)local_30[0];
        if (uVar9 != 0 && uVar9 < 0x61) {
          local_60[uVar9 - 1 >> 5] = local_60[uVar9 - 1 >> 5] | 1 << (uVar9 - 1 & 0x1f);
        }
        goto LAB_8031049c;
      }
    }
    else if (iVar3 != 0) {
      if (iVar3 != 2) {
        return 2;
      }
      uVar12 = 0;
      puVar7 = local_60;
      do {
        *puVar7 = 0;
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar12 < 3);
      return 2;
    }
    FUN_8030fee8(uVar14,local_60);
  }
  else {
    uVar9 = 0;
    puVar7 = local_60;
    do {
      *puVar7 = 0;
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 3);
    iVar3 = FUN_80105d88(uVar12);
    if (iVar3 == 0) {
      uVar13 = uVar12 & 0xfff;
      if (uVar12 >> 0xc == 0xabaab) {
        uVar9 = *(uint *)(uVar13 * 0x2c + -0x7f68a660);
        if (-1 < (int)uVar9) {
          return 2;
        }
        uVar10 = 0;
        if ((uVar9 >> 0x1e & 1) == 0) {
          return 2;
        }
        puVar8 = local_60;
        puVar7 = (uint *)(uVar13 * 0x2c + -0x7f68a658);
        do {
          uVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar10 = uVar10 + 1;
          *puVar8 = uVar9;
          puVar8 = puVar8 + 1;
        } while (uVar10 < 3);
        FUN_8030fe10(uVar14,local_60);
      }
      else {
        uVar9 = *(uint *)(uVar13 * 0x2c + -0x7f68a660);
        if (-1 < (int)uVar9) {
          return 2;
        }
        if ((uVar9 >> 0x1e & 1) == 0) {
          if ((uVar9 >> 0x18 & 0x3f) - 1 < 2) {
            return 2;
          }
        }
        else if ((((((uVar9 >> 0x18 & 0x3f) - 1 < 2) && ((*pbVar11 & 1) == 0)) &&
                  ((*(uint *)(param_1 + 0xdc) & 8) != 0)) &&
                 (((*(uint *)(param_1 + 0xdc) & 2) == 0 && ((*(uint *)(param_1 + 0xdc) & 4) == 0))))
                && (iVar3 = FUN_80308070(pbVar11,uVar14,local_30,local_30 + 1), iVar3 == 1)) {
          uVar9 = 0;
          puVar7 = local_60;
          do {
            *puVar7 = 0;
            uVar9 = uVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar9 < 3);
          uVar9 = (uint)local_30[0];
          if (uVar9 != 0 && uVar9 < 0x61) {
            local_60[uVar9 - 1 >> 5] = local_60[uVar9 - 1 >> 5] | 1 << (uVar9 - 1 & 0x1f);
          }
        }
        uVar9 = 0;
        puVar8 = local_60;
        puVar7 = (uint *)(uVar13 * 0x2c + -0x7f68a658);
        do {
          uVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar9 = uVar9 + 1;
          *puVar8 = uVar10;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 3);
      }
    }
    else {
      FUN_80105da0(uVar12,local_30 + 2);
      uVar9 = (uint)local_30[2];
      if (uVar9 != 0 && uVar9 < 0x61) {
        local_60[uVar9 - 1 >> 5] = local_60[uVar9 - 1 >> 5] | 1 << (uVar9 - 1 & 0x1f);
      }
    }
  }
LAB_8031049c:
  if ((*(uint *)(param_1 + 0xdc) & 4) == 0) {
    FUN_8010c2b0(local_60,uVar14);
  }
  if (((uVar12 != 0) && ((*(uint *)(param_1 + 0xdc) & 1) != 0)) &&
     ((iVar3 = FUN_80105d88(uVar12), iVar3 == 0 &&
      ((uVar13 = *(uint *)(uVar13 * 0x2c + -0x7f68a660), uVar12 = uVar13 >> 0x18 & 0x3f,
       uVar12 != 3 && uVar12 != 8 && ((uVar13 >> 0x18 & 0x3f) != 1)))))) {
    FUN_8030fe10(uVar14,local_60);
  }
  uVar6 = FUN_8010d700();
  if (uVar6 != 0) {
    puVar8 = local_50;
    FUN_8010d81c(puVar8,uVar14);
    uVar12 = 0;
    puVar7 = local_60;
    do {
      uVar13 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar12 = uVar12 + 1;
      *puVar8 = *puVar8 & uVar13;
      puVar8 = puVar8 + 1;
    } while (uVar12 < 3);
    uVar12 = 0;
    puVar7 = local_50;
    do {
      uVar12 = uVar12 + 1;
      if (*puVar7 != 0) {
        bVar1 = true;
        goto LAB_803105b0;
      }
      puVar7 = puVar7 + 1;
    } while (uVar12 < 3);
    bVar1 = false;
LAB_803105b0:
    uVar12 = (uint)uVar6;
    if ((bVar1) && (uVar12 != 0 && uVar12 < 0x61)) {
      local_60[uVar12 - 1 >> 5] = local_60[uVar12 - 1 >> 5] | 1 << (uVar12 - 1 & 0x1f);
    }
  }
  if (*(short *)(param_1 + 0xce) != 0) {
    FUN_8030ffb8(*(undefined2 *)(param_1 + 0xce),local_60);
    if ((((*(uint *)(param_1 + 0xdc) & 0x200) == 0) && (*(short *)(param_1 + 0xce) != 0)) &&
       (uVar12 = (uint)*(ushort *)(param_1 + 0xce), uVar12 != 0 && uVar12 < 0x61)) {
      local_60[uVar12 - 1 >> 5] = local_60[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
    }
    uVar12 = 0;
    if (0x30 < *(ushort *)(param_1 + 0xce)) {
      uVar12 = *(ushort *)(param_1 + 0xce) - 0x30;
    }
    if (((uVar12 != 0) && (*(short *)(param_1 + 0xce) != 0)) &&
       (iVar3 = FUN_8010ee90(uVar12 & 0xffff), iVar3 == 0)) {
      return 2;
    }
    if (((*(uint *)(param_1 + 0xdc) & 1) != 0) && (uVar12 = 0, (*(uint *)(param_1 + 0xdc) & 8) == 0)
       ) {
      uVar13 = (uint)uVar6;
      puVar7 = local_60;
      if (uVar13 == 0) goto LAB_80310740;
      iVar3 = FUN_8010d754(*(undefined2 *)(param_1 + 0xce));
      if ((iVar3 != 0) && (uVar13 != 0 && uVar13 < 0x61)) {
        local_60[uVar13 - 1 >> 5] = local_60[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
      }
    }
  }
  uVar12 = 0;
  puVar7 = local_60;
LAB_80310740:
  do {
    uVar12 = uVar12 + 1;
    if (*puVar7 != 0) {
      bVar1 = true;
      goto LAB_8031075c;
    }
    puVar7 = puVar7 + 1;
  } while (uVar12 < 3);
  bVar1 = false;
LAB_8031075c:
  uVar4 = 2;
  if (bVar1) {
    if (DAT_80974730 == '\0') {
      if (((*(uint *)(param_1 + 0xdc) & 8) == 0) &&
         (uVar12 = 0, (*(uint *)(param_1 + 0xd0) & 8) != 0)) {
        puVar8 = local_60;
        puVar7 = param_2;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
      }
      else {
        uVar12 = 0;
        puVar8 = local_60;
        puVar7 = param_3;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
      }
    }
    else {
      uVar12 = 0;
      if ((*(uint *)(param_1 + 0xdc) & 2) == 0) {
        puVar8 = (uint *)(&DAT_80a194cc + uVar14 * 0x6c);
        puVar7 = param_2;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
        uVar12 = 0;
        puVar8 = local_60;
        puVar7 = param_2;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = *puVar7 & uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
        uVar12 = 0;
        puVar8 = (uint *)(&DAT_80a194cc + uVar14 * 0x6c);
        puVar7 = param_3;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
        uVar12 = 0;
        puVar7 = param_3;
        do {
          uVar12 = uVar12 + 1;
          *puVar7 = ~*puVar7;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
        uVar12 = 0;
        puVar8 = local_60;
        puVar7 = param_3;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = *puVar7 & uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
      }
      else {
        puVar8 = local_60;
        puVar7 = param_3;
        do {
          uVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 1;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 1;
        } while (uVar12 < 3);
      }
    }
    local_30[2] = 0x31;
    do {
      uVar12 = (uint)local_30[2];
      if (param_3 == (uint *)0x0) {
        uVar12 = 0;
      }
      else if (uVar12 == 0 || 0x60 < uVar12) {
        uVar12 = 0;
      }
      else {
        uVar12 = param_3[uVar12 - 1 >> 5] & 1 << (uVar12 - 1 & 0x1f);
      }
      uVar13 = (uint)local_30[2];
      if (param_2 == (uint *)0x0) {
        uVar13 = 0;
      }
      else if (uVar13 == 0 || 0x60 < uVar13) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_2[uVar13 - 1 >> 5] & 1 << (uVar13 - 1 & 0x1f);
      }
      if (uVar12 != 0 || uVar13 != 0) {
        if (!bVar2) {
          bVar2 = true;
          FUN_8061fd60(param_1 + *(int *)(param_1 + 0xbc),auStack_38,6);
          FUN_8061fd60(param_1 + *(int *)(param_1 + 0xbc) + 6,auStack_40,6);
        }
        uVar9 = FUN_8030eb34(auStack_40,auStack_38,uVar14,local_30[2]);
        uVar10 = uVar9 & 0xffff;
        if (uVar10 != 0) {
          if ((uVar12 != 0) && (uVar10 != 0 && uVar10 < 0x61)) {
            param_3[uVar10 - 1 >> 5] = param_3[uVar10 - 1 >> 5] | 1 << (uVar10 - 1 & 0x1f);
          }
          uVar9 = uVar9 & 0xffff;
          if ((uVar13 != 0) && (uVar9 != 0 && uVar9 < 0x61)) {
            param_2[uVar9 - 1 >> 5] = param_2[uVar9 - 1 >> 5] | 1 << (uVar9 - 1 & 0x1f);
          }
        }
        if (uVar12 != 0) {
          uVar12 = (uint)local_30[2];
          if (uVar12 != 0 && uVar12 < 0x61) {
            param_3[uVar12 - 1 >> 5] = param_3[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
          }
        }
        if (uVar13 != 0) {
          uVar12 = (uint)local_30[2];
          if (uVar12 != 0 && uVar12 < 0x61) {
            param_2[uVar12 - 1 >> 5] = param_2[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
          }
        }
      }
      local_30[2] = local_30[2] + 1;
      uVar4 = 1;
    } while (local_30[2] < 0x61);
  }
  return uVar4;
}


/* 0x80310be0 */

void FUN_80310be0(void)

{
  FUN_80621c94(DAT_80827a40,0xffffffff);
  return;
}


/* 0x80310c08 */

void FUN_80310c08(void)

{
  FUN_80621a38(DAT_80827a40);
  return;
}


/* 0x80310c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80310c30(void)

{
  _DAT_8091da64 = 1;
  FUN_800d0920(&DAT_806ac6b0);
  DAT_80827a40 = FUN_80611ff8(9);
  if (DAT_80827a40 == 0) {
    FUN_800edcbc(s_cos_init_c_80827a50,0x8c,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_80827a40,s_cos_data_semaphore_80827a5c,0);
  FUN_80310dfc();
  if ((((DAT_80827a4c == 0) && (FUN_80310eb0(), DAT_80827a4c == 0)) &&
      (FUN_80310ea8(), DAT_80827a4c == 0)) &&
     (((FUN_80310ec8(), DAT_80827a4c == 0 && (FUN_80310ec0(), DAT_80827a4c == 0)) &&
      (FUN_80311034(), DAT_80827a4c == 0)))) {
    FUN_80310eb8();
  }
  return;
}


/* 0x80310d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80310d44(void)

{
  undefined1 auStack_58 [80];

  if (DAT_80827a48 == 0) {
    FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968ba0 + 4),0x400);
    FUN_800cfcf0(0x24,auStack_58);
    FUN_800cfcf0(0x25,0);
    DAT_80827a48 = 1;
    DAT_80827a4c = 1;
  }
  return;
}


/* 0x80310dac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80310dac(void)

{
  undefined1 auStack_58 [80];

  if (DAT_80827a48 == 0) {
    FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bac + 4));
    FUN_800cfcf0(0x27,auStack_58);
    DAT_80827a48 = 1;
  }
  return;
}


/* 0x80310dfc */

void FUN_80310dfc(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  do {
    *(undefined2 *)(uVar2 + 0x80adb740) = 0;
    *(undefined1 *)(uVar2 + 0x80adb742) = 0xff;
    uVar2 = uVar2 + 4;
    iVar3 = 1;
  } while (uVar2 < 0x100);
  while( true ) {
    puVar1 = (uint *)FUN_80312138(0xffffffff,0,0xffffffff,0xa1,iVar3);
    if (puVar1 == (uint *)0x0) break;
    uVar2 = *puVar1;
    if (uVar2 < 0x41) {
      iVar3 = FUN_80311094(puVar1);
      if (iVar3 != 0) {
        FUN_803110b8(puVar1,3);
      }
      iVar3 = uVar2 + 1;
    }
    else {
      iVar3 = uVar2 + 1;
    }
  }
  return;
}


/* 0x80310ea8 */

void FUN_80310ea8(void)

{
  return;
}


/* 0x80310eb0 */

void FUN_80310eb0(void)

{
  return;
}


/* 0x80310eb8 */

void FUN_80310eb8(void)

{
  return;
}


/* 0x80310ec0 */

void FUN_80310ec0(void)

{
  return;
}


/* 0x80310ec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80310ec8(void)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  _DAT_8091da68 = 1;
  do {
    *(undefined1 *)(uVar4 + 0x80adb850) = 0xff;
    *(undefined1 *)(uVar4 + 0x80adb851) = 0xff;
    uVar4 = uVar4 + 2;
  } while (uVar4 < 0x80);
  piVar1 = (int *)FUN_80311b0c(0xffffffff,0,0xffffffff);
  if ((*piVar1 != 1) && (0x400 < DAT_80827a44)) goto LAB_80310f48;
  iVar2 = FUN_803112a8(piVar1);
  if (iVar2 == 0) {
LAB_80310f78:
    FUN_800cfcf0(0x180,0);
    iVar5 = 1;
  }
  else {
    iVar2 = FUN_803112b0(piVar1,3);
    iVar5 = 1;
    if (iVar2 != 0) goto LAB_80310f78;
  }
  while( true ) {
    while( true ) {
      puVar3 = (uint *)FUN_80311c70(0xffffffff,0,0xffffffff,0xa1,iVar5);
      if (puVar3 == (uint *)0x0) {
        return;
      }
      uVar4 = *puVar3;
      if ((puVar3[2] != 0xff) || (puVar3[1] != 0xff)) break;
      iVar5 = uVar4 + 1;
    }
    if (0x400 < DAT_80827a44) break;
    if (((uVar4 < 0x41) && (iVar2 = FUN_80311740(puVar3), iVar2 != 0)) &&
       (iVar2 = FUN_80311748(puVar3,3), iVar2 == 0)) {
      iVar5 = uVar4 + 1;
    }
    else {
      FUN_800cfcf0(0x180,0);
      iVar5 = uVar4 + 1;
    }
  }
LAB_80310f48:
  FUN_80310d44();
  return;
}


/* 0x80311034 */

void FUN_80311034(void)

{
  return;
}


/* 0x80311040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80311040(void)

{
  return _DAT_8091da60;
}


/* 0x80311050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80311050(void)

{
  return _DAT_8091da64;
}


/* 0x8031107c */

undefined2 FUN_8031107c(int param_1)

{
  return *(undefined2 *)(param_1 * 4 + -0x7f5248c0);
}


/* 0x80311094 */

bool FUN_80311094(int *param_1)

{
  return *(short *)((*param_1 - 1U & 0xff) * 4 + -0x7f5248c0) == 0;
}


/* 0x803110b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803110b8(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_28 [16];

  uVar2 = param_1[1];
  iVar4 = *param_1 + -1;
  if (((*(byte *)(param_1 + 3) & 2) == 0) || ((*(byte *)(param_1 + 3) & 1) == 0)) {
    uVar1 = 5;
  }
  else {
    uVar6 = uVar2 & 0xff;
    FUN_80310be0();
    if (*(byte *)(iVar4 * 4 + -0x7f5248be) != uVar6) {
      iVar3 = iVar4 * 2;
      uVar5 = (undefined1)uVar2;
      if ((_DAT_8091da68 == 3) && (*(char *)(iVar3 + -0x7f5247af) == -1)) {
        local_38 = 5;
        local_34 = _DAT_8091da68;
        local_30 = iVar4;
        if (*(char *)(iVar3 + -0x7f5247b0) != -1) {
          FUN_8010853c(&local_38);
          DAT_80827a44 = DAT_80827a44 + -1;
        }
        *(undefined1 *)(iVar3 + -0x7f5247b0) = uVar5;
        if (uVar6 != 0xff) {
          local_2b = *(undefined1 *)(iVar3 + -0x7f5247af);
          local_2c = uVar5;
          iVar3 = FUN_80107444(0xb,&local_38,1,auStack_28);
          if (iVar3 != 1) {
            _DAT_8091da64 = iVar3;
            FUN_80310c08();
            return 0xd;
          }
          FUN_801083b8(&local_38);
          DAT_80827a44 = DAT_80827a44 + 1;
        }
      }
      _DAT_8091da60 = FUN_800eee08(1);
      *(undefined1 *)(iVar4 * 4 + -0x7f5248be) = uVar5;
    }
    FUN_80310c08();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803112a8 */

undefined4 FUN_803112a8(void)

{
  return 1;
}


/* 0x803112b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803112b0(int *param_1)

{
  int iVar1;
  undefined4 local_30;
  int local_2c;
  undefined1 auStack_20 [16];

  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return 5;
  }
  if (_DAT_8091da68 != *param_1) {
    local_30 = 5;
    FUN_80310be0();
    iVar1 = *param_1;
    if (iVar1 == 2) {
      if (_DAT_8091da68 == 3) {
        FUN_80311498();
      }
      local_2c = 2;
      iVar1 = FUN_80107444(0xb,&local_30,3,auStack_20);
      if (iVar1 != 1) {
        _DAT_8091da64 = iVar1;
LAB_80311448:
        FUN_80310c08();
        return 0xd;
      }
      FUN_801083b8(&local_30);
      DAT_80827a44 = DAT_80827a44 + 8;
    }
    else if (iVar1 < 3) {
      if (iVar1 == 1) {
        if (_DAT_8091da68 == 2) {
          local_2c = 2;
          FUN_8010853c(&local_30);
          DAT_80827a44 = DAT_80827a44 + -8;
        }
        else {
          if (_DAT_8091da68 != 3) {
            FUN_80310c08();
            return 5;
          }
          FUN_80311498();
        }
      }
    }
    else if (iVar1 == 3) {
      if (_DAT_8091da68 == 2) {
        local_2c = _DAT_8091da68;
        FUN_8010853c(&local_30);
        DAT_80827a44 = DAT_80827a44 + -1;
      }
      iVar1 = FUN_80311554();
      if (iVar1 != 0) {
        _DAT_8091da68 = 1;
        goto LAB_80311448;
      }
    }
    _DAT_8091da68 = *param_1;
    _DAT_8091da60 = FUN_800eee08(1);
    FUN_80310c08();
  }
  return 0;
}


/* 0x80311498 */

void FUN_80311498(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;

  bVar3 = 0;
  local_18 = 0;
  do {
    if (*(char *)(local_18 * 2 + -0x7f5247b0) != -1) {
      local_20 = 5;
      local_1c = 3;
      uVar1 = (uint)*(byte *)(local_18 * 2 + -0x7f5247af);
      iVar2 = uVar1 * 4;
      if (uVar1 != 0xff) {
        *(short *)(iVar2 + -0x7f5248c0) = *(short *)(iVar2 + -0x7f5248c0) + -1;
      }
      FUN_8010853c(&local_20);
      DAT_80827a44 = DAT_80827a44 + -1;
    }
    bVar3 = bVar3 + 1;
    local_18 = (uint)bVar3;
  } while (bVar3 < 0x40);
  return;
}


/* 0x80311554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80311554(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 auStack_20 [16];

  bVar1 = true;
  bVar6 = 0;
  local_30 = 5;
  local_2c = 3;
  do {
    bVar5 = 1;
    if (!bVar1) {
      bVar5 = -(0x3e < bVar6) & 3U | 2;
    }
    iVar3 = (uint)bVar6 * 2;
    uVar2 = (uint)*(byte *)(iVar3 + -0x7f5247af);
    if (uVar2 == 0xff) {
      uVar2 = (uint)bVar6;
    }
    *(undefined1 *)(iVar3 + -0x7f5247b0) = *(undefined1 *)(uVar2 * 4 + -0x7f5248be);
    local_28 = (uint)bVar6;
    iVar3 = local_28 * 2;
    if ((*(char *)(iVar3 + -0x7f5247af) != -1) || (*(char *)(iVar3 + -0x7f5247b0) != -1)) {
      local_23 = *(undefined1 *)(iVar3 + -0x7f5247af);
      local_24 = *(undefined1 *)(iVar3 + -0x7f5247b0);
      bVar1 = false;
      iVar3 = FUN_80107444(0xb,&local_30,bVar5,auStack_20);
      if (iVar3 != 1) {
        _DAT_8091da64 = iVar3;
        return 0xd;
      }
    }
    bVar6 = bVar6 + 1;
  } while (bVar6 < 0x40);
  bVar6 = 0;
  local_28 = 0;
  do {
    iVar3 = local_28 * 2;
    if (*(char *)(iVar3 + -0x7f5247b0) != -1) {
      local_23 = *(undefined1 *)(iVar3 + -0x7f5247af);
      local_24 = *(undefined1 *)(iVar3 + -0x7f5247b0);
      iVar4 = (uint)*(byte *)(iVar3 + -0x7f5247af) * 4;
      if (*(byte *)(iVar3 + -0x7f5247af) != 0xff) {
        *(short *)(iVar4 + -0x7f5248c0) = *(short *)(iVar4 + -0x7f5248c0) + 1;
      }
      FUN_801083b8(&local_30);
      DAT_80827a44 = DAT_80827a44 + 1;
    }
    bVar6 = bVar6 + 1;
    local_28 = (uint)bVar6;
  } while (bVar6 < 0x40);
  return 0;
}


/* 0x80311740 */

undefined4 FUN_80311740(void)

{
  return 1;
}


/* 0x80311748 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80311748(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_28 [16];

  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    return 5;
  }
  iVar1 = *param_1;
  uVar2 = param_1[3];
  if (param_1[4] == 2) {
    uVar6 = param_1[2] - 1;
  }
  else {
    uVar6 = 0xff;
  }
  uVar5 = iVar1 - 1U & 0xff;
  local_38 = 5;
  local_34 = 3;
  local_30 = uVar5;
  FUN_80310be0();
  uVar8 = (undefined1)uVar2;
  uVar7 = (undefined1)uVar6;
  if (_DAT_8091da68 == 3) {
    iVar3 = uVar5 * 2;
    if ((uVar6 & 0xff) == uVar5) goto LAB_8031191c;
    if (((uint)*(byte *)(iVar3 + -0x7f5247b0) != (uVar2 & 0xff)) ||
       ((uint)*(byte *)(iVar3 + -0x7f5247af) != (uVar6 & 0xff))) {
      if (*(byte *)(iVar3 + -0x7f5247b0) != 0xff) {
        iVar4 = (uint)*(byte *)(iVar3 + -0x7f5247af) * 4;
        if (*(byte *)(iVar3 + -0x7f5247af) != 0xff) {
          *(short *)(iVar4 + -0x7f5248c0) = *(short *)(iVar4 + -0x7f5248c0) + -1;
        }
        FUN_8010853c(&local_38);
        DAT_80827a44 = DAT_80827a44 + -1;
      }
      local_2c = uVar8;
      local_2b = uVar7;
      if ((uVar2 & 0xff) != 0xff) {
        iVar3 = (uVar6 & 0xff) * 4;
        if ((uVar6 & 0xff) != 0xff) {
          *(short *)(iVar3 + -0x7f5248c0) = *(short *)(iVar3 + -0x7f5248c0) + 1;
        }
        iVar3 = FUN_80107444(0xb,&local_38,1,auStack_28);
        if (iVar3 != 1) {
          _DAT_8091da64 = iVar3;
          FUN_80310c08();
          return 0xd;
        }
        FUN_801083b8(&local_38);
        DAT_80827a44 = DAT_80827a44 + 1;
      }
    }
  }
  _DAT_8091da60 = FUN_800eee08(1);
  iVar1 = (iVar1 - 1U & 0xff) * 2;
  *(undefined1 *)(iVar1 + -0x7f5247b0) = uVar8;
  *(undefined1 *)(iVar1 + -0x7f5247af) = uVar7;
LAB_8031191c:
  FUN_80310c08();
  return 0;
}


/* 0x80311950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80311950(void)

{
  _DAT_80940440 = FUN_80311040();
  _DAT_80940444 = FUN_80311050();
  FUN_805e5050(0x80940448,0xff,1);
  return &DAT_80940440;
}


/* 0x8031199c */

undefined4 FUN_8031199c(void)

{
  return 0;
}


/* 0x80311a24 */

undefined4 FUN_80311a24(void)

{
  return 5;
}


/* 0x80311a2c */

undefined4 FUN_80311a2c(void)

{
  return 0;
}


/* 0x80311a64 */

undefined4 FUN_80311a64(void)

{
  return 5;
}


/* 0x80311a6c */

undefined4 FUN_80311a6c(void)

{
  return 0;
}


/* 0x80311abc */

undefined4 FUN_80311abc(void)

{
  return 5;
}


/* 0x80311ac4 */

undefined4 FUN_80311ac4(void)

{
  return 0;
}


/* 0x80311b04 */

undefined4 FUN_80311b04(void)

{
  return 5;
}


/* 0x80311b0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80311b0c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_80135840(s_COS_TOS_8074690c,s_TOS_MODE__s_80747ea8,&DAT_80827a80,&DAT_80940450);
  if (iVar1 == 0) {
    _DAT_80940450 = 1;
  }
  DAT_80940454 = DAT_80940454 | 1;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_80940454)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_80940450;
}


/* 0x80311bc0 */

undefined4 FUN_80311bc0(void)

{
  return 0;
}


/* 0x80311bc8 */

undefined4 FUN_80311bc8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80311bd8 */

uint FUN_80311bd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80135704(s_COS_TOS_8074690c,&DAT_80827a84);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = FUN_803112b0(param_1,param_3);
    if (uVar2 == 0) {
      iVar1 = FUN_801362e8(s_COS_TOS_8074690c,s_TOS_MODE__s_80747ea8,&DAT_80827a88,*param_1);
      uVar2 = -(uint)(iVar1 == 0) & 5;
    }
  }
  return uVar2;
}


/* 0x80311c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80311c70(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  FUN_805e5050(0x80940458,0,0x18);
  FUN_805f2cf0(auStack_38,&DAT_80827a8c,param_5);
  iVar1 = FUN_80135704(s_COS_TOSDS_80746914,auStack_38);
  if ((iVar1 == 0) &&
     ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_COS_TOSDS_80746914,auStack_38), iVar1 == 0)))) {
    return 0;
  }
  FUN_805f3c44(auStack_38,&DAT_80827a90,0x80940458);
  DAT_8094046c = DAT_8094046c | 1;
  iVar1 = FUN_80135840(s_COS_TOSDS_80746914,s_COS_DSCP_POLICY__s_80748130,auStack_38,&DAT_80940460);
  puVar2 = auStack_28;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805f2cf0(puVar2,&DAT_80827a94,_DAT_80940460);
  DAT_8094046c = DAT_8094046c | 4;
  iVar1 = FUN_80135840(s_COS_TOSDS_80746914,s_COS_APPLY_POLICY__s_80748144,auStack_38,&DAT_80940468)
  ;
  if (iVar1 == 0) {
    return 0;
  }
  DAT_8094046c = DAT_8094046c | 0x10;
  if (_DAT_80940468 == 1) {
    puVar2 = auStack_38;
  }
  else if (_DAT_80940468 != 2) {
    _DAT_80940464 = 0xff;
    goto LAB_80311df8;
  }
  iVar1 = FUN_80135840(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,puVar2,
                       &DAT_80940464);
  if (iVar1 == 0) {
    return 0;
  }
LAB_80311df8:
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094046c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      DAT_8094046c = DAT_8094046c | 8;
      return 0;
    }
  }
  DAT_8094046c = DAT_8094046c | 8;
  return 0x80940458;
}


/* 0x80311e80 */

byte FUN_80311e80(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;

  bVar1 = 0;
  if (0x40 < *(int *)(*(int *)(param_3 + 0x1c) + 8)) {
    bVar1 = -(*(int *)(*(int *)(param_3 + 0x1c) + 8) != 0xff) & 10;
  }
  return bVar1;
}


/* 0x80311eb0 */

undefined4 FUN_80311eb0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80311ec0 */

undefined4 FUN_80311ec0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  *(undefined4 *)(iVar1 + 8) = 0xff;
  return 0;
}


/* 0x80311edc */

uint FUN_80311edc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_30,&DAT_80827a98,*param_1);
  iVar1 = FUN_80135704(s_COS_TOSDS_80746914,auStack_30);
  if (iVar1 == 0) {
    FUN_801362e8(s_COS_TOSDS_80746914,s_ROW_STATUS__s_807470f0,auStack_30,5);
  }
  if (param_1[4] == 1) {
    puVar3 = auStack_30;
    param_1[3] = param_1[1];
  }
  else {
    if (param_1[4] != 2) {
      param_1[3] = 0xff;
      goto LAB_80311fd4;
    }
    puVar3 = auStack_20;
    FUN_805f2cf0(puVar3,&DAT_80827a9c,param_1[2]);
  }
  iVar1 = FUN_80135840(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,puVar3,param_1 + 3
                      );
  if (iVar1 == 0) {
    return 5;
  }
LAB_80311fd4:
  uVar2 = FUN_80311748(param_1,param_3);
  if (uVar2 != 0) {
    return uVar2;
  }
  iVar1 = FUN_80135704(s_COS_TOSDS_80746914,auStack_30);
  if (iVar1 == 0) {
    FUN_801362e8(s_COS_TOSDS_80746914,s_ROW_STATUS__s_807470f0,auStack_30,5);
  }
  iVar1 = FUN_801362e8(s_COS_TOSDS_80746914,s_COS_DSCP_POLICY__s_80748130,auStack_30,param_1[2]);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_801362e8(s_COS_TOSDS_80746914,s_COS_APPLY_POLICY__s_80748144,auStack_30,param_1[4]);
  return -(uint)(iVar1 == 0) & 5;
}


/* 0x80312070 */

undefined4 FUN_80312070(void)

{
  return 0;
}


/* 0x80312130 */

undefined4 FUN_80312130(void)

{
  return 5;
}


/* 0x80312138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80312138(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];

  FUN_805e5050(0x80940470,0,0x10);
  if (DAT_80827aa0 == (undefined4 *)0x0) {
    DAT_80827aa0 = (undefined4 *)FUN_800c3ad0(0,0x20);
  }
  FUN_805f2cf0(auStack_20,&DAT_80827aa4,param_5);
  iVar1 = FUN_80135704(s_COS_DSCP_80746920,auStack_20);
  if ((iVar1 != 0) ||
     ((param_4 != 0xa0 && (iVar1 = FUN_801370e8(s_COS_DSCP_80746920,auStack_20), iVar1 != 0)))) {
    FUN_805f3c44(auStack_20,&DAT_80827aa8,0x80940470);
    DAT_8094047c = DAT_8094047c | 1;
    iVar1 = FUN_80135840(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,auStack_20,
                         0x80940474);
    if (iVar1 != 0) {
      DAT_8094047c = DAT_8094047c | 2;
      iVar1 = FUN_801361a0(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_NAME___s__80748170,auStack_20);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = FUN_805e5490(iVar1);
      uVar3 = 0x20;
      if (uVar2 < 0x20) {
        uVar3 = FUN_805e5490(iVar1);
      }
      FUN_805e4eb0(*DAT_80827aa0,iVar1,uVar3);
      _DAT_80940478 = DAT_80827aa0;
      DAT_80827aa0[1] = uVar3;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_8094047c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          DAT_8094047c = DAT_8094047c | 4;
          return 0;
        }
      }
      DAT_8094047c = DAT_8094047c | 4;
      return 0x80940470;
    }
  }
  return 0;
}


/* 0x80312314 */

undefined4 FUN_80312314(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 10;
  if (((((*piVar2 < 0x41) && (uVar1 = 10, 0 < *piVar2)) && (uVar1 = 10, -1 < piVar2[1])) &&
      ((piVar2[1] < 8 || (uVar1 = 10, piVar2[1] == 0xff)))) &&
     ((uVar1 = 0, *(char *)(param_1 + 10) == '\x02' &&
      ((uVar1 = 8, *(int *)(param_2 + 4) != 0 &&
       (uVar1 = 0, 0x20 < *(int *)(*(int *)(param_2 + 4) + 4))))))) {
    uVar1 = 8;
  }
  return uVar1;
}


/* 0x8031239c */

undefined4 FUN_8031239c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(char *)(param_1 + 10) == '\x01') &&
     (iVar1 = FUN_80311094(*(undefined4 *)(param_4 + 0x1c)), iVar1 == 0)) {
    uVar2 = 0xc;
  }
  else {
    *(undefined2 *)(param_4 + 0x14) = 3;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803123f4 */

undefined4 FUN_803123f4(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0xc,0xff,1);
  return 0;
}


/* 0x80312420 */

int FUN_80312420(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_803110b8(param_1,param_3);
  if (iVar1 == 0) {
    FUN_805f2cf0(auStack_20,&DAT_80827aac,*param_1);
    iVar1 = FUN_80135704(s_COS_DSCP_80746920,auStack_20);
    if (iVar1 == 0) {
      FUN_801362e8(s_COS_DSCP_80746920,s_ROW_STATUS__s_807470f0,auStack_20,5);
    }
    if (((*(byte *)(param_1 + 3) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,auStack_20,
                             param_1[1]), iVar1 == 0)) {
      return 5;
    }
    iVar1 = 0;
    if ((*(byte *)(param_1 + 3) & 4) != 0) {
      iVar1 = FUN_800c4c10(param_1[2]);
      if (iVar1 != 0) {
        iVar2 = FUN_80136c58(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_NAME___s__80748170,auStack_20,
                             iVar1);
        if (iVar2 != 0) {
          FUN_805f84f8(iVar1);
          return 0;
        }
        FUN_805f84f8(iVar1);
      }
      iVar1 = 5;
    }
  }
  return iVar1;
}


/* 0x80312540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80312540(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 auStack_160 [80];
  undefined1 local_110 [8];
  undefined1 auStack_108 [240];

  uVar3 = 0;
  local_110[0] = 0;
  cVar1 = FUN_80313568(param_2,0x35,local_110,1);
  if (cVar1 != '\x01') {
    return 0;
  }
  switch(local_110[0]) {
  case 1:
    FUN_805f2cf0(auStack_160,s_DHCP__DISCOVER_recieved_from_cha_80827ab0,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,&DAT_80827af0,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    FUN_8032734c(0,0);
    uVar3 = FUN_80312abc(param_1,param_2);
    break;
  case 2:
    FUN_805f2cf0(auStack_160,s_DHCP___OFFER_recieved___ignored_f_80827c04,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      puVar2 = &DAT_80827c4c;
LAB_80312a78:
      FUN_805f2cf0(auStack_108,puVar2,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    goto LAB_80312a90;
  case 3:
    FUN_805f2cf0(auStack_160,s_DHCP__REQUEST_recieved_from_chad_80827af4,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,&DAT_80827b34,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    FUN_8032734c(0,0);
    uVar3 = FUN_80312d30(param_1,param_2);
    break;
  case 4:
    FUN_805f2cf0(auStack_160,s_DHCP__DECLINE_recieved_from_chad_80827b38,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,&DAT_80827b78,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    FUN_8032734c(0,0);
    FUN_8031318c(param_1,param_2);
    return 0;
  case 5:
    FUN_805f2cf0(auStack_160,s_DHCP___ACK_recieved___ignored_fr_80827c50,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      puVar2 = &DAT_80827c94;
      goto LAB_80312a78;
    }
    goto LAB_80312a90;
  case 6:
    FUN_805f2cf0(auStack_160,s_DHCP___NACK_recieved___ignored_f_80827c98,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      puVar2 = &DAT_80827ce0;
      goto LAB_80312a78;
    }
LAB_80312a90:
    FUN_8032734c(0,0);
    break;
  case 7:
    FUN_805f2cf0(auStack_160,s_DHCP__RELEASE_recieved_from_chad_80827b7c,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,&DAT_80827bbc,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    FUN_8032734c(0,0);
    FUN_803131ec(param_1,param_2);
    return 0;
  case 8:
    FUN_805f2cf0(auStack_160,s_DHCP___INFORM_recieved_from_chad_80827bc0,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,&DAT_80827c00,auStack_160);
      FUN_802923d0(0xb,auStack_108);
    }
    FUN_8032734c(0,0);
    uVar3 = FUN_8031322c(param_1,param_2);
  }
  return uVar3;
}


/* 0x80312abc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80312abc(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_168 [80];
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined1 auStack_108 [240];

  bVar1 = false;
  uVar2 = FUN_805e6fe0(0);
  local_10c = *(uint *)(param_1 + 0x18);
  iVar3 = FUN_80313874(param_1,param_2 + 0x1c);
  if ((iVar3 == 0) || (uVar2 <= *(uint *)(iVar3 + 0x14))) {
    cVar4 = FUN_80313568(param_2,0x32,&local_118,4);
    if (((cVar4 != '\0') &&
        ((iVar3 = FUN_80313904(param_1,local_118), *(uint *)(param_1 + 4) <= local_118 &&
         (local_118 <= *(uint *)(param_1 + 8))))) &&
       ((iVar3 == 0 || (uVar2 <= *(uint *)(iVar3 + 0x14))))) {
      local_114 = local_118;
      bVar1 = true;
    }
  }
  else {
    local_114 = *(uint *)(iVar3 + 0x10);
    bVar1 = true;
    local_10c = *(int *)(iVar3 + 0x14) - uVar2;
  }
  if ((!bVar1) && (iVar3 = FUN_80313958(param_1,&local_114), iVar3 == 0)) {
    return 0;
  }
  iVar3 = FUN_80313a24(param_1,param_2 + 0x1c,local_114,*(undefined4 *)(param_1 + 0x14));
  if (iVar3 != 0) {
    *(uint *)(param_2 + 0x10) = local_114;
    cVar4 = FUN_80313568(param_2,0x33,&local_110,4);
    if ((cVar4 != '\0') && (local_110 < *(uint *)(param_1 + 0x18))) {
      local_10c = local_110;
    }
    if (local_10c < *(uint *)(param_1 + 0x1c)) {
      local_10c = *(uint *)(param_1 + 0x1c);
    }
    FUN_803134a8(param_2,2,0);
    iVar3 = FUN_80313620(param_2,0x33,&local_10c,4);
    if (iVar3 != 0) {
      FUN_803136f4(param_1,param_2);
      FUN_805f2cf0(auStack_168,s_DHCP__yiaddr_0x_08x_offer_to_cha_80827ce4,local_114,
                   *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                   *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                   *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
      if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_108,0xf0);
        FUN_805f2cf0(auStack_108,&DAT_80827d24,auStack_168);
        FUN_802923d0(0xb,auStack_108);
      }
      FUN_8032734c(0,0);
      return 1;
    }
  }
  return 0;
}


/* 0x80312d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80312d30(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [240];
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_80313874(param_1,param_2 + 0x1c);
  if (iVar1 == 0) {
    FUN_805f2cf0(auStack_160,s_DCHP__NO_LEASE_nack_to_chaddr__0_80827d28,
                 *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                 *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,&DAT_80827d60,auStack_160);
      FUN_802923d0(0xb,auStack_110);
    }
    FUN_8032734c(0,0);
    if (*(int *)(param_2 + 0xc) == 0) {
      *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    }
LAB_80313164:
    uVar2 = FUN_80313370(param_1,param_2);
  }
  else {
    FUN_80313568(param_2,0x32,&local_20,4);
    FUN_80313568(param_2,0x36,&local_1c,4);
    if (local_1c == 0) {
      if (local_20 == 0) {
        if (*(int *)(iVar1 + 0x10) != *(int *)(param_2 + 0xc)) {
          FUN_805f2cf0(auStack_160,s_DHCP__RENEW_REBIND_nack_0x_08x_t_80827e7c,
                       *(undefined4 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0x1c),
                       *(undefined1 *)(param_2 + 0x1d),*(undefined1 *)(param_2 + 0x1e),
                       *(undefined1 *)(param_2 + 0x1f),*(undefined1 *)(param_2 + 0x20),
                       *(undefined1 *)(param_2 + 0x21));
          if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_110,0xf0);
            puVar3 = &DAT_80827ec0;
            goto LAB_80313140;
          }
          goto LAB_80313158;
        }
        FUN_805f2cf0(auStack_160,s_DHCP__RENEW_REBIND_ack_0x_08x_to_80827e34,
                     *(undefined4 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0x1c),
                     *(undefined1 *)(param_2 + 0x1d),*(undefined1 *)(param_2 + 0x1e),
                     *(undefined1 *)(param_2 + 0x1f),*(undefined1 *)(param_2 + 0x20),
                     *(undefined1 *)(param_2 + 0x21));
        if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          puVar3 = &DAT_80827e78;
          goto LAB_80313088;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x10) != local_20) {
          FUN_805f2cf0(auStack_160,s_DCHP__INIT_REBOOT_nack_0x_08x_to_80827dec,local_20,
                       *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                       *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                       *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
          if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_110,0xf0);
            puVar3 = &DAT_80827e30;
LAB_80313140:
            FUN_805f2cf0(auStack_110,puVar3,auStack_160);
            FUN_802923d0(0xb,auStack_110);
          }
LAB_80313158:
          FUN_8032734c(0,0);
          goto LAB_80313164;
        }
        FUN_805f2cf0(auStack_160,s_DCHP__INIT_REBOOT_ack_0x_08x_to_c_80827da4,local_20,
                     *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                     *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                     *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
        if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          puVar3 = &DAT_80827de8;
          goto LAB_80313088;
        }
      }
    }
    else {
      if (local_1c != *param_1) {
        return 0;
      }
      if (*(int *)(iVar1 + 0x10) != local_20) {
        return 0;
      }
      FUN_805f2cf0(auStack_160,s_DCHP__SELECT_ack_0x_08x_to_chadd_80827d64,*(int *)(iVar1 + 0x10),
                   *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d),
                   *(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f),
                   *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21));
      if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        puVar3 = &DAT_80827da0;
LAB_80313088:
        FUN_805f2cf0(auStack_110,puVar3,auStack_160);
        FUN_802923d0(0xb,auStack_110);
      }
    }
    FUN_8032734c(0,0);
    uVar2 = FUN_8031327c(param_1,param_2,iVar1);
  }
  return uVar2;
}


/* 0x8031318c */

void FUN_8031318c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80313874(param_1,param_2 + 0x1c);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x10);
    iVar2 = FUN_805e6fe0(0);
    *(int *)(iVar1 + 0x14) = iVar2 + *(int *)(param_1 + 0x20);
  }
  return;
}


/* 0x803131ec */

void FUN_803131ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80313874(param_1,param_2 + 0x1c);
  if (iVar1 != 0) {
    uVar2 = FUN_805e6fe0(0);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  return;
}


/* 0x8031322c */

bool FUN_8031322c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  FUN_803134a8(param_2,5,0);
  iVar1 = FUN_803136f4(param_1,param_2);
  return iVar1 != 0;
}


/* 0x8031327c */

bool FUN_8031327c(int param_1,int param_2,int param_3)

{
  char cVar2;
  int iVar1;
  bool bVar3;
  uint local_18;
  uint local_14;

  cVar2 = FUN_80313568(param_2,0x33,&local_18,4);
  if (cVar2 != '\0') {
    if ((local_18 <= *(uint *)(param_1 + 0x18)) && (*(uint *)(param_1 + 0x1c) <= local_18))
    goto LAB_803132ec;
  }
  local_18 = *(uint *)(param_1 + 0x18);
LAB_803132ec:
  local_14 = local_18;
  FUN_803134a8(param_2,5,0);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  iVar1 = FUN_80313620(param_2,0x33,&local_14,4);
  if ((iVar1 == 0) || (iVar1 = FUN_803136f4(param_1,param_2), iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    iVar1 = FUN_80313a24(param_1,param_2 + 0x1c,*(undefined4 *)(param_3 + 0x10),local_18);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}


/* 0x80313370 */

undefined4 FUN_80313370(undefined4 param_1,undefined4 param_2)

{
  FUN_803134a8(param_2,6,0);
  return 1;
}


/* 0x803133a0 */

int FUN_803133a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x30);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x30);
    uVar2 = FUN_805f84d4(param_1 * 0x18);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_805e5050(*(undefined4 *)(iVar1 + 0xc),0,param_1 * 0x18);
      *(int *)(iVar1 + 0x10) = param_1;
      return iVar1;
    }
    FUN_805f84f8(iVar1);
  }
  return 0;
}


/* 0x80313444 */

void FUN_80313444(int param_1)

{
  FUN_805e5050(*(undefined4 *)(param_1 + 0xc),0,*(int *)(param_1 + 0x10) * 0x18);
  FUN_805f84f8(*(undefined4 *)(param_1 + 0xc));
  FUN_805e5050(param_1,0,0x30);
  FUN_805f84f8(param_1);
  return;
}


/* 0x803134a8 */

void FUN_803134a8(undefined1 *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 local_18 [2];

  if (param_3 != 0) {
    FUN_805e5050(param_1,0,0x224);
  }
  switch(param_2) {
  case 1:
  case 3:
  case 7:
  case 8:
    uVar1 = 1;
    break;
  case 2:
  case 5:
  case 6:
    uVar1 = 2;
    break;
  case 4:
    return;
  default:
    goto switchD_803134f0_default;
  }
  *param_1 = uVar1;
switchD_803134f0_default:
  param_1[1] = 1;
  param_1[2] = 6;
  local_18[0] = 0x63825363;
  FUN_805e4eb0(param_1 + 0xec,local_18,4);
  param_1[0xf0] = 0x35;
  param_1[0xf1] = 1;
  param_1[0xf2] = (char)param_2;
  param_1[0xf3] = 0xff;
  return;
}


/* 0x80313568 */

uint FUN_80313568(int param_1,byte param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0xec) == 0x63825363) {
    uVar5 = 4;
    pbVar2 = (byte *)(param_1 + 0xf0);
    do {
      bVar1 = *pbVar2;
      pbVar3 = pbVar2 + 1;
      if (bVar1 == 0) {
        uVar5 = uVar5 + 1;
      }
      else {
        uVar4 = (uint)*pbVar3;
        if (bVar1 == param_2) {
          if ((param_4 & 0xff) < uVar4) {
            return 0;
          }
          FUN_805e4eb0(param_3,pbVar2 + 2,uVar4);
          return uVar4;
        }
        uVar5 = uVar5 + 2 + uVar4;
        pbVar3 = pbVar2 + 2 + uVar4;
      }
      pbVar2 = pbVar3;
    } while (uVar5 < 0x139 && bVar1 != 0xff);
  }
  return 0;
}


/* 0x80313620 */

bool FUN_80313620(int param_1,byte param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  uVar4 = 4;
  pbVar6 = (byte *)(param_1 + 0xf0);
  do {
    bVar1 = *pbVar6;
    pbVar7 = pbVar6 + 1;
    if (bVar1 == 0) {
      uVar4 = uVar4 + 1;
    }
    else {
      uVar5 = uVar4 + 1;
      if (bVar1 == 0xff) break;
      bVar2 = *pbVar7;
      pbVar7 = pbVar6 + bVar2 + 2;
      uVar4 = uVar4 + 2 + (uint)bVar2;
    }
    uVar5 = uVar4;
    pbVar6 = pbVar7;
  } while (uVar4 < 0x139);
  uVar4 = (uint)param_4;
  bVar3 = bVar1 == 0xff && uVar5 + 3 + uVar4 < 0x139;
  if (bVar3) {
    pbVar7[-1] = param_2;
    *pbVar7 = param_4;
    FUN_805e4eb0(pbVar7 + 1,param_3,uVar4);
    (pbVar7 + 1)[uVar4] = 0xff;
  }
  return bVar3;
}


/* 0x803136f4 */

undefined4 FUN_803136f4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  if (param_1[9] != 0) {
    local_18[0] = *param_1;
    iVar1 = FUN_80313620(param_2,0x36,local_18,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (param_1[9] != 0) {
    local_18[0] = param_1[9];
    iVar1 = FUN_80313620(param_2,1,local_18,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (param_1[10] != 0) {
    local_18[0] = param_1[10];
    iVar1 = FUN_80313620(param_2,3,local_18,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (param_1[0xb] == 0) {
    uVar2 = 1;
  }
  else {
    local_18[0] = param_1[0xb];
    iVar1 = FUN_80313620(param_2,6,local_18,4);
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803137e0 */

void FUN_803137e0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0xc) == 0) {
    if ((*(ushort *)(param_2 + 10) & 0x8000) == 0) {
      FUN_805e4eb0(param_4,param_2 + 0x1c,6);
      uVar1 = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      FUN_805e4eb0(param_4,&DAT_806b1858,6);
      uVar1 = 0xffffffff;
    }
  }
  else {
    FUN_805e4eb0(param_4,param_2 + 0x1c,6);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
  }
  *param_3 = uVar1;
  return;
}


/* 0x8031386c */

undefined4 FUN_8031386c(void)

{
  return 0;
}


/* 0x80313874 */

int FUN_80313874(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_805e4e60(*(int *)(param_1 + 0xc) + iVar2,param_2,0x10);
      if (iVar1 == 0) {
        return *(int *)(param_1 + 0xc) + iVar2;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  return 0;
}


/* 0x80313904 */

int FUN_80313904(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = 0;
    do {
      piVar1 = (int *)(iVar3 + 0x10);
      iVar3 = iVar3 + 0x18;
      if (*piVar1 == param_2) {
        return *(int *)(param_1 + 0xc) + iVar4;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x10));
  }
  return 0;
}


/* 0x80313958 */

undefined4 FUN_80313958(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 <= *(uint *)(param_1 + 8)) {
    do {
      if (((uVar3 & 0xff) != 0 && (uVar3 & 0xff) != 0xff) &&
         (((iVar1 = FUN_80313904(param_1,uVar3), iVar1 == 0 ||
           (uVar2 = FUN_805e6fe0(0), *(uint *)(iVar1 + 0x14) < uVar2)) &&
          (iVar1 = FUN_8031386c(uVar3), iVar1 == 0)))) {
        *param_2 = uVar3;
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 8));
  }
  return 0;
}


/* 0x80313a24 */

int FUN_80313a24(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar1 = FUN_805e6fe0(0);
  uVar5 = 0;
  iVar4 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = 0;
    do {
      iVar2 = FUN_805e4e60(*(int *)(param_1 + 0xc) + iVar3,param_2,0x10);
      if ((iVar2 == 0) ||
         (iVar2 = iVar3 + *(int *)(param_1 + 0xc), *(int *)(iVar2 + 0x10) == param_3)) {
        FUN_805e5050(*(int *)(param_1 + 0xc) + iVar3,0,0x18);
LAB_80313af4:
        iVar4 = *(int *)(param_1 + 0xc) + iVar3;
      }
      else if ((*(uint *)(iVar2 + 0x14) < uVar1) &&
              ((iVar4 == 0 || (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar4 + 0x14)))))
      goto LAB_80313af4;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar5 < *(uint *)(param_1 + 0x10));
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    FUN_805e4eb0(iVar4,param_2,0x10);
    *(int *)(iVar4 + 0x10) = param_3;
    *(uint *)(iVar4 + 0x14) = uVar1 + param_4;
  }
  return iVar4;
}


/* 0x80313b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80313b70(undefined4 param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  undefined1 uStack_68;
  undefined1 local_67;
  int local_64;
  undefined1 auStack_58 [24];
  undefined4 local_40 [3];
  int local_34;

  iVar2 = FUN_80621c94(_DAT_8091d724,0);
  if (iVar2 == -1) {
    FUN_805f2918(s_This_function_already_in_use__80827ef4);
    return 0;
  }
  local_40[0] = 1;
  local_34 = 0;
  FUN_803147f0();
  if (param_2 != 0) {
    DAT_80827edc = param_2;
  }
  if (param_3 != 0) {
    DAT_80827ee0 = param_3;
  }
  if (param_4 != 0) {
    DAT_80827ee4 = param_4;
  }
  if (param_5 != 0) {
    DAT_80827ed8 = param_5;
  }
  FUN_80604a5c(0x80adbae0,0x10);
  DAT_80adbae1 = 2;
  _DAT_8091da70 = s_dest_ip_addr_80827f14;
  DAT_80827ef0 = 0x28;
  _DAT_80adbae4 = param_1;
  _DAT_8091da78 = (byte *)FUN_805f84d4(0x28);
  if (_DAT_8091da78 == (byte *)0x0) {
    FUN_805f2918(s_ERROR__traceroute__malloc_80827f24);
  }
  else {
    FUN_80604a5c(_DAT_8091da78,DAT_80827ef0);
    pbVar1 = _DAT_8091da78;
    *(undefined4 *)(_DAT_8091da78 + 0x10) = _DAT_80adbae4;
    pbVar1[1] = 0;
    *_DAT_8091da78 = *_DAT_8091da78 & 0xf | 0x40;
    pbVar1 = _DAT_8091da78;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    _DAT_8091da6c = FUN_80614f78();
    _DAT_8091da6c = _DAT_8091da6c | 0x8000;
    _DAT_8091da74 = FUN_803fb0cc(2,3,1);
    if (_DAT_8091da74 < 0) {
      FUN_805f2918(s_ERROR__traceroute__icmp_socket_80827f40);
      FUN_805f84f8(_DAT_8091da78);
    }
    else {
      if ((_DAT_8091da7c & 1) != 0) {
        FUN_803fb5d0(_DAT_8091da74,0xffff,1,local_40,4);
      }
      if ((_DAT_8091da7c & 0x10) != 0) {
        FUN_803fb5d0(_DAT_8091da74,0xffff,0x10,local_40,4);
      }
      _DAT_8091da80 = FUN_803fb0cc(2,3,0xff);
      if (_DAT_8091da80 < 0) {
        FUN_805f2918(s_ERROR__traceroute__raw_socket_80827f60);
        FUN_805f84f8(_DAT_8091da78);
        FUN_805f53c4(_DAT_8091da74);
      }
      else {
        iVar2 = FUN_803fb5d0(_DAT_8091da80,0xffff,0x1001,&DAT_80827ef0,4);
        if (iVar2 < 0) {
          FUN_805f2918(s_ERROR__traceroute__SO_SNDBUF_80827f80);
        }
        else {
          iVar2 = FUN_803fb5d0(_DAT_8091da80,0,2,local_40,4);
          if (iVar2 < 0) {
            FUN_805f2918(s_ERROR__traceroute__IP_HDRINCL_80827fa0);
          }
          else {
            if ((_DAT_8091da7c & 1) != 0) {
              FUN_803fb5d0(_DAT_8091da80,0xffff,1,local_40,4);
            }
            if ((_DAT_8091da7c & 0x10) != 0) {
              FUN_803fb5d0(_DAT_8091da80,0xffff,0x10,local_40,4);
            }
            if (DAT_80827ed0 == 0) {
LAB_80313f44:
              FUN_803f6a88(_DAT_80adbae4,auStack_58);
              FUN_805f2918(s_traceroute_to__s_80827fe0,auStack_58);
              if (DAT_80827ed0 != 0) {
                FUN_803f6a88(DAT_80827ed0,auStack_58);
                FUN_805f2918(s_from__s_80827ff4,auStack_58);
              }
              FUN_805f2918(s___80828000);
              puVar9 = (undefined *)0x80828058;
              if (1 < DAT_80827edc) {
                puVar9 = &DAT_80828054;
              }
              if (DAT_80827ee0 < 2) {
                puVar14 = &DAT_80828060;
              }
              else {
                puVar14 = &DAT_8082805c;
              }
              if (DAT_80827ed8 < 2) {
                puVar3 = &DAT_80828068;
              }
              else {
                puVar3 = &DAT_80828064;
              }
              FUN_805f2918(s__ld_hop_s_min___ld_hop_s_max___l_80828014,DAT_80827edc,puVar9,
                           DAT_80827ee0,puVar14,DAT_80827ee4,DAT_80827ed8,puVar3);
              uVar13 = DAT_80827edc;
              if (DAT_80827edc <= DAT_80827ee0) {
                do {
                  iVar2 = 0;
                  iVar11 = 0;
                  FUN_805f2918(s__2ld_8082806c,uVar13);
                  uVar12 = 0;
                  iVar10 = 0;
                  if (DAT_80827ed8 != 0) {
                    do {
                      iVar4 = FUN_800eee08(1);
                      local_34 = local_34 + 1;
                      FUN_803143d8(local_34,uVar13);
                      do {
                        iVar5 = FUN_803142bc(_DAT_8091da74,&uStack_68);
                        if (iVar5 == 0) goto LAB_803141fc;
                        if (iVar5 == -1) {
                          FUN_80314840();
                          FUN_80621a38(_DAT_8091d724);
                          return 0xffffffff;
                        }
                        iVar6 = FUN_800eee08(1);
                        iVar7 = FUN_80314518(0x80adb8e0,iVar5,&uStack_68,local_34);
                      } while (iVar7 == 0);
                      if (local_64 != iVar2) {
                        FUN_80314708(0x80adb8e0,iVar5,&uStack_68);
                        iVar2 = local_64;
                      }
                      FUN_805f2918(s__6ld_ms_80828074,iVar6 - iVar4);
                      switch(iVar7) {
                      case 1:
                        pcVar8 = s_Network_unreachable_80828094;
                        iVar10 = iVar10 + 1;
                        break;
                      case 2:
                        pcVar8 = s_Host_unreachable_808280ac;
                        iVar10 = iVar10 + 1;
                        break;
                      case 3:
                        pcVar8 = s_Protocol_unreachable_808280c0;
                        iVar11 = iVar11 + 1;
                        break;
                      case 4:
                        iVar11 = iVar11 + 1;
                        if (DAT_80adb8e8 < 2) {
                          FUN_805f2918(s_Port_unreachable_80828080);
                        }
                        goto switchD_8031416c_default;
                      case 5:
                        pcVar8 = s_Frag_needed_808280d8;
                        iVar10 = iVar10 + 1;
                        break;
                      case 6:
                        iVar10 = iVar10 + 1;
                        pcVar8 = s_Source_address_failed_808280e8;
                        break;
                      default:
                        goto switchD_8031416c_default;
                      }
                      FUN_805f2918(pcVar8);
switchD_8031416c_default:
                      if (iVar5 == 0) {
LAB_803141fc:
                        FUN_805f2918(&DAT_80828100);
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < DAT_80827ed8);
                  }
                  FUN_805f2918(&DAT_80828104);
                } while (((iVar11 == 0) && (iVar10 < (int)(DAT_80827ed8 - 1))) &&
                        (uVar13 = uVar13 + 1, uVar13 <= DAT_80827ee0));
              }
              FUN_80314840();
              FUN_80621a38(_DAT_8091d724);
              return 1;
            }
            FUN_80604a5c(&uStack_68,0x10);
            local_67 = 2;
            local_64 = DAT_80827ed0;
            if (DAT_80827ed0 != -1) {
              *(int *)(_DAT_8091da78 + 0xc) = DAT_80827ed0;
              goto LAB_80313f44;
            }
            FUN_803f6a88(0xffffffff,auStack_58);
            FUN_805f2918(s_traceroute__unknown_host__s_80827fc0,auStack_58);
          }
        }
        FUN_80314840();
      }
    }
  }
  FUN_80621a38(_DAT_8091d724);
  return 0;
}


/* 0x803142bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803142bc(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint auStack_48 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  local_20[0] = 0x10;
  FUN_80604a5c(auStack_48,0x20);
  iVar3 = DAT_80827ee4 << 2;
  auStack_48[param_1 >> 5] = auStack_48[param_1 >> 5] | 1 << (param_1 & 0x1f);
  local_28 = 0;
  local_24 = 250000;
  if (iVar3 != 0) {
    do {
      iVar1 = FUN_805f9c28(param_1 + 1,auStack_48,0,0,&local_28);
      if (0 < iVar1) {
        uVar2 = FUN_803fb4b0(_DAT_8091da74,0x80adb8e0,0x200,0,param_2,local_20);
        return uVar2;
      }
      iVar1 = FUN_8015ec10();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


/* 0x803143d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803143d8(short param_1,byte param_2)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  short sVar4;

  pbVar1 = _DAT_8091da78;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  *pbVar1 = *pbVar1 & 0xf0 | 5;
  pbVar1[9] = 0x11;
  *(short *)(pbVar1 + 2) = DAT_80827ef0._2_2_;
  pbVar1[8] = param_2;
  *pbVar1 = *pbVar1 & 0xf | 0x40;
  sVar4 = _DAT_8091da6c;
  *(short *)(pbVar1 + 4) = _DAT_8091da6c + param_1;
  sVar2 = DAT_80827ed4;
  *(short *)(pbVar1 + 0x14) = sVar4;
  sVar4 = DAT_80827ef0._2_2_ + -0x14;
  *(short *)(pbVar1 + 0x16) = sVar2 + param_1;
  *(short *)(pbVar1 + 0x18) = sVar4;
  pbVar1[0x1a] = 0;
  pbVar1[0x1b] = 0;
  pbVar1[0x1c] = (byte)param_1;
  pbVar1[0x1d] = param_2;
  iVar3 = FUN_803fb390(_DAT_8091da80,_DAT_8091da78,DAT_80827ef0,0,0x80adbae0,0x10);
  if ((iVar3 < 0) || ((iVar3 != DAT_80827ef0 && (iVar3 < 0)))) {
    FUN_805f2918(s_Trace_failed__Network_is_unreach_80828108);
  }
  return;
}


/* 0x803144e0 */

char * FUN_803144e0(uint param_1)

{
  char *pcVar1;

  if ((param_1 & 0xff) < 0x11) {
    pcVar1 = (&PTR_s_Echo_Reply_8082813c)[param_1 & 0xff];
  }
  else {
    pcVar1 = s_OUT_OF_RANGE_8082824c;
  }
  return pcVar1;
}


/* 0x80314518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80314518(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];

  iVar3 = (*param_1 & 0xf) * 4;
  pbVar7 = param_1 + iVar3;
  if (param_2 < iVar3 + 8) {
    iVar3 = 0;
    if (DAT_80827eec != 0) {
      FUN_803f6a88(*(undefined4 *)(param_3 + 4),auStack_50);
      FUN_805f2918(s_packet_too_short___d_bytes__from_8082825c,param_2,auStack_50);
      iVar3 = 0;
    }
  }
  else {
    bVar1 = *pbVar7;
    param_2 = param_2 + (*param_1 & 0xf) * -4;
    if ((((bVar1 == 0xb && pbVar7[1] == 0) || (bVar1 == 3)) &&
        (iVar3 = (pbVar7[8] & 0xf) * 4, iVar3 + 0xc <= param_2)) &&
       (((pbVar7[0x11] == 0x11 && (*(short *)(pbVar7 + iVar3 + 8) == _DAT_8091da6c)) &&
        ((uint)*(ushort *)(pbVar7 + iVar3 + 8 + 2) == (uint)DAT_80827ed4 + param_4)))) {
      iVar3 = -1;
      if (bVar1 != 0xb) {
        iVar3 = pbVar7[1] + 1;
      }
    }
    else {
      iVar3 = 0;
      if (DAT_80827eec != 0) {
        pbVar6 = pbVar7 + 8;
        FUN_803f6a88(*(undefined4 *)(param_3 + 4),auStack_50);
        FUN_803f6a88(*(undefined4 *)(param_1 + 0x10),auStack_38);
        FUN_805f2918(s__d_bytes_from__s_to__s_80828284,param_2,auStack_50,auStack_38);
        uVar2 = FUN_803144e0(bVar1);
        FUN_805f2918(s___icmp_type__d___s__code__d_8082829c,bVar1,uVar2,pbVar7[1]);
        iVar3 = 0;
        iVar4 = 4;
        if (4 < param_2) {
          do {
            uVar2 = *(undefined4 *)pbVar6;
            pbVar6 = pbVar6 + 4;
            iVar5 = iVar4 + 4;
            FUN_805f2918(s__2d__x_8_8lx_808282bc,iVar4,uVar2);
            iVar3 = 0;
            iVar4 = iVar5;
          } while (iVar5 < param_2);
        }
      }
    }
  }
  return iVar3;
}


/* 0x80314708 */

void FUN_80314708(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 auStack_28 [24];

  bVar1 = *param_1;
  FUN_803f6a88(*(undefined4 *)(param_3 + 4),auStack_28);
  FUN_805f2918(s___15s_808282cc,auStack_28);
  if (DAT_80827eec != 0) {
    FUN_803f6a88(*(undefined4 *)(param_1 + 0x10),auStack_28);
    FUN_805f2918(s__d_bytes_to__s_808282d4,param_2 + (bVar1 & 0xf) * -4,auStack_28);
  }
  return;
}


/* 0x80314790 */

undefined4 FUN_80314790(uint param_1)

{
  FUN_805f2918(0x80940480,s__lu__lu__lu__lu_808282e4,param_1 >> 0x18,param_1 >> 0x10 & 0xff,
               param_1 >> 8 & 0xff,param_1 & 0xff);
  return 0x80940480;
}


/* 0x803147f0 */

void FUN_803147f0(void)

{
  DAT_80827ed8 = 3;
  DAT_80827ee0 = 0x1e;
  DAT_80827ed0 = 0;
  DAT_80827edc = 1;
  DAT_80827ee4 = 5;
  DAT_80827ee8 = 1;
  DAT_80827ef0 = 0;
  return;
}


/* 0x80314840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80314840(void)

{
  FUN_805f53c4(_DAT_8091da74);
  FUN_805f53c4(_DAT_8091da80);
  FUN_805f84f8(_DAT_8091da78);
  return;
}


/* 0x80314890 */

void FUN_80314890(int param_1)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  if (param_1 == 4) {
    DAT_80828344 = DAT_80828344 + 1;
  }
  else {
    DAT_80828340 = DAT_80828340 + 1;
  }
  if (DAT_80828300 == 0) {
    DAT_80828354 = DAT_80828354 + 1;
  }
  else {
    DAT_80828300 = 0;
    DAT_8082834c = DAT_8082834c + 1;
    FUN_80309b88(&DAT_8082830c,DAT_80828498);
  }
  DAT_8082832c = 0;
  FUN_80315600();
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80314954 */

void FUN_80314954(int param_1,int param_2,int param_3)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  if (param_3 == 4) {
    DAT_80828344 = DAT_80828344 + 1;
  }
  else {
    DAT_80828340 = DAT_80828340 + 1;
  }
  if (param_2 != 0) {
    if (param_2 < 1) {
      param_2 = 1;
    }
    else if (300 < param_2) {
      param_2 = 300;
    }
  }
  if ((param_1 == 0) || (DAT_80828300 != 0)) {
    if ((param_2 == 0) || (param_2 == DAT_80828304)) {
      DAT_80828354 = DAT_80828354 + 1;
    }
  }
  else {
    DAT_80828300 = 1;
    DAT_80828308 = 0;
    DAT_80828348 = DAT_80828348 + 1;
    DAT_8082833c = DAT_8082833c + 1;
    FUN_803092f0(&DAT_8082830c,DAT_80828498,1,0);
  }
  if (param_2 != 0) {
    if (param_2 == DAT_80828304) {
      DAT_80828304 = param_2;
    }
    else {
      DAT_80828350 = DAT_80828350 + 1;
      DAT_80828304 = param_2;
    }
  }
  if (param_1 != 0) {
    if (DAT_80828304 == 0) {
      DAT_80828304 = 0x3c;
    }
    DAT_8082832c = 1;
    if (DAT_80828328 == 0) {
      DAT_80828328 = 1;
      DAT_808283bc = DAT_808283bc + 1;
      FUN_800f24ec(DAT_80828324,1,DAT_8082831c,1);
    }
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80314b10 */

undefined4 FUN_80314b10(int param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 auStack_30 [16];

  uVar5 = 0;
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0x2200060) {
    FUN_80621c94(DAT_80828318,0xffffffff);
    DAT_80828380 = DAT_80828380 + 1;
    FUN_80621a38(DAT_80828318);
    puVar1 = (ushort *)FUN_800ece90(param_1,1);
    uVar4 = (uint)puVar1[1];
    uVar3 = uVar4;
    while ((uVar4 < 0x61 && (uVar5 < *puVar1))) {
      if ((puVar1 + 2 == (ushort *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(puVar1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        FUN_80621c94(DAT_80828318,0xffffffff);
        uVar5 = uVar5 + 1;
        if ((DAT_80828300 != 0) && (iVar2 = FUN_800b4c78(uVar3 & 0xffff,DAT_80828498), iVar2 != 0))
        {
          DAT_8082833c = DAT_8082833c + 1;
          FUN_80316c9c();
        }
        FUN_80621a38(DAT_80828318);
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffff;
    }
    goto LAB_80314e44;
  }
  if (iVar2 < 0x2200061) {
    if (iVar2 == 1) {
      FUN_80621c94(DAT_80828318,0xffffffff);
      DAT_80828378 = DAT_80828378 + 1;
      if (DAT_80828300 == 0) {
        DAT_80828328 = 0;
        DAT_808283c0 = DAT_808283c0 + 1;
      }
      else {
        FUN_80314e78();
      }
      if (DAT_80828328 != 0) {
        FUN_800f24ec(param_1,DAT_80828328,DAT_8082831c,1);
      }
      FUN_80621a38(DAT_80828318);
      return 0;
    }
LAB_80314e18:
    FUN_80621c94(DAT_80828318,0xffffffff);
    DAT_80828374 = DAT_80828374 + 1;
  }
  else {
    if (iVar2 != 0x2200061) goto LAB_80314e18;
    FUN_80621c94(DAT_80828318,0xffffffff);
    DAT_8082837c = DAT_8082837c + 1;
    FUN_80316618(auStack_30);
    puVar1 = (ushort *)FUN_800ece90(param_1,1);
    uVar4 = (uint)puVar1[1];
    uVar3 = uVar4;
    while ((uVar3 < 0x61 && (uVar5 < *puVar1))) {
      if ((puVar1 + 2 == (ushort *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(puVar1 + 2 + (uVar3 - 1 >> 5) * 2) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        uVar5 = uVar5 + 1;
        FUN_80316854(uVar4 & 0xffff,auStack_30);
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
    }
    FUN_80316630(auStack_30);
  }
  FUN_80621a38(DAT_80828318);
LAB_80314e44:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x80314e78 */

void FUN_80314e78(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_148 [304];

  DAT_808283c4 = DAT_808283c4 + 1;
  if (DAT_80828328 < DAT_8082832c) {
    DAT_8082832c = DAT_8082832c - DAT_80828328;
  }
  else {
    iVar1 = FUN_800ac454(DAT_80828498);
    if (iVar1 == 0) {
LAB_80314f84:
      if ((DAT_80828308 < DAT_80828304) && (DAT_80828308 != 0)) {
        DAT_8082832c = DAT_80828308;
        goto LAB_80314fcc;
      }
    }
    else {
      iVar1 = FUN_800e8f04();
      if (iVar1 == 0) {
LAB_80314f44:
        DAT_808283cc = DAT_808283cc + 1;
      }
      else {
        iVar2 = FUN_803166a0(auStack_148);
        if (iVar2 == 0) {
          FUN_800e8ac4(iVar1);
          DAT_808283d0 = DAT_808283d0 + 1;
        }
        else {
          iVar2 = FUN_803152f0(iVar1,auStack_148,1);
          if (iVar2 == 0) {
            FUN_800e8ac4(iVar1);
            goto LAB_80314f44;
          }
          FUN_80315c70(iVar1,0);
          DAT_808283c8 = DAT_808283c8 + 1;
        }
      }
      if (DAT_80828308 < DAT_80828304) {
        DAT_80828308 = (DAT_80828308 * 3) / 2 + 1;
        goto LAB_80314f84;
      }
    }
    DAT_8082832c = DAT_80828304;
  }
LAB_80314fcc:
  iVar1 = 3;
  if (DAT_8082832c < 3) {
    iVar1 = DAT_8082832c;
  }
  iVar2 = 10;
  if (DAT_8082849c < 0) {
LAB_80315028:
    DAT_8082849c = iVar2;
  }
  else {
    if (DAT_8082849c == 0) goto LAB_80315044;
    iVar2 = DAT_8082849c - DAT_80828328;
    if (DAT_80828328 < DAT_8082849c) goto LAB_80315028;
    DAT_8082849c = 0;
    FUN_805e5050(&DAT_80828550,0,0x3458);
  }
  if ((DAT_8082849c != 0) && (DAT_8082849c < iVar1)) {
    iVar1 = DAT_8082849c;
  }
LAB_80315044:
  iVar2 = FUN_800ef550(&DAT_80828334);
  do {
    while( true ) {
      iVar4 = iVar2;
      if (iVar4 == 0) {
        DAT_80828328 = iVar1;
        return;
      }
      iVar2 = FUN_800ef568(&DAT_80828334,iVar4);
      if (*(int *)(iVar4 + 0x5c) != 0) break;
      iVar3 = *(int *)(iVar4 + 0x38) * 2 + 2;
LAB_803150d4:
      *(int *)(iVar4 + 0x5c) = iVar3;
      if (*(int *)(iVar4 + 0x5c) < iVar1) {
        iVar1 = *(int *)(iVar4 + 0x5c);
      }
    }
    if (DAT_80828328 < *(int *)(iVar4 + 0x5c)) {
      iVar3 = *(int *)(iVar4 + 0x5c) - DAT_80828328;
      goto LAB_803150d4;
    }
    DAT_808283d4 = DAT_808283d4 + 1;
    FUN_80316618(auStack_148);
    FUN_80316bd4(iVar4,0,auStack_148);
    FUN_80316630(auStack_148);
  } while( true );
}


/* 0x80315130 */

undefined4 FUN_80315130(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar2 = 0;
  iVar3 = 0;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    if (*param_1 == 1) {
      iVar2 = 1;
    }
    else {
      bVar1 = *param_1 == 2;
    }
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    iVar3 = param_1[1];
  }
  if (bVar1) {
    FUN_80314890(param_2);
  }
  if (iVar2 != 0 || iVar3 != 0) {
    FUN_80314954(iVar2,iVar3,param_2);
  }
  return 0;
}


/* 0x803151e0 */

void FUN_803151e0(void)

{
  undefined4 uVar1;

  FUN_80325f48(&DAT_80828318,9,s_discoverInit__Failed_to_create_D_808284b8,s_Discover_Block_808284f0
              );
  if (DAT_80828498 == 0) {
    DAT_80828498 = 1;
  }
  FUN_800ef0e0(&DAT_80828334);
  FUN_800abff0(0x12,2,FUN_80315690);
  uVar1 = FUN_800f2fb0(0x8a);
  FUN_800efb20(s_DiscCtrl_80828500,FUN_80314b10,uVar1);
  DAT_8082831c = FUN_800effe8(s_DiscCtrl_8082850c);
  DAT_80828320 = FUN_800effe8(s_StackCtrl_80828518);
  DAT_80828324 = FUN_800f2304();
  FUN_803152b8();
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x803152b8 */

void FUN_803152b8(void)

{
  int iVar1;

  iVar1 = FUN_8031f0b4(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_80315130(iVar1,2);
  }
  return;
}


/* 0x803152f0 */

undefined4 FUN_803152f0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [28];
  int local_1c;

  if (param_3 == 0) {
    FUN_80604a5c(param_2,300);
  }
  FUN_80324d50(auStack_38,param_1,param_3);
  FUN_80324c54(auStack_38,param_2,param_2 + 6,0xf8f8,3,0x623,0x623,3,param_2 + 0xc);
  if (*(char *)(param_2 + 0xc) == '\x01') {
    iVar2 = FUN_803257e8(auStack_38,0xc,0xd,param_2 + 0xb4,param_2 + 0xb8);
    while (iVar3 = FUN_80324aa8(auStack_38), iVar3 == 0) {
      if (iVar2 == 0) {
        FUN_80325900(auStack_38,1,param_2 + 0x10);
        FUN_80325900(auStack_38,2,param_2 + 0x14);
        FUN_80325900(auStack_38,3,param_2 + 0x18);
        FUN_803250d4(auStack_38,4,param_2 + 0x2a,1);
        FUN_80325674(auStack_38,5,param_2 + 0x30);
        FUN_80325900(auStack_38,7,param_2 + 0x34);
        FUN_80325b68(auStack_38,8,param_2 + 0x38);
        FUN_8032544c(auStack_38,9,param_2 + 0x3c,param_2 + 0x40);
        FUN_80325bc8(auStack_38,10,param_2 + 0x50);
        FUN_803250d4(auStack_38,0xb,param_2 + 0x54,0x10);
      }
      FUN_80325b08(auStack_38,0xc,param_2 + 0x1c);
      FUN_80325694(auStack_38,0xd,param_2 + 0x24,param_2 + 0x1e,param_2 + 0x20);
      if (iVar2 == 0) {
        FUN_803250d4(auStack_38,0xe,param_2 + 0x44,1);
      }
      FUN_80324fd0(auStack_38);
    }
  }
  else if (local_1c == 0) {
    return 0;
  }
  iVar2 = FUN_80324afc(auStack_38);
  uVar4 = 0;
  if (((iVar2 != 0) && (uVar4 = 1, param_3 == 0)) && (uVar4 = 0, *(byte *)(param_2 + 0x1c) < 100)) {
    *(char *)(param_2 + 0x1c) = *(char *)(param_2 + 0x1c) + '\x01';
    *(undefined1 *)(param_2 + 0xbc) = 0;
    *(undefined1 *)(param_2 + 199) = 0;
    *(undefined1 *)(param_2 + 0xdd) = 0;
    if (*(char *)(param_2 + 0x1c) == '\x01') {
      uVar1 = *(undefined2 *)(param_1 + 0xce);
      FUN_800d7698(uVar1,param_2 + 0xbc);
      *(undefined2 *)(param_2 + 0x1e) = uVar1;
      *(int *)(param_2 + 0x20) = param_2 + 0xbc;
      FUN_805e4eb0(param_2 + 0x24,&DAT_80967216,6);
    }
    iVar2 = FUN_805e4e60(param_2 + 0x44,&DAT_806b1850,6);
    if (iVar2 == 0) {
      FUN_805e4eb0(param_2 + 0x44,param_2 + 6,6);
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      *(undefined **)(param_2 + 0x18) = &DAT_80828530;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined **)(param_2 + 0x14) = &DAT_80828534;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      *(undefined **)(param_2 + 0x10) = &DAT_80828538;
    }
    if (*(int *)(param_2 + 0x20) == 0) {
      *(undefined **)(param_2 + 0x20) = &DAT_8082853c;
    }
    *(uint *)(param_2 + 0x4c) = (uint)*(ushort *)(param_1 + 0xce);
    uVar4 = 1;
  }
  return uVar4;
}


/* 0x80315600 */

void FUN_80315600(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [16];

  FUN_80316618(auStack_20);
  iVar1 = FUN_800ef550(&DAT_80828334);
  while (iVar1 != 0) {
    iVar2 = FUN_800ef568(&DAT_80828334,iVar1);
    FUN_80316bd4(iVar1,0,auStack_20);
    iVar1 = iVar2;
  }
  FUN_80316630(auStack_20);
  FUN_8031635c();
  return;
}


/* 0x80315690 */

void FUN_80315690(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  piVar3 = piVar4;
  while( true ) {
    iVar2 = *piVar3;
    piVar3 = piVar3 + 1;
    if (iVar2 == 0) break;
    FUN_8031570c();
  }
  *param_1 = (int)piVar4;
  return;
}


/* 0x8031570c */

void FUN_8031570c(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_158 [68];
  undefined1 auStack_114 [10];
  undefined2 local_10a;
  int local_108;
  undefined1 auStack_28 [8];

  bVar2 = false;
  iVar7 = 0;
  bVar1 = true;
  FUN_80621c94(DAT_80828318,0xffffffff);
  DAT_80828390 = DAT_80828390 + 1;
  iVar3 = FUN_803152f0(param_1,auStack_158,0);
  if (iVar3 == 0) {
    DAT_80828394 = DAT_80828394 + 1;
    FUN_800e8ac4();
  }
  else if (*(short *)(param_1 + 0xf0) == DAT_80828498) {
    if (DAT_80828300 == 0) {
      DAT_8082839c = DAT_8082839c + 1;
      FUN_800abe70(param_1);
    }
    else {
      FUN_805e4eb0(auStack_28,&DAT_80967216,6);
      iVar3 = FUN_805e4e60(auStack_114,auStack_28,6);
      if (iVar3 == 0) {
        FUN_800e8ac4(param_1);
      }
      else {
        iVar3 = FUN_800ef550(&DAT_80828334);
        do {
          iVar5 = iVar3;
          iVar3 = iVar5;
          if (iVar5 == 0) goto LAB_803158c8;
          iVar3 = FUN_800ef568(&DAT_80828334,iVar5);
          iVar4 = FUN_805e4e60(auStack_114,iVar5 + 0x44,6);
          if (iVar4 < 0) {
            iVar3 = iVar5;
            goto LAB_803158c8;
          }
        } while (iVar4 != 0);
        iVar4 = FUN_80315a94(iVar5,auStack_158);
        if (iVar4 == 0) {
          FUN_80316bd4(iVar5,local_10a,0);
          bVar1 = *(int *)(iVar5 + 0x50) != local_108;
          iVar7 = 1;
          if (bVar1) {
            DAT_808283ac = DAT_808283ac + 1;
          }
        }
        else {
          *(undefined4 *)(iVar5 + 0x5c) = 0;
          bVar2 = true;
          bVar1 = false;
        }
LAB_803158c8:
        if (bVar2) {
          DAT_808283a0 = DAT_808283a0 + 1;
        }
        else {
          piVar6 = &DAT_808283a8;
          if (iVar7 != 0) {
            piVar6 = &DAT_808283a4;
          }
          *piVar6 = *piVar6 + 1;
          iVar5 = FUN_803168ec(auStack_158);
          if (iVar5 != 0) {
            DAT_80828330 = DAT_80828330 + 1;
            if (iVar3 == 0) {
              FUN_800ef498(&DAT_80828334,iVar5);
            }
            else {
              FUN_800ef5fc(&DAT_80828334,iVar3,iVar5);
            }
            FUN_80316210(*(uint *)(iVar5 + 0x4c) & 0xffff);
            FUN_80316e48(iVar5,iVar7);
          }
          if (100 < DAT_80828330) {
            DAT_808283b8 = DAT_808283b8 + 1;
            FUN_8031600c();
          }
        }
        iVar3 = FUN_800e8f04();
        if (iVar3 == 0) {
          DAT_808283b4 = DAT_808283b4 + 1;
        }
        else {
          FUN_8031635c();
          *(undefined4 *)(iVar3 + 200) = *(undefined4 *)(param_1 + 200);
          *(undefined4 *)(iVar3 + 0xdc) = 0x10;
          iVar7 = FUN_803152f0(iVar3,auStack_158,1);
          if (iVar7 == 0) {
            DAT_808283b4 = DAT_808283b4 + 1;
            FUN_800e8ac4(iVar3);
          }
          else {
            DAT_808283b0 = DAT_808283b0 + 1;
            FUN_80315c70(iVar3,*(undefined2 *)(param_1 + 0xce));
          }
        }
        FUN_800e8ac4(param_1);
        if (bVar1) {
          FUN_80316c9c();
        }
      }
    }
  }
  else {
    DAT_80828398 = DAT_80828398 + 1;
    FUN_800abe70(param_1);
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80315a94 */

undefined4 FUN_80315a94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_803261f0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10));
  if ((((iVar1 != 0) &&
       (iVar1 = FUN_803261f0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
       iVar1 != 0)) &&
      (iVar1 = FUN_803261f0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
      iVar1 != 0)) && (*(uint *)(param_1 + 0x1c) == (uint)*(byte *)(param_2 + 0x1c))) {
    iVar1 = FUN_803261f0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20));
    if (iVar1 != 0) {
      iVar1 = FUN_805e4e60(param_1 + 0x24,param_2 + 0x24,6);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = FUN_805e4e60(param_1 + 0x2a,param_2 + 0x2a,6);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = FUN_80326210(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0x34));
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x30)) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x38) != (uint)*(ushort *)(param_2 + 0x38)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) {
        return 0;
      }
      iVar1 = FUN_805e4e60(param_1 + 0x44,param_2 + 0x44,6);
      if (iVar1 != 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) {
        return 0;
      }
      iVar1 = 0x10;
      iVar3 = 0xae;
      do {
        iVar2 = FUN_805e4e60(param_2 + iVar3,&DAT_806b1850,6);
        if (iVar2 != 0) break;
        iVar1 = iVar1 + -1;
        iVar3 = iVar3 + -6;
      } while (iVar1 != 0);
      if (*(int *)(param_1 + 0x54) != iVar1) {
        return 0;
      }
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = FUN_806046d0(*(undefined4 *)(param_1 + 0x58),param_2 + 0x54,iVar1 * 6);
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}


/* 0x80315c70 */

void FUN_80315c70(undefined4 param_1,short param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_800acd0c(DAT_80828498);
    FUN_800abc48(param_1,DAT_80828498,uVar1,2);
  }
  else {
    uVar1 = FUN_800acd0c(DAT_80828498);
    FUN_800abbf8(param_1,DAT_80828498,uVar1,param_2,2,0);
  }
  return;
}


/* 0x80315d10 */

void FUN_80315d10(short param_1)

{
  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
    DAT_8082835c = DAT_8082835c + 1;
    if ((param_1 == DAT_80828498) && (DAT_80828300 != 0)) {
      DAT_8082833c = DAT_8082833c + 1;
      FUN_80316c9c();
    }
    FUN_80621a38(DAT_80828318);
  }
  return;
}


/* 0x80315da0 */

void FUN_80315da0(short param_1,undefined2 param_2)

{
  undefined1 auStack_20 [16];

  FUN_80621c94(DAT_80828318,0xffffffff);
  DAT_80828360 = DAT_80828360 + 1;
  if (param_1 == DAT_80828498) {
    FUN_80316618(auStack_20);
    FUN_80316854(param_2,auStack_20);
    FUN_80316630(auStack_20);
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80315e2c */

void FUN_80315e2c(short param_1,int param_2,undefined4 param_3)

{
  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
    DAT_80828358 = DAT_80828358 + 1;
    if (param_1 == DAT_80828498) {
      if (param_2 == 0) {
        DAT_80828314 = 0;
      }
      else {
        DAT_80828314 = param_3;
      }
      FUN_80316c9c();
    }
    FUN_80621a38(DAT_80828318);
  }
  return;
}


/* 0x80315ec8 */

undefined4 FUN_80315ec8(void)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  DAT_80828364 = DAT_80828364 + 1;
  FUN_80621a38(DAT_80828318);
  return DAT_80828314;
}


/* 0x80315f14 */

int FUN_80315f14(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_80621c94(DAT_80828318,0xffffffff);
  iVar4 = 0;
  DAT_8082836c = DAT_8082836c + 1;
  iVar2 = FUN_800ef550(&DAT_80828334);
  bVar1 = true;
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_805e4e60(param_1,iVar2 + 0x44,6);
      if (iVar3 == 0) {
        if (param_2 != 0) {
          FUN_8031616c(param_2,iVar2,0);
        }
        iVar4 = 1;
        break;
      }
      iVar2 = FUN_800ef568(&DAT_80828334,iVar2);
    } while (iVar2 != 0);
    bVar1 = iVar4 == 0;
  }
  if ((bool)(bVar1 & param_2 != 0)) {
    FUN_803160e0(param_2,param_1);
  }
  FUN_80621a38(DAT_80828318);
  return iVar4;
}


/* 0x8031600c */

void FUN_8031600c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  iVar3 = 0;
  FUN_80621c94(DAT_80828318,0xffffffff);
  for (iVar1 = FUN_800ef550(&DAT_80828334); iVar1 != 0; iVar1 = FUN_800ef568(&DAT_80828334,iVar1)) {
    if (((iVar3 == 0) || (*(int *)(iVar3 + 0x1c) < *(int *)(iVar1 + 0x1c))) &&
       (iVar2 = FUN_803229f8(iVar1 + 0x44), iVar2 == 0)) {
      iVar3 = iVar1;
    }
  }
  if (iVar3 != 0) {
    FUN_80316618(auStack_20);
    FUN_80316bd4(iVar3,0,auStack_20);
    FUN_80316630(auStack_20);
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x803160e0 */

void FUN_803160e0(undefined4 *param_1,undefined *param_2)

{
  param_1[1] = 0;
  *param_1 = 0;
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_806b1850;
  }
  FUN_805e4eb0(param_1 + 2,param_2,6);
  FUN_805e4eb0((int)param_1 + 0xe,&DAT_806b1850,6);
  param_1[5] = 0;
  FUN_805e4eb0(param_1 + 6,&DAT_806b1850,6);
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  return;
}


/* 0x8031616c */

void FUN_8031616c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 1;
  FUN_805e4eb0(param_1 + 2,param_2 + 0x44,6);
  FUN_805e4eb0((int)param_1 + 0xe,param_2 + 8,6);
  param_1[5] = *(undefined4 *)(param_2 + 0x30);
  FUN_805e4eb0(param_1 + 6,param_2 + 0x2a,6);
  param_1[8] = *(undefined4 *)(param_2 + 0x3c);
  param_1[9] = *(undefined4 *)(param_2 + 0x40);
  FUN_80326410(param_1 + 10,*(undefined4 *)(param_2 + 0x18));
  FUN_80326248((int)param_1 + 0x5b,*(undefined4 *)(param_2 + 0x10));
  return;
}


/* 0x80316210 */

void FUN_80316210(uint param_1)

{
  uint uVar1;

  FUN_80621c94(DAT_80828318,0xffffffff);
  uVar1 = param_1 & 0xffff;
  if (uVar1 == 0 || 0x60 < uVar1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (&DAT_808284a4)[uVar1 - 1 >> 5] & 1 << (uVar1 - 1 & 0x1f);
  }
  param_1 = param_1 & 0xffff;
  if (uVar1 == 0) {
    if (param_1 != 0 && param_1 < 0x61) {
      (&DAT_808284a4)[param_1 - 1 >> 5] =
           (&DAT_808284a4)[param_1 - 1 >> 5] | 1 << (param_1 - 1 & 0x1f);
    }
    DAT_808284b0 = 1;
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80316310 */

void FUN_80316310(void)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  DAT_808284b4 = 1;
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x8031635c */

/* WARNING: Removing unreachable block (ram,0x80316434) */

void FUN_8031635c(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint local_28 [6];

  FUN_80621c94(DAT_80828318,0xffffffff);
  uVar5 = 0;
  if (DAT_808284b4 != 0) {
    puVar4 = local_28;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    for (iVar2 = FUN_800ef550(&DAT_80828334); iVar2 != 0; iVar2 = FUN_800ef568(&DAT_80828334,iVar2))
    {
      uVar5 = *(uint *)(iVar2 + 0x4c);
      if (uVar5 != 0 && uVar5 < 0x61) {
        local_28[uVar5 - 1 >> 5] = local_28[uVar5 - 1 >> 5] | 1 << (uVar5 - 1 & 0x1f);
      }
    }
    puVar4 = local_28;
    uVar5 = 0;
    puVar6 = &DAT_808284a4;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      if (*puVar4 != uVar3) {
        bVar1 = false;
        goto LAB_80316474;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    bVar1 = true;
LAB_80316474:
    uVar5 = 0;
    if (!bVar1) {
      puVar6 = &DAT_808284a4;
      puVar4 = local_28;
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 + 1;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 3);
      DAT_808284b0 = 1;
    }
    DAT_808284b4 = 0;
  }
  if (DAT_808284b0 != 0) {
    DAT_808284b0 = 0;
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x803164f4 */

void FUN_803164f4(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  if (*param_1 == 0) {
    iVar1 = FUN_800e8c14(0);
    *param_1 = iVar1;
    if (*param_1 != 0) {
      *(undefined4 *)(*param_1 + 0x38) = 0x2310002;
      FUN_800ecd04(*param_1,3);
      iVar1 = FUN_800ecd24(*param_1,1,0x14);
      param_1[1] = iVar1;
      iVar1 = FUN_800ecd24(*param_1,2,0x3c);
      param_1[2] = iVar1;
      iVar1 = FUN_800ecd24(*param_1,3,4);
      param_1[3] = iVar1;
      *(undefined4 *)param_1[3] = 0;
    }
  }
  if (*param_1 != 0) {
    puVar2 = (undefined2 *)param_1[1];
    param_1[1] = (int)(puVar2 + 1);
    *puVar2 = param_3;
    FUN_805e4eb0(param_1[2],param_2,6);
    param_1[2] = param_1[2] + 6;
    *(int *)param_1[3] = *(int *)param_1[3] + 1;
    if (*(int *)param_1[3] == 10) {
      FUN_80316630(param_1);
    }
  }
  return;
}


/* 0x80316618 */

void FUN_80316618(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


/* 0x80316630 */

void FUN_80316630(int *param_1)

{
  if (*param_1 != 0) {
    DAT_80828388 = DAT_80828388 + 1;
    FUN_800f067c(DAT_80828320,*param_1,0xffffffff);
    FUN_80316618(param_1);
  }
  return;
}


/* 0x803166a0 */

byte FUN_803166a0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;

  FUN_805e4eb0(param_1,&DAT_8082830c,6);
  FUN_805e4eb0(param_1 + 6,(uint)DAT_80828498 * 6 + -0x7f698df0,6);
  puVar4 = PTR_s_Y_11_52_806455ec_0xe_80645604;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 0x10) = param_1 + 199;
  *(undefined **)(param_1 + 0x14) = puVar4;
  *(int *)(param_1 + 0x18) = param_1 + 0xf7;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_805e4eb0(param_1 + 0x24,&DAT_806b1850,6);
  FUN_805e4eb0(param_1 + 0x2a,&DAT_808283e0,6);
  *(undefined4 *)(param_1 + 0x30) = DAT_80828314;
  *(int *)(param_1 + 0x34) = param_1 + 0xdd;
  *(undefined2 *)(param_1 + 0x38) = DAT_80828304._2_2_;
  *(undefined4 *)(param_1 + 0x3c) = DAT_808283d8;
  uVar2 = 0;
  if (DAT_808283dc != 0) {
    uVar2 = (uint)(DAT_80828494 == 0);
  }
  *(uint *)(param_1 + 0x40) = uVar2;
  iVar5 = 0;
  FUN_805e4eb0(param_1 + 0x44,&DAT_80967216,6);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  puVar4 = &DAT_80828400;
  iVar3 = 0x54;
  *(undefined4 *)(param_1 + 0x50) = DAT_8082833c;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  do {
    FUN_805e4eb0(param_1 + iVar3,puVar4,6);
    puVar4 = puVar4 + 6;
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 6;
  } while (iVar5 < 0x10);
  *(undefined1 *)(param_1 + 0xbc) = 0;
  FUN_80326248(param_1 + 199,0);
  FUN_8032649c(param_1 + 0xdd,&DAT_808283e6,0xffffffff);
  bVar1 = DAT_80828460 != '\0';
  FUN_80326410(param_1 + 0xf7,&DAT_80828460);
  return -bVar1 & 1;
}


/* 0x80316854 */

void FUN_80316854(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(&DAT_80828334);
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_800ef568(&DAT_80828334,iVar1);
      if (*(uint *)(iVar1 + 0x4c) == (param_1 & 0xffff)) {
        FUN_80316bd4(iVar1,0,param_2);
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  FUN_8031635c();
  return;
}


/* 0x803168ec */

undefined4 * FUN_803168ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  iVar12 = 0x10;
  iVar8 = 0xae;
  do {
    iVar1 = FUN_805e4e60(param_1 + iVar8,&DAT_806b1850,6);
    if (iVar1 != 0) break;
    iVar12 = iVar12 + -1;
    iVar8 = iVar8 + -6;
  } while (iVar12 != 0);
  iVar8 = FUN_805e5490(*(undefined4 *)(param_1 + 0x10));
  iVar1 = FUN_805e5490(*(undefined4 *)(param_1 + 0x14));
  iVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 0x18));
  iVar3 = FUN_805e5490(*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_805e5490(*(undefined4 *)(param_1 + 0x34));
  }
  if (iVar12 == 0) {
    iVar5 = iVar8 + iVar1 + 0x61;
  }
  else {
    iVar5 = iVar12 * 6 + iVar8 + iVar1 + 0x61;
  }
  iVar5 = iVar3 + iVar5 + iVar2;
  iVar7 = iVar5 + 3;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar7 = iVar5 + 4 + iVar4;
  }
  puVar6 = (undefined4 *)FUN_805f84d4(iVar7);
  if (puVar6 != (undefined4 *)0x0) {
    puVar9 = puVar6 + 0x18;
    if (iVar12 == 0) {
      puVar11 = (undefined4 *)0x0;
      puVar10 = puVar9;
    }
    else {
      puVar10 = (undefined4 *)((int)puVar9 + iVar12 * 6);
      puVar11 = puVar9;
    }
    *puVar6 = 0;
    puVar6[1] = 0;
    FUN_805e4eb0(puVar6 + 2,param_1 + 6,6);
    puVar6[4] = puVar10;
    FUN_805e52d0(puVar10,*(undefined4 *)(param_1 + 0x10));
    iVar8 = (int)puVar10 + iVar8 + 1;
    puVar6[5] = iVar8;
    FUN_805e52d0(iVar8,*(undefined4 *)(param_1 + 0x14));
    iVar8 = iVar8 + iVar1 + 1;
    puVar6[6] = iVar8;
    FUN_805e52d0(iVar8,*(undefined4 *)(param_1 + 0x18));
    iVar8 = iVar8 + iVar2 + 1;
    puVar6[7] = (uint)*(byte *)(param_1 + 0x1c);
    puVar6[8] = iVar8;
    FUN_805e52d0(iVar8,*(undefined4 *)(param_1 + 0x20));
    iVar8 = iVar8 + iVar3 + 1;
    FUN_805e4eb0(puVar6 + 9,param_1 + 0x24,6);
    FUN_805e4eb0((int)puVar6 + 0x2a,param_1 + 0x2a,6);
    puVar6[0xc] = *(undefined4 *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x34) == 0) {
      puVar6[0xd] = 0;
    }
    else {
      puVar6[0xd] = iVar8;
      FUN_805e52d0(iVar8,*(undefined4 *)(param_1 + 0x34));
    }
    puVar6[0xe] = (uint)*(ushort *)(param_1 + 0x38);
    puVar6[0xf] = *(undefined4 *)(param_1 + 0x3c);
    puVar6[0x10] = *(undefined4 *)(param_1 + 0x40);
    FUN_805e4eb0(puVar6 + 0x11,param_1 + 0x44,6);
    puVar6[0x13] = *(undefined4 *)(param_1 + 0x4c);
    puVar6[0x14] = *(undefined4 *)(param_1 + 0x50);
    puVar6[0x15] = iVar12;
    puVar6[0x16] = puVar11;
    if ((puVar11 != (undefined4 *)0x0) && (iVar8 = 0, 0 < iVar12)) {
      iVar1 = 0x54;
      do {
        FUN_805e4eb0(puVar11,param_1 + iVar1,6);
        iVar1 = iVar1 + 6;
        iVar8 = iVar8 + 1;
        puVar11 = (undefined4 *)((int)puVar11 + 6);
      } while (iVar8 < iVar12);
    }
    puVar6[0x17] = 0;
    if (DAT_8082849c == 0) {
      DAT_8082849c = -1;
    }
  }
  return puVar6;
}


/* 0x80316bd4 */

void FUN_80316bd4(int param_1,uint param_2,int param_3)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  if (*(uint *)(param_1 + 0x4c) != (param_2 & 0xffff)) {
    FUN_80316310(*(uint *)(param_1 + 0x4c) & 0xffff);
  }
  FUN_800ef598(&DAT_80828334,param_1);
  DAT_80828330 = DAT_80828330 + -1;
  if (param_3 != 0) {
    FUN_803164f4(param_3,param_1 + 0x44,*(uint *)(param_1 + 0x4c) & 0xffff);
  }
  FUN_805f84f8(param_1);
  if (DAT_8082849c == 0) {
    DAT_8082849c = -1;
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80316c9c */

void FUN_80316c9c(void)

{
  FUN_80621c94(DAT_80828318,0xffffffff);
  if ((DAT_8082832c != 0) && (DAT_8082832c = DAT_8082832c % 5, DAT_8082832c == 0)) {
    DAT_8082832c = 5;
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80316d24 */

bool FUN_80316d24(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  FUN_80621c94(DAT_80828318,0xffffffff);
  DAT_80828368 = DAT_80828368 + 1;
  uVar1 = FUN_800ef550(&DAT_80828334);
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_805e4e60(uVar1 + 0x2a,&DAT_806b1850,6);
      if ((iVar2 == 0) && (*(int *)(uVar1 + 0x3c) != 0)) {
        iVar2 = FUN_805e4e60(uVar1 + 0x44,param_1,6);
        if (iVar2 == 0) break;
        if (0 < iVar2) {
          uVar1 = uVar1 & -(uint)(param_3 == 0xa1);
          break;
        }
      }
      uVar1 = FUN_800ef568(&DAT_80828334,uVar1);
    } while (uVar1 != 0);
    if (uVar1 != 0) {
      FUN_8031616c(param_2,uVar1,0);
      goto LAB_80316e14;
    }
  }
  FUN_805e5050(param_2,0,0x94);
LAB_80316e14:
  FUN_80621a38(DAT_80828318);
  return uVar1 != 0;
}


/* 0x80316e48 */

void FUN_80316e48(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [152];

  FUN_80621c94(DAT_80828318,0xffffffff);
  FUN_8031616c(auStack_a8,param_1,param_2);
  iVar1 = FUN_800f0888(DAT_80828320);
  if ((iVar1 != 0) && (iVar1 = FUN_800e8c14(0), iVar1 != 0)) {
    if (param_2 == 0) {
      DAT_8082838c = DAT_8082838c + 1;
    }
    else {
      DAT_80828384 = DAT_80828384 + 1;
    }
    *(undefined4 *)(iVar1 + 0x38) = 0x2310001;
    FUN_800ecd04(iVar1,1);
    uVar2 = FUN_800ecd24(iVar1,1,0x94);
    FUN_8061fd60(auStack_a8,uVar2,0x94);
    FUN_800f067c(DAT_80828320,iVar1,0xffffffff);
  }
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x80316f50 */

int FUN_80316f50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = -1;
  if (DAT_8082849c != 0) {
    if ((param_1 == DAT_8082b9a8) || (param_1 == DAT_8082b9a8 + 1)) {
      DAT_8082849c = -1;
    }
    else {
      DAT_8082849c = 0;
      FUN_805e5050(&DAT_80828550,0,0x3458);
    }
  }
  if (DAT_8082859d == '\0') {
    DAT_8082849c = 0;
    FUN_803170f0();
  }
  iVar4 = iVar3;
  if (param_1 < 0x65) {
    iVar2 = param_1 * 0x86;
    iVar1 = param_1;
    do {
      iVar4 = iVar1;
      if (iVar4 < 1) {
        iVar2 = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = iVar4;
        if (*(char *)(iVar2 + -0x7f7d7ae9) != '\0') {
          FUN_805e52d0(param_2,s_discoverInit__Failed_to_create_D_808284b8 + iVar2 + 0x12);
          FUN_805e4eb0(param_2 + 0x80,iVar2 + -0x7f7d7ab6,6);
          FUN_805e52d0(param_2 + 0x1a,s_discoverInit__Failed_to_create_D_808284b8 + iVar2 + 0x2c);
          FUN_805e52d0(param_2 + 0x4d,iVar2 + -0x7f7d7ae9);
          break;
        }
      }
      iVar4 = iVar3;
      if (param_3 != 0xa1) break;
      iVar2 = iVar2 + 0x86;
      iVar1 = iVar5 + 1;
    } while (iVar5 + 1 < 0x65);
  }
  if (((DAT_8082849c != 0) && (param_1 == 0)) && (DAT_8082b9a8 == -1)) {
    DAT_8082849c = 0;
    FUN_805e5050(&DAT_80828550,0,0x3458);
  }
  DAT_8082b9a8 = iVar4;
  return iVar4;
}


/* 0x803170f0 */

void FUN_803170f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;

  iVar2 = FUN_803180fc();
  if (iVar2 != 0) {
    puVar5 = &DAT_80828550;
    iVar3 = *(int *)(iVar2 + 0x54);
    iVar1 = iVar2;
    while ((iVar3 != 10 && ((int)(puVar5 + 0x7f7d7ab0) * 0x7a44c6b >> 1 < 100))) {
      switch(*(undefined4 *)(iVar1 + 0x54)) {
      case 0:
        pcVar4 = s_Commander_Up_8082b9ac;
        break;
      case 1:
        pcVar4 = s_Commander_Down_8082b9d0;
        break;
      case 2:
        pcVar4 = s_Commander_Mismatch_8082b9bc;
        break;
      case 3:
        pcVar4 = s_Commander_Up_8082b9e0;
        break;
      case 4:
        pcVar4 = s_Member_Up_8082b9f0;
        break;
      case 5:
        pcVar4 = s_Member_Down_8082b9fc;
        break;
      case 6:
        pcVar4 = s_Mismatch_8082ba08;
        break;
      case 7:
        pcVar4 = s_Candidate_Auto_join_8082ba14;
        break;
      case 8:
        pcVar4 = s_Candidate_8082ba28;
        break;
      case 9:
        pcVar4 = s_Stacking_Disabled_8082ba34;
        break;
      case 10:
        pcVar4 = s_Unknown_8082ba48;
        break;
      default:
        pcVar4 = s_Unknown_8082ba50;
      }
      if (pcVar4 != (char *)0x0) {
        FUN_805e52d0(puVar5,iVar1);
        FUN_805e4eb0(puVar5 + 0x80,iVar1 + 0x1a,6);
        FUN_805e52d0(puVar5 + 0x1a,iVar1 + 0x20);
        FUN_805e52d0(puVar5 + 0x4d,pcVar4);
        puVar5 = puVar5 + 0x86;
      }
      iVar3 = *(int *)(iVar1 + 0xac);
      iVar1 = iVar1 + 0x58;
    }
    FUN_805f84f8(iVar2);
  }
  return;
}


/* 0x803172c0 */

void FUN_803172c0(undefined4 param_1)

{
  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
  }
  DAT_80828494 = param_1;
  if (DAT_80828318 != 0) {
    FUN_80316c9c();
    FUN_80621a38(DAT_80828318);
  }
  return;
}


/* 0x80317328 */

void FUN_80317328(short param_1,int param_2)

{
  short sVar1;

  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
  }
  sVar1 = DAT_80828498;
  DAT_80828498 = param_1;
  if (param_2 != 2) {
    DAT_80828314 = FUN_8021ed28(param_1);
  }
  if (DAT_80828318 == 0) {
    return;
  }
  if (DAT_80828300 != 0 && sVar1 != 0) {
    if (sVar1 == DAT_80828498) goto LAB_803173e0;
    FUN_80309b88(&DAT_8082830c,sVar1);
    FUN_803092f0(&DAT_8082830c,DAT_80828498,1,0);
  }
  if (sVar1 != DAT_80828498) {
    FUN_80315600();
  }
LAB_803173e0:
  if ((DAT_80828300 != 0) && (sVar1 != DAT_80828498)) {
    DAT_8082832c = 1;
    DAT_8082833c = DAT_8082833c + 1;
  }
  FUN_80316c9c();
  FUN_80621a38(DAT_80828318);
  return;
}


/* 0x8031744c */

void FUN_8031744c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
  }
  DAT_808283d8 = param_1;
  DAT_808283dc = param_2;
  FUN_805e4eb0(&DAT_808283e0,param_3,6);
  FUN_8032649c(&DAT_808283e6,param_4,0xffffffff);
  iVar2 = 0;
  puVar1 = &DAT_80828400;
  do {
    FUN_805e4eb0(puVar1,param_5,6);
    param_5 = param_5 + 6;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (iVar2 < 0x10);
  if (DAT_8082849c == 0) {
    DAT_8082849c = -1;
  }
  if (DAT_80828318 != 0) {
    FUN_80316c9c();
    FUN_80621a38(DAT_80828318);
  }
  return;
}


/* 0x80317544 */

void FUN_80317544(undefined4 param_1)

{
  if (DAT_80828318 != 0) {
    FUN_80621c94(DAT_80828318,0xffffffff);
  }
  FUN_80326410(&DAT_80828460,param_1);
  if (DAT_80828318 != 0) {
    FUN_80316c9c();
    FUN_80621a38(DAT_80828318);
  }
  return;
}


/* 0x803175c0 */

undefined4 *
FUN_803175c0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;

  if (*param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f84d4(0x28);
    if (puVar1 == (undefined4 *)0x0) {
      *param_1 = (int)s_out_of_memory_8082ba60;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      if (param_3 == 0) {
        FUN_800ef498(param_2,puVar1);
      }
      else {
        FUN_800ef5fc(param_2,param_3,puVar1);
      }
      puVar1[2] = 1;
      puVar1[3] = param_4;
      FUN_805e4eb0(puVar1 + 4,param_5,6);
      FUN_800ef0e0(puVar1 + 6);
      FUN_800ef0e0(puVar1 + 8);
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


/* 0x803176a8 */

undefined4 *
FUN_803176a8(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;

  if (*param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f84d4(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      *param_1 = (int)s_out_of_memory_8082ba70;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      if (param_3 == 0) {
        FUN_800ef498(param_2,puVar1);
      }
      else {
        FUN_800ef5fc(param_2,param_3,puVar1);
      }
      puVar1[2] = param_4;
      puVar1[3] = param_5;
      FUN_805e4eb0(puVar1 + 4,param_6,6);
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


/* 0x80317788 */

void FUN_80317788(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(param_2);
  if (iVar1 != 0) {
    do {
      iVar2 = -1;
      if ((*(uint *)(iVar1 + 8) <= param_3) && (iVar2 = 1, param_3 <= *(uint *)(iVar1 + 8))) {
        iVar2 = FUN_805e4e60(param_5,iVar1 + 0x10,6);
      }
    } while ((0 < iVar2) && (iVar1 = FUN_800ef568(param_2,iVar1), iVar1 != 0));
  }
  FUN_803176a8(param_1,param_2,iVar1,param_3,param_4,param_5);
  return;
}


/* 0x80317860 */

void FUN_80317860(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_3 == 0) {
    bVar1 = true;
    iVar6 = 9;
  }
  else {
    iVar5 = FUN_805e4e60(param_8,&DAT_806b1850,6);
    bVar1 = false;
    if (iVar5 == 0) {
      bVar1 = true;
      iVar6 = 8;
      if (param_4 != 0) {
        iVar6 = 7;
      }
    }
    else {
      iVar5 = FUN_805e4e60(param_6,param_8,6);
      iVar6 = 4;
      if (iVar5 == 0) {
        iVar6 = 3;
      }
    }
  }
  if (param_2 == 1) {
    if (bVar1) {
      FUN_80317788(param_1,param_1 + 0xc,iVar6,param_5,param_6);
    }
    else {
      iVar5 = 0;
      for (iVar4 = FUN_800ef550(param_1 + 4); iVar4 != 0; iVar4 = FUN_800ef568(param_1 + 4,iVar4)) {
        iVar5 = thunk_FUN_805e5124(param_7,*(undefined4 *)(iVar4 + 0xc));
        if (iVar5 == 0) {
          iVar5 = FUN_805e4e60(param_8,iVar4 + 0x10,6);
        }
        if (iVar5 < 1) break;
      }
      if (iVar4 == 0 || iVar5 != 0) {
        iVar4 = FUN_803175c0(param_1,param_1 + 4,iVar4,param_7,param_8);
      }
      if (iVar4 != 0 && iVar6 == 3) {
        *(undefined4 *)(iVar4 + 8) = 0;
        FUN_803176a8(param_1,iVar4 + 0x18,0,3,param_5,param_6);
        iVar5 = 0;
        if (0 < param_9) {
          do {
            iVar6 = FUN_805e4e60(param_10,&DAT_806b1850,6);
            if (iVar6 != 0) {
              FUN_803176a8(param_1,iVar4 + 0x18,0,5,&DAT_8082ba80,param_10);
            }
            iVar5 = iVar5 + 1;
            param_10 = param_10 + 6;
          } while (iVar5 < param_9);
        }
      }
    }
  }
  else {
    iVar5 = FUN_800ef550(param_1 + 4);
    if (iVar5 != 0) {
      do {
        iVar6 = FUN_805e4e60(param_6,iVar5 + 0x10,6);
        if ((iVar6 == 0) && (*(int *)(iVar5 + 8) == 1)) {
          *(undefined4 *)(iVar5 + 8) = 2;
        }
        bVar1 = false;
        iVar6 = FUN_805e4e60(param_8,iVar5 + 0x10,6);
        bVar3 = false;
        if (iVar6 == 0) {
          iVar6 = FUN_803261f0(param_7,*(undefined4 *)(iVar5 + 0xc));
          bVar1 = iVar6 != 0;
        }
        iVar6 = FUN_800ef550(iVar5 + 0x18);
        bVar2 = true;
        if (iVar6 != 0) {
          do {
            iVar4 = FUN_805e4e60(param_6,iVar6 + 0x10,6);
            if ((iVar4 == 0) && (bVar3 = true, *(int *)(iVar6 + 8) != 3)) {
              if (bVar1) {
                *(undefined4 *)(iVar6 + 8) = 4;
                *(undefined4 *)(iVar6 + 0xc) = param_5;
              }
              else {
                *(undefined4 *)(iVar6 + 8) = 6;
              }
            }
            iVar6 = FUN_800ef568(iVar5 + 0x18,iVar6);
          } while (iVar6 != 0);
          bVar2 = !bVar3;
        }
        if ((bool)(bVar1 & bVar2)) {
          FUN_80317788(param_1,iVar5 + 0x20,-(*(int *)(iVar5 + 8) == 0) & 6U | 4,param_5,param_6);
        }
        iVar5 = FUN_800ef568(param_1 + 4,iVar5);
      } while (iVar5 != 0);
    }
  }
  return;
}


/* 0x80317bbc */

int FUN_80317bbc(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    while (iVar1 = FUN_800ef568(param_1,iVar1), iVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}


/* 0x80317c14 */

int FUN_80317c14(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  for (iVar1 = FUN_800ef550(param_1 + 4); iVar1 != 0; iVar1 = FUN_800ef568(param_1 + 4,iVar1)) {
    if (*(int *)(iVar1 + 8) == 0) {
      iVar2 = FUN_80317bbc(iVar1 + 0x18);
      iVar3 = iVar3 + iVar2;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    iVar2 = FUN_800ef550(iVar1 + 0x20);
    if (iVar2 != 0) {
      iVar2 = FUN_80317bbc(iVar1 + 0x20);
      iVar3 = iVar3 + iVar2;
    }
  }
  iVar1 = FUN_800ef550(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar1 = FUN_80317bbc(param_1 + 0xc);
    iVar3 = iVar3 + iVar1;
  }
  return iVar3 + 1;
}


/* 0x80317cd8 */

void FUN_80317cd8(undefined1 *param_1,int param_2,undefined *param_3,int param_4,undefined4 param_5)

{
  uint uVar1;

  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_805e5570(param_1,param_2,0x1a);
    uVar1 = FUN_805e5490(param_2);
    if (0x19 < uVar1) {
      FUN_805e52d0(param_1 + 0x15,&DAT_8082ba84);
    }
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_806b1850;
  }
  FUN_805e4eb0(param_1 + 0x1a,param_3,6);
  if (param_4 == 0) {
    param_1[0x20] = 0;
  }
  else {
    FUN_805e5570(param_1 + 0x20,param_4,0x33);
    uVar1 = FUN_805e5490(param_4);
    if (0x32 < uVar1) {
      FUN_805e52d0(param_1 + 0x4e,&DAT_8082ba8c);
    }
  }
  *(undefined4 *)(param_1 + 0x54) = param_5;
  return;
}


/* 0x80317dd0 */

void FUN_80317dd0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800ef550(param_2);
  while (iVar1 != 0) {
    if (param_4 == 0) {
      uVar2 = *(undefined4 *)(iVar1 + 8);
    }
    else {
      uVar2 = 6;
    }
    FUN_80317cd8(param_1,param_3,iVar1 + 0x10,*(undefined4 *)(iVar1 + 0xc),uVar2);
    iVar1 = FUN_800ef568(param_2,iVar1);
    param_1 = param_1 + 0x58;
    param_3 = 0;
  }
  return;
}


/* 0x80317e88 */

int FUN_80317e88(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  if (*param_1 == 0) {
    iVar1 = FUN_80317c14(param_1);
    iVar1 = FUN_805f84d4(iVar1 * 0x58);
    if (iVar1 == 0) {
      *param_1 = (int)s_out_of_memory_8082ba94;
      iVar1 = 0;
    }
    else {
      iVar2 = FUN_800ef550(param_1 + 1);
      iVar4 = iVar1;
      while (iVar2 != 0) {
        if (*(int *)(iVar2 + 8) == 0) {
          iVar3 = FUN_80317dd0(iVar4,iVar2 + 0x18,*(undefined4 *)(iVar2 + 0xc),0);
        }
        else {
          iVar3 = iVar4 + 0x58;
          FUN_80317cd8(iVar4,*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10,&DAT_8082baa4,
                       *(undefined4 *)(iVar2 + 8));
        }
        iVar4 = FUN_800ef550(iVar2 + 0x20);
        if (iVar4 != 0) {
          iVar3 = FUN_80317dd0(iVar3,iVar2 + 0x20,0,*(int *)(iVar2 + 8) == 2);
        }
        iVar2 = FUN_800ef568(param_1 + 1,iVar2);
        iVar4 = iVar3;
      }
      iVar2 = FUN_800ef550(param_1 + 3);
      if (iVar2 != 0) {
        iVar4 = FUN_80317dd0(iVar4,param_1 + 3,s_Others__8082baa8,0);
      }
      FUN_80317cd8(iVar4,&DAT_8082bab0,0,&DAT_8082bab4,10);
    }
  }
  return iVar1;
}


/* 0x80318014 */

void FUN_80318014(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550();
  while (iVar1 != 0) {
    iVar2 = FUN_800ef568(param_1,iVar1);
    FUN_805f84f8(iVar1);
    iVar1 = iVar2;
  }
  return;
}


/* 0x80318078 */

void FUN_80318078(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  *param_1 = 0;
  iVar1 = FUN_800ef550(param_1 + 1);
  while (iVar1 != 0) {
    iVar2 = FUN_800ef568(param_1 + 1,iVar1);
    FUN_80318014(iVar1 + 0x18);
    FUN_80318014(iVar1 + 0x20);
    FUN_805f84f8(iVar1);
    iVar1 = iVar2;
  }
  FUN_80318014(param_1 + 3);
  return;
}


/* 0x803180fc */

undefined4 FUN_803180fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_158;
  undefined1 auStack_154 [8];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [24];
  undefined4 local_128;
  undefined1 auStack_116 [10];
  undefined4 local_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 auStack_fc [16];
  undefined1 auStack_ec [220];

  FUN_80621c94(DAT_80828318,0xffffffff);
  iVar3 = 1;
  local_158 = 0;
  DAT_80828370 = DAT_80828370 + 1;
  FUN_800ef0e0(auStack_154);
  FUN_800ef0e0(auStack_14c);
  FUN_803166a0(auStack_140);
  do {
    FUN_80317860(&local_158,iVar3,local_104,local_100,local_128,auStack_fc,local_10c,auStack_116,
                 0x10,auStack_ec);
    for (iVar1 = FUN_800ef550(&DAT_80828334); iVar1 != 0; iVar1 = FUN_800ef568(&DAT_80828334,iVar1))
    {
      FUN_80317860(&local_158,iVar3,*(undefined4 *)(iVar1 + 0x3c),*(undefined4 *)(iVar1 + 0x40),
                   *(undefined4 *)(iVar1 + 0x18),iVar1 + 0x44,*(undefined4 *)(iVar1 + 0x34),
                   iVar1 + 0x2a,*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x58));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  FUN_80621a38(DAT_80828318);
  uVar2 = FUN_80317e88(&local_158);
  FUN_80318078(&local_158);
  return uVar2;
}


/* 0x8031825c */

void FUN_8031825c(void)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_28 [8];

  FUN_805e4eb0(auStack_28,&DAT_80967216,6);
  pcVar2 = (char *)FUN_803180fc();
  if (pcVar2 == (char *)0x0) {
    FUN_805f2918(s_error_building_stack_view_8082bc48);
  }
  else {
    FUN_805f2918(s__20s__13s__16s__9s_8082bab8,s_Stack_Name_8082bad0,s_Address_8082bae8,
                 s_System_Name_8082baf8,s_Status_8082bb0c);
    FUN_805f2918(s__20s__13s__16s__9s_8082bb18,s______________________8082bb30,
                 s_______________8082bb48,s__________________8082bb58,s___________8082bb6c);
    iVar4 = *(int *)(pcVar2 + 0x54);
    pcVar1 = pcVar2;
    while (iVar4 != 10) {
      iVar4 = FUN_805e4e60(auStack_28,pcVar1 + 0x1a,6);
      pcVar7 = (char *)0x0;
      switch(*(undefined4 *)(pcVar1 + 0x54)) {
      case 0:
        pcVar7 = s_Commander_Up_8082bb78;
        break;
      case 1:
        pcVar7 = s_Commander_Down_8082bb88;
        break;
      case 2:
        pcVar7 = s_Commander_Mismatch_8082bb98;
        break;
      case 3:
        pcVar7 = s_Commander_Up_8082bbac;
        break;
      case 4:
        pcVar7 = s_Member_Up_8082bbbc;
        break;
      case 5:
        pcVar7 = s_Member_Down_8082bbc8;
        break;
      case 6:
        pcVar7 = s_Mismatch_8082bbd4;
        break;
      case 7:
        pcVar7 = s_Candidate_Auto_join_8082bbe0;
        break;
      case 8:
        pcVar7 = s_Candidate_8082bbf4;
        break;
      case 9:
        pcVar7 = s_Stacking_Disabled_8082bc00;
      }
      if ((*pcVar1 != '\0') && (pcVar1 != pcVar2)) {
        FUN_805f2918(&DAT_8082bc14);
      }
      if (pcVar7 != (char *)0x0) {
        uVar3 = FUN_805e5490(pcVar1);
        pcVar8 = (char *)0x8082bc18;
        if (uVar3 < 0x14) {
          pcVar8 = pcVar1;
        }
        uVar3 = FUN_805e5490(pcVar1 + 0x20);
        pcVar6 = (char *)0x8082bc1c;
        if (uVar3 < 0x11) {
          pcVar6 = pcVar1 + 0x20;
        }
        puVar5 = (undefined *)0x8082bc44;
        if (iVar4 == 0) {
          puVar5 = &DAT_8082bc40;
        }
        FUN_805f2918(s___20s__s_06x__06x___16s__s_8082bc20,pcVar8,puVar5,
                     (uint)(byte)pcVar1[0x1c] |
                     (uint)(byte)pcVar1[0x1a] << 0x10 | (uint)(byte)pcVar1[0x1b] << 8,
                     (uint)(byte)pcVar1[0x1f] |
                     (uint)(byte)pcVar1[0x1d] << 0x10 | (uint)(byte)pcVar1[0x1e] << 8,pcVar6,pcVar7)
        ;
      }
      iVar4 = *(int *)(pcVar1 + 0xac);
      pcVar1 = pcVar1 + 0x58;
    }
    FUN_805f84f8(pcVar2);
  }
  return;
}


/* 0x80318530 */

void FUN_80318530(void)

{
  FUN_80621c94(DAT_8082bd38,0xffffffff);
  FUN_803197c8(0);
  DAT_8082bd34 = DAT_8082bd34 & 0xfffffffb;
  FUN_80621a38(DAT_8082bd38);
  return;
}


/* 0x80318584 */

int FUN_80318584(void)

{
  int iVar1;
  undefined1 auStack_18 [16];

  FUN_80621c94(DAT_8082bd38,0xffffffff);
  if ((DAT_8082bd34 & 2) == 0) {
    DAT_8082bd34 = DAT_8082bd34 | 2;
    FUN_80621a38(DAT_8082bd38);
    if ((DAT_8082bc90 == 0) ||
       (iVar1 = thunk_FUN_805e5124(DAT_8082bc90,s_Stack_8082bc70), iVar1 != 0)) {
      FUN_805f2cf0(auStack_18,&DAT_8082bc78,s_Stack_8082bc80,1);
      FUN_80318c10();
      iVar1 = FUN_803f5ea0(auStack_18,1,1);
      iVar1 = -(uint)(iVar1 == -1);
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    FUN_80621a38(DAT_8082bd38);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80318650 */

undefined4 FUN_80318650(void)

{
  undefined4 uVar1;
  undefined2 uVar2;

  FUN_80318cc0();
  uVar2 = DAT_8082bd3c;
  uVar1 = DAT_8082bd38;
  FUN_80604a5c(&DAT_8082bc90,0xb0);
  DAT_8082bd3c = uVar2;
  DAT_8082bd38 = uVar1;
  return 0;
}


/* 0x803186ac */

void FUN_803186ac(void)

{
  uint uVar1;

  FUN_80621c94(DAT_8082bd38,0xffffffff);
  if ((DAT_8082bd34 & 4) != 0) {
    FUN_80318530();
  }
  uVar1 = DAT_8082bd34 & 0xfffffffd;
  DAT_8082bd34 = uVar1;
  FUN_80318650();
  DAT_8082bd34 = uVar1;
  FUN_80621a38(DAT_8082bd38);
  return;
}


/* 0x80318720 */

undefined4 FUN_80318720(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803198cc();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    if ((DAT_8082bd34 & 4) != 0) {
      FUN_80318530();
    }
    iVar1 = FUN_80318584();
    if (iVar1 == 0) {
      FUN_80621c94(DAT_8082bd38,0xffffffff);
      DAT_8082bd30 = 0xffffffe0;
      DAT_8082bd34 = DAT_8082bd34 | 4;
      DAT_8082bd2c = param_1;
      FUN_80621a38(DAT_8082bd38);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x803187b8 */

int FUN_803187b8(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    if ((DAT_8082bd34 & 2) != 0) {
      FUN_80318e4c(0,0x80206919);
      FUN_803186ac();
      return 0;
    }
  }
  else if (((DAT_8082bd34 & 2) == 0) || (DAT_8082bd2c != param_1)) {
    iVar1 = FUN_80318720(param_1);
    if (iVar1 == 0) {
      FUN_80318e4c(param_1,0x8020690c);
      FUN_80319700(0);
      return 0;
    }
    return iVar1;
  }
  return 0;
}


/* 0x80318880 */

void FUN_80318880(void)

{
  undefined4 uVar1;

  FUN_80325f48(&DAT_8082bd38,9,s_stackIpInit__Failed_to_create_da_8082bd40,s_Stack_IP_Table_8082bd70
              );
  if (DAT_8082bd3c == 0) {
    DAT_8082bd3c = 1;
  }
  FUN_8031e2b4();
  FUN_800abff0(0x14,2,FUN_80318920);
  uVar1 = FUN_800f2fb0(0x8c);
  FUN_800efb20(s_StkIpCtrl_8082bd80,FUN_80319660,uVar1);
  FUN_80621a38(DAT_8082bd38);
  return;
}


/* 0x80318920 */

void FUN_80318920(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar4 = *piVar6;
  piVar5 = piVar6;
  while (iVar4 != 0) {
    piVar5 = piVar5 + 1;
    iVar2 = iVar4 + *(int *)(iVar4 + 0xbc);
    if ((((*(short *)(iVar4 + 0xf0) == DAT_8082bd3c) &&
         (iVar3 = FUN_803198cc(*(undefined4 *)(iVar2 + 0x2a)), iVar3 != 0)) &&
        (iVar3 = FUN_803198cc(*(undefined4 *)(iVar2 + 0x26)), iVar3 != 0)) &&
       (((DAT_8082bd34 & 2) != 0 && ((DAT_8082bd34 & 1) != 0)))) {
      *(int *)(iVar4 + 0xbc) = (iVar2 + 0x1a) - iVar4;
      *(uint *)(iVar4 + 0x34) = (uint)*(ushort *)(iVar2 + 0x1c) + *(int *)(iVar4 + 0xbc);
      FUN_80318a40();
    }
    else {
      FUN_800e8ac4(iVar4);
    }
    iVar4 = *piVar5;
  }
  *param_1 = (int)piVar6;
  return;
}


/* 0x80318a40 */

void FUN_80318a40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [32];

  iVar2 = param_1 + *(int *)(param_1 + 0xbc);
  FUN_805e4eb0(auStack_30,iVar2 + -0x1a,0x1a);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = FUN_803da848(iVar2,*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc),&DAT_8082bc90,4,
                         param_1 + 0x18,FUN_800e8ac4,param_1,0,0);
  }
  if (iVar1 == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    FUN_80319394(&DAT_8082bc90,auStack_30,iVar1);
  }
  return;
}


/* 0x80318b10 */

void FUN_80318b10(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x7c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 4);
      if (*(int *)(param_1 + 0x7c) == 0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    }
    iVar2 = FUN_800e8f04();
    if (iVar2 == 0) break;
    iVar1 = FUN_803da65c(iVar2 + 0x134,iVar1,0xffffffff);
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + iVar1;
    *(undefined4 *)(iVar2 + 0xe0) = 2;
    FUN_800abc48(iVar2,DAT_8082bd3c,0,2);
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  FUN_804001f0(iVar1);
  return;
}


/* 0x80318c10 */

void FUN_80318c10(void)

{
  FUN_805e4eb0(&DAT_8082bd24,(uint)DAT_8082bd3c * 6 + -0x7f698df0,6);
  DAT_8082bcaa = DAT_8082bcaa & 0xfebe;
  FUN_80319590(&DAT_8082bc90,1,s_Stack_8082bd90,FUN_80318ce8,FUN_80318d3c,FUN_803190c0,FUN_80318d20)
  ;
  DAT_8082bcf8 = FUN_80318b10;
  DAT_8082bca4 = 0x1061;
  return;
}


/* 0x80318cc0 */

void FUN_80318cc0(void)

{
  FUN_803dad84(&DAT_8082bc90);
  return;
}


/* 0x80318ce8 */

undefined4 FUN_80318ce8(void)

{
  if ((DAT_8082bd34 & 8) == 0) {
    DAT_8082bcaa = DAT_8082bcaa & 0xfebe | 0x40;
  }
  else {
    DAT_8082bcaa = DAT_8082bcaa & 0xfebe | 0x41;
  }
  return 0;
}


/* 0x80318d20 */

undefined4 FUN_80318d20(void)

{
  DAT_8082bcaa = DAT_8082bcaa & 0xfebe;
  return 0;
}


/* 0x80318d3c */

undefined4 FUN_80318d3c(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0x80206910) {
    if ((*(ushort *)(param_1 + 0x1a) & 0x100) == 0) {
      if ((*(ushort *)(param_1 + 0x1a) & 1) == 0) {
        FUN_80318d20((int)*(short *)(param_1 + 0x16));
        return 0x3e;
      }
      FUN_80318ce8();
      return 0;
    }
    uVar1 = 0x2d;
  }
  else if (param_2 < 0x80206911) {
    if (param_2 != 0x8020690c) {
      return 0x16;
    }
    *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 1;
    uVar1 = (**(code **)(param_1 + 0x60))((int)*(short *)(param_1 + 0x16));
  }
  else if (param_2 != 0xc0206911) {
    if (param_2 == 0xc0206921) {
      FUN_805e4eb0(param_3 + 0x12,&DAT_8082bd24,6);
      return 0;
    }
    uVar1 = 0x16;
  }
  return uVar1;
}


/* 0x80318e4c */

void FUN_80318e4c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_90 [16];
  undefined1 local_80;
  undefined1 local_7f;
  int local_7c;
  undefined1 auStack_70 [16];
  undefined1 local_60;
  undefined1 local_5f;
  int local_5c;
  undefined1 local_40;
  undefined1 local_3f;
  int local_3c;
  undefined1 auStack_30 [16];

  iVar1 = DAT_8082bd30;
  FUN_805f2cf0(auStack_30,&DAT_8082bd98,DAT_8082bc90,(int)DAT_8082bca6);
  iVar2 = FUN_803fb0cc(2,2,0);
  if (iVar2 < 0) {
    return;
  }
  FUN_805e5050(auStack_90,0,0x20);
  FUN_805e52d0(auStack_90,auStack_30);
  iVar3 = FUN_805f54a4(iVar2,0xc0206921,auStack_90);
  iVar5 = 0;
  if (iVar3 == 0) {
    iVar5 = local_7c;
  }
  iVar4 = FUN_805f54a4(iVar2,0xc0206925,auStack_90);
  iVar3 = 0;
  if (iVar4 == 0) {
    iVar3 = local_7c;
  }
  if (param_2 == 0x80206916) {
LAB_80318f64:
    if ((param_1 == iVar5) && (iVar1 == iVar3)) goto LAB_80319084;
  }
  else {
    if (param_2 < 0x80206917) {
      if (param_2 != 0x8020690c) goto LAB_80319084;
      goto LAB_80318f64;
    }
    if (param_2 != 0x80206919) goto LAB_80319084;
  }
  if (iVar5 != 0 || param_2 == 0x80206919) {
    FUN_805e5050(auStack_90,0,0x20);
    FUN_805e52d0(auStack_90,auStack_30);
    local_80 = 0x10;
    local_7f = 2;
    local_7c = param_1;
    if (param_2 == 0x8020690c || param_1 == 0) {
      local_7c = iVar5;
    }
    FUN_803e5ecc(local_7c);
    FUN_805f54a4(iVar2,0x80206919,auStack_90);
  }
  if (param_2 != 0x80206919 && param_1 != 0) {
    FUN_80604a5c(auStack_70,0x40);
    FUN_805e52d0(auStack_70,auStack_30);
    local_60 = 0x10;
    local_5f = 2;
    if (iVar1 != 0) {
      local_40 = 0x10;
      local_3f = 2;
      local_3c = iVar1;
    }
    local_5c = param_1;
    FUN_805f54a4(iVar2,0x8040691a,auStack_70);
  }
LAB_80319084:
  FUN_805f53c4(iVar2);
  return;
}


/* 0x803190c0 */

undefined4 FUN_803190c0(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_28 [8];

  iVar6 = *(int *)(param_2 + 0x18);
  uVar4 = *(undefined4 *)(param_3 + 4);
  if ((*(ushort *)((int)param_1 + 0x1a) & 0x41) == 0x41) {
    uVar5 = FUN_806161f4();
    param_1[0x16] = uVar5;
    if (*(char *)(param_3 + 1) == '\x02') {
      iVar2 = FUN_8031e644(uVar4,auStack_28);
      if (iVar2 == 0) {
        uVar5 = 0x41;
        FUN_805f2918(s__s_d_no_route_to_host_8082bda0,*param_1,(int)*(short *)((int)param_1 + 0x16))
        ;
      }
      else {
        if (*(int *)(param_2 + 8) - **(int **)(param_2 + 0x1c) < 0x1a) {
          param_2 = FUN_803ee308(param_2,0x1a,1);
        }
        else {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -0x1a;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x1a;
        }
        if ((param_2 != 0) && ((*(byte *)(param_2 + 0x11) & 2) != 0)) {
          *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 0x1a;
        }
        iVar2 = *(int *)(param_2 + 8);
        FUN_80604a5c(iVar2,0x1a);
        *(undefined1 *)(iVar2 + 0xe) = 0xf8;
        *(undefined1 *)(iVar2 + 0xf) = 0xf8;
        *(undefined1 *)(iVar2 + 0x10) = 3;
        *(undefined1 *)(iVar2 + 0x14) = 6;
        *(undefined1 *)(iVar2 + 0x15) = 0x23;
        *(undefined1 *)(iVar2 + 0x16) = 6;
        *(undefined1 *)(iVar2 + 0x17) = 0x23;
        *(undefined1 *)(iVar2 + 0x18) = 2;
        uVar3 = iVar6 + 0xcU & 0xffff;
        *(char *)(iVar2 + 0xc) = (char)(uVar3 >> 8);
        *(char *)(iVar2 + 0xd) = (char)uVar3;
        uVar1 = *(undefined2 *)(iVar2 + 0xc);
        *(char *)(iVar2 + 0xc) = (char)((ushort)uVar1 >> 8);
        *(char *)(iVar2 + 0xd) = (char)uVar1;
        FUN_8061fd60(auStack_28,iVar2,6);
        FUN_8061fd60(&DAT_8082bd24,iVar2 + 6,6);
        uVar4 = FUN_803f1cc8();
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
          FUN_803f1d20(uVar4);
          param_1[0x11] = param_1[0x11] + 0x1a + iVar6;
          return 0;
        }
        uVar5 = 0x37;
        param_1[0x23] = param_1[0x23] + 1;
        FUN_803f1d20(uVar4);
      }
    }
    else {
      uVar5 = 0x2f;
    }
  }
  else {
    uVar5 = 0x3e;
  }
  if (param_2 != 0) {
    FUN_804001f0(param_2);
  }
  return uVar5;
}


/* 0x80319394 */

void FUN_80319394(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((*(ushort *)(param_1 + 0x1a) & 1) == 0) {
    FUN_804001f0(param_3);
  }
  else {
    uVar1 = FUN_806161f4();
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x1a + *(int *)(param_3 + 0x18);
    FUN_803194ac(0x800,param_3,*(undefined4 *)(param_3 + 0x18));
  }
  return;
}


/* 0x80319410 */

void FUN_80319410(int param_1)

{
  int iVar1;
  int *piVar2;

  *(undefined1 *)(param_1 + 0x1c) = 0x35;
  *(undefined1 *)(param_1 + 0x1d) = 6;
  *(undefined1 *)(param_1 + 0x1e) = 0x1a;
  *(undefined4 *)(param_1 + 0x20) = 0x5d0;
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(char *)(iVar1 + 1) == '\x12')) break;
    piVar2 = (int *)piVar2[4];
  }
  *(undefined1 *)(iVar1 + 4) = 0x35;
  *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(param_1 + 0x1d);
  FUN_8061fd60(&DAT_8082bd24,iVar1 + *(byte *)(iVar1 + 5) + 8,6);
  return;
}


/* 0x803194ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803194ac(short param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0x800) {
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
    }
    else {
      _DAT_80ae40d0 = _DAT_80ae40d0 + 1;
      FUN_804001f0(param_2);
    }
    FUN_803f1d20(uVar1);
  }
  else {
    FUN_804001f0(param_2);
  }
  return;
}


/* 0x80319590 */

void FUN_80319590(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  FUN_80604a5c(param_1,0x94);
  *(undefined2 *)((int)param_1 + 0x16) = param_2;
  *param_1 = param_3;
  param_1[8] = 0x5d0;
  param_1[0x18] = param_4;
  param_1[0x1b] = param_5;
  param_1[0x19] = param_6;
  param_1[0x1c] = param_7;
  *(undefined2 *)((int)param_1 + 0x1a) = 0x80;
  FUN_803d6c5c(param_1);
  uVar1 = FUN_803f1c70();
  FUN_80319410(param_1);
  FUN_803f1d20(uVar1);
  return;
}


/* 0x80319660 */

undefined4 FUN_80319660(int param_1)

{
  uint *puVar1;

  if (param_1 != 0) {
    puVar1 = (uint *)FUN_800ece90(param_1,1);
    if (*puVar1 == (uint)DAT_8082bd3c) {
      if (*(int *)(param_1 + 0x38) == 0x210001) {
        FUN_80319700(1);
      }
      else if (*(int *)(param_1 + 0x38) == 0x210002) {
        FUN_803197c8(1);
      }
    }
    if (param_1 != 0) {
      FUN_800e8ac4(param_1);
    }
  }
  return 0;
}


/* 0x80319700 */

void FUN_80319700(int param_1)

{
  FUN_80621c94(DAT_8082bd38,0xffffffff);
  if (param_1 != 0) {
    DAT_8082bd34 = DAT_8082bd34 | 8;
  }
  if (((DAT_8082bd34 & 2) == 0) || ((param_1 == 0 && ((DAT_8082bd34 & 8) == 0)))) {
    FUN_80621a38(DAT_8082bd38);
  }
  else if ((DAT_8082bd34 & 1) == 0) {
    DAT_8082bd34 = DAT_8082bd34 | 1;
    FUN_80621a38(DAT_8082bd38);
    FUN_803d7784(&DAT_8082bc90);
  }
  else {
    FUN_80621a38(DAT_8082bd38);
  }
  return;
}


/* 0x803197c8 */

void FUN_803197c8(int param_1)

{
  FUN_80621c94(DAT_8082bd38,0xffffffff);
  if (param_1 != 0) {
    DAT_8082bd34 = DAT_8082bd34 & 0xfffffff7;
  }
  if (((DAT_8082bd34 & 2) == 0) || ((DAT_8082bd34 & 1) == 0)) {
    FUN_80621a38(DAT_8082bd38);
  }
  else {
    DAT_8082bd34 = DAT_8082bd34 & 0xfffffffe;
    FUN_80621a38(DAT_8082bd38);
    FUN_803d7708(&DAT_8082bc90);
  }
  return;
}


/* 0x80319860 */

bool FUN_80319860(char param_1,int param_2)

{
  int iVar1;
  int local_10 [2];

  local_10[0] = 0;
  if ((param_1 == '\x04' && param_2 != 0) && (iVar1 = FUN_803198cc(param_2), iVar1 != 0)) {
    FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082bdc0,local_10);
  }
  return local_10[0] != 3;
}


/* 0x803198cc */

bool FUN_803198cc(uint param_1)

{
  return (param_1 & 0xffffffe0) == 0x9c994ec0;
}


/* 0x803198e8 */

undefined4 FUN_803198e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];

  FUN_80162118(param_1,0xff,0xff);
  FUN_8016216c(param_1,0x17,1);
  FUN_805f2cb4(*(undefined4 *)(param_1 + 0x90),s__s_8082bdf0,PTR_s_Stack_Members_8067c34c);
  FUN_80121734(*(undefined4 *)(param_1 + 0x90),&DAT_8067c334,0,0,1);
  FUN_805f2cb4(*(undefined4 *)(param_1 + 0x90),&DAT_8082bdf8);
  FUN_80319b40(param_1,s_Enter_switch_number_to_connect_t_8082bdc4,s_0123456789_8082bdfc,auStack_18,
               3);
  iVar1 = FUN_805e5490(auStack_18);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_805e34d0(auStack_18);
  }
  return uVar2;
}


/* 0x803199c4 */

undefined4 FUN_803199c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_40 [2];
  undefined1 auStack_38 [40];

  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082be08,local_40);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_40[0] != 4) {
    return 0;
  }
  iVar1 = FUN_80323b9c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_803198e8(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_803240f8(iVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_80319ab8(iVar1,auStack_38);
    if (iVar2 != 0) {
      iVar1 = FUN_8018e590(param_1,auStack_38);
      if (iVar1 == 0) {
        return 1;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x90);
      pcVar4 = s_telnet_error__d_8082be0c;
      goto LAB_80319a90;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  pcVar4 = s_Not_Valid_Member__d_8082be20;
LAB_80319a90:
  FUN_805f2cb4(uVar3,pcVar4,iVar1);
  return 1;
}


/* 0x80319ab8 */

bool FUN_80319ab8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_803229c4();
  if (iVar1 != 0) {
    uVar2 = param_1 + 0x9c994ec0;
    FUN_805f2cf0(param_2,s__ld__ld__ld__ld_8082be38,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,
                 uVar2 >> 8 & 0xff,uVar2 & 0xff);
  }
  return iVar1 != 0;
}


/* 0x80319b40 */

undefined4
FUN_80319b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5)

{
  int iVar1;
  byte bVar3;
  int iVar2;
  int iVar4;
  byte *pbVar5;

  iVar4 = 0;
  iVar1 = FUN_805e5490(param_2);
  FUN_80604a5c(param_4,param_5);
  FUN_80162140(param_1,0x17,1,2,param_2);
  pbVar5 = param_4;
  do {
    while( true ) {
      FUN_80162140(param_1,0x17,iVar1 + 2,0x12,param_4);
      FUN_8016216c(param_1,0x17,iVar1 + 2 + iVar4);
      bVar3 = FUN_8015fef0(param_1);
      if (bVar3 != 0x7f) break;
      if (iVar4 != 0) {
        iVar4 = iVar4 + -1;
        pbVar5[-1] = 0x20;
        pbVar5 = pbVar5 + -1;
      }
    }
    if (bVar3 < 0x80) {
      if (bVar3 == 0xd) {
        return 0;
      }
    }
    else if ((bVar3 == 0xbf) || (bVar3 == 0xfe)) {
      *param_4 = 0;
      return 0;
    }
    iVar2 = FUN_805e50d0(param_3,bVar3);
    if ((iVar2 != 0) && (iVar4 < param_5 + -1)) {
      *pbVar5 = bVar3;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


/* 0x80319cb0 */

void FUN_80319cb0(ushort param_1,int param_2)

{
  if (DAT_8082bd38 != 0) {
    FUN_80621c94(DAT_8082bd38,0xffffffff);
  }
  DAT_8082bd3c = param_1;
  if (param_2 != 2) {
    FUN_805e4eb0(&DAT_8082bd24,(uint)param_1 * 6 + -0x7f698df0,6);
  }
  if (DAT_8082bd38 != 0) {
    FUN_80621a38();
  }
  return;
}


/* 0x80319d50 */

void FUN_80319d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80322750();
  *(undefined4 *)(iVar1 + 4) = 1;
  FUN_8031fd40(param_3);
  return;
}


/* 0x80319d8c */

void FUN_80319d8c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80322750();
  *(undefined4 *)(iVar1 + 0x10) = 2;
  FUN_80321d2c(param_1,2,1);
  FUN_8031e304(param_1,iVar1 + 0x1a);
  return;
}


/* 0x80319de8 */

void FUN_80319de8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80322750();
  if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + 0x10) == 2)) {
    if (*(int *)(iVar1 + 0x10) == 1) {
      *(undefined4 *)(iVar1 + 0x10) = 3;
      FUN_80321d2c(param_1,3,1);
    }
  }
  else {
    FUN_80320480(param_1,param_2);
  }
  FUN_8031fd40(param_2);
  return;
}


/* 0x80319e7c */

void FUN_80319e7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_80322750();
  if (*(int *)(iVar1 + 0x10) != 2) {
    iVar2 = FUN_803261f0(param_2,s_stacking_disabled___cannot_join_s_8082be50);
    uVar3 = 4;
    if (iVar2 == 0) {
      iVar2 = FUN_803261f0(param_2,s_invalid_password_8082be78);
      uVar3 = 5;
      if (iVar2 == 0) {
        iVar2 = FUN_803261f0(param_2,s_commander_of_another_stack_alrea_8082be8c);
        uVar3 = 6;
        if (iVar2 == 0) {
          iVar2 = FUN_803261f0(param_2,s_invalid_internal_stack_status_8082beb0);
          uVar3 = 7;
          if (iVar2 == 0) {
            uVar3 = 8;
          }
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    FUN_80321d2c(param_1,*(undefined4 *)(iVar1 + 0x10),1);
  }
  return;
}


/* 0x80319f44 */

void FUN_80319f44(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [14];
  undefined1 auStack_a2 [6];
  undefined4 local_9c;

  iVar1 = param_1 * 0x24;
  if (*(int *)(&DAT_8082c1ac + iVar1) == 0) {
    uVar2 = FUN_80315f14(param_2,auStack_b0);
    *(undefined4 *)(&DAT_8082c1b8 + iVar1) = uVar2;
    FUN_805e4eb0(iVar1 + -0x7f7d3e40,param_2,6);
    FUN_805e4eb0(iVar1 + -0x7f7d3e3a,auStack_a2,6);
    *(undefined4 *)(&DAT_8082c1cc + iVar1) = local_9c;
  }
  *(int *)(&DAT_8082c1ac + iVar1) = 1;
  if (*(int *)(&DAT_8082c1bc + iVar1) != 2) {
    *(undefined4 *)(&DAT_8082c1bc + iVar1) = 1;
  }
  *(undefined4 *)(&DAT_8082c1b4 + iVar1) = 0;
  if (*(int *)(&DAT_8082c1bc + iVar1) != 2) {
    FUN_80321d2c(param_1,*(undefined4 *)(&DAT_8082c1bc + iVar1),0);
  }
  FUN_8031fd40(param_3);
  return;
}


/* 0x8031a024 */

void FUN_8031a024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [6];
  undefined1 auStack_aa [6];
  undefined4 local_a4;

  iVar1 = param_1 * 0x24;
  iVar2 = param_1 * 0x18;
  if (*(int *)(&DAT_8082c1ac + iVar1) == 0) {
    *(int *)(&DAT_8082c1ac + iVar1) = 1;
    *(undefined4 *)(&DAT_8082c1b0 + iVar1) = 0;
    *(undefined4 *)(&DAT_8082c1b4 + iVar1) = 0;
    uVar3 = FUN_80315f14(param_3,auStack_b8);
    *(undefined4 *)(&DAT_8082c1b8 + iVar1) = uVar3;
    *(undefined4 *)(&DAT_8082c1bc + iVar1) = param_2;
    FUN_805e4eb0(iVar1 + -0x7f7d3e40,auStack_b0,6);
    FUN_805e4eb0(iVar1 + -0x7f7d3e3a,auStack_aa,6);
    *(undefined4 *)(&DAT_8082c1cc + iVar1) = local_a4;
    iVar1 = FUN_805e4e60(auStack_aa,&DAT_806b1850,6);
    if (iVar1 != 0) {
      FUN_8031c458(3,auStack_b0,param_4);
      FUN_8031c140(3,auStack_b0,auStack_aa,param_1,0,param_4);
      FUN_8031e304(param_1,auStack_aa);
    }
  }
  if (*(int *)(&DAT_8082c02c + iVar2) == 0) {
    *(int *)(&DAT_8082c02c + iVar2) = 1;
    *(undefined4 *)(&DAT_8082c030 + iVar2) = 1;
    *(undefined4 *)(&DAT_8082c034 + iVar2) = 1;
    *(undefined4 *)(&DAT_8082c038 + iVar2) = 0;
    FUN_805e4eb0(iVar2 + -0x7f7d3fc4,param_3,6);
  }
  return;
}


/* 0x8031a198 */

void FUN_8031a198(undefined4 param_1)

{
  int iVar1;

  DAT_8082c01c = 3;
  FUN_80321a54(4,0);
  FUN_8031affc();
  DAT_8082c43c = 1;
  FUN_8031e554(0,0,0);
  iVar1 = FUN_8032277c();
  if (iVar1 != 0) {
    FUN_80323850(&DAT_8082c3ec,0,param_1);
  }
  FUN_8031fd40(param_1);
  return;
}


/* 0x8031a224 */

void FUN_8031a224(undefined4 param_1)

{
  DAT_8082c01c = 0;
  FUN_80321a54(2,0);
  FUN_8031fd40(param_1);
  FUN_8031ca80();
  return;
}


/* 0x8031a26c */

void FUN_8031a26c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  DAT_8082c01c = 1;
  DAT_8082c020 = 0;
  DAT_8082c414 = 0;
  FUN_80321a54(1,0);
  FUN_80321b64(2,0);
  iVar2 = 1;
  do {
    puVar1 = (undefined4 *)FUN_80322750(iVar2);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[4] = 0;
      FUN_805e4eb0((int)puVar1 + 0x1a,&DAT_806b1850,6);
      FUN_805e4eb0(puVar1 + 5,&DAT_806b1850,6);
      puVar1[8] = 0;
      FUN_8031e830(iVar2);
    }
    FUN_803219d4(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_8031fd40(param_1);
  return;
}


/* 0x8031a354 */

void FUN_8031a354(undefined4 param_1)

{
  DAT_8082c01c = 1;
  DAT_8082c020 = 0;
  FUN_80321a54(1,0);
  FUN_80321b64(2,0);
  FUN_8031affc();
  FUN_8031fd40(param_1);
  FUN_8031ca50();
  return;
}


/* 0x8031a3bc */

void FUN_8031a3bc(undefined4 param_1,undefined4 param_2)

{
  DAT_8082c020 = 0;
  DAT_8082c01c = 2;
  DAT_8082c408 = 2;
  DAT_8082c40c = 0;
  DAT_8082c414 = FUN_80315f14(param_1,0);
  FUN_805e4eb0(&DAT_8082c418,param_1,6);
  FUN_80321b64(2,1);
  FUN_80321a54(3,1);
  FUN_80321cac(DAT_8082c408);
  FUN_80321be8(param_1);
  FUN_8031affc();
  FUN_8031fd40(param_2);
  return;
}


/* 0x8031a468 */

void FUN_8031a468(void)

{
  DAT_8082c408 = 2;
  DAT_8082c40c = 0;
  FUN_80321cac(2);
  return;
}


/* 0x8031a49c */

void FUN_8031a49c(void)

{
  if (DAT_8082c408 == 1) {
    DAT_8082c408 = 3;
    DAT_8082c40c = 0;
    FUN_80321cac(3);
  }
  return;
}


/* 0x8031a4dc */

void FUN_8031a4dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  if (DAT_8082c408 == 1) {
    iVar1 = FUN_803261f0(param_1,s_not_a_command_switch_8082bed0);
    iVar2 = 4;
    if (iVar1 == 0) {
      iVar1 = FUN_803261f0(param_1,s_stack_is_full__cannot_add_any_mo_8082bee8);
      iVar2 = 5;
      if (iVar1 == 0) {
        iVar1 = FUN_803261f0(param_1,s_invalid_internal_stack_status_8082bf0c);
        iVar2 = 6;
        if (iVar1 == 0) {
          iVar2 = 7;
        }
      }
    }
    DAT_8082c408 = iVar2;
    FUN_80321cac(iVar2);
  }
  return;
}


/* 0x8031a57c */

void FUN_8031a57c(undefined4 param_1,undefined4 param_2)

{
  if (DAT_8082c01c != 2) {
    DAT_8082c020 = 0;
    DAT_8082c01c = 2;
    DAT_8082c408 = 1;
    DAT_8082c40c = 0;
    DAT_8082c414 = FUN_80315f14(param_1,0);
    FUN_805e4eb0(&DAT_8082c418,param_1,6);
    FUN_805e4eb0(&DAT_8082c41e,&DAT_806b1850,6);
    FUN_80321b64(2,0);
    FUN_80321a54(3,0);
    FUN_80321cac(DAT_8082c408);
    FUN_80321be8(&DAT_8082c418);
    FUN_8031affc();
    FUN_8031fd40(param_2);
  }
  return;
}


/* 0x8031a654 */

void FUN_8031a654(undefined4 param_1)

{
  DAT_8082c020 = 0;
  DAT_8082c01c = 1;
  DAT_8082c408 = 0;
  DAT_8082c40c = 0;
  DAT_8082c410 = 0;
  DAT_8082c414 = 0;
  FUN_80321b64(2,1);
  FUN_80321a54(1,1);
  FUN_80321cac(DAT_8082c408);
  FUN_8031affc();
  FUN_8031fd40(param_1);
  return;
}


/* 0x8031a6d8 */

void FUN_8031a6d8(undefined4 param_1,undefined4 param_2)

{
  FUN_80320480();
  FUN_8031fd40(param_2);
  return;
}


/* 0x8031a708 */

void FUN_8031a708(void)

{
  DAT_8082c40c = 1;
  return;
}


/* 0x8031a71c */

void FUN_8031a71c(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)(param_1 == 1);
  if ((DAT_8082c024 != uVar1) && (DAT_8082c024 = uVar1, param_2 != 2)) {
    FUN_80321ae0(param_1,0);
  }
  return;
}


/* 0x8031a768 */

void FUN_8031a768(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)(param_1 == 1);
  if (DAT_8082c020 != uVar1) {
    DAT_8082c020 = uVar1;
    if (param_2 != 2) {
      FUN_80321b64(param_1,0);
    }
    FUN_8031fd40(param_2);
  }
  return;
}


/* 0x8031a7c8 */

void FUN_8031a7c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_805e4e60(param_1,&DAT_8082c418,6);
  if (iVar1 != 0) {
    FUN_805e4eb0(&DAT_8082c418,param_1,6);
    FUN_80321be8(param_1);
    FUN_8031fd40(param_2);
  }
  return;
}


/* 0x8031a838 */

void FUN_8031a838(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)(param_1 == 1);
  if ((DAT_8082c028 != uVar1) && (DAT_8082c028 = uVar1, param_2 != 2)) {
    FUN_80321f44(param_1,1);
  }
  return;
}


/* 0x8031a884 */

void FUN_8031a884(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_30 [32];

  if (param_1 == 0) {
    local_30[0] = 0;
  }
  else {
    FUN_8032649c(local_30,param_1,param_2);
  }
  bVar1 = false;
  if (DAT_8082c01c - 2U < 2) {
    iVar2 = FUN_80322898(&DAT_8082c3ec);
    if (iVar2 == 0) {
      iVar2 = FUN_8032277c();
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
  }
  iVar2 = FUN_803261f0(&DAT_8082c3ec,local_30);
  if (iVar2 == 0) {
    FUN_8032649c(&DAT_8082c3ec,local_30,0xffffffff);
    FUN_80321fc8(local_30);
    FUN_8031fd40(param_3);
  }
  if (bVar1) {
    uVar3 = 0;
    if (DAT_8082c01c != 3) {
      uVar3 = DAT_8082c410;
    }
    FUN_80323850(local_30,uVar3,param_3);
  }
  return;
}


/* 0x8031a97c */

void FUN_8031a97c(void)

{
  int iVar1;

  iVar1 = FUN_80322750();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  return;
}


/* 0x8031a9b0 */

void FUN_8031a9b0(undefined4 param_1)

{
  int iVar1;

  if (DAT_8082c01c != 1) {
    if (DAT_8082c01c == 0) {
      FUN_8031a354(param_1);
    }
    else {
      if (DAT_8082c01c == 2) {
        iVar1 = FUN_80322898(&DAT_8082c3ec);
        if (iVar1 != 0) {
          FUN_80323850(0,0,param_1);
        }
        if (DAT_8082c408 == 2) {
          FUN_8031c458(4,0,param_1);
          iVar1 = FUN_805e4e60(&DAT_8082c41e,&DAT_806b1850,6);
          if (iVar1 == 0) {
            FUN_8031a654(param_1);
          }
          else {
            FUN_8031c140(5,&DAT_8082c418,&DAT_8082c41e,0,0,param_1);
          }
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
          FUN_8031a654(param_1);
        }
      }
      else {
        if (DAT_8082c01c != 3) {
          return;
        }
        FUN_8031c458(1,0,param_1);
        iVar1 = 1;
        do {
          FUN_80320480(iVar1,param_1);
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x10);
        FUN_8031c7d8(0,0);
        iVar1 = FUN_80322898(&DAT_8082c3ec);
        if (iVar1 != 0) {
          FUN_80323850(0,0,param_1);
        }
        FUN_8031a26c(param_1);
      }
      FUN_8031e7ec();
      FUN_8031fd40(param_1);
    }
  }
  return;
}


/* 0x8031ab84 */

void FUN_8031ab84(void)

{
  FUN_8031a198();
  return;
}


/* 0x8031aba4 */

void FUN_8031aba4(void)

{
  FUN_8031a224();
  return;
}


/* 0x8031abc4 */

undefined4 FUN_8031abc4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [6];
  undefined1 auStack_9a [138];

  iVar1 = FUN_805e4e60(&DAT_8082c418,&DAT_806b1850,6);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80315f14(&DAT_8082c418,auStack_a8);
    if (iVar1 == 0) {
      DAT_8082c01c = 2;
      DAT_8082c020 = 0;
      DAT_8082c408 = 0xc;
      DAT_8082c40c = 0;
      DAT_8082c414 = 0;
      FUN_80321b64(2,0,auStack_9a);
      FUN_80321a54(3,0);
      FUN_80321cac(DAT_8082c408);
      FUN_80321be8(&DAT_8082c418);
      FUN_8031affc();
      FUN_8031fd40(param_1);
      uVar2 = 1;
    }
    else {
      FUN_8031c140(4,auStack_a0,auStack_9a,0,0,param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8031acb0 */

undefined4 FUN_8031acb0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char local_68 [56];
  undefined4 local_30;
  int local_2c [3];

  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 == 2) {
    local_2c[0] = 0;
    local_30 = 0;
    FUN_80621c94(DAT_8082c424,0xffffffff);
    FUN_80326410(local_68,&DAT_8082c504);
    DAT_8082c504 = 0;
    FUN_80621a38(DAT_8082c424);
    iVar6 = 0;
    iVar5 = 0;
    if (local_68[0] != '\0') {
      uVar2 = FUN_805e5490(local_68);
      iVar5 = FUN_800c3ad0(local_68,uVar2);
    }
    if (iVar5 != 0) {
      iVar6 = FUN_800beff0(0xa3);
    }
    if (iVar6 != 0) {
      local_30 = 0;
      iVar7 = FUN_800bf070(iVar6,&DAT_806658d4,8,&local_30,1,iVar5);
      if (iVar7 != 0) {
        iVar6 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar6,local_2c);
        iVar5 = 0;
      }
    }
    if (iVar5 != 0) {
      FUN_800c4ce0(iVar5);
    }
    if (iVar6 != 0) {
      FUN_800c4f30(iVar6);
    }
    goto LAB_8031afc8;
  }
  if (iVar5 < 3) {
    if (iVar5 == 1) {
      FUN_80621c94(DAT_8082c424,0xffffffff);
      DAT_8082c4b0 = DAT_8082c4b0 + 1;
      if ((DAT_8082c01c == 0) && (DAT_8082c42c == 0)) {
        DAT_8082c434 = 0;
        DAT_8082c4f8 = DAT_8082c4f8 + 1;
      }
      else {
        FUN_8031b04c(5);
      }
      if (DAT_8082c434 != 0) {
        FUN_800f24ec(param_1,DAT_8082c434,DAT_8082c428,1);
      }
      FUN_80621a38(DAT_8082c424);
      return 0;
    }
LAB_8031af9c:
    FUN_80621c94(DAT_8082c424,0xffffffff);
    DAT_8082c4ac = DAT_8082c4ac + 1;
  }
  else if (iVar5 == 0x2310001) {
    FUN_80621c94(DAT_8082c424,0xffffffff);
    piVar4 = (int *)FUN_800ece90(param_1,1);
    if (*piVar4 == 0) {
      DAT_8082c4bc = DAT_8082c4bc + 1;
    }
    else {
      DAT_8082c4b4 = DAT_8082c4b4 + 1;
    }
    FUN_80322210(piVar4,5);
  }
  else {
    if (iVar5 != 0x2310002) goto LAB_8031af9c;
    FUN_80621c94(DAT_8082c424,0xffffffff);
    DAT_8082c4b8 = DAT_8082c4b8 + 1;
    puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
    iVar5 = FUN_800ece90(param_1,2);
    piVar4 = (int *)FUN_800ece90(param_1,3);
    iVar7 = *piVar4;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + 1;
        FUN_80322060(uVar1,iVar5);
        iVar5 = iVar5 + 6;
      } while (iVar6 < iVar7);
    }
  }
  FUN_80621a38(DAT_8082c424);
LAB_8031afc8:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x8031affc */

void FUN_8031affc(void)

{
  if (DAT_8082c434 == 0) {
    DAT_8082c434 = 1;
    DAT_8082c4f4 = DAT_8082c4f4 + 1;
    FUN_800f24ec(DAT_8082c430,1,DAT_8082c428,1);
  }
  return;
}


/* 0x8031b04c */

void FUN_8031b04c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [2];

  local_20[0] = 7;
  DAT_8082c4fc = DAT_8082c4fc + 1;
  bVar1 = DAT_8082c434 < DAT_8082c42c;
  DAT_8082c42c = DAT_8082c42c - DAT_8082c434;
  if (bVar1) {
    if (DAT_8082c42c < 7) {
      local_20[0] = DAT_8082c42c;
    }
  }
  else {
    DAT_8082c42c = 0;
  }
  iVar4 = 1;
  FUN_8031e3dc(DAT_8082c434,local_20);
  do {
    iVar2 = FUN_8032057c(iVar4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
      iVar3 = 300;
      if (*(int *)(iVar2 + 0xc) < 0) {
LAB_8031b124:
        *(int *)(iVar2 + 0xc) = iVar3;
      }
      else {
        if (DAT_8082c434 < *(int *)(iVar2 + 0xc)) {
          iVar3 = *(int *)(iVar2 + 0xc) - DAT_8082c434;
          goto LAB_8031b124;
        }
        FUN_80320480(iVar4,param_1);
      }
      if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0xc) < local_20[0])) {
        local_20[0] = *(int *)(iVar2 + 0xc);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10);
  iVar4 = FUN_800ef550(&DAT_8082c44c);
  do {
    while( true ) {
      do {
        iVar2 = iVar4;
        if (iVar2 == 0) {
          if (DAT_8082c43c != 0) {
            DAT_8082c43c = 0;
            DAT_8082c4a8 = DAT_8082c4a8 + 1;
            if (DAT_8082c01c == 3) {
              FUN_8031c458(3,0,param_1);
              iVar4 = 1;
              do {
                iVar2 = FUN_80322750(iVar4);
                if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x10) == 1 || (*(int *)(iVar2 + 0x10) == 2)))
                   ) {
                  iVar3 = FUN_805e4e60(iVar2 + 0x1a,&DAT_806b1850,6);
                  if (iVar3 != 0) {
                    FUN_8031c140(3,iVar2 + 0x14,iVar2 + 0x1a,iVar4,0,param_1);
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < 0x10);
            }
          }
          FUN_8031c7d8(1,local_20);
          DAT_8082c434 = local_20[0];
          if (DAT_8082c438 != 0) {
            DAT_8082c438 = 0;
            DAT_8082c500 = DAT_8082c500 + 1;
            DAT_8082c4a8 = DAT_8082c4a8 + 1;
            FUN_8012f35c();
          }
          return;
        }
        iVar4 = FUN_800ef568(&DAT_8082c44c,iVar2);
      } while (*(int *)(iVar2 + 100) == 0);
      if (*(int *)(iVar2 + 0x6c) != 0) break;
      *(undefined4 *)(iVar2 + 0x6c) = 10;
LAB_8031b23c:
      if (*(int *)(iVar2 + 0x6c) < local_20[0]) {
        local_20[0] = *(int *)(iVar2 + 0x6c);
      }
    }
    if (DAT_8082c434 < *(int *)(iVar2 + 0x6c)) {
      *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) - DAT_8082c434;
      goto LAB_8031b23c;
    }
    if ((*(int *)(iVar2 + 0x68) == 0) && (*(int *)(iVar2 + 0x70) < 3)) {
      DAT_8082c4a4 = DAT_8082c4a4 + 1;
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      FUN_8031c8ac(iVar2);
      *(undefined4 *)(iVar2 + 0x6c) = 10;
      goto LAB_8031b23c;
    }
    DAT_8082c4a0 = DAT_8082c4a0 + 1;
    FUN_8031c758(iVar2,param_1);
  } while( true );
}


/* 0x8031b3a0 */

void FUN_8031b3a0(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  *param_1 = DAT_8082c01c;
  if ((*param_1 == 2) && ((1 < DAT_8082c408 - 1U || (DAT_8082c40c != 0)))) {
    *param_1 = 1;
  }
  FUN_805e52d0(param_1 + 1,&DAT_8082c3ec);
  FUN_805e4eb0((int)param_1 + 0x1e,&DAT_8082c418,6);
  FUN_805e4eb0(param_1 + 9,&DAT_806b1850,6);
  iVar4 = 1;
  iVar3 = 0x2a;
  do {
    iVar1 = FUN_8032057c(iVar4);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
      puVar2 = &DAT_806b1850;
    }
    else {
      puVar2 = (undefined *)(iVar1 + 0x10);
    }
    FUN_805e4eb0((int)param_1 + iVar3,puVar2,6);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 6;
  } while (iVar4 < 0x10);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8031b4bc */

undefined4 FUN_8031b4bc(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (((*(byte *)(param_3 + 6) & 4) != 0) && (0x19 < *(int *)(param_3[2] + 4))) {
    return 0;
  }
  if (((*(byte *)(param_3 + 6) & 1) != 0) && (*param_3 == 2)) {
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    iVar4 = 0;
    FUN_805e4eb0((int)param_1 + 0x1e,&DAT_806b1850,6);
    iVar3 = 0x24;
    do {
      FUN_805e4eb0((int)param_1 + iVar3,&DAT_806b1850,6);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 6;
    } while (iVar4 < 0x10);
  }
  if (((*(byte *)(param_3 + 6) & 1) != 0) && (*param_3 == 1)) {
    *param_1 = 1;
    *(undefined1 *)(param_1 + 1) = 0;
    iVar4 = 0;
    FUN_805e4eb0((int)param_1 + 0x1e,&DAT_806b1850,6);
    iVar3 = 0x24;
    do {
      FUN_805e4eb0((int)param_1 + iVar3,&DAT_806b1850,6);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 6;
    } while (iVar4 < 0x10);
  }
  if (((*(byte *)(param_3 + 6) & 1) == 0) || (*param_3 != 4)) {
LAB_8031b628:
    if (((*(byte *)(param_3 + 6) & 1) != 0) && (*param_3 == 3)) {
      iVar3 = (int)param_1 + 0x1e;
      if ((*(byte *)(param_3 + 6) & 2) != 0) {
        if (((int *)param_3[1])[1] == 6) {
          iVar3 = *(int *)param_3[1];
        }
        else {
          iVar3 = (int)param_1 + 0x1e;
        }
      }
      iVar3 = FUN_805e4e60(iVar3,&DAT_806b1850,6);
      iVar4 = 0;
      if (iVar3 == 0) goto LAB_8031b688;
      iVar3 = 0x24;
      *param_1 = 2;
      *(undefined1 *)(param_1 + 1) = 0;
      do {
        FUN_805e4eb0((int)param_1 + iVar3,&DAT_806b1850,6);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 6;
      } while (iVar4 < 0x10);
    }
    if (((*(byte *)(param_3 + 6) & 4) != 0) && (*param_1 != 2)) {
      FUN_8032649c(param_1 + 1,*(undefined4 *)param_3[2],((undefined4 *)param_3[2])[1]);
    }
    uVar2 = 1;
    if ((*(byte *)(param_3 + 6) & 2) != 0) {
      uVar2 = 1;
      if (((undefined4 *)param_3[1])[1] == 6) {
        FUN_805e4eb0((int)param_1 + 0x1e,*(undefined4 *)param_3[1],6);
        uVar2 = 1;
      }
    }
  }
  else {
    if ((*(byte *)(param_3 + 6) & 4) == 0) {
      uVar1 = (uint)*(byte *)(param_1 + 1);
    }
    else {
      uVar1 = *(uint *)(param_3[2] + 4);
    }
    if (uVar1 != 0) {
      *param_1 = 3;
      FUN_805e4eb0((int)param_1 + 0x1e,&DAT_806b1850,6);
      goto LAB_8031b628;
    }
LAB_8031b688:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8031b750 */

undefined4 FUN_8031b750(int *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;

  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  puVar8 = (undefined *)0x0;
  uVar7 = 0;
  if (((param_2[5] & 0x2000000) != 0) && (((undefined4 *)param_2[1])[1] == 6)) {
    puVar8 = *(undefined **)param_2[1];
  }
  if ((param_2[5] & 0x1000000) != 0) {
    uVar7 = *param_2 & -(uint)(*param_2 - 1 < 0xf);
  }
  if ((param_2[5] & 0x8000000) == 0) {
    if (uVar7 == 0 || puVar8 == (undefined *)0x0) goto switchD_8031b800_default;
    iVar4 = FUN_805e4e60((int)param_1 + uVar7 * 6 + 0x24,&DAT_806b1850,6);
    if (iVar4 != 0) {
      bVar3 = true;
      goto switchD_8031b800_default;
    }
switchD_8031b800_caseD_2:
    bVar2 = true;
  }
  else {
    switch(param_2[3]) {
    case 1:
    case 4:
      bVar3 = true;
      break;
    case 2:
    case 5:
      goto switchD_8031b800_caseD_2;
    case 3:
      if (puVar8 == (undefined *)0x0) {
        bVar2 = true;
      }
      else {
        bVar3 = true;
      }
      break;
    case 6:
      bVar1 = true;
    }
  }
switchD_8031b800_default:
  if (bVar1) {
    if (uVar7 == 0) {
      return 1;
    }
    puVar8 = &DAT_806b1850;
  }
  else {
    if (!bVar3 && !bVar2) {
      return 0;
    }
    if (uVar7 == 0) {
      return 0;
    }
    if (*param_1 != 3) {
      return 0;
    }
    if (((bool)(bVar3 & puVar8 == (undefined *)0x0)) &&
       (iVar4 = FUN_805e4e60((int)param_1 + uVar7 * 6 + 0x24,&DAT_806b1850,6), iVar4 == 0)) {
      return 0;
    }
    uVar6 = 1;
    if (puVar8 == (undefined *)0x0) {
      return 1;
    }
    iVar4 = 0x2a;
    do {
      iVar5 = FUN_805e4e60(puVar8,(int)param_1 + iVar4,6);
      if (iVar5 == 0) {
        if (uVar6 != uVar7) {
          return 0;
        }
      }
      else if ((uVar6 == uVar7) &&
              (iVar5 = FUN_805e4e60((int)param_1 + iVar4,&DAT_806b1850,6), iVar5 != 0)) {
        return 0;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 6;
    } while ((int)uVar6 < 0x10);
  }
  FUN_805e4eb0((int)param_1 + uVar7 * 6 + 0x24,puVar8,6);
  return 1;
}


/* 0x8031b9ac */

undefined4 FUN_8031b9ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_98 [136];

  FUN_8031b3a0(auStack_98);
  while( true ) {
    if (param_3 == (undefined4 *)0x0) {
      return 1;
    }
    if (((code *)*param_3 == FUN_803a4f70) &&
       (iVar1 = FUN_8031b4bc(auStack_98,param_3,param_3[7]), iVar1 == 0)) break;
    if (((code *)*param_3 == FUN_803a5730) &&
       (iVar1 = FUN_8031b750(auStack_98,param_3[7]), iVar1 == 0)) {
      return 0;
    }
    param_3 = (undefined4 *)param_3[9];
  }
  return 0;
}


/* 0x8031ba50 */

byte FUN_8031ba50(int *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int local_3c;
  int local_34;

  iVar10 = 0;
  bVar9 = 1;
  bVar4 = false;
  bVar3 = false;
  bVar6 = false;
  local_3c = 0;
  local_34 = 0;
  bVar5 = false;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  bVar1 = DAT_8082c01c != 3;
  bVar2 = DAT_8082c024 == 0;
  if ((*(byte *)(param_1 + 6) & 2) != 0) {
    if (((int *)param_1[1])[1] == 6) {
      iVar10 = *(int *)param_1[1];
    }
    else {
      bVar9 = 0;
    }
  }
  if ((*(byte *)(param_1 + 6) & 4) != 0) {
    piVar7 = (int *)param_1[2];
    if (piVar7[1] < 0x1a) {
      local_3c = *piVar7;
      local_34 = piVar7[1];
    }
    else {
      bVar9 = 0;
    }
  }
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    if ((local_3c != 0) && (DAT_8082c01c == 3)) {
      bVar3 = true;
    }
    if ((iVar10 != 0) && (DAT_8082c01c == 2)) {
      bVar5 = true;
    }
  }
  else {
    iVar8 = *param_1;
    if (iVar8 == 2) {
      piVar7 = &DAT_8082c47c;
      bVar6 = true;
      iVar8 = DAT_8082c47c;
    }
    else if (iVar8 < 3) {
      if (iVar8 != 1) {
        bVar9 = 0;
        goto LAB_8031bc14;
      }
      piVar7 = &DAT_8082c474;
      bVar4 = true;
      iVar8 = DAT_8082c474;
    }
    else if (iVar8 == 3) {
      piVar7 = &DAT_8082c480;
      bVar5 = true;
      iVar8 = DAT_8082c480;
    }
    else {
      if (iVar8 != 4) {
        bVar9 = 0;
        goto LAB_8031bc14;
      }
      piVar7 = &DAT_8082c478;
      bVar3 = true;
      iVar8 = DAT_8082c478;
    }
    *piVar7 = iVar8 + 1;
  }
LAB_8031bc14:
  if ((DAT_8082c01c == 0) && (bVar3 || bVar5)) {
    bVar4 = true;
  }
  if ((DAT_8082c01c == 3) && ((bool)(bVar6 | bVar5))) {
    bVar4 = true;
  }
  if ((DAT_8082c01c == 2) &&
     ((((bool)(bVar4 | bVar3) || (bVar6)) ||
      ((iVar10 != 0 && (iVar8 = FUN_805e4e60(iVar10,&DAT_8082c418,6), iVar8 != 0)))))) {
    bVar4 = true;
    FUN_803247e8();
  }
  if (bVar4) {
    FUN_8031a9b0(param_2);
  }
  if (bVar6) {
    FUN_8031aba4(param_2);
    FUN_8022c728();
    FUN_8024a9b4();
  }
  else {
    FUN_8022c6e8();
    FUN_8024a974();
  }
  if ((local_3c != 0) && ((DAT_8082c01c != 2 || (1 < DAT_8082c408 - 1U)))) {
    FUN_8031a884(local_3c,local_34,param_2);
  }
  if (bVar3) {
    FUN_8031ab84(param_2);
  }
  if (iVar10 != 0) {
    FUN_8031a7c8(iVar10,param_2);
  }
  if (bVar5) {
    iVar10 = FUN_8031abc4(param_2);
    bVar9 = bVar9 & -(iVar10 != 0);
  }
  if ((*(byte *)(param_1 + 6) & 0x20) != 0) {
    FUN_8031a71c(param_1[5],param_2);
  }
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    FUN_8031a768(param_1[4],param_2);
  }
  if ((*(byte *)(param_1 + 6) & 8) != 0) {
    FUN_8031a838(param_1[3],param_2);
  }
  piVar7 = &DAT_8082c45c;
  if (bVar9 != 0) {
    piVar7 = &DAT_8082c460;
  }
  *piVar7 = *piVar7 + 1;
  if ((DAT_8082c01c == 3) && (DAT_8082c024 != 0 && (bVar1 || bVar2))) {
    FUN_803224c0(param_2);
  }
  FUN_80621a38(DAT_8082c424);
  return bVar9;
}


/* 0x8031be58 */

int FUN_8031be58(uint *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_70 [72];

  bVar2 = 0;
  bVar1 = 0;
  iVar6 = 0;
  local_70[0] = 0;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  uVar5 = 0;
  iVar7 = 0;
  if ((param_1[5] & 0x1000000) != 0) {
    uVar5 = *param_1 & -(uint)(*param_1 - 1 < 0xf);
  }
  if (((param_1[5] & 0x2000000) != 0) && (((int *)param_1[1])[1] == 6)) {
    iVar6 = *(int *)param_1[1];
  }
  if ((param_1[5] & 0x4000000) != 0) {
    FUN_803263a0(local_70,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  }
  if ((param_1[5] & 0x8000000) == 0) {
    if (uVar5 != 0 && iVar6 != 0) {
      iVar3 = FUN_8032057c(uVar5);
      if (iVar3 == 0) {
        bVar1 = 1;
      }
      else {
        if (*(int *)(iVar3 + 8) != 0) goto switchD_8031bf50_caseD_1;
        bVar1 = 1;
      }
    }
  }
  else {
    switch(param_1[3]) {
    case 1:
    case 4:
switchD_8031bf50_caseD_1:
      bVar2 = 1;
      break;
    case 2:
    case 5:
      bVar1 = 1;
      break;
    case 3:
      if (iVar6 == 0) {
        bVar1 = 1;
      }
      else {
        bVar2 = 1;
      }
      break;
    case 6:
      param_2 = 1;
    }
  }
  if (param_2 == 0) {
    if ((bool)(bVar2 & uVar5 != 0)) {
      DAT_8082c46c = DAT_8082c46c + 1;
      iVar6 = FUN_80320250(uVar5,iVar6,local_70,param_3);
      if (iVar6 != 0) {
        iVar7 = 1;
      }
      goto LAB_8031c034;
    }
    if (!(bool)(bVar1 & uVar5 != 0)) goto LAB_8031c034;
    FUN_803205a8(uVar5,iVar6,param_3);
  }
  else {
    DAT_8082c470 = DAT_8082c470 + 1;
    if (uVar5 != 0) {
      FUN_80320480(uVar5,param_3);
      iVar7 = 1;
      goto LAB_8031c034;
    }
  }
  iVar7 = 1;
LAB_8031c034:
  piVar4 = &DAT_8082c45c;
  if (iVar7 != 0) {
    piVar4 = &DAT_8082c460;
  }
  *piVar4 = *piVar4 + 1;
  FUN_8031fd40(param_3);
  FUN_80621a38(DAT_8082c424);
  return iVar7;
}


/* 0x8031c0b0 */

void FUN_8031c0b0(int param_1,int param_2)

{
  FUN_80621c94(DAT_8082c424,0xffffffff);
  DAT_8082c440 = DAT_8082c440 + 1;
  *(undefined4 *)(param_1 + 100) = 1;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = 10;
  }
  FUN_8031c8ac(param_1);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8031c140 */

undefined4 *
FUN_8031c140(int param_1,undefined *param_2,undefined *param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar1 = (undefined4 *)FUN_805f84d4(0x74);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_80621c94(DAT_8082c424,0xffffffff);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = param_1;
    if (param_2 == (undefined *)0x0) {
      puVar3 = &DAT_806b1850;
    }
    else {
      puVar3 = param_2;
    }
    FUN_805e4eb0(puVar1 + 3,puVar3,6);
    if (param_3 == (undefined *)0x0) {
      param_3 = &DAT_806b1850;
    }
    FUN_805e4eb0((int)puVar1 + 0x12,param_3,6);
    uVar2 = FUN_80322bd8();
    puVar1[6] = uVar2;
    puVar1[7] = param_4;
    if (param_5 == 0) {
      *(undefined1 *)(puVar1 + 8) = 0;
    }
    else {
      FUN_805e5570(puVar1 + 8,param_5,0x40);
      *(undefined1 *)(puVar1 + 0x18) = 0;
    }
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    DAT_8082c448 = DAT_8082c448 + 1;
    FUN_800ef498(&DAT_8082c44c,puVar1);
    if (param_1 == 1) {
      DAT_8082c488 = DAT_8082c488 + 1;
      FUN_80319f44(param_4,param_2,param_6);
    }
    if (param_1 == 4) {
      DAT_8082c48c = DAT_8082c48c + 1;
      FUN_8031a57c(param_2,param_6);
    }
    if (param_1 == 5) {
      DAT_8082c490 = DAT_8082c490 + 1;
      FUN_8031a654(param_6);
    }
    if (param_1 == 6) {
      DAT_8082c494 = DAT_8082c494 + 1;
    }
    if (param_1 == 2) {
      DAT_8082c498 = DAT_8082c498 + 1;
    }
    if (param_1 == 3) {
      DAT_8082c49c = DAT_8082c49c + 1;
    }
    FUN_8031c7d8(0,0);
    FUN_80621a38(DAT_8082c424);
  }
  return puVar1;
}


/* 0x8031c348 */

void FUN_8031c348(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  FUN_80621c94(DAT_8082c424,0xffffffff);
  bVar1 = false;
  if (*(int *)(param_1 + 0x68) == 0) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    if ((*(int *)(param_1 + 8) == 1) &&
       (iVar2 = FUN_8031c5f0(*(undefined4 *)(param_1 + 0x1c)), iVar2 == 0)) {
      iVar3 = *(int *)(param_1 + 0x1c);
    }
    if ((*(int *)(param_1 + 8) == 4) && (iVar2 = FUN_8031c6b0(), iVar2 == 0)) {
      bVar1 = true;
    }
  }
  if (*(int *)(param_1 + 100) == 0) {
    DAT_8082c448 = DAT_8082c448 + -1;
    FUN_800ef598(&DAT_8082c44c,param_1);
    FUN_805f84f8(param_1);
  }
  if (iVar3 != 0) {
    FUN_80319de8(iVar3,param_2);
  }
  if (bVar1) {
    FUN_8031a49c();
  }
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8031c458 */

void FUN_8031c458(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_800ef550(&DAT_8082c44c);
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = FUN_800ef568(&DAT_8082c44c,iVar3);
    if ((param_1 == *(int *)(iVar3 + 8)) &&
       ((param_2 == 0 || (iVar2 = FUN_805e4e60(param_2,iVar3 + 0xc,6), iVar2 == 0)))) {
      FUN_8031c348(iVar3,param_3);
    }
  }
  return;
}


/* 0x8031c508 */

undefined4 FUN_8031c508(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(&DAT_8082c44c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 100) != 0) && (iVar2 = FUN_805e4e60(param_1,iVar1 + 0xc,6), iVar2 == 0))
    break;
    iVar1 = FUN_800ef568(&DAT_8082c44c,iVar1);
  }
  return 1;
}


/* 0x8031c588 */

int FUN_8031c588(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(&DAT_8082c44c);
  while ((iVar2 = 0, iVar1 != 0 && (iVar2 = iVar1, *(int *)(iVar1 + 0x18) != param_1))) {
    iVar1 = FUN_800ef568(&DAT_8082c44c);
  }
  return iVar2;
}


/* 0x8031c5f0 */

int FUN_8031c5f0(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  iVar1 = FUN_800ef550(&DAT_8082c44c);
  do {
    iVar2 = 0;
    if (iVar1 == 0) {
LAB_8031c680:
      FUN_80621a38(DAT_8082c424);
      return iVar2;
    }
    if (((*(int *)(iVar1 + 0x68) == 0) && (*(int *)(iVar1 + 8) == 1)) &&
       (*(int *)(iVar1 + 0x1c) == param_1)) {
      iVar2 = iVar1;
      goto LAB_8031c680;
    }
    iVar1 = FUN_800ef568(&DAT_8082c44c);
  } while( true );
}


/* 0x8031c6b0 */

int FUN_8031c6b0(void)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  iVar1 = FUN_800ef550(&DAT_8082c44c);
  do {
    iVar2 = 0;
    if (iVar1 == 0) {
LAB_8031c72c:
      FUN_80621a38(DAT_8082c424);
      return iVar2;
    }
    if ((*(int *)(iVar1 + 0x68) == 0) && (*(int *)(iVar1 + 8) == 4)) {
      iVar2 = iVar1;
      goto LAB_8031c72c;
    }
    iVar1 = FUN_800ef568(&DAT_8082c44c);
  } while( true );
}


/* 0x8031c758 */

void FUN_8031c758(int param_1,undefined4 param_2)

{
  FUN_80621c94(DAT_8082c424,0xffffffff);
  if (*(int *)(param_1 + 100) != 0) {
    DAT_8082c440 = DAT_8082c440 + -1;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  FUN_8031c348(param_1,param_2);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8031c7d8 */

void FUN_8031c7d8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(&DAT_8082c44c);
  while ((iVar1 != 0 && (DAT_8082c440 < 0xf))) {
    if (((*(int *)(iVar1 + 100) == 0) &&
        (((*(int *)(iVar1 + 0x68) == 0 && (iVar2 = FUN_8031c508(iVar1 + 0xc), iVar2 == 0)) &&
         (FUN_8031c0b0(iVar1,param_1), param_2 != (int *)0x0)))) &&
       (*(int *)(iVar1 + 0x6c) < *param_2)) {
      *param_2 = *(int *)(iVar1 + 0x6c);
    }
    iVar1 = FUN_800ef568(&DAT_8082c44c,iVar1);
  }
  return;
}


/* 0x8031c8ac */

void FUN_8031c8ac(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_378 [880];

  if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 3)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_803206d0(auStack_378,param_1 + 0x12,0,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c),0,param_1 + 0x20,uVar1);
  FUN_80322c3c(auStack_378);
  return;
}


/* 0x8031c930 */

void FUN_8031c930(int param_1)

{
  if (DAT_8082bf44 == 0) {
    if (7 < param_1) {
      param_1 = 7;
    }
    DAT_8082bf44 = param_1;
    FUN_800f24ec(DAT_8082bf40,param_1,DAT_8082bf3c,0x2000023);
  }
  return;
}


/* 0x8031c980 */

undefined4 *
FUN_8031c980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_800ef498(&DAT_8082bf4c,puVar1);
    if (DAT_8082bf44 == 0) {
      puVar1[2] = 0x1e;
      FUN_8031c930(0x1e);
    }
    else {
      puVar1[2] = 0;
    }
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
    puVar1[7] = param_5;
  }
  return puVar1;
}


/* 0x8031ca50 */

undefined4 FUN_8031ca50(void)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_805f5488((int)DAT_8082c018,local_10,4);
  return 0;
}


/* 0x8031ca80 */

undefined4 FUN_8031ca80(void)

{
  undefined4 local_10 [2];

  local_10[0] = 1;
  FUN_805f5488((int)DAT_8082c018,local_10,4);
  return 0;
}


/* 0x8031cab4 */

undefined4 FUN_8031cab4(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined2 local_a6;
  undefined4 local_a4;
  undefined1 auStack_98 [16];
  uint auStack_88 [8];
  int local_68 [3];
  int local_5c;
  int local_58;
  int local_54;
  short local_50 [2];
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [3];
  undefined1 *local_34;

  local_34 = auStack_98;
  bVar1 = false;
  bVar2 = false;
  uVar8 = 0xffffffff;
LAB_8031caf4:
LAB_8031cb08:
  do {
    FUN_80604a5c(auStack_88,0x20);
    uVar3 = (uint)DAT_8082c018;
    uVar4 = (uint)(int)(short)DAT_8082c018 >> 5;
    auStack_88[uVar4] = auStack_88[uVar4] | 1 << ((int)(short)DAT_8082c018 & 0x1fU);
    if ((uVar8 != 0xffffffff) &&
       (auStack_88[uVar8 >> 5] = auStack_88[uVar8 >> 5] | 1 << (uVar8 & 0x1f),
       (int)uVar3 < (int)uVar8)) {
      uVar3 = uVar8;
    }
    iVar5 = FUN_805f9c28((uVar3 & 0xffff) + 1,auStack_88,0,0,0);
  } while (iVar5 < 1);
  uVar3 = (uint)(short)DAT_8082c018;
  if ((auStack_88[uVar3 >> 5] & 1 << (uVar3 & 0x1f)) != 0) {
    FUN_805f546c(uVar3,local_68,4);
    if (local_68[0] == 0) {
      bVar1 = true;
    }
    else if (local_68[0] == 1) {
      bVar1 = false;
    }
    else if (local_68[0] == 2) {
      bVar2 = true;
    }
    else {
      bVar2 = (bool)(bVar2 & local_68[0] != 3);
    }
    if ((bool)(bVar2 & bVar1)) {
      if (uVar8 != 0xffffffff) goto LAB_8031cc9c;
      uVar8 = FUN_803fb0cc(2,2,0);
      if ((int)uVar8 < 0) {
LAB_8031cf68:
        FUN_80621c94(DAT_8082bf30,0xffffffff);
        DAT_8082bf38 = 0;
        FUN_80621a38(DAT_8082bf30);
        return 0;
      }
      FUN_80604a5c(&local_a8,0x10);
      local_a7 = 2;
      local_a4 = 0;
      local_a6 = 0x5e3;
      iVar5 = FUN_803fb18c(uVar8,&local_a8,0x10);
      if (iVar5 < 0) goto LAB_8031cf68;
      FUN_80621c94(DAT_8082bf30,0xffffffff);
    }
    else {
      if (uVar8 == 0xffffffff) goto LAB_8031caf4;
LAB_8031cc9c:
      if (bVar2 && bVar1) goto LAB_8031ccd4;
      FUN_805f53c4(uVar8);
      FUN_80621c94(DAT_8082bf30,0xffffffff);
      uVar8 = 0xffffffff;
    }
    DAT_8082bf34 = uVar8;
    FUN_80621a38(DAT_8082bf30);
  }
LAB_8031ccd4:
  if ((uVar8 != 0xffffffff) && ((auStack_88[uVar8 >> 5] & 1 << (uVar8 & 0x1f)) != 0)) {
    local_54 = 0;
    while (iVar5 = FUN_800e8c14(1), iVar5 == 0) {
      FUN_800ee3b8(1);
    }
    *(undefined4 *)(iVar5 + 0xbc) = 0x134;
    local_68[1] = 0x10;
    iVar6 = FUN_803fb4b0(uVar8,iVar5 + *(int *)(iVar5 + 0xbc),0x5ee,4,auStack_98,local_68 + 1);
    if (iVar6 < 1) {
      FUN_800ee3b8(1);
    }
    else {
      local_68[2] = iVar5 + *(int *)(iVar5 + 0xbc);
      local_5c = local_68[2] + iVar6;
      iVar7 = FUN_8031d3d4(local_68 + 2,&local_5c,&local_58,&local_54,0,local_50,&local_4c,0,0,
                           &local_48);
      if (iVar7 != 0) {
        if (local_48 == 0) {
          iVar6 = FUN_800ef550(&DAT_8082bf4c);
          if (iVar6 != 0) {
            do {
              if (local_4c == *(int *)(iVar6 + 0x1c)) break;
              iVar6 = FUN_800ef568(&DAT_8082bf4c,iVar6);
            } while (iVar6 != 0);
            if ((iVar6 != 0) && (local_58 == *(int *)(iVar6 + 0x14))) {
              FUN_8031d734(*(undefined4 *)(iVar6 + 0xc),*(uint *)(iVar6 + 0x10) & 0xffff,local_58,
                           local_54,(int)local_50[0],*(undefined4 *)(iVar6 + 0x18),local_68[2],
                           local_5c,1);
              FUN_800ef598(&DAT_8082bf4c,iVar6);
              FUN_805f84f8(iVar6);
            }
          }
        }
        else if ((local_58 == 0) && (DAT_8082c01c == 3)) {
          iVar7 = FUN_803198cc(*(undefined4 *)(local_34 + 4));
          if (iVar7 != 0) {
            FUN_805e4eb0(&local_44,local_48,4);
            local_40[0] = FUN_8021ed28(DAT_8082c538);
            FUN_805e4eb0(local_48,local_40,4);
            FUN_805e5050(&local_a8,0,0x10);
            local_a7 = 2;
            local_a8 = 0x10;
            local_a6 = 0xa2;
            local_a4 = local_44;
            FUN_803fb390(uVar8,iVar5 + *(int *)(iVar5 + 0xbc),iVar6,0,&local_a8,0x10);
          }
        }
      }
    }
    if (local_54 != 0) {
      FUN_800c4ce0();
    }
    FUN_800e8ac4(iVar5);
  }
  goto LAB_8031cb08;
}


/* 0x8031cfc0 */

void FUN_8031cfc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  FUN_80621c94(DAT_8082bf30,0xffffffff);
  iVar1 = FUN_800ef550(&DAT_8082bf4c);
  do {
    while( true ) {
      iVar3 = iVar1;
      if (iVar3 == 0) {
        DAT_8082bf44 = 0;
        if (iVar4 != 0) {
          FUN_8031c930(iVar4);
        }
        FUN_80621a38(DAT_8082bf30);
        return;
      }
      iVar1 = FUN_800ef568(&DAT_8082bf4c,iVar3);
      if (*(int *)(iVar3 + 8) != 0) break;
      iVar2 = 0x1e;
LAB_8031d05c:
      *(int *)(iVar3 + 8) = iVar2;
      if ((iVar4 == 0) || (*(int *)(iVar3 + 8) < iVar4)) {
        iVar4 = *(int *)(iVar3 + 8);
      }
    }
    if (DAT_8082bf44 < *(int *)(iVar3 + 8)) {
      iVar2 = *(int *)(iVar3 + 8) - DAT_8082bf44;
      goto LAB_8031d05c;
    }
    FUN_800ef598(&DAT_8082bf4c,iVar3);
    FUN_805f84f8(iVar3);
  } while( true );
}


/* 0x8031d0c8 */

void FUN_8031d0c8(void)

{
  DAT_8082bf30 = FUN_80611ff8(9);
  if (DAT_8082bf30 == 0) {
    FUN_800edcbc(s_stack_forward_c_8082bf54,0x317,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621c94(DAT_8082bf30,0xffffffff);
  FUN_800f4ddc(DAT_8082bf30,s_Stack_Snmp_Forwarding_Block_8082bf64,0);
  if (DAT_8082bf38 == 0) {
    DAT_8082bf38 = FUN_80612d20(s_mSnmpFrwd_8082bf80,99,0,8000,FUN_8031cab4,0,0,0,0,0,0,0,0,0,0);
  }
  DAT_8082bf3c = FUN_800effe8(s_SnmpCtrl_8082bf8c);
  DAT_8082bf40 = FUN_800f2304();
  DAT_8082bf44 = 0;
  FUN_800ef0e0(&DAT_8082bf4c);
  FUN_80621a38(DAT_8082bf30);
  return;
}


/* 0x8031d1c8 */

void FUN_8031d1c8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;

  FUN_805e5050(&local_28,0,0x10);
  local_28 = 0x10;
  local_27 = 2;
  if (DAT_8082bf34 != -1) {
    local_26 = param_3;
    local_24 = param_2;
    iVar1 = FUN_803198cc(param_2);
    FUN_803fb390(DAT_8082bf34,param_1,param_4,(uint)(iVar1 != 0) << 2,&local_28,0x10);
  }
  return;
}


/* 0x8031d284 */

undefined4 FUN_8031d284(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  iVar1 = *param_1 + param_1[1];
  if ((((param_1[1] < 5) || (*(char *)(iVar1 + -4) != '@')) || (*(char *)(iVar1 + -3) != 's')) ||
     (((*(char *)(iVar1 + -2) != 'w' || (*(byte *)(iVar1 + -1) < 0x31)) ||
      (0x39 < *(byte *)(iVar1 + -1))))) {
    if (param_1[1] < 6) {
      return 0;
    }
    if (*(char *)(iVar1 + -5) != '@') {
      return 0;
    }
    if (*(char *)(iVar1 + -4) != 's') {
      return 0;
    }
    if (*(char *)(iVar1 + -3) != 'w') {
      return 0;
    }
    if (*(byte *)(iVar1 + -2) < 0x31) {
      return 0;
    }
    if (0x39 < *(byte *)(iVar1 + -2)) {
      return 0;
    }
    if ((PTR_PTR_80916aa0[*(byte *)(iVar1 + -1)] & 4) == 0) {
      return 0;
    }
    if (param_2 == (int *)0x0) {
      return 1;
    }
    iVar1 = (uint)*(byte *)(iVar1 + -1) + (*(byte *)(iVar1 + -2) - 0x30) * 10 + -0x30;
  }
  else {
    if (param_2 == (int *)0x0) {
      return 1;
    }
    iVar1 = *(byte *)(iVar1 + -1) - 0x30;
  }
  *param_2 = iVar1;
  return 1;
}


/* 0x8031d3d4 */

/* WARNING: Removing unreachable block (ram,0x8031d6f4) */

undefined4
FUN_8031d3d4(int *param_1,uint *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6,
            undefined4 param_7,int *param_8,undefined4 param_9,undefined4 *param_10)

{
  bool bVar1;
  int iVar2;
  ushort uVar4;
  undefined4 uVar3;
  uint uVar5;
  int *piVar6;
  short local_30 [4];

  *param_4 = 0;
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = 0;
  }
  iVar2 = FUN_800c7374(param_1,*param_2,local_30);
  if ((iVar2 != -1) && ((uint)(*param_1 + iVar2) <= *param_2)) {
    *param_2 = *param_1 + iVar2;
    iVar2 = FUN_800c7150(param_1,*param_2,local_30);
    *param_3 = iVar2;
    if (local_30[0] != -1) {
      if (param_8 != (int *)0x0) {
        bVar1 = false;
        iVar2 = 0;
        if (0 < *param_8) {
          piVar6 = param_8;
          do {
            if ((*param_3 == piVar6[1]) && ((code *)piVar6[9] == FUN_800c80b0)) {
              bVar1 = true;
              break;
            }
            iVar2 = iVar2 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar2 < *param_8);
        }
        if (!bVar1) {
          return 0;
        }
      }
      iVar2 = FUN_800c6b48(param_1,*param_2,local_30);
      *param_4 = iVar2;
      if ((*param_4 != 0) &&
         ((param_5 == (int *)0x0 ||
          ((FUN_8031d284(*param_4,param_5), 0 < *param_5 && (*param_5 < 0x10)))))) {
        uVar4 = FUN_800c740c(param_1,*param_2);
        *param_6 = uVar4;
        uVar5 = (int)((*param_6 - 0xa0) * 0x10000) >> 0x10;
        if (uVar5 < 9) {
                    /* WARNING: Jumptable with 0 entries at 0x8031d580 */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*(code *)(&PTR_LAB_806ac800)[uVar5])();
          return uVar3;
        }
      }
    }
  }
  return 0;
}


/* 0x8031d734 */

undefined4
FUN_8031d734(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6,int param_7,int param_8)

{
  short sVar2;
  int iVar1;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *local_50 [3];
  undefined4 local_44;
  undefined2 local_3a;
  undefined2 local_32;
  undefined4 local_2c;

  puVar3 = (undefined1 *)0x0;
  local_2c = 0;
  local_32 = param_5;
  local_44 = param_1;
  local_3a = param_2;
  sVar2 = FUN_800c5260(param_6);
  iVar6 = (param_8 + sVar2) - param_7;
  sVar2 = FUN_800c5428(iVar6);
  iVar4 = (int)sVar2;
  if (iVar4 != -1) {
    sVar2 = FUN_800c5208(param_3);
    iVar1 = FUN_800c50a8(param_4);
    iVar1 = sVar2 + iVar1 + iVar4 + iVar6 + 1;
    sVar2 = FUN_800c5428(iVar1);
    uVar5 = (int)sVar2 + iVar1 + 1;
    puVar3 = (undefined1 *)FUN_805f84d4(uVar5);
    *puVar3 = 0x30;
    local_50[0] = puVar3 + 1;
    FUN_800c57ac(local_50,(int)sVar2,iVar1);
    FUN_800c5e18(local_50,2,param_3);
    FUN_800c5a68(local_50,4,param_4);
    *local_50[0] = (undefined1)local_32;
    local_50[0] = local_50[0] + 1;
    FUN_800c57ac(local_50,iVar4,iVar6);
    FUN_800c5f58(local_50,2,param_6);
    if (puVar3 + (uVar5 - (int)local_50[0]) == (undefined1 *)(param_8 - param_7)) {
      FUN_805e4eb0(local_50[0],param_7);
      FUN_8031d1c8(puVar3,local_44,local_3a,uVar5 & 0xffff);
      local_2c = 1;
    }
  }
  if (puVar3 != (undefined1 *)0x0) {
    FUN_805f84f8(puVar3);
  }
  return local_2c;
}


/* 0x8031d90c */

undefined4
FUN_8031d90c(int param_1,int param_2,int *param_3,int *param_4,uint param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  short local_1c [2];
  undefined4 local_18 [2];

  uVar2 = 0;
  local_24 = 0;
  if ((((*param_3 == 1) && (*param_4 == 1)) && ((param_5 == 0 || (param_5 == DAT_8082c538)))) &&
     (DAT_8082c01c == 3)) {
    local_2c = param_1 + param_2;
    local_30 = param_1;
    iVar1 = FUN_8031d3d4(&local_30,&local_2c,&local_28,&local_24,&local_20,local_1c,local_18,param_6
                         ,0,0);
    if (iVar1 != 0) {
      DAT_8082bf48 = DAT_8082bf48 + 1;
      uVar2 = 1;
      iVar1 = FUN_8031c980(param_3[2],*(undefined2 *)(param_3 + 3),local_28,local_18[0],DAT_8082bf48
                          );
      if (iVar1 != 0) {
        FUN_8031d734(local_20 + -0x6366b140,0xa1,local_28,local_24,(int)local_1c[0],DAT_8082bf48,
                     local_30,local_2c,0);
      }
    }
  }
  if (local_24 != 0) {
    FUN_800c4ce0();
  }
  return uVar2;
}


/* 0x8031da80 */

void FUN_8031da80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [80];

  iVar1 = FUN_805f90a8(s__pipe_stackingRecv_8082c004,DAT_806ac858,4);
  if (iVar1 == -1) {
    FUN_800edcbc(s_stack_init_c_8082c53c,0x83,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_8082c018 = FUN_805f5214(s__pipe_stackingRecv_8082c004,0,0);
  if ((int)((uint)DAT_8082c018 << 0x10) < 1) {
    FUN_800edcbc(s_stack_init_c_8082c54c,0x88,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80325f48(&DAT_8082c424,9,s_stackInit__Failed_to_create_data_8082c55c,s_Stack_Block_8082c588);
  if (DAT_8082c538 == 0) {
    DAT_8082c538 = 1;
  }
  FUN_800ef0e0(&DAT_8082c44c);
  FUN_800abff0(0x13,2,FUN_8031fea0);
  iVar1 = 399;
  FUN_800d0920(&DAT_806ac830);
  uVar2 = FUN_800f2fb0(0x8b);
  FUN_800efb20(s_StackCtrl_8082c594,FUN_8031acb0,uVar2);
  DAT_8082c428 = FUN_800effe8(s_StackCtrl_8082c5a0);
  DAT_8082c42c = 0x37;
  DAT_8082c430 = FUN_800f2304();
  FUN_8031affc();
  FUN_8031dc30(2);
  FUN_8031dfe0(2);
  FUN_8031fd40(2);
  if (DAT_8082c01c == 0) {
    iVar1 = 400;
  }
  FUN_805f2cf0(auStack_60,*(undefined4 *)(*(int *)(iVar1 * 4 + -0x7f6974f0) + 4));
  FUN_800cfcf0(iVar1,auStack_60);
  FUN_80621a38(DAT_8082c424);
  return;
}


/* 0x8031dc30 */

void FUN_8031dc30(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [6];
  undefined1 auStack_aa [138];
  uint local_20 [2];

  piVar1 = (int *)FUN_8031e8c0(0xffffffff,0,0xffffffff);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if ((*(byte *)(piVar1 + 6) & 1) == 0) goto LAB_8031df40;
  iVar2 = *piVar1;
  if (iVar2 == 2) {
    DAT_8082c01c = 0;
    DAT_8082c458 = DAT_8082c458 + 1;
    DAT_8082c47c = DAT_8082c47c + 1;
    FUN_8031ca80();
    goto LAB_8031df40;
  }
  if (iVar2 < 3) {
    if (iVar2 != 1) {
LAB_8031df2c:
      DAT_8082c454 = DAT_8082c454 + 1;
      goto LAB_8031df40;
    }
    DAT_8082c01c = 1;
    DAT_8082c458 = DAT_8082c458 + 1;
    DAT_8082c474 = DAT_8082c474 + 1;
  }
  else if (iVar2 == 3) {
    if (((*(byte *)(piVar1 + 6) & 2) == 0) || (*(int *)(piVar1[1] + 4) != 6)) {
      DAT_8082c454 = DAT_8082c454 + 1;
    }
    else {
      DAT_8082c458 = DAT_8082c458 + 1;
      DAT_8082c480 = DAT_8082c480 + 1;
      DAT_8082c01c = 2;
      uVar5 = *(undefined4 *)piVar1[1];
      iVar2 = FUN_80135840(s_STACK_80746cb8,s_STACK_JOIN_STATUS__s_8074809c,&DAT_8082c5ac,local_20);
      uVar4 = 7;
      if (iVar2 != 0) {
        uVar4 = local_20[0];
      }
      if (iVar2 == 0 || local_20[0] < 0xd) {
                    /* WARNING: Could not recover jumptable at 0x8031ddd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_806ac860 + uVar4 * 4))();
        return;
      }
      DAT_8082c454 = DAT_8082c454 + 1;
      FUN_80321cac(7);
      DAT_8082c408 = 7;
      DAT_8082c40c = 0;
      DAT_8082c414 = FUN_80315f14(uVar5,auStack_b8);
      FUN_805e4eb0(&DAT_8082c418,auStack_b0,6);
      FUN_805e4eb0(&DAT_8082c41e,auStack_aa,6);
      if (((*(byte *)(piVar1 + 6) & 4) != 0) &&
         (puVar3 = (undefined4 *)piVar1[2], (int)puVar3[1] < 0x1a)) {
        FUN_8032649c(&DAT_8082c3ec,*puVar3,puVar3[1]);
      }
    }
  }
  else {
    if (iVar2 != 4) goto LAB_8031df2c;
    if (((*(byte *)(piVar1 + 6) & 4) == 0) || (0x19 < *(int *)(piVar1[2] + 4))) {
      DAT_8082c454 = DAT_8082c454 + 1;
    }
    else {
      DAT_8082c01c = 3;
      DAT_8082c458 = DAT_8082c458 + 1;
      DAT_8082c478 = DAT_8082c478 + 1;
      FUN_8032649c(&DAT_8082c3ec,*(undefined4 *)piVar1[2],((undefined4 *)piVar1[2])[1]);
      FUN_8031e554(0,0,1);
    }
  }
  FUN_8031ca50();
LAB_8031df40:
  FUN_80323b20(*piVar1);
  if ((*(byte *)(piVar1 + 6) & 0x20) != 0) {
    FUN_8031a71c(piVar1[5],param_1);
  }
  if ((*(byte *)(piVar1 + 6) & 0x10) != 0) {
    FUN_8031a768(piVar1[4],param_1);
  }
  if ((*(byte *)(piVar1 + 6) & 8) != 0) {
    FUN_8031a838(piVar1[3],param_1);
  }
  if (DAT_8082c01c != 0) {
    FUN_8022c6e8();
    FUN_8024a974();
  }
  return;
}


/* 0x8031dfe0 */

void FUN_8031dfe0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  uint local_28 [2];

  iVar5 = 1;
  iVar6 = 0;
  do {
    piVar1 = (int *)FUN_8031ec5c(0xffffffff,0,0xffffffff,0xa1,iVar6);
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((*(byte *)(piVar1 + 5) & 1) == 0) {
      iVar6 = iVar6 + 1;
    }
    else {
      iVar4 = 0;
      if (((*(byte *)(piVar1 + 5) & 2) != 0) && (((int *)piVar1[1])[1] == 6)) {
        iVar4 = *(int *)piVar1[1];
      }
      iVar6 = *piVar1;
      if (((((*(byte *)(piVar1 + 5) & 8) != 0) && (piVar1[3] == 1)) && (iVar4 != 0 && 0 < iVar6)) &&
         ((iVar6 < 0x10 && (iVar2 = FUN_80322750(iVar6), iVar2 == 0)))) {
        iVar2 = FUN_80322a94(iVar4,0);
        if (iVar2 == 0) {
          DAT_8082c458 = DAT_8082c458 + 1;
          DAT_8082c46c = DAT_8082c46c + 1;
          FUN_805f2cf0(auStack_30,&DAT_8082c5b0,iVar6);
          iVar2 = FUN_80135840(s_STACK_MEMBER_80746cc0,s_MEMBER_ADD_STATUS__s_80748104,auStack_30,
                               local_28);
          uVar3 = 8;
          if (iVar2 != 0) {
            uVar3 = local_28[0];
          }
          if (iVar2 == 0 || local_28[0] < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x8031e140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&DAT_806ac898 + uVar3 * 4))();
            return;
          }
          DAT_8082c454 = DAT_8082c454 + 1;
          FUN_80321d2c(iVar6,8,0);
          FUN_8031a024(iVar6,8,iVar4,param_1);
          iVar6 = iVar6 + 1;
          goto LAB_8031e1b4;
        }
      }
      DAT_8082c454 = DAT_8082c454 + 1;
      FUN_803219d4(iVar6);
      iVar6 = iVar6 + 1;
    }
LAB_8031e1b4:
    iVar5 = iVar5 + 1;
    if (0xf < iVar5) {
      return;
    }
  } while( true );
}


/* 0x8031e1f0 */

void FUN_8031e1f0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = &DAT_8082c5e0;
  iVar1 = 0;
  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  DAT_8082c5c4 = 0;
  DAT_8082c5c8 = 0;
  DAT_8082c5cc = 0;
  DAT_8082c5d0 = 0;
  FUN_805e4eb0(&DAT_8082c5d4,&DAT_806b1850,6);
  DAT_8082c5dc = 0;
  do {
    FUN_805e4eb0(puVar2,&DAT_806b1850,6);
    *(undefined4 *)((int)&DAT_8082c5e8 + iVar1) = 0;
    puVar2 = puVar2 + 0xc;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar3 < 0x10);
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e2b4 */

void FUN_8031e2b4(void)

{
  FUN_80325f48(&DAT_8082c5c0,9,s_stackInterfaceBootInit__Failed_t_8082c6a0,
               s_stack_stackIp_interface_8082c6e8);
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e304 */

void FUN_8031e304(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = 1;
  puVar2 = &DAT_8082c5ec;
  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  do {
    iVar1 = FUN_805e4e60(puVar2,param_2,6);
    if (iVar1 == 0) {
      FUN_805e4eb0(puVar2,&DAT_806b1850,6);
      *(undefined4 *)(puVar2 + 8) = 0;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0xc;
  } while (iVar3 < 0x10);
  FUN_805e4eb0(&DAT_8082c5e0 + param_1 * 0xc,param_2,6);
  (&DAT_8082c5e8)[param_1 * 3] = 0;
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e3dc */

void FUN_8031e3dc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  if (DAT_8082c5d0 != 0) {
    if (DAT_8082c5d0 == -1) {
      DAT_8082c5d0 = 0x1e;
    }
    else if (param_1 < DAT_8082c5d0) {
      DAT_8082c5d0 = DAT_8082c5d0 - DAT_8082c434;
    }
    else {
      FUN_8031e1f0();
      FUN_803187b8(0);
    }
    if ((DAT_8082c5d0 != 0) && (DAT_8082c5d0 < *param_2)) {
      *param_2 = DAT_8082c5d0;
    }
  }
  iVar3 = 1;
  iVar2 = 0xc;
  do {
    if (*(int *)((int)&DAT_8082c5e8 + iVar2) != 0) {
      iVar1 = 0x1e;
      if (*(int *)((int)&DAT_8082c5e8 + iVar2) == -1) {
LAB_8031e4e4:
        *(int *)((int)&DAT_8082c5e8 + iVar2) = iVar1;
      }
      else {
        if (param_1 < *(int *)((int)&DAT_8082c5e8 + iVar2)) {
          iVar1 = *(int *)((int)&DAT_8082c5e8 + iVar2) - param_1;
          goto LAB_8031e4e4;
        }
        FUN_805e4eb0(&DAT_8082c5e0 + iVar2,&DAT_806b1850,6);
        *(undefined4 *)((int)&DAT_8082c5e8 + iVar2) = 0;
      }
      if ((*(int *)((int)&DAT_8082c5e8 + iVar2) != 0) &&
         (*(int *)((int)&DAT_8082c5e8 + iVar2) < *param_2)) {
        *param_2 = *(int *)((int)&DAT_8082c5e8 + iVar2);
      }
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
    if (0xf < iVar3) {
      FUN_80621a38(DAT_8082c5c0);
      return;
    }
  } while( true );
}


/* 0x8031e554 */

void FUN_8031e554(int param_1,undefined4 param_2)

{
  bool bVar1;

  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  bVar1 = true;
  if (DAT_8082c5d0 == 0) {
    if (param_1 == 0) {
      bVar1 = DAT_8082c5c4 == 0;
    }
    else if (DAT_8082c5c8 != 0) {
      bVar1 = DAT_8082c5cc != param_1;
    }
  }
  if (bVar1) {
    FUN_8031e1f0();
  }
  if (param_1 == 0) {
    DAT_8082c5c4 = 1;
  }
  else {
    DAT_8082c5c8 = 1;
    DAT_8082c5cc = param_1;
    FUN_805e4eb0(&DAT_8082c5d4,param_2,6);
  }
  FUN_803187b8(param_1 + -0x6366b140);
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e644 */

bool FUN_8031e644(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;

  bVar4 = false;
  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  iVar3 = 1;
  if (param_1 == -0x6366b140) {
    bVar4 = DAT_8082c5c4 != 0;
    if (bVar4) {
      FUN_805e4eb0(param_2,(uint)DAT_8082c538 * 6 + -0x7f698df0,6);
    }
    if (DAT_8082c5c8 != 0) {
      FUN_805e4eb0(param_2,&DAT_8082c5d4,6);
      bVar4 = true;
    }
  }
  else {
    puVar2 = &DAT_8082c5ec;
    do {
      if (param_1 == iVar3 + -0x6366b140) {
        if (DAT_8082c5c4 != 0) {
          FUN_805e4eb0(param_2,puVar2,6);
          iVar1 = FUN_805e4e60(param_2,&DAT_806b1850,6);
          if (iVar1 != 0) {
            bVar4 = true;
          }
        }
        if ((DAT_8082c5c8 != 0) && (iVar3 == DAT_8082c5cc)) {
          bVar4 = true;
          FUN_805e4eb0(param_2,(uint)DAT_8082c538 * 6 + -0x7f698df0,6);
        }
        break;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
    } while (iVar3 < 0x10);
  }
  FUN_80621a38(DAT_8082c5c0);
  if (bVar4 == false) {
    FUN_805e4eb0(param_2,&DAT_806b1850,6);
  }
  return bVar4;
}


/* 0x8031e7ec */

void FUN_8031e7ec(void)

{
  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  DAT_8082c5d0 = 0xffffffff;
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e830 */

void FUN_8031e830(int param_1)

{
  int iVar1;

  FUN_80621c94(DAT_8082c5c0,0xffffffff);
  iVar1 = FUN_805e4e60(&DAT_8082c5e0 + param_1 * 0xc,&DAT_806b1850,6);
  if (iVar1 != 0) {
    (&DAT_8082c5e8)[param_1 * 3] = 0xffffffff;
  }
  FUN_80621a38(DAT_8082c5c0);
  return;
}


/* 0x8031e8c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031e8c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  FUN_80604a5c(&DAT_809404c0,0x1c);
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_8082c710,&DAT_809404c0);
  if ((iVar1 == 0) || (_DAT_809404c0 == 0)) {
    _DAT_809404c0 = 1;
  }
  DAT_809404d8 = DAT_809404d8 | 1;
  pcVar2 = (char *)FUN_801361a0(s_STACK_80746cb8,s_MANAGER_MACADDR__s_80748050,&DAT_8082c714);
  iVar1 = 0;
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 != '\0') {
      FUN_805f3c44(pcVar2,s__2x_2x_2x_2x_2x_2x_8082c718,&local_28,auStack_24,auStack_20,auStack_1c,
                   auStack_18,auStack_14);
      iVar1 = 0;
      puVar5 = &local_28;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = (undefined1 *)(DAT_8082c700 + iVar1);
        iVar1 = iVar1 + 1;
        *puVar4 = (char)uVar3;
      } while (iVar1 < 6);
      goto LAB_8031e9fc;
    }
    iVar1 = 0;
  }
  do {
    puVar4 = (undefined1 *)(DAT_8082c700 + iVar1);
    iVar1 = iVar1 + 1;
    *puVar4 = 0;
  } while (iVar1 < 6);
LAB_8031e9fc:
  DAT_8082c704 = 6;
  _DAT_809404c4 = &DAT_8082c700;
  DAT_809404d8 = DAT_809404d8 | 2;
  iVar1 = FUN_801361a0(s_STACK_80746cb8,s_STACK_NAME__s_80748064,&DAT_8082c72c);
  if (iVar1 == 0) {
    DAT_8082c70c = 0;
  }
  else {
    FUN_805e52d0(DAT_8082c708);
    DAT_8082c70c = FUN_805e5490(DAT_8082c708);
  }
  _DAT_809404c8 = &DAT_8082c708;
  DAT_809404d8 = DAT_809404d8 | 4;
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_STACK_SNMP_PROPAGATE__s_807480b4,&DAT_8082c730,
                       &DAT_809404cc);
  if ((iVar1 == 0) || (_DAT_809404cc == 0)) {
    _DAT_809404cc = 1;
  }
  DAT_809404d8 = DAT_809404d8 | 8;
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_STACK_AUTO_JOIN__s_80748074,&DAT_8082c734,&DAT_809404d0);
  if ((iVar1 == 0) || (_DAT_809404d0 == 0)) {
    _DAT_809404d0 = 1;
  }
  DAT_809404d8 = DAT_809404d8 | 0x10;
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_STACK_AUTO_GRAB__s_80748088,&DAT_8082c738,&DAT_809404d4);
  if ((iVar1 == 0) || (_DAT_809404d4 == 0)) {
    _DAT_809404d4 = 2;
  }
  DAT_809404d8 = DAT_809404d8 | 0x20;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809404d8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_809404c0;
}


/* 0x8031ebf0 */

undefined4 FUN_8031ebf0(void)

{
  return 0;
}


/* 0x8031ebf8 */

undefined4 FUN_8031ebf8(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_a3;

  iVar1 = FUN_8031b9ac();
  uVar2 = 3;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x8031ec34 */

byte FUN_8031ec34(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8031ba50(param_1,4);
  return -(iVar1 == 0) & 5;
}


/* 0x8031ec5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031ec5c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  do {
    FUN_80604a5c(&DAT_809404f8,0x18);
    FUN_805f2cf0(auStack_40,&DAT_8082c744,param_5);
    iVar2 = FUN_80135704(s_STACK_MEMBER_80746cc0,auStack_40);
    if ((iVar2 == 0) &&
       ((param_4 == 0xa0 || (iVar2 = FUN_801370e8(s_STACK_MEMBER_80746cc0,auStack_40), iVar2 == 0)))
       ) {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_40,&DAT_8082c748,&param_5);
    DAT_8094050c = DAT_8094050c | 1;
    _DAT_809404f8 = param_5;
    pcVar3 = (char *)FUN_801361a0(s_STACK_MEMBER_80746cc0,s_MEMBER_MACADDR__s_807480dc,auStack_40);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      FUN_805f3c44(pcVar3,s__2x_2x_2x_2x_2x_2x_8082c74c,&local_30,auStack_2c,auStack_28,auStack_24,
                   auStack_20,auStack_1c);
      iVar2 = 0;
      puVar5 = auStack_40;
      do {
        puVar1 = (undefined4 *)(puVar5 + 0x10);
        puVar5 = puVar5 + 4;
        puVar4 = (undefined1 *)(DAT_8082c700 + iVar2);
        iVar2 = iVar2 + 1;
        *puVar4 = (char)*puVar1;
      } while (iVar2 < 6);
      DAT_8082c704 = 6;
      _DAT_809404fc = &DAT_8082c700;
      DAT_8094050c = DAT_8094050c | 2;
    }
    iVar2 = FUN_801361a0(s_STACK_MEMBER_80746cc0,s_MEMBER_PASSWD__s_807480f0,auStack_40);
    if (iVar2 != 0) {
      FUN_805e52d0(DAT_8082c73c);
      DAT_8082c740 = FUN_805e5490(DAT_8082c73c);
      _DAT_80940500 = &DAT_8082c73c;
      DAT_8094050c = DAT_8094050c | 4;
    }
    iVar2 = FUN_80135840(s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,auStack_40,0x80940504);
    if (iVar2 == 0) {
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    else {
      DAT_8094050c = DAT_8094050c | 8;
      if (param_3 == -1) {
LAB_8031eea8:
        return &DAT_809404f8;
      }
      iVar2 = param_3;
      if (param_3 < 0) {
        iVar2 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094050c)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
          1U) != 0) goto LAB_8031eea8;
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x8031eef4 */

undefined4 FUN_8031eef4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;

  uVar1 = 0xb;
  if (((0 < **(int **)(param_3 + 0x1c)) && (uVar1 = 0xb, **(int **)(param_3 + 0x1c) < 0x10)) &&
     (uVar1 = 0, *(char *)(param_1 + 10) == '\x01')) {
    uVar1 = 8;
    if ((*(undefined4 **)(param_2 + 4))[1] == 6) {
      pbVar3 = (byte *)**(undefined4 **)(param_2 + 4);
      iVar2 = FUN_805e4e60(pbVar3,&DAT_806b1850,6);
      if (iVar2 != 0) {
        iVar2 = FUN_805e4e60(pbVar3,&DAT_806b1858,6);
        if (iVar2 == 0) {
          return 10;
        }
        if ((*pbVar3 & 1) == 0) {
          return 0;
        }
      }
      uVar1 = 10;
    }
  }
  return uVar1;
}


/* 0x8031efa4 */

undefined4 FUN_8031efa4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int in_a3;
  int iVar4;

  iVar4 = *(int *)(in_a3 + 0x1c);
  if (*(int *)(iVar4 + 0xc) == 6) {
    *(undefined2 *)(in_a3 + 0x14) = 2;
  }
  else if (*(int *)(iVar4 + 0xc) != 0) {
    *(undefined2 *)(in_a3 + 0x14) = 3;
    uVar1 = 1;
    if ((*(int *)(iVar4 + 0xc) != 4) && (uVar1 = 3, *(int *)(iVar4 + 0xc) == 1)) {
      uVar1 = 1;
    }
    *(undefined4 *)(iVar4 + 0xc) = uVar1;
  }
  iVar2 = FUN_8031b9ac();
  if (iVar2 == 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
    uVar3 = 1;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xc);
    uVar3 = 3;
  }
  if (iVar4 != 6) {
    *(undefined2 *)(in_a3 + 0x14) = uVar3;
  }
  return 0;
}


/* 0x8031f068 */

undefined4 FUN_8031f068(int param_1)

{
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
  return 0;
}


/* 0x8031f084 */

byte FUN_8031f084(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_8031be58(param_1,param_3 == 2,4);
  return -(iVar1 == 0) & 5;
}


/* 0x8031f0b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8031f0b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(&DAT_80940558,0xc);
  iVar1 = FUN_80135840(&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,&DAT_8082c760,&DAT_80940558);
  if (iVar1 == 0) {
    _DAT_80940558 = 1;
  }
  DAT_80940560 = DAT_80940560 | 1;
  iVar1 = FUN_80135840(&DAT_80746cb0,s_TRANSMIT_INTERVAL__s_80748028,&DAT_8082c764,&DAT_8094055c);
  if (iVar1 == 0) {
    _DAT_8094055c = 0x3c;
  }
  DAT_80940560 = DAT_80940560 | 2;
  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 7;
  }
  return -((int)(uint)(byte)(&DAT_80940560)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
           1U | (uint)(param_3 == -1)) & 0x80940558;
}


/* 0x8031f1ac */

undefined4 FUN_8031f1ac(void)

{
  return 0;
}


/* 0x8031f1b4 */

undefined4 FUN_8031f1b4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8031f1c4 */

undefined4 FUN_8031f1c4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    iVar1 = FUN_801362e8(&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,&DAT_8082c768,*param_1);
    if (iVar1 == 0) {
      return 5;
    }
    iVar1 = FUN_801363d4(&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,&DAT_8082c76c,*param_1);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 2) & 2) == 0) ||
     ((iVar1 = FUN_801362e8(&DAT_80746cb0,s_TRANSMIT_INTERVAL__s_80748028,&DAT_8082c770,param_1[1]),
      iVar1 != 0 &&
      (iVar1 = FUN_801363d4(&DAT_80746cb0,s_TRANSMIT_INTERVAL__s_80748028,&DAT_8082c774,param_1[1]),
      iVar1 != 0)))) {
    DAT_8082c438 = 1;
    uVar2 = FUN_80315130(param_1,4);
    return uVar2;
  }
  return 5;
}


/* 0x8031f2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031f2cc(void)

{
  int iVar1;

  FUN_805e5050(&DAT_80940568,0,0x1c);
  _DAT_80940568 = &DAT_8082c778;
  iVar1 = FUN_801361a0(s_STACK_80746cb8,s_STACK_NAME__s_80748064,&DAT_8082c780);
  if (iVar1 == 0) {
    DAT_8082c77c = 0;
  }
  else {
    FUN_805e52d0(DAT_8082c778,iVar1);
    DAT_8082c77c = FUN_805e5490(DAT_8082c778);
  }
  DAT_80940580 = DAT_80940580 | 1;
  _DAT_8094056c = FUN_80323b9c();
  DAT_80940580 = DAT_80940580 | 2;
  _DAT_80940570 = FUN_80323c10();
  DAT_80940580 = DAT_80940580 | 4;
  _DAT_80940574 = FUN_80323da8();
  DAT_80940580 = DAT_80940580 | 8;
  iVar1 = FUN_80323c90(0x80940578);
  if (iVar1 != 0) {
    DAT_80940580 = DAT_80940580 | 0x10;
  }
  _DAT_8094057c = FUN_80323db8();
  DAT_80940580 = DAT_80940580 | 0x20;
  return &DAT_80940568;
}


/* 0x8031f3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031f3e0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  iVar1 = FUN_80323ed0(in_stack_00000010,0x809405c0,in_a3);
  if (iVar1 < 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_809405a8 = iVar1;
    DAT_8082c788 = FUN_805e5490(DAT_8082c784);
    _DAT_809405b0 = &DAT_8082c784;
    DAT_8082c790 = FUN_805e5490(DAT_8082c78c);
    _DAT_809405b4 = &DAT_8082c78c;
    _DAT_809405ac = &DAT_8082c794;
    _DAT_809405b8 = _DAT_80940634;
    FUN_805e5050(0x809405bc,0xff,1);
    puVar2 = &DAT_809405a8;
  }
  return puVar2;
}


/* 0x8031f49c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031f49c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  undefined4 *in_stack_00000010;
  undefined1 auStack_18 [8];

  FUN_805e4eb0(auStack_18,*in_stack_00000010,6);
  iVar1 = FUN_80316d24(auStack_18,0x80940668,in_a3);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    DAT_8082c7a0 = FUN_805e5490(DAT_8082c79c);
    _DAT_8094065c = &DAT_8082c79c;
    DAT_8082c7a8 = FUN_805e5490(DAT_8082c7a4);
    _DAT_80940660 = &DAT_8082c7a4;
    _DAT_80940658 = &DAT_8082c7ac;
    FUN_805e5050(0x80940664,0xff,1);
    puVar2 = &DAT_80940658;
  }
  return puVar2;
}


/* 0x8031f560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8031f560(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  iVar1 = FUN_80316f50(in_stack_00000010,0x80940718,in_a3);
  if (iVar1 < 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_80940700 = iVar1;
    DAT_8082c7b8 = FUN_805e5490(DAT_8082c7b4);
    _DAT_80940704 = &DAT_8082c7b4;
    DAT_8082c7c0 = FUN_805e5490(DAT_8082c7bc);
    _DAT_8094070c = &DAT_8082c7bc;
    DAT_8082c7c8 = FUN_805e5490(DAT_8082c7c4);
    _DAT_80940710 = &DAT_8082c7c4;
    _DAT_80940708 = &DAT_8082c7cc;
    FUN_805e5050(0x80940714,0xff,1);
    puVar2 = &DAT_80940700;
  }
  return puVar2;
}


/* 0x8031f620 */

undefined4 FUN_8031f620(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [104];
  undefined1 *local_20 [2];

  iVar1 = FUN_8032532c(param_1,param_3);
  if (iVar1 == 0) {
LAB_8031f6cc:
    uVar2 = 1;
  }
  else {
    local_20[0] = (undefined1 *)0x0;
    if ((param_2 == 1) && (*param_4 != 0)) {
      iVar1 = FUN_80324498(auStack_88,*param_4);
      local_20[0] = auStack_88;
      if (iVar1 != 0) goto LAB_8031f690;
    }
    else {
LAB_8031f690:
      FUN_80325900(param_1,param_3,local_20);
      if (param_2 != 0) {
        return 1;
      }
      if (local_20[0] == (undefined1 *)0x0) {
        return 1;
      }
      iVar1 = FUN_80324610(param_5);
      if (iVar1 != 0) {
        *param_4 = param_5;
        goto LAB_8031f6cc;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8031f6f4 */

undefined4 FUN_8031f6f4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_60 [32];
  byte local_40 [4];
  char *local_3c;
  char *local_38;
  byte local_34 [4];
  int local_30;
  int local_2c;

  iVar8 = 0;
  iVar7 = 0;
  if (param_3 == 0) {
    FUN_80604a5c(param_2,0x36c);
  }
  FUN_80324d50(auStack_60,param_1,param_3);
  FUN_80324c54(auStack_60,param_2,param_2 + 6,0xf8f8,3,0x623,0x623,1,param_2 + 0xc);
  if (*(char *)(param_2 + 0xc) == '\0') {
    FUN_803249ac(auStack_60,0x4d);
    FUN_80324db8(auStack_60,param_2 + 0x10);
    FUN_80324db8(auStack_60,param_2 + 0x14);
    if (param_3 == 1) {
      local_40[0] = (byte)*(undefined4 *)(param_2 + 0x18);
    }
    else {
      local_40[0] = 0;
    }
    FUN_80325c28(auStack_60,local_40);
    if (param_3 == 0) {
      *(uint *)(param_2 + 0x18) = (uint)local_40[0];
    }
    if ((uint)local_40[0] != *(uint *)(param_2 + 0x18)) {
      return 0;
    }
    FUN_80324ed8(auStack_60,param_2 + 0x1c);
    FUN_80325c28(auStack_60,param_2 + 0x20);
    FUN_80324ed8(auStack_60,param_2 + 0x24);
    FUN_80324930(auStack_60,param_2 + 0x28);
    iVar7 = 0x2c;
    if (*(int *)(param_2 + 0x28) == 0) {
      if (param_3 == 0) {
        iVar8 = 0;
        iVar7 = param_2;
        do {
          *(undefined1 *)(iVar7 + 0x2c) = 0;
          *(undefined4 *)(iVar7 + 0x44) = 0;
          *(undefined4 *)(iVar7 + 0x48) = 0;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x20;
        } while (iVar8 < 5);
      }
    }
    else {
      iVar8 = param_2;
      do {
        if ((param_3 == 1) && (local_3c = (char *)(param_2 + iVar7), *local_3c == '\0')) {
          local_3c = (char *)0x0;
        }
        FUN_80324ed8(auStack_60,&local_3c);
        if (param_3 == 0) {
          if (local_3c == (char *)0x0) {
            *(undefined1 *)(iVar8 + 0x2c) = 0;
          }
          else {
            uVar1 = FUN_805e5490();
            if (0x14 < uVar1) {
              return 0;
            }
            FUN_805e52d0(param_2 + iVar7,local_3c);
          }
        }
        FUN_80324930(auStack_60,param_2 + iVar7 + 0x18);
        FUN_80324930(auStack_60,param_2 + iVar7 + 0x1c);
        iVar7 = iVar7 + 0x20;
        iVar8 = iVar8 + 0x20;
      } while (iVar7 < 0xcc);
      iVar5 = 0;
      iVar8 = 0x2c;
      iVar7 = param_2;
      do {
        if ((param_3 == 1) && (local_38 = (char *)(param_2 + iVar8), *local_38 == '\0')) {
          local_38 = (char *)0x0;
        }
        FUN_80324ed8(auStack_60,&local_38);
        if (param_3 == 0) {
          if (local_38 == (char *)0x0) {
            *(undefined1 *)(iVar7 + 0x2c) = 0;
          }
          else {
            uVar1 = FUN_805e5490();
            if (0x14 < uVar1) {
              return 0;
            }
            FUN_805e52d0(param_2 + iVar8,local_38);
          }
        }
        FUN_80324930(auStack_60,param_2 + iVar8 + 0x18);
        FUN_80324930(auStack_60,param_2 + iVar8 + 0x1c);
        iVar8 = iVar8 + 0x20;
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x20;
      } while (iVar5 < 10);
    }
    if (*(int *)(param_2 + 0x18) == 1) {
      FUN_80324ed8(auStack_60,param_2 + 0xcc);
      FUN_80324ed8(auStack_60,param_2 + 0xd0);
      FUN_80324ed8(auStack_60,param_2 + 0xd8);
    }
    else {
      if (param_3 != 0) goto LAB_8031fcf8;
      *(undefined4 *)(param_2 + 0xcc) = 0;
      *(undefined4 *)(param_2 + 0xd0) = 0;
      *(undefined4 *)(param_2 + 0xd8) = 0;
    }
  }
  else {
    while( true ) {
      iVar5 = FUN_80324aa8(auStack_60);
      if (iVar5 != 0) break;
      FUN_80325614(auStack_60,1,param_2 + 0x10);
      FUN_80325614(auStack_60,2,param_2 + 0x14);
      iVar5 = FUN_8032532c(auStack_60,3);
      if (iVar5 != 0) {
        if (param_3 == 1) {
          local_34[0] = (byte)*(undefined4 *)(param_2 + 0x18);
        }
        else {
          local_34[0] = 0;
        }
        FUN_80325b08(auStack_60,3,local_34);
        if (param_3 == 0) {
          *(uint *)(param_2 + 0x18) = (uint)local_34[0];
        }
        if ((uint)local_34[0] != *(uint *)(param_2 + 0x18)) {
          return 0;
        }
      }
      FUN_80325900(auStack_60,4,param_2 + 0x1c);
      FUN_80325b08(auStack_60,5,param_2 + 0x20);
      FUN_80325900(auStack_60,6,param_2 + 0x24);
      iVar5 = iVar8 * 0x20;
      if (iVar8 < 5) {
        iVar4 = iVar5 + 0x2c;
        iVar6 = iVar5 + param_2;
        do {
          iVar2 = FUN_8032532c(auStack_60,7);
          if (iVar2 == 0) break;
          local_30 = 0;
          if ((param_3 == 1) && (*(char *)(iVar6 + 0x2c) != '\0')) {
            local_30 = param_2 + iVar4;
          }
          iVar2 = param_2 + iVar4;
          FUN_803254d0(auStack_60,7,iVar2 + 0x18,iVar2 + 0x1c,&local_30);
          if (param_3 == 0) {
            if (local_30 == 0) {
              *(undefined1 *)(param_2 + iVar5 + 0x2c) = 0;
            }
            else {
              uVar1 = FUN_805e5490();
              if (0x14 < uVar1) {
                return 0;
              }
              FUN_805e52d0(iVar2,local_30);
            }
          }
          iVar4 = iVar4 + 0x20;
          iVar5 = iVar5 + 0x20;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x20;
        } while (iVar8 < 5);
      }
      iVar5 = FUN_8031f620(auStack_60,param_3,8,param_2 + 0xcc,param_2 + 0x226);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_8031f620(auStack_60,param_3,9,param_2 + 0xd0,param_2 + 0x267);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_8031f620(auStack_60,param_3,10,param_2 + 0xd8,param_2 + 0x2e9);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = iVar7 * 0x20;
      if (iVar7 < 10) {
        iVar4 = iVar5 + 0xe0;
        iVar6 = iVar5 + param_2;
        do {
          iVar2 = FUN_8032532c(auStack_60,0xb);
          if (iVar2 == 0) break;
          local_2c = 0;
          if ((param_3 == 1) && (*(char *)(iVar6 + 0xe0) != '\0')) {
            local_2c = param_2 + iVar4;
          }
          iVar2 = param_2 + iVar4;
          FUN_803259c4(auStack_60,0xb,iVar2 + 0x18,iVar2 + 0x1c,&local_2c);
          if (param_3 == 0) {
            if (local_2c == 0) {
              *(undefined1 *)(param_2 + iVar5 + 0xe0) = 0;
            }
            else {
              uVar1 = FUN_805e5490();
              if (0x14 < uVar1) {
                return 0;
              }
              FUN_805e52d0(iVar2,local_2c);
            }
          }
          iVar4 = iVar4 + 0x20;
          iVar5 = iVar5 + 0x20;
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0x20;
        } while (iVar7 < 10);
      }
      FUN_80325900(auStack_60,0xc,param_2 + 0xd4);
      FUN_80325900(auStack_60,0xd,param_2 + 0xdc);
      FUN_803250d4(auStack_60,0xe,param_2 + 0x220,1);
      FUN_80324fd0(auStack_60);
    }
  }
  if ((param_3 == 0) && (iVar7 = FUN_805e4e60(param_2 + 0x220,&DAT_806b1850,6), iVar7 == 0)) {
    FUN_805e4eb0(param_2 + 0x220,param_2 + 6,6);
  }
LAB_8031fcf8:
  uVar3 = FUN_80324afc(auStack_60);
  return uVar3;
}


/* 0x8031fd40 */

void FUN_8031fd40(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [96];

  bVar1 = DAT_8082c01c == 1;
  bVar2 = DAT_8082c01c != 0;
  bVar3 = DAT_8082c020 != 0;
  if (DAT_8082c01c == 3) {
    puVar5 = &DAT_80967216;
  }
  else if ((DAT_8082c01c != 2) || (puVar5 = &DAT_8082c418, DAT_8082c408 != 2)) {
    puVar5 = &DAT_806b1850;
  }
  FUN_805e4eb0(auStack_80,puVar5,6);
  iVar6 = 0;
  puVar7 = auStack_78;
  do {
    if ((((DAT_8082c01c == 3 && 0 < iVar6) && (iVar6 < 0x10)) &&
        (iVar4 = FUN_80322750(iVar6), iVar4 != 0)) && (*(int *)(iVar4 + 0x10) == 2)) {
      puVar5 = (undefined *)(iVar4 + 0x14);
    }
    else {
      puVar5 = &DAT_806b1850;
    }
    FUN_805e4eb0(puVar7,puVar5,6);
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 6;
  } while (iVar6 < 0x10);
  FUN_8031744c(bVar2,bVar1 && bVar3,auStack_80,&DAT_8082c3ec,auStack_78,param_1);
  return;
}


/* 0x8031fea0 */

void FUN_8031fea0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  piVar3 = piVar4;
  while( true ) {
    iVar2 = *piVar3;
    piVar3 = piVar3 + 1;
    if (iVar2 == 0) break;
    FUN_8031ff28(iVar2,3);
  }
  *param_1 = (int)piVar4;
  return;
}


/* 0x8031ff28 */

void FUN_8031ff28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_380 [16];
  int local_370;
  int local_368;

  FUN_80621c94(DAT_8082c424,0xffffffff);
  DAT_8082c4c0 = DAT_8082c4c0 + 1;
  iVar1 = FUN_8031f6f4(param_1,auStack_380,0);
  if (iVar1 == 0) {
    DAT_8082c4c4 = DAT_8082c4c4 + 1;
  }
  else if (local_370 == 0) {
    switch(local_368) {
    case 1:
    case 3:
      if (local_368 == 1) {
        piVar2 = &DAT_8082c4cc;
      }
      else {
        piVar2 = &DAT_8082c4e8;
      }
      *piVar2 = *piVar2 + 1;
      FUN_80322cd4(auStack_380,param_2);
      break;
    case 2:
      DAT_8082c4e4 = DAT_8082c4e4 + 1;
      FUN_803232c0(auStack_380,param_2);
      break;
    case 4:
    case 6:
      if (local_368 == 4) {
        piVar2 = &DAT_8082c4d4;
      }
      else {
        piVar2 = &DAT_8082c4e0;
      }
      *piVar2 = *piVar2 + 1;
      FUN_80322f40(auStack_380,param_2);
      break;
    case 5:
      DAT_8082c4d8 = DAT_8082c4d8 + 1;
      FUN_803231cc(auStack_380,param_2);
      break;
    default:
      DAT_8082c4c8 = DAT_8082c4c8 + 1;
    }
  }
  else {
    if (local_368 == 8) {
      DAT_8082c4d0 = DAT_8082c4d0 + 1;
    }
    else if (local_368 == 7) {
      DAT_8082c4dc = DAT_8082c4dc + 1;
    }
    else {
      DAT_8082c4c8 = DAT_8082c4c8 + 1;
    }
    FUN_80323450(auStack_380,param_2);
  }
  FUN_800e8ac4(param_1);
  FUN_80621a38(DAT_8082c424);
  return;
}

