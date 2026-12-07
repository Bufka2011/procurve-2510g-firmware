/* Ghidra pseudocode, grouped by entry address. */

/* 0x803002f0 */

void FUN_803002f0(void)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8091da38;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 2);
  return;
}


/* 0x80300320 */

void FUN_80300320(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8030035c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8030035c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030035c(int param_1,int param_2,undefined4 param_3,ushort param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  short sVar3;
  undefined1 uVar4;
  int iVar1;
  undefined4 uVar2;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined **ppuVar8;
  int iVar9;
  uint uVar10;
  uint local_a8 [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [80];
  undefined4 local_40;
  undefined4 local_3c [5];

  if ((param_1 != 2) && (param_1 == 3)) {
    FUN_802f8a80(param_7,local_a8);
    uVar7 = 0;
    puVar5 = local_a8;
    do {
      uVar7 = uVar7 + 1;
      *puVar5 = ~*puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar7 < 3);
    uVar7 = (uint)param_4;
    uVar10 = 0;
    if (0x30 < uVar7) {
      uVar10 = uVar7 - 0x30;
    }
    if (uVar10 == 0) {
      FUN_802bd924(uVar7,&local_40,local_3c);
      iVar9 = 0;
      uVar2 = FUN_802cec0c(local_40);
      if (0 < _DAT_80a0e85c) {
        do {
          uVar4 = FUN_802ced38(iVar9);
          FUN_802bdae8(local_a8,uVar4,&local_98);
          iVar1 = FUN_802bc5e8(uVar4,uVar2,local_3c[0],local_98,local_94);
          if (iVar1 != 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar8 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_90,s_ASIC_call_failed___s_80826348,*ppuVar8);
            FUN_800edcbc(s_bcmHwFilters_c_80826360,0xe3,0x102,PTR_s_internal_error_8072c904);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < _DAT_80a0e85c);
      }
    }
    else {
      sVar3 = FUN_80303c30(uVar10 & 0xffff);
      iVar9 = 0;
      if (0 < _DAT_80a0e85c) {
        do {
          uVar4 = FUN_802ced38(iVar9);
          FUN_802bdae8(local_a8,uVar4,&local_98);
          iVar1 = FUN_80303b10(uVar10 & 0xffff);
          if (iVar1 != 0) {
            iVar1 = FUN_802bcd60(uVar4,sVar3 + -1,local_98,local_94);
            if (iVar1 != 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar8 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(auStack_90,s_ASIC_call_failed___s_80826320,*ppuVar8);
              FUN_800edcbc(s_bcmHwFilters_c_80826338,199,0x102,PTR_s_internal_error_8072c904);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < _DAT_80a0e85c);
      }
    }
    uVar7 = 0;
    puVar6 = (undefined4 *)(param_2 * 0x14 + -0x7f613db8);
    *(ushort *)(param_2 * 0x14 + -0x7f613dbc) = param_4;
    do {
      uVar2 = *param_7;
      param_7 = param_7 + 1;
      uVar7 = uVar7 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 3);
  }
  return;
}


/* 0x80300620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80300620(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  short sVar3;
  undefined1 uVar4;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar5;
  uint uVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined4 local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [80];
  undefined4 local_38;
  undefined4 local_34 [5];

  if ((param_1 != 2) && (uVar6 = 0, param_1 == 3)) {
    puVar5 = local_a0;
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    param_4 = param_4 & 0xffff;
    uVar6 = 0;
    if (0x30 < param_4) {
      uVar6 = param_4 - 0x30;
    }
    if (uVar6 == 0) {
      FUN_802bd924(param_4,&local_38,local_34);
      iVar8 = 0;
      uVar2 = FUN_802cec0c(local_38);
      if (0 < _DAT_80a0e85c) {
        do {
          uVar4 = FUN_802ced38(iVar8);
          FUN_802bdae8(local_a0,uVar4,&local_90);
          iVar1 = FUN_802bc5e8(uVar4,uVar2,local_34[0],local_90,local_8c);
          if (iVar1 != 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80826398,*ppuVar7);
            FUN_800edcbc(s_bcmHwFilters_c_808263b0,0x157,0x102,PTR_s_internal_error_8072c904);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < _DAT_80a0e85c);
      }
    }
    else {
      sVar3 = FUN_80303c30(uVar6 & 0xffff);
      iVar8 = 0;
      if (0 < _DAT_80a0e85c) {
        do {
          uVar4 = FUN_802ced38(iVar8);
          FUN_802bdae8(local_a0,uVar4,&local_90);
          iVar1 = FUN_80303b10(uVar6 & 0xffff);
          if (iVar1 != 0) {
            uVar4 = FUN_802ced38(iVar8);
            iVar1 = FUN_802bcd60(uVar4,sVar3 + -1,local_90,local_8c);
            if (iVar1 != 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80826370,*ppuVar7);
              FUN_800edcbc(s_bcmHwFilters_c_80826388,0x13b,0x102,PTR_s_internal_error_8072c904);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < _DAT_80a0e85c);
      }
    }
    uVar6 = 0;
    puVar5 = (undefined4 *)(param_2 * 0x14 + -0x7f613db8);
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    *(undefined2 *)(param_2 * 0x14 + -0x7f613dbc) = 0;
  }
  return;
}


/* 0x803008c0 */

void FUN_803008c0(void)

{
  return;
}


/* 0x803008c8 */

void FUN_803008c8(void)

{
  return;
}


/* 0x803008d8 */

void FUN_803008d8(uint param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;

  uVar6 = param_1 & 0xffff;
  if (uVar6 == 0 || 0x60 < uVar6) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(&DAT_8093f230 + (uVar6 - 1 >> 5) * 4) & 1 << (uVar6 - 1 & 0x1f);
  }
  if (uVar6 != 0) {
    uVar6 = 0;
    piVar4 = (int *)&DAT_8093f230;
    do {
      if (*piVar4 != 0) {
        iVar3 = FUN_800eed0c(*piVar4);
        uVar6 = uVar6 * 0x20 + iVar3 + 1;
        if (uVar6 < 0x61) goto LAB_803009d0;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0xffffffff;
LAB_803009d0:
    bVar1 = uVar6 != 0;
    if (bVar1 && uVar6 < 0x61) {
      do {
        if (uVar6 == (param_1 & 0xffff)) {
          return;
        }
        uVar2 = uVar6;
        if ((bool)(bVar1 & uVar6 < 0x61)) {
          puVar5 = (uint *)((uVar6 - 1 >> 5) * 4 + param_2);
          *puVar5 = *puVar5 & ~(1 << (uVar6 - 1 & 0x1f));
        }
        for (; uVar2 < 0x60; uVar2 = uVar2 + 1) {
          uVar6 = uVar2 + 1;
          if ((1 << (uVar2 & 0x1f) & *(uint *)(&DAT_8093f230 + (uVar2 >> 5) * 4)) != 0) {
            if (uVar6 < 0x61) goto LAB_80300a94;
            break;
          }
        }
        uVar6 = 0xffffffff;
LAB_80300a94:
        bVar1 = uVar6 != 0;
      } while (bVar1 && uVar6 < 0x61);
    }
  }
  return;
}


/* 0x80300ac8 */

/* WARNING: Removing unreachable block (ram,0x80300ba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80300ac8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  ushort uVar14;
  uint *puVar13;
  uint *puVar15;
  uint local_88 [8];
  int local_68;
  uint local_64;
  uint local_60 [5];
  uint local_4c;
  uint *local_44;
  uint *local_3c;

  iVar1 = FUN_802ce514();
  if (_DAT_8093f23c == 0) {
    uVar7 = 0;
    puVar5 = (undefined4 *)&DAT_8093f230;
    do {
      *puVar5 = 0;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < 3);
    _DAT_8093f23c = 1;
  }
  uVar7 = 0;
  puVar5 = (undefined4 *)&DAT_8093f230;
  do {
    uVar2 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = uVar7 + 1;
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  local_68 = 0;
  if (0 < iVar1) {
    do {
      iVar6 = local_68 + 1;
      local_88[local_68 * 2 + 1] = 0;
      local_88[local_68 * 2] = 0;
      local_68 = iVar6;
    } while (iVar6 < iVar1);
  }
  uVar7 = 0;
  piVar8 = (int *)&DAT_8093f230;
  do {
    if (*piVar8 != 0) {
      iVar6 = FUN_800eed0c(*piVar8);
      uVar7 = uVar7 * 0x20 + iVar6 + 1;
      if (uVar7 < 0x61) goto LAB_80300c0c;
      break;
    }
    uVar7 = uVar7 + 1;
    piVar8 = piVar8 + 1;
  } while (uVar7 < 3);
  uVar7 = 0xffffffff;
LAB_80300c0c:
  uVar10 = uVar7 & 0xffff;
  if (uVar10 != 0 && uVar10 < 0x61) {
    do {
      uVar9 = 0;
      if (0x30 < uVar10) {
        uVar9 = uVar10 - 0x30;
      }
      if (uVar9 - 1 < 0x30) {
        puVar11 = local_88 + 4;
        FUN_80303d30(uVar9 & 0xffff,puVar11);
        uVar10 = 0;
        do {
          if (*puVar11 != 0) {
            iVar6 = FUN_800eed0c(*puVar11);
            uVar10 = uVar10 * 0x20 + iVar6 + 1;
            if (uVar10 < 0x61) goto LAB_80300ca4;
            break;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar10 < 3);
        uVar10 = 0xffffffff;
LAB_80300ca4:
        if (uVar10 != 0 && uVar10 < 0x31) {
          do {
            FUN_802bd924(uVar10 & 0xffff,&local_68,&local_64);
            uVar9 = local_64;
            if ((int)local_64 < 0) {
              uVar9 = local_64 + 0x1f;
            }
            local_88[local_68 * 2 + ((int)uVar9 >> 5)] =
                 local_88[local_68 * 2 + ((int)uVar9 >> 5)] | 1 << (local_64 & 0x1f);
            for (uVar9 = uVar10; uVar9 < 0x60; uVar9 = uVar9 + 1) {
              uVar10 = uVar9 + 1;
              if ((1 << (uVar9 & 0x1f) & local_88[(uVar9 >> 5) + 4]) != 0) {
                if (uVar10 < 0x61) goto LAB_80300d74;
                break;
              }
            }
            uVar10 = 0xffffffff;
LAB_80300d74:
          } while (uVar10 != 0 && uVar10 < 0x31);
        }
      }
      else {
        FUN_802bd924(uVar7 & 0xffff,&local_68,&local_64);
        uVar10 = local_64;
        if ((int)local_64 < 0) {
          uVar10 = local_64 + 0x1f;
        }
        local_88[local_68 * 2 + ((int)uVar10 >> 5)] =
             local_88[local_68 * 2 + ((int)uVar10 >> 5)] | 1 << (local_64 & 0x1f);
      }
      for (uVar10 = uVar7 & 0xffff; uVar10 < 0x60; uVar10 = uVar10 + 1) {
        uVar7 = uVar10 + 1;
        if ((1 << (uVar10 & 0x1f) & *(uint *)(&DAT_8093f230 + (uVar10 >> 5) * 4)) != 0) {
          if (uVar7 < 0x61) goto LAB_80300e50;
          break;
        }
      }
      uVar7 = 0xffffffff;
LAB_80300e50:
      uVar10 = uVar7 & 0xffff;
    } while (uVar10 != 0 && uVar10 < 0x61);
  }
  uVar4 = FUN_802ce5b4();
  local_68 = 0;
  if (0 < iVar1) {
    do {
      iVar6 = local_68 + 1;
      local_60[local_68 * 2 + 1] = 0;
      local_60[local_68 * 2] = 0;
      local_68 = iVar6;
    } while (iVar6 < iVar1);
  }
  uVar14 = 1;
  if (uVar4 != 0) {
    do {
      FUN_802bd924(uVar14,&local_68,&local_64);
      uVar7 = local_64;
      if ((int)local_64 < 0) {
        uVar7 = local_64 + 0x1f;
      }
      uVar14 = uVar14 + 1;
      local_60[local_68 * 2 + ((int)uVar7 >> 5)] =
           local_60[local_68 * 2 + ((int)uVar7 >> 5)] | 1 << (local_64 & 0x1f);
    } while (uVar14 <= uVar4);
  }
  iVar6 = 0;
  if (0 < iVar1) {
    puVar15 = local_60;
    puVar11 = local_88;
    do {
      uVar2 = FUN_802cec0c(iVar6);
      uVar7 = 0;
      local_44 = puVar15;
      local_3c = puVar11;
      do {
        uVar10 = uVar7;
        if ((int)uVar7 < 0) {
          uVar10 = uVar7 + 0x1f;
        }
        if (((local_44[(int)uVar10 >> 5] >> (uVar7 & 0x1f) & 1) != 0) && (iVar12 = 0, 0 < iVar1)) {
          puVar13 = local_88;
          do {
            iVar3 = FUN_8047a490(iVar12,uVar7,uVar2,local_88 + 4);
            if (iVar3 != 0) {
              return 0;
            }
            FUN_805e4eb0(local_60 + 4,puVar13 + 10,8);
            local_88[4] = local_88[4] & ~local_60[4];
            local_88[5] = local_88[5] & ~local_4c;
            local_60[4] = local_60[4] | local_88[4];
            local_4c = local_4c | local_88[5];
            uVar10 = uVar7;
            if ((int)uVar7 < 0) {
              uVar10 = uVar7 + 0x1f;
            }
            iVar3 = (int)uVar10 >> 5;
            if ((local_3c[iVar3] >> (uVar7 & 0x1f) & 1) != 0) {
              local_60[4] = local_60[4] ^ *puVar13;
              local_4c = local_4c ^ puVar13[1];
              if (iVar12 == iVar6) {
                local_60[iVar3 + 4] = local_60[iVar3 + 4] | 1 << (uVar7 & 0x1f);
              }
            }
            iVar3 = FUN_8047a558(iVar12,uVar7,uVar2,local_60[4],local_4c);
            iVar12 = iVar12 + 1;
            if (iVar3 != 0) {
              return 0;
            }
            puVar13 = puVar13 + 2;
          } while (iVar12 < iVar1);
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 0x40);
      puVar11 = puVar11 + 2;
      iVar6 = iVar6 + 1;
      puVar15 = puVar15 + 2;
    } while (iVar6 < iVar1);
  }
  return 1;
}


/* 0x80301110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301110(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_1 != 0) {
    FUN_802fa788(param_4,param_5,param_8);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301188(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_1 != 0) {
    FUN_802fa624(param_4,param_5,param_8);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301200(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_1 != 0) {
    FUN_802fa7dc(param_4,param_5);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301274 */

void FUN_80301274(void)

{
  uint uVar1;
  ushort uVar2;

  FUN_802fa970();
  uVar2 = 0;
  uVar1 = 0;
  do {
    *(ushort *)(uVar1 * 0x2c + -0x7f5eb454) = uVar2;
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x41);
  return;
}


/* 0x803012d0 */

void FUN_803012d0(void)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;

  FUN_805f2918(s_Addrmgr_Gamma_Mcast_Info_808263c0);
  uVar4 = 1;
  iVar6 = -0x7f61767c;
  puVar5 = (undefined1 *)0x809e897e;
  iVar3 = 0x28;
  do {
    if (*(int *)(iVar3 + -0x7f6176c0) == 1) {
      FUN_805f2918(s_Mcast_entry__ld_808263dc,uVar4);
      FUN_805f2918(s_mcastType___808263f0);
      uVar1 = *(uint *)(iVar3 + -0x7f6176b8);
      if (uVar1 == 2) {
        pcVar2 = s_IGMP_80826404;
LAB_803013b4:
        FUN_805f2918(pcVar2);
      }
      else if (uVar1 < 3) {
        if (uVar1 == 1) {
          pcVar2 = s_FILTER_80826410;
          goto LAB_803013b4;
        }
      }
      else if (uVar1 == 3) {
        pcVar2 = s_AGEABLE_8082641c;
        goto LAB_803013b4;
      }
      FUN_805f2918(s_mcastGroup____d_hwGroup____d_80826428,*(undefined2 *)(iVar3 + -0x7f6176b4),
                   *(undefined2 *)(iVar3 + -0x7f6176b2));
      FUN_805f2918(s_vlan____d_mcast_address____02x_0_80826450,*(undefined2 *)(iVar3 + -0x7f6176ac),
                   *puVar5,*(undefined1 *)(iVar3 + -0x7f6176a9),*(undefined1 *)(iVar3 + -0x7f6176a8)
                   ,*(undefined1 *)(iVar3 + -0x7f6176a7),*(undefined1 *)(iVar3 + -0x7f6176a6),
                   *(undefined1 *)(iVar3 + -0x7f6176a5));
      FUN_805f2918(s_priority____d_8082648c,*(undefined4 *)(iVar3 + -0x7f6176b0));
      FUN_805f2918(s_Member_Lports___808264a0);
      FUN_80402150(iVar6);
      FUN_805f2918(&DAT_808264b8);
    }
    iVar6 = iVar6 + 0x28;
    puVar5 = puVar5 + 0x28;
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x28;
    if (0xff < uVar4) {
      FUN_805f2918(&DAT_808264bc);
      return;
    }
  } while( true );
}


/* 0x803014f8 */

void FUN_803014f8(undefined4 *param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    *param_1 = 0;
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while (uVar1 < 3);
  return;
}


/* 0x803016b8 */

void FUN_803016b8(void)

{
  return;
}


/* 0x803016c0 */

void FUN_803016c0(void)

{
  return;
}


/* 0x803016c8 */

void FUN_803016c8(void)

{
  return;
}


/* 0x803016d0 */

void FUN_803016d0(void)

{
  return;
}


/* 0x803016d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803016d8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  _DAT_80a0e864 = 0;
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80a0e868;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80a0e880;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80a0e874;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  iVar4 = 0;
  puVar1 = (undefined4 *)&DAT_80a13390;
  do {
    *(undefined1 *)(iVar4 + -0x7f5f1774) = 0;
    uVar3 = 0;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 3);
    iVar4 = iVar4 + 1;
    puVar1 = puVar1 + 3;
  } while (iVar4 < 1);
  return;
}


/* 0x80301790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301790(ushort param_1,int param_2)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if ((_DAT_80a0e848 <= param_1) && (param_1 <= _DAT_80a0e84a)) {
    if (param_2 == 1) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_80301da8(param_2);
    }
    FUN_802c53cc(param_1,uVar1);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80301834(uint param_1)

{
  byte bVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  bVar1 = *(byte *)((param_1 & 0xffff) + 0x80a18300);
  FUN_80621a38(_DAT_8097309c);
  return bVar1 - 4 < 2;
}


/* 0x80301898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80301898(uint param_1)

{
  char cVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  cVar1 = *(char *)((param_1 & 0xffff) + 0x80a18470);
  FUN_80621a38(_DAT_8097309c);
  return cVar1 == '\x03';
}


/* 0x803018fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803018fc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = 0;
  puVar2 = (undefined4 *)&DAT_80a143a0;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (uVar3 < 3);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301968(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = 0;
  puVar2 = (uint *)&DAT_80a14a00;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *param_1 = *param_1 & uVar1;
    param_1 = param_1 + 1;
  } while (uVar3 < 3);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x803019dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803019dc(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_38 [4];
  uint local_28 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar2 = param_1 & 0xffff;
  if (param_2 == 5) {
    if (uVar2 == 0 || 0x60 < uVar2) goto LAB_80301a9c;
    puVar1 = (uint *)(&DAT_80a14a00 + (uVar2 - 1 >> 5) * 4);
    uVar2 = *puVar1 | 1 << (uVar2 - 1 & 0x1f);
  }
  else {
    if (uVar2 == 0 || 0x60 < uVar2) goto LAB_80301a9c;
    puVar1 = (uint *)(&DAT_80a14a00 + (uVar2 - 1 >> 5) * 4);
    uVar2 = *puVar1 & ~(1 << (uVar2 - 1 & 0x1f));
  }
  *puVar1 = uVar2;
LAB_80301a9c:
  uVar2 = 0;
  puVar1 = local_28;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    puVar1 = local_28 + (param_1 - 1 >> 5);
    *puVar1 = *puVar1 | 1 << (param_1 - 1 & 0x1f);
  }
  FUN_802f8a80(local_28,auStack_38);
  uVar3 = (uint)_DAT_80a0e848;
  uVar2 = uVar3;
  if (uVar3 <= _DAT_80a0e84a) {
    do {
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = auStack_38[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
      }
      if ((uVar3 != 0) && (*(char *)((uVar2 & 0xffff) + 0x80a18470) == '\x03')) {
        FUN_80301790(uVar2 & 0xffff,param_2);
      }
      uVar3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar2 + 1;
    } while (uVar3 <= _DAT_80a0e84a);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80301bf0(uint param_1,uint param_2)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = param_1 & 0xffff;
  if (param_2 == 3) {
    if (uVar3 == 0 || 0x60 < uVar3) goto LAB_80301cac;
    puVar2 = (uint *)(&DAT_80a143a0 + (uVar3 - 1 >> 5) * 4);
    uVar3 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
  }
  else {
    if (uVar3 == 0 || 0x60 < uVar3) goto LAB_80301cac;
    puVar2 = (uint *)(&DAT_80a143a0 + (uVar3 - 1 >> 5) * 4);
    uVar3 = *puVar2 & ~(1 << (uVar3 - 1 & 0x1f));
  }
  *puVar2 = uVar3;
LAB_80301cac:
  if (param_2 != 0) {
    param_1 = param_1 & 0xffff;
    if (param_2 < 3) {
      FUN_80301790(param_1,2);
      sVar1 = FUN_80303c74(param_1);
      if (sVar1 != 0) {
        FUN_80304950(sVar1,param_1);
        FUN_80306218(param_1,sVar1 + 0x30,param_2);
      }
    }
    else if (param_2 == 3) {
      sVar1 = FUN_80303c74(param_1);
      if (sVar1 == 0) {
        FUN_80301790(param_1,*(undefined1 *)(param_1 + 0x80a18300));
      }
      else {
        FUN_80304950(sVar1,param_1);
        FUN_80301790(param_1,*(undefined1 *)((ushort)(sVar1 + 0x30) + 0x80a18300));
        FUN_80306218(param_1,(uint)(ushort)(sVar1 + 0x30),3);
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80301da8 */

undefined4 FUN_80301da8(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
    uVar1 = 0;
    break;
  default:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 4:
    uVar1 = 3;
    break;
  case 5:
    uVar1 = 4;
  }
  return uVar1;
}


/* 0x80301df8 */

undefined4 FUN_80301df8(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (param_1 & 0xff) * 0xc + -0x7f6177a0;
  uVar3 = param_2 & 0xffff;
  if ((iVar2 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + iVar2) & 1 << (uVar3 - 1 & 0x1f);
  }
  uVar1 = 0;
  if (uVar3 == 0) {
    iVar2 = (param_1 & 0xff) * 0xc + -0x7f5ecd40;
    uVar3 = param_2 & 0xffff;
    if ((iVar2 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + iVar2) & 1 << (uVar3 - 1 & 0x1f);
    }
    uVar1 = 3;
    if (uVar3 == 0) {
      iVar2 = (param_1 & 0xff) * 0xc + -0x7f5e7c90;
      param_2 = param_2 & 0xffff;
      if ((iVar2 == 0) || (param_2 == 0 || 0x60 < param_2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((param_2 - 1 >> 5) * 4 + iVar2) & 1 << (param_2 - 1 & 0x1f);
      }
      uVar1 = 1;
      if (uVar3 != 0) {
        uVar1 = 2;
      }
    }
  }
  return uVar1;
}


/* 0x80302098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80302098(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined **ppuVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint local_b8 [4];
  uint auStack_a8 [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [84];
  undefined4 local_3c;
  uint local_34;
  undefined1 *local_2c;

  local_3c = param_2;
  FUN_802f8c40();
  uVar8 = 1;
  local_34 = param_1 & 0xff;
  iVar7 = local_34 * 0xc;
  local_2c = auStack_90;
  do {
    uVar5 = (uint)uVar8;
    iVar1 = FUN_8040266c(local_3c,uVar5,2,0x60);
    iVar2 = FUN_80301df8(local_34,uVar5);
    if (iVar2 != iVar1) {
      if (iVar1 == 1) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f6177a0);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5e7c90);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5ecd40);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
        }
        iVar1 = 2;
      }
      else if (iVar1 == 0) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f6177a0);
          *puVar3 = *puVar3 | 1 << (uVar5 - 1 & 0x1f);
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5e7c90);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5ecd40);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
        }
        iVar1 = 0;
      }
      else if (iVar1 == 2) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f6177a0);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5e7c90);
          *puVar3 = *puVar3 | 1 << (uVar5 - 1 & 0x1f);
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5ecd40);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
        }
        iVar1 = 3;
      }
      else if (iVar1 == 3) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f6177a0);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5e7c90);
          *puVar3 = *puVar3 | 1 << (uVar5 - 1 & 0x1f);
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + iVar7 + -0x7f5ecd40);
          *puVar3 = *puVar3 | 1 << (uVar5 - 1 & 0x1f);
        }
        iVar1 = 4;
      }
      if (_DAT_80a0e858 == 1) {
        uVar5 = 0;
        puVar3 = local_b8;
        do {
          *puVar3 = 0;
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < 3);
        uVar5 = (uint)uVar8;
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = local_b8 + (uVar5 - 1 >> 5);
          *puVar3 = *puVar3 | 1 << (uVar5 - 1 & 0x1f);
        }
        FUN_802f8a80(local_b8,auStack_a8);
        uVar6 = (uint)_DAT_80a0e848;
        uVar5 = uVar6;
        if (uVar6 <= _DAT_80a0e84a) {
          do {
            if (uVar6 == 0 || 0x60 < uVar6) {
              uVar6 = 0;
            }
            else {
              uVar6 = auStack_a8[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
            }
            if ((uVar6 != 0) && (*(char *)((uVar5 & 0xffff) + 0x80a18470) != '\x02')) {
              FUN_802bd924(uVar5 & 0xffff,&local_98,&local_94);
              iVar2 = FUN_80482b84(local_98,local_34 + 1,local_94,iVar1);
              if (iVar2 != 0) {
                if (iVar2 + 0x12U < 0x13) {
                  ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
                }
                else {
                  ppuVar4 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(local_2c,s_ASIC_call_failed___s_Unit___d_808264c0,*ppuVar4,local_98);
                FUN_800edcbc(s_bcmHwPorts_c_808264e0,0x283,0x102,PTR_s_internal_error_8072c904);
              }
            }
            uVar6 = uVar5 + 1 & 0xffff;
            uVar5 = uVar5 + 1;
          } while (uVar6 <= _DAT_80a0e84a);
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x61);
  return;
}


/* 0x8030263c */

void FUN_8030263c(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  uVar4 = 0;
  puVar2 = (undefined4 *)&DAT_80a143a0;
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  puVar2 = (undefined4 *)&DAT_80a14a00;
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 3);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_808264f0,&local_20);
  if (iVar1 == 0) {
    FUN_802b52ac();
  }
  else {
    if (local_20 == 2) {
      uVar5 = 3;
    }
    else if (local_20 < 3) {
      if (local_20 == 1) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
      }
    }
    else if (local_20 == 3) {
      uVar5 = 4;
    }
    else if (local_20 == 4) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
    }
    FUN_802b52cc(uVar5);
  }
  uVar8 = 1;
  uVar4 = uVar8;
  while( true ) {
    *(undefined1 *)(uVar8 + 0x80a18470) = 1;
    iVar1 = FUN_802cec54(uVar8);
    if (iVar1 != 0) {
      FUN_802bd924(uVar8,&local_1c,local_18);
      FUN_802bc2bc(local_1c,local_18[0],0xffffffff);
    }
    uVar4 = uVar4 + 1;
    if (0x30 < (uVar4 & 0xffff)) break;
    uVar8 = uVar4 & 0xffff;
  }
  uVar7 = 1;
  uVar4 = 1;
  do {
    *(undefined1 *)(uVar4 + 0x80a18300) = 1;
    bVar6 = 0;
    uVar8 = 0;
    do {
      if (uVar4 != 0 && uVar4 < 0x61) {
        puVar3 = (uint *)((uVar4 - 1 >> 5) * 4 + uVar8 * 0xc + -0x7f6177a0);
        *puVar3 = *puVar3 | 1 << (uVar4 - 1 & 0x1f);
      }
      bVar6 = bVar6 + 1;
      uVar8 = (uint)bVar6;
    } while (bVar6 < 0x11);
    uVar7 = uVar7 + 1;
    uVar4 = (uint)uVar7;
  } while (uVar7 < 0x61);
  FUN_802bcaf4();
  return;
}


/* 0x80302830 */

void FUN_80302830(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  short sVar5;
  int iVar4;
  ushort uVar6;
  uint *puVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  uint local_70 [4];
  uint local_60 [4];
  uint local_50 [4];
  uint local_40 [4];
  uint local_30 [4];

  FUN_805f2918(s_Gamma_Port_Info_808264f4);
  FUN_805f2918(s_Physical_ports_that_are_up__curr_80826508);
  FUN_80402150(&DAT_80a143a0);
  FUN_805f2918(&DAT_8082653c);
  FUN_805f2918(s_Logical_ports_that_are_up__curre_80826540);
  FUN_80402150(&DAT_80a14a00);
  FUN_805f2918(&DAT_80826570);
  FUN_805f2918(s_Addrmgr_Gamma_currentPports_ppor_80826574);
  uVar8 = 0;
  puVar7 = local_70;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_60;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_30;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar9 = 1;
  uVar8 = 1;
  do {
    bVar1 = *(byte *)(uVar8 + 0x80a18470);
    if (bVar1 == 2) {
      puVar7 = local_60;
LAB_8030297c:
      if (uVar8 != 0 && uVar8 < 0x61) {
        puVar7[uVar8 - 1 >> 5] = puVar7[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
      }
    }
    else {
      if (bVar1 < 3) {
        puVar7 = local_70;
        if (bVar1 == 1) goto LAB_8030297c;
      }
      else {
        puVar7 = local_30;
        if (bVar1 == 3) goto LAB_8030297c;
      }
      FUN_805f2918(s_Illegal_port_state_value_for_ppo_808265a4,uVar9);
    }
    uVar9 = uVar9 + 1;
    if (0x30 < uVar9) break;
    uVar8 = (uint)uVar9;
  } while( true );
  FUN_805f2918(s_PPORT_DOWN_ports__808265d0);
  FUN_80402150(local_70);
  FUN_805f2918(s_PPORT_UP_TRK_NEG_ports__808265ec);
  FUN_80402150(local_60);
  FUN_805f2918(s_PPORT_UP_READY_ports__8082660c);
  FUN_80402150(local_30);
  FUN_805f2918(s_Addrmgr_currentLports_lportState_8082662c);
  uVar8 = 0;
  puVar7 = local_70;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_60;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_50;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_40;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_30;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar9 = 1;
  do {
    if (uVar9 < 0x31) {
code_r0x80302ae4:
      switch(*(undefined1 *)(uVar9 + 0x80a18300)) {
      case 1:
        puVar7 = local_70;
        break;
      case 2:
        puVar7 = local_60;
        break;
      case 3:
        puVar7 = local_50;
        break;
      case 4:
        puVar7 = local_40;
        break;
      case 5:
        puVar7 = local_30;
        break;
      default:
        goto switchD_80302b34_default;
      }
      uVar8 = (uint)uVar9;
      if (uVar8 != 0 && uVar8 < 0x61) {
        puVar7[uVar8 - 1 >> 5] = puVar7[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
      }
    }
    else {
      sVar5 = 0;
      if (0x30 < uVar9) {
        sVar5 = uVar9 - 0x30;
      }
      iVar4 = FUN_80303c94(sVar5);
      if (iVar4 != 0) goto code_r0x80302ae4;
    }
switchD_80302b34_default:
    uVar9 = uVar9 + 1;
    if (0x60 < uVar9) {
      bVar3 = false;
      FUN_805f2918(s_LPORT_DOWN_Ports__80826658);
      FUN_80402150(local_70);
      uVar9 = 1;
      FUN_805f2918(s_LPORT_STP_BLOCK_Ports__80826674);
      FUN_80402150(local_60);
      FUN_805f2918(s_LPORT_STP_LISTEN_Ports__80826694);
      FUN_80402150(local_50);
      FUN_805f2918(s_LPORT_STP_LEARN_Ports__808266b4);
      FUN_80402150(local_40);
      FUN_805f2918(s_LPORT_STP_FORWARD_Ports__808266d4);
      FUN_80402150(local_30);
      FUN_805f2918(&DAT_808266f8);
      do {
        uVar8 = 0;
        puVar7 = local_30;
        do {
          *puVar7 = 0;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        uVar10 = 1;
        uVar8 = 1;
        do {
          uVar6 = FUN_80303c74(uVar8);
          if ((uVar6 == uVar9) && (uVar8 != 0 && uVar8 < 0x61)) {
            local_30[uVar8 - 1 >> 5] = local_30[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
          }
          uVar10 = uVar10 + 1;
          uVar8 = (uint)uVar10;
        } while (uVar10 < 0x31);
        uVar8 = 0;
        bVar2 = true;
        puVar7 = local_30;
        do {
          if (*puVar7 != 0) goto LAB_80302d0c;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        bVar2 = false;
LAB_80302d0c:
        if (bVar2) {
          FUN_805f2918(s_Trunk__1d_members__808266fc,uVar9);
          FUN_80402150(local_30);
          bVar3 = true;
          FUN_805f2918(&DAT_80826714);
        }
        uVar9 = uVar9 + 1;
        if (0x30 < uVar9) {
          if (!bVar3) {
            FUN_805f2918(s_No_pports_are_in_trunks__80826718);
          }
          return;
        }
      } while( true );
    }
  } while( true );
}


/* 0x80302dc0 */

uint FUN_80302dc0(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_80a143b8 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  return uVar1;
}


/* 0x80302e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80302e34(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [80];

  local_88 = 0;
  local_84 = 0;
  if (param_2 != 0) {
    FUN_802bd924(param_2,&local_88,&local_84);
  }
  uVar5 = (uint)_DAT_80a0e848;
  if (uVar5 <= _DAT_80a0e84a) {
    uVar6 = uVar5;
    do {
      if (param_1 == 0) {
        uVar5 = 0;
      }
      else if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + param_1) & 1 << (uVar5 - 1 & 0x1f);
      }
      uVar2 = uVar6 & 0xffff;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(&DAT_80a143c4 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
      }
      uVar4 = uVar6 & 0xffff;
      if (uVar5 != uVar2) {
        FUN_802bd924(uVar4,&local_80,&local_7c);
        if ((param_1 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(uint *)((uVar4 - 1 >> 5) * 4 + param_1) & 1 << (uVar4 - 1 & 0x1f);
        }
        iVar1 = FUN_802bb8c0(local_80,local_7c,local_88,local_84,-(uVar5 != 0) & 6);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar3 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80826740,*ppuVar3);
          FUN_800edcbc(s_bcmHwProbe_c_80826758,0x76,0x102,PTR_s_internal_error_8072c904);
        }
      }
      uVar6 = uVar6 + 1;
      uVar5 = uVar6 & 0xffff;
    } while (uVar5 <= _DAT_80a0e84a);
  }
  return;
}


/* 0x803030ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803030ac(int param_1,short param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined4 local_98 [4];
  undefined1 auStack_88 [80];
  undefined4 local_38;
  undefined4 local_34 [5];

  local_38 = 0;
  local_34[0] = 0;
  FUN_802ced38(0);
  iVar1 = FUN_802ce514();
  uVar5 = 0;
  if (param_1 != 1) {
    puVar4 = param_4;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
  }
  FUN_802f8a80(param_4,local_98);
  if (param_1 == 0) {
    if (_DAT_80a143d0 == 0) {
      return;
    }
    FUN_80302e34(local_98,param_2);
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_802bb6d0(iVar8,0);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80826768,*ppuVar7);
          FUN_800edcbc(s_bcmHwProbe_c_80826780,0xcc,0x102,PTR_s_internal_error_8072c904);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    _DAT_80a143d0 = 0;
  }
  else {
    if ((_DAT_80a143d0 == 0) || (_DAT_80a143b4 != param_2)) {
      FUN_802bd924(param_2,&local_38,local_34);
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = FUN_802bb6d0(iVar8,1);
          if (iVar2 != 0) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80826790,*ppuVar7);
            FUN_800edcbc(s_bcmHwProbe_c_808267a8,0xf9,0x102,PTR_s_internal_error_8072c904);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
    }
    FUN_80302e34(local_98,param_2);
    _DAT_80a143d0 = 1;
  }
  uVar5 = 0;
  puVar6 = (undefined4 *)&DAT_80a143c4;
  puVar4 = local_98;
  do {
    uVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar5 = uVar5 + 1;
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  } while (uVar5 < 3);
  return;
}


/* 0x80303308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303308(void)

{
  if (_DAT_80a143b0 == 1) {
    FUN_803030ac(1,_DAT_80a143b4,_DAT_80a143b6,&DAT_80a143b8);
  }
  return;
}


/* 0x80303348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303348(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_803030ac(param_1,param_2,param_3);
  uVar3 = 0;
  puVar2 = (undefined4 *)&DAT_80a143b8;
  _DAT_80a143b0 = param_1;
  _DAT_80a143b4 = param_2;
  _DAT_80a143b6 = param_3;
  do {
    uVar1 = *param_4;
    param_4 = param_4 + 1;
    uVar3 = uVar3 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  return;
}


/* 0x803033d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803033d4(void)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_80a143c4;
  _DAT_80a143b0 = 0;
  _DAT_80a143b4 = 0;
  _DAT_80a143b6 = 0;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_80a143b8;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  return;
}


/* 0x8030342c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030342c(void)

{
  char *pcVar1;

  FUN_805f2918(s_Gamma_Probe_Table_808267b8);
  FUN_805f2918(s_State___808267cc);
  if (_DAT_80a143b0 == 1) {
    pcVar1 = s_PROBE_PORTS_808267fc;
  }
  else if (_DAT_80a143b0 == 0) {
    pcVar1 = s_NO_PROBE_808267e4;
  }
  else {
    if (_DAT_80a143b0 != 2) goto LAB_803034b0;
    pcVar1 = s_PROBE_VLAN_808267f0;
  }
  FUN_805f2918(pcVar1);
LAB_803034b0:
  FUN_805f2918(s_probePort___d_8082680c,_DAT_80a143b4);
  FUN_805f2918(s_monitored_vlan___d_80826824,_DAT_80a143b6);
  FUN_805f2918(s_monitored_lports__8082683c);
  FUN_80402150(&DAT_80a143b8);
  FUN_805f2918(&DAT_80826854);
  return;
}


/* 0x803035b8 */

bool FUN_803035b8(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_80a1844c + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  return uVar1 != 0;
}


/* 0x8030362c */

void FUN_8030362c(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 == 0) {
    uVar1 = param_1 & 0xffff;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80a1844c + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    param_1 = param_1 & 0xffff;
    if (uVar1 == 0) {
      return;
    }
    FUN_802bd924(param_1,&local_18,&local_14);
    FUN_802bb9fc(local_18,local_14,0,0);
    if (param_1 == 0 || 0x60 < param_1) {
      return;
    }
    puVar2 = (uint *)(&DAT_80a1844c + (param_1 - 1 >> 5) * 4);
    uVar1 = *puVar2 & ~(1 << (param_1 - 1 & 0x1f));
  }
  else {
    uVar3 = 1;
    if (param_4 != 0) {
      uVar3 = 2;
    }
    param_1 = param_1 & 0xffff;
    FUN_802bd924(param_1,&local_18,&local_14);
    FUN_802bb9fc(local_18,local_14,uVar3,param_4);
    if (param_1 == 0 || 0x60 < param_1) {
      return;
    }
    puVar2 = (uint *)(&DAT_80a1844c + (param_1 - 1 >> 5) * 4);
    uVar1 = *puVar2 | 1 << (param_1 - 1 & 0x1f);
  }
  *puVar2 = uVar1;
  return;
}


/* 0x803037c0 */

void FUN_803037c0(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80a18440;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = (uint *)&DAT_80a18440;
  do {
    uVar3 = uVar3 + 1;
    *puVar2 = ~*puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80a1844c;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  return;
}


/* 0x80303830 */

/* WARNING: Removing unreachable block (ram,0x803038d0) */

void FUN_80303830(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = param_1 & 0xffff;
  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(uVar2,&local_18,&local_14);
  FUN_802bcbc0(local_18,local_14,param_2);
  if (param_2 == 2) {
    if (uVar2 == 0 || 0x60 < uVar2) {
      return;
    }
    puVar1 = (uint *)(&DAT_80a18440 + (uVar2 - 1 >> 5) * 4);
    uVar2 = *puVar1 | 1 << (uVar2 - 1 & 0x1f);
  }
  else {
    if (param_2 != 0) {
      return;
    }
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(&DAT_80a18440 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
    }
    param_1 = param_1 & 0xffff;
    if (uVar2 == 0) {
      return;
    }
    if (param_1 == 0 || 0x60 < param_1) {
      return;
    }
    puVar1 = (uint *)(&DAT_80a18440 + (param_1 - 1 >> 5) * 4);
    uVar2 = *puVar1 & ~(1 << (param_1 - 1 & 0x1f));
  }
  *puVar1 = uVar2;
  return;
}


/* 0x8030399c */

void FUN_8030399c(void)

{
  FUN_805f2918(s_Gamma_Port_Security_Info_80826860);
  FUN_805f2918(s_Flood_unknown_DAs_to_these_ports_8082687c);
  FUN_80402150(&DAT_80a18440);
  FUN_805f2918(&DAT_808268a8);
  FUN_805f2918(s_Locked_Ports__808268ac);
  FUN_80402150(&DAT_80a1844c);
  FUN_805f2918(&DAT_808268c0);
  return;
}


/* 0x80303a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303a20(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_800e8c6c(10,1);
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = 1;
  *(undefined4 *)(iVar1 + 0x38) = 0x2a0031;
  FUN_800f067c(_DAT_80973094,iVar1,0xffffffff);
  return;
}


/* 0x80303a94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303a94(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_800e8c6c(10,1);
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0x2a0031;
  FUN_800f067c(_DAT_80973094,iVar1,0xffffffff);
  return;
}


/* 0x80303b10 */

undefined4 FUN_80303b10(uint param_1)

{
  return *(undefined4 *)((param_1 & 0xffff) * 0x28 + -0x7f617f2c);
}


/* 0x80303b34 */

uint FUN_80303b34(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  iVar2 = 0;
  iVar1 = 0;
  while ((*(int *)(iVar1 + -0x7f617f50) == 0 ||
         ((uint)*(ushort *)(iVar1 + -0x7f617f4c) != param_1 + 1U))) {
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x28;
    if (0x30 < iVar2) {
LAB_80303b80:
      return uVar3 & 0xffff;
    }
  }
  uVar3 = iVar2 + 0x30;
  goto LAB_80303b80;
}


/* 0x80303b88 */

uint FUN_80303b88(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 1;
  iVar4 = ((param_1 & 0xffff) - 0x30) * 0x28 + -0x7f617f38;
  uVar2 = 0;
  while( true ) {
    if ((iVar4 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f);
    }
    if (uVar1 != 0) break;
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 + 1;
    uVar1 = 0;
    if (0x30 < (int)uVar3) {
LAB_80303c28:
      return uVar1 & 0xffff;
    }
  }
  uVar1 = uVar3;
  goto LAB_80303c28;
}


/* 0x80303c30 */

undefined2 FUN_80303c30(uint param_1)

{
  return *(undefined2 *)((param_1 & 0xffff) * 0x28 + -0x7f617f4c);
}


/* 0x80303c74 */

undefined2 FUN_80303c74(uint param_1)

{
  return *(undefined2 *)((param_1 & 0xffff) * 2 + -0x7f5ef340);
}


/* 0x80303c94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80303c94(uint param_1)

{
  bool bVar1;

  bVar1 = false;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  param_1 = param_1 & 0xffff;
  if ((param_1 != 0 && param_1 < 0x31) && (*(int *)(param_1 * 0x28 + -0x7f617f50) != 0)) {
    bVar1 = *(int *)(param_1 * 0x28 + -0x7f617f48) - 1U < 2;
  }
  FUN_80621a38(_DAT_8097309c);
  return bVar1;
}


/* 0x80303d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303d30(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = 0;
  puVar2 = (undefined4 *)((param_1 & 0xffff) * 0x28 + -0x7f617f44);
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  } while (uVar3 < 3);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80303dbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80303dbc(uint param_1)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x28 + -0x7f617f48);
  FUN_80621a38(_DAT_8097309c);
  return uVar1;
}


/* 0x80303e28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80303e28(ushort param_1,undefined4 param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined **ppuVar16;
  int iVar17;
  int iVar18;
  ushort uVar19;
  uint local_190 [4];
  int aiStack_180 [8];
  int aiStack_160 [40];
  undefined4 local_c0;
  int local_bc;
  undefined1 auStack_b8 [84];
  int local_64;
  int local_5c;
  undefined4 local_54;

  local_64 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_5c = *(ushort *)((uint)param_1 * 0x28 + -0x7f617f4c) - 1;
  if (*(int *)((uint)param_1 * 0x28 + -0x7f617f50) == 0) {
    uVar13 = 0;
    piVar7 = (int *)&DAT_80a149f0;
    piVar10 = param_3;
    do {
      iVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      uVar13 = uVar13 + 1;
      *piVar10 = iVar3;
      piVar10 = piVar10 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    piVar7 = (int *)&DAT_80a149f0;
    piVar10 = param_4;
    do {
      iVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      uVar13 = uVar13 + 1;
      *piVar10 = iVar3;
      piVar10 = piVar10 + 1;
    } while (uVar13 < 3);
  }
  piVar10 = (int *)((uint)param_1 * 0x28 + -0x7f617f44);
  if (piVar10 == (int *)0x0 || param_3 == (int *)0x0) {
    bVar1 = true;
  }
  else {
    uVar13 = 0;
    piVar7 = param_3;
    do {
      iVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      if (*piVar10 != iVar3) {
        bVar1 = false;
        goto LAB_80303f64;
      }
      uVar13 = uVar13 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar13 < 3);
    bVar1 = true;
LAB_80303f64:
    bVar1 = !bVar1;
  }
  piVar10 = (int *)((uint)param_1 * 0x28 + -0x7f617f38);
  if (piVar10 == (int *)0x0 || param_4 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    uVar13 = 0;
    piVar7 = param_4;
    do {
      iVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      if (*piVar10 != iVar3) {
        bVar2 = false;
        goto LAB_80303fd4;
      }
      uVar13 = uVar13 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar13 < 3);
    bVar2 = true;
LAB_80303fd4:
    bVar2 = !bVar2;
  }
  if (!bVar1 && !bVar2) {
    return;
  }
  local_54 = 3;
  if (*(int *)((uint)param_1 * 0x28 + -0x7f617f48) == 1) {
    local_54 = 1;
  }
  iVar3 = 0;
  do {
    iVar18 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar13 = FUN_802ced38(iVar18);
        (aiStack_180 + (uVar13 & 0xff) * 0x10 + iVar3)[8] = -1;
        aiStack_180[(uVar13 & 0xff) * 0x10 + iVar3] = -1;
        iVar18 = iVar18 + 1;
      } while (iVar18 < _DAT_80a0e85c);
    }
    iVar3 = iVar3 + 1;
    uVar19 = 1;
  } while (iVar3 < 8);
  do {
    uVar13 = (uint)uVar19;
    if ((param_3 == (int *)0x0) || (uVar13 == 0 || 0x60 < uVar13)) {
      uVar13 = 0;
    }
    else {
      uVar13 = param_3[uVar13 - 1 >> 5] & 1 << (uVar13 - 1 & 0x1f);
    }
    uVar14 = (uint)uVar19;
    if (uVar13 == 0) {
      iVar3 = (uint)param_1 * 0x28 + -0x7f617f44;
      uVar13 = (uint)uVar19;
      if ((iVar3 == 0) || (uVar13 == 0 || 0x60 < uVar13)) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(uint *)((uVar13 - 1 >> 5) * 4 + iVar3) & 1 << (uVar13 - 1 & 0x1f);
      }
      if (uVar13 != 0) {
        *(undefined2 *)((uint)uVar19 * 2 + -0x7f5ef340) = 0;
      }
    }
    else {
      *(ushort *)(uVar14 * 2 + -0x7f5ef340) = param_1;
      if ((param_4 == (int *)0x0) || (uVar14 == 0 || 0x60 < uVar14)) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_4[uVar14 - 1 >> 5] & 1 << (uVar14 - 1 & 0x1f);
      }
      if (uVar13 != 0) {
        if ((_DAT_80a0e848 <= uVar19) && (uVar19 <= _DAT_80a0e84a)) {
          FUN_802bd924(uVar19,&local_c0,&local_bc);
          iVar3 = local_64;
          iVar18 = 0;
          if (0 < _DAT_80a0e85c) {
            do {
              uVar13 = FUN_802ced38(iVar18);
              uVar5 = local_c0;
              (aiStack_180 + (uVar13 & 0xff) * 0x10 + iVar3)[8] = local_bc;
              iVar4 = FUN_802cec0c(uVar5);
              aiStack_180[(uVar13 & 0xff) * 0x10 + iVar3] = iVar4;
              iVar18 = iVar18 + 1;
            } while (iVar18 < _DAT_80a0e85c);
          }
        }
        local_64 = local_64 + 1;
      }
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 < 0x31);
  uVar13 = 0;
  piVar10 = (int *)((uint)param_1 * 0x28 + -0x7f617f44);
  do {
    iVar3 = *param_3;
    param_3 = param_3 + 1;
    uVar13 = uVar13 + 1;
    *piVar10 = iVar3;
    piVar10 = piVar10 + 1;
  } while (uVar13 < 3);
  uVar13 = 0;
  piVar7 = (int *)((uint)param_1 * 0x28 + -0x7f617f38);
  piVar10 = param_4;
  do {
    iVar3 = *piVar10;
    piVar10 = piVar10 + 1;
    uVar13 = uVar13 + 1;
    *piVar7 = iVar3;
    piVar7 = piVar7 + 1;
  } while (uVar13 < 3);
  uVar13 = 0;
  puVar11 = (undefined4 *)&DAT_80a0e84c;
  puVar8 = (undefined4 *)&DAT_80a149e0;
  do {
    uVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    uVar13 = uVar13 + 1;
    *puVar11 = uVar5;
    puVar11 = puVar11 + 1;
  } while (uVar13 < 3);
  uVar19 = 1;
  uVar13 = 1;
  do {
    if (*(int *)(uVar13 * 0x28 + -0x7f617f50) != 0) {
      uVar14 = 0;
      puVar12 = local_190;
      puVar9 = (uint *)(uVar13 * 0x28 + -0x7f617f44);
      do {
        uVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar14 = uVar14 + 1;
        *puVar12 = uVar13;
        puVar12 = puVar12 + 1;
      } while (uVar14 < 3);
      uVar13 = 0;
      puVar9 = local_190;
      do {
        uVar13 = uVar13 + 1;
        *puVar9 = ~*puVar9;
        puVar9 = puVar9 + 1;
      } while (uVar13 < 3);
      piVar10 = (int *)((uint)uVar19 * 0x28 + -0x7f617f38);
      if (piVar10 != (int *)0x0) {
        uVar13 = 0;
        do {
          if (*piVar10 != 0) {
            iVar3 = FUN_800eed0c(*piVar10);
            uVar13 = uVar13 * 0x20 + iVar3 + 1;
            uVar14 = uVar13 & 0xffff;
            if (uVar13 < 0x61) goto LAB_80304444;
            break;
          }
          uVar13 = uVar13 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar13 < 3);
      }
      uVar14 = 0xffff;
LAB_80304444:
      if ((uVar14 != 0 && uVar14 < 0x31) && (uVar14 != 0 && uVar14 < 0x61)) {
        local_190[uVar14 - 1 >> 5] = local_190[uVar14 - 1 >> 5] | 1 << (uVar14 - 1 & 0x1f);
      }
      uVar13 = 0;
      puVar9 = (uint *)&DAT_80a0e84c;
      puVar12 = local_190;
      do {
        uVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        uVar13 = uVar13 + 1;
        *puVar9 = *puVar9 & uVar14;
        puVar9 = puVar9 + 1;
      } while (uVar13 < 3);
    }
    uVar19 = uVar19 + 1;
    uVar13 = (uint)uVar19;
  } while (uVar19 < 0x31);
  bVar1 = false;
  FUN_80304840();
  iVar3 = 0;
  FUN_80306a34();
  FUN_802fa568(param_1);
  FUN_80303308(param_1 + 0x30);
  if (0 < _DAT_80a0e85c) {
    iVar18 = local_5c * 0x40;
    do {
      uVar13 = FUN_802ced38(iVar3);
      iVar17 = 0;
      iVar4 = iVar18 + (uVar13 & 0xff) * 0x600;
      piVar15 = (int *)(iVar4 + -0x7f6c0dc0);
      piVar10 = aiStack_180 + (uVar13 & 0xff) * 0x10;
      piVar7 = (int *)(iVar4 + -0x7f6c0da0);
      do {
        if ((piVar10[8] != *piVar7) && (*piVar10 != *piVar15)) {
          *piVar7 = piVar10[8];
          bVar1 = true;
          *piVar15 = *piVar10;
        }
        piVar15 = piVar15 + 1;
        piVar10 = piVar10 + 1;
        iVar17 = iVar17 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar17 < 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_80a0e85c);
  }
  if (!bVar1) {
    return;
  }
  piVar10 = (int *)&DAT_80a149f0;
  bVar1 = false;
  if (param_4 != (int *)0x0) {
    uVar13 = 0;
    do {
      iVar3 = *piVar10;
      piVar10 = piVar10 + 1;
      if (*param_4 != iVar3) {
        bVar1 = false;
        goto LAB_80304614;
      }
      uVar13 = uVar13 + 1;
      param_4 = param_4 + 1;
    } while (uVar13 < 3);
    bVar1 = true;
  }
LAB_80304614:
  if (bVar1) {
    iVar3 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar6 = FUN_802ced38(iVar3);
        iVar18 = FUN_802bcc24(uVar6,local_5c);
        if (iVar18 != 0) {
          uVar6 = FUN_802ced38(iVar3);
          if (iVar18 + 0x12U < 0x13) {
            ppuVar16 = &PTR_DAT_808882f0 + -iVar18;
          }
          else {
            ppuVar16 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_b8,s_ASIC_call_failed___s_Unit___d_80826900,*ppuVar16,uVar6);
          FUN_800edcbc(s_bcmHwTrunks_c_80826920,0x214,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < _DAT_80a0e85c);
    }
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f617f2c) = 0;
  }
  else {
    iVar3 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar6 = FUN_802ced38(iVar3);
        uVar13 = FUN_802ced38(iVar3);
        iVar18 = FUN_802bcc04(uVar6,local_5c,local_54,aiStack_180 + (uVar13 & 0xff) * 0x10);
        if (iVar18 != 0) {
          uVar6 = FUN_802ced38(iVar3);
          if (iVar18 + 0x12U < 0x13) {
            ppuVar16 = &PTR_DAT_808882f0 + -iVar18;
          }
          else {
            ppuVar16 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_b8,s_ASIC_call_failed___s_Unit___d_808268d0,*ppuVar16,uVar6);
          FUN_800edcbc(s_bcmHwTrunks_c_808268f0,0x1fd,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < _DAT_80a0e85c);
    }
    if (*(int *)((uint)param_1 * 0x28 + -0x7f617f2c) == 0) {
      *(undefined4 *)((uint)param_1 * 0x28 + -0x7f617f2c) = 1;
      uVar5 = 1;
      goto LAB_80304804;
    }
  }
  uVar5 = 0;
LAB_80304804:
  FUN_803008c0(param_1 + 0x30,uVar5);
  return;
}


/* 0x80304840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304840(void)

{
  undefined1 uVar2;
  int iVar1;
  undefined **ppuVar3;
  int iVar4;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [88];

  iVar4 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar2 = FUN_802ced38(iVar4);
      FUN_802bdae8(&DAT_80a0e84c,uVar2,&local_78);
      uVar2 = FUN_802ced38(iVar4);
      iVar1 = FUN_802bcbe0(uVar2,local_78,local_74);
      if (iVar1 != 0) {
        uVar2 = FUN_802ced38(iVar4);
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_Unit___d_80826930,*ppuVar3,uVar2);
        FUN_800edcbc(s_bcmHwTrunks_c_80826950,0x24a,0x102,PTR_s_internal_error_8072c904);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_80a0e85c);
  }
  return;
}


/* 0x80304950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304950(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint local_20 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = (param_1 & 0xffff) * 0x28;
  uVar5 = 0;
  if (*(int *)(iVar2 + -0x7f617f50) == 0) goto LAB_80304a80;
  puVar4 = local_20;
  puVar3 = (uint *)(iVar2 + -0x7f617f38);
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  param_2 = param_2 & 0xffff;
  iVar2 = FUN_80301898(param_2);
  if (iVar2 == 0) {
    if (param_2 != 0 && param_2 < 0x61) {
      puVar3 = local_20 + (param_2 - 1 >> 5);
      uVar5 = *puVar3 & ~(1 << (param_2 - 1 & 0x1f));
      goto LAB_80304a4c;
    }
  }
  else if (param_2 != 0 && param_2 < 0x61) {
    puVar3 = local_20 + (param_2 - 1 >> 5);
    uVar5 = *puVar3 | 1 << (param_2 - 1 & 0x1f);
LAB_80304a4c:
    *puVar3 = uVar5;
  }
  iVar2 = (param_1 & 0xffff) * 0x28;
  FUN_80303e28(param_1 & 0xffff,*(undefined4 *)(iVar2 + -0x7f617f48),iVar2 + -0x7f617f44,local_20);
LAB_80304a80:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80304aa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304aa8(ushort param_1,ushort param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (uint)param_1 * 0x28;
  puVar5 = (uint *)(iVar1 + -0x7f617f38);
  *(ushort *)(iVar1 + -0x7f617f4c) = param_2;
  *(undefined4 *)(iVar1 + -0x7f617f50) = 1;
  *(ushort *)((uint)param_2 * 2 + -0x7f5f1800) = param_1;
  *(undefined4 *)(iVar1 + -0x7f617f48) = param_3;
  FUN_803018fc(puVar5);
  uVar4 = 0;
  puVar3 = param_4;
  do {
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 + 1;
    *puVar5 = *puVar5 & uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 3);
  FUN_80303e28((uint)param_1,param_3,param_4,(uint)param_1 * 0x28 + -0x7f617f38);
  FUN_802fbe24(param_1 + 0x30);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80304bdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304bdc(ushort param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar4 = (uint)param_1 * 0x28;
  FUN_802fbec4(param_1 + 0x30,*(undefined4 *)(iVar4 + -0x7f617f44),
               *(undefined4 *)(iVar4 + -0x7f617f40),*(undefined4 *)(iVar4 + -0x7f617f3c),*param_4,
               param_4[1],param_4[2]);
  puVar5 = (uint *)(iVar4 + -0x7f617f38);
  *(undefined4 *)(iVar4 + -0x7f617f48) = param_3;
  FUN_803018fc(puVar5);
  uVar3 = 0;
  puVar2 = param_4;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *puVar5 = *puVar5 & uVar1;
    puVar5 = puVar5 + 1;
  } while (uVar3 < 3);
  FUN_80303e28((uint)param_1,param_3,param_4,(uint)param_1 * 0x28 + -0x7f617f38);
  FUN_802fbe24(param_1 + 0x30);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80304d24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304d24(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (param_1 & 0xffff) * 0x28;
  *(undefined4 *)(iVar1 + -0x7f617f50) = 0;
  FUN_80303e28(param_1 & 0xffff,param_3,&DAT_80a149f0,&DAT_80a149f0);
  *(undefined4 *)(iVar1 + -0x7f617f48) = 0;
  *(undefined2 *)((param_2 & 0xffff) * 2 + -0x7f5f1800) = 0;
  *(undefined2 *)(iVar1 + -0x7f617f4c) = 0;
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80304dec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304dec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = 0;
  puVar2 = (undefined4 *)&DAT_80a0e84c;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (uVar3 < 3);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80304e58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80304e58(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;

  uVar5 = 0;
  puVar3 = (undefined4 *)&DAT_80a149f0;
  do {
    *puVar3 = 0;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar7 = 0;
  do {
    uVar5 = 0;
    iVar1 = (uint)uVar7 * 0x28;
    puVar3 = (undefined4 *)(iVar1 + -0x7f617f44);
    *(undefined4 *)(iVar1 + -0x7f617f50) = 0;
    *(undefined4 *)(iVar1 + -0x7f617f48) = 0;
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (undefined4 *)((uint)uVar7 * 0x28 + -0x7f617f38);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x31);
  uVar7 = 0;
  uVar5 = 0;
  do {
    *(undefined2 *)(uVar5 * 2 + -0x7f5ef340) = 0;
    uVar7 = uVar7 + 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 < 0x31);
  iVar1 = 0;
  do {
    iVar9 = 0;
    do {
      iVar8 = 0;
      if (0 < _DAT_80a0e85c) {
        do {
          uVar5 = FUN_802ced38(iVar8);
          iVar4 = iVar1 * 0x40 + (uVar5 & 0xff) * 0x600;
          *(undefined4 *)(iVar9 * 4 + iVar4 + -0x7f6c0da0) = 0xffffffff;
          *(undefined4 *)(iVar9 * 4 + iVar4 + -0x7f6c0dc0) = 0xffffffff;
          iVar8 = iVar8 + 1;
        } while (iVar8 < _DAT_80a0e85c);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 8);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x18);
  uVar5 = 0;
  puVar6 = (undefined4 *)&DAT_80a0e84c;
  puVar3 = (undefined4 *)&DAT_80a149e0;
  do {
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar5 < 3);
  return;
}


/* 0x80305060 */

void FUN_80305060(void)

{
  uint uVar1;
  short *psVar2;
  int iVar3;
  ushort uVar4;

  FUN_805f2918(s_Gamma_Trunk_Table_80826960);
  uVar4 = 1;
  FUN_805f2918(s_Trk_HW_type_member_ports_up_port_80826974);
  FUN_805f2918(s__________________________________808269a8);
  uVar1 = 1;
  do {
    iVar3 = uVar1 * 0x28;
    if (*(int *)(iVar3 + -0x7f617f50) == 1) {
      FUN_805f2918(s__3d__3d__4d_808269e8,uVar1,*(undefined2 *)(iVar3 + -0x7f617f4c),
                   *(undefined4 *)(iVar3 + -0x7f617f48));
      for (iVar3 = FUN_80402150(iVar3 + -0x7f617f44); iVar3 < 0x18; iVar3 = iVar3 + 1) {
        FUN_805f2918(&DAT_808269f8);
      }
      FUN_80402150((uint)uVar4 * 0x28 + -0x7f617f38);
      FUN_805f2918(&DAT_808269fc);
    }
    uVar4 = uVar4 + 1;
    uVar1 = (uint)uVar4;
  } while (uVar4 < 0x31);
  uVar4 = 0;
  FUN_805f2918(s_Gamma_Pport_to_trunk_Table_80826a00);
  uVar1 = 0;
  do {
    psVar2 = (short *)(uVar1 * 2 + -0x7f5ef340);
    if (*psVar2 != 0) {
      FUN_805f2918(s_pport__d_is_in_trunk__d_80826a20,uVar1,*psVar2);
    }
    uVar4 = uVar4 + 1;
    uVar1 = (uint)uVar4;
  } while (uVar4 < 0x31);
  uVar4 = 1;
  FUN_805f2918(s_hwTrunk_to_Trunk_lookup_table_80826a3c);
  FUN_805f2918(s_______________________________80826a5c);
  uVar1 = 1;
  do {
    psVar2 = (short *)(uVar1 * 2 + -0x7f5f1800);
    if (*psVar2 != 0) {
      FUN_805f2918(s_HW_trunk__d_is_being_used_for_tr_80826a7c,uVar1,*psVar2);
    }
    uVar4 = uVar4 + 1;
    uVar1 = (uint)uVar4;
  } while (uVar4 < 0x19);
  FUN_805f2918(&DAT_80826aa4);
  return;
}


/* 0x80305244 */

void FUN_80305244(void)

{
  return;
}


/* 0x8030524c */

void FUN_8030524c(void)

{
  return;
}


/* 0x80305260 */

undefined4 FUN_80305260(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar2 = (param_1 & 0xffff) * 0x6c;
  uVar4 = 0;
  if (*(int *)(iVar2 + -0x7f5e6b50) == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)(&DAT_80a194c0 + iVar2);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar4 < 3);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x803053e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803053e8(ushort param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint local_68 [4];
  undefined1 auStack_58 [80];

  if ((_DAT_80a0e848 <= param_1) && (param_1 <= _DAT_80a0e84a)) {
    FUN_802bd924(param_1,local_68 + 2,local_68 + 3);
    local_68[1] = 0;
    local_68[0] = 0;
    uVar2 = local_68[3];
    if ((int)local_68[3] < 0) {
      uVar2 = local_68[3] + 0x1f;
    }
    local_68[(int)uVar2 >> 5] = local_68[(int)uVar2 >> 5] | 1 << (local_68[3] & 0x1f);
    iVar1 = FUN_802bbc5c(local_68[2],local_68[0],local_68[1],param_2,0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_58,s_ASIC_call_failed___s_Unit___d_80826abc,*ppuVar3,local_68[2]);
      FUN_800edcbc(s_bcmHwVlans_c_80826adc,0x91,0x102,PTR_s_internal_error_8072c904);
    }
  }
  return;
}


/* 0x80305588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_80305588(uint param_1)

{
  int iVar1;
  undefined2 uVar2;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = (param_1 & 0xffff) * 0x6c;
  uVar2 = 0;
  if (*(int *)(iVar1 + -0x7f5e6b50) == 1) {
    uVar2 = *(undefined2 *)(iVar1 + -0x7f5e6b48);
  }
  FUN_80621a38(_DAT_8097309c);
  return uVar2;
}


/* 0x80305614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80305614(ushort param_1,int param_2,short param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined **ppuVar12;
  int iVar13;
  int iVar14;
  uint local_100 [4];
  uint local_f0 [4];
  uint local_e0 [4];
  uint local_d0 [4];
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0 [4];
  uint local_a0;
  uint local_9c;
  undefined1 auStack_98 [80];
  int local_48;
  undefined4 local_44 [2];
  int local_3c;
  uint *local_34;

  local_3c = param_2;
  FUN_802f8a80(param_5,local_100);
  bVar1 = false;
  FUN_802f8a80(param_6,local_e0);
  bVar2 = false;
  FUN_802ff950(param_1,local_100[0],local_100[1],local_100[2]);
  uVar10 = 0;
  puVar11 = local_f0;
  puVar9 = local_100;
  do {
    uVar3 = *puVar9;
    puVar9 = puVar9 + 1;
    uVar10 = uVar10 + 1;
    *puVar11 = uVar3;
    puVar11 = puVar11 + 1;
  } while (uVar10 < 3);
  uVar10 = FUN_802ced38(0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar10 & 0xff) * 4) + 0xc) & 0x1ff374) == 0) {
    uVar10 = 0;
    puVar9 = local_f0;
    puVar11 = (uint *)&DAT_80a0e84c;
    do {
      uVar3 = *puVar11;
      puVar11 = puVar11 + 1;
      uVar10 = uVar10 + 1;
      *puVar9 = *puVar9 & uVar3;
      puVar9 = puVar9 + 1;
    } while (uVar10 < 3);
  }
  iVar6 = (uint)param_1 * 0x6c;
  if (*(int *)(iVar6 + -0x7f5e6aec) != 0) {
    bVar1 = *(int *)(iVar6 + -0x7f5e6ae8) == 0;
    if (bVar1) {
      *(undefined4 *)(iVar6 + -0x7f5e6ae8) = 1;
    }
    if (*(int *)(iVar6 + -0x7f5e6aec) != 0) goto LAB_803057b4;
  }
  if (*(int *)((uint)param_1 * 0x6c + -0x7f5e6ae8) != 0) {
    bVar2 = true;
    *(undefined4 *)((uint)param_1 * 0x6c + -0x7f5e6ae8) = 0;
  }
LAB_803057b4:
  iVar6 = 0;
  if (0 < _DAT_80a0e85c) {
    local_34 = local_e0;
    iVar14 = (uint)param_1 * 0x6c;
    do {
      uVar10 = FUN_802ced38(iVar6);
      uVar10 = uVar10 & 0xff;
      FUN_802bdae8(local_f0,uVar10,&local_c0);
      uVar3 = 0;
      puVar11 = local_d0;
      puVar9 = local_34;
      do {
        uVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar3 = uVar3 + 1;
        *puVar11 = uVar4;
        puVar11 = puVar11 + 1;
      } while (uVar3 < 3);
      uVar3 = 0;
      puVar9 = local_d0;
      do {
        uVar3 = uVar3 + 1;
        *puVar9 = ~*puVar9;
        puVar9 = puVar9 + 1;
      } while (uVar3 < 3);
      uVar3 = 0;
      puVar9 = local_d0;
      puVar11 = local_100;
      do {
        uVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        uVar3 = uVar3 + 1;
        *puVar9 = *puVar9 & uVar4;
        puVar9 = puVar9 + 1;
      } while (uVar3 < 3);
      FUN_802bdae8(local_d0,uVar10,&local_b8);
      iVar13 = uVar10 * 8;
      FUN_805e4eb0(local_b0,iVar13 + iVar14 + -0x7f5e6b28,8);
      local_b0[0] = local_b0[0] & ~local_c0;
      local_b0[1] = local_b0[1] & ~local_bc;
      local_a0 = ~local_b0[0];
      local_9c = ~local_b0[1];
      iVar7 = iVar13 + iVar14;
      *(uint *)(iVar7 + -0x7f5e6b28) = *(uint *)(iVar7 + -0x7f5e6b28) & local_a0;
      *(uint *)(iVar7 + -0x7f5e6b24) = *(uint *)(iVar7 + -0x7f5e6b24) & local_9c;
      *(uint *)(iVar7 + -0x7f5e6b10) = *(uint *)(iVar7 + -0x7f5e6b10) & local_a0;
      *(uint *)(iVar7 + -0x7f5e6b0c) = *(uint *)(iVar7 + -0x7f5e6b0c) & local_9c;
      FUN_805e4eb0(local_b0 + 4,iVar13 + iVar14 + -0x7f5e6b10,8);
      local_a0 = local_a0 ^ local_b8;
      local_9c = local_9c ^ local_b4;
      local_b0[0] = local_b0[0] | local_a0;
      local_b0[1] = local_b0[1] | local_9c;
      if (bVar2) {
        iVar7 = *(int *)(*(int *)(&DAT_80ae8600 + uVar10 * 4) + 0x620);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x1f;
        }
        local_b0[iVar7 >> 5] =
             local_b0[iVar7 >> 5] |
             1 << (*(uint *)(*(int *)(&DAT_80ae8600 + uVar10 * 4) + 0x620) & 0x1f);
      }
      if ((local_b0[0] != 0) || (local_b0[1] != 0)) {
        iVar7 = FUN_802bcf18(uVar10,param_3,local_b0[0],local_b0[1]);
        if (iVar7 != 0) {
          if (iVar7 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar7;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_98,s_ASIC_call_failed___s_Unit___d_80826aec,*ppuVar12,uVar10);
          FUN_800edcbc(s_bcmHwVlans_c_80826b0c,0x194,0x102,PTR_s_internal_error_8072c904);
        }
      }
      if (bVar1) {
        iVar7 = *(int *)(*(int *)(&DAT_80ae8600 + uVar10 * 4) + 0x620);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x1f;
        }
        local_b0[(iVar7 >> 5) + 2] =
             local_b0[(iVar7 >> 5) + 2] |
             1 << (*(uint *)(*(int *)(&DAT_80ae8600 + uVar10 * 4) + 0x620) & 0x1f);
      }
      if ((local_c0 != 0) || (local_bc != 0)) {
        iVar7 = FUN_802bced8(uVar10,param_3,local_c0,local_bc,local_b8,local_b4);
        if (iVar7 != 0) {
          if (iVar7 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar7;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_98,s_ASIC_call_failed___s_Unit___d_80826b1c,*ppuVar12,uVar10);
          FUN_800edcbc(s_bcmHwVlans_c_80826b3c,0x19e,0x102,PTR_s_internal_error_8072c904);
        }
      }
      FUN_805e4eb0(uVar10 * 8 + iVar14 + -0x7f5e6b28,&local_c0,8);
      FUN_805e4eb0(uVar10 * 8 + iVar14 + -0x7f5e6b10,&local_b8,8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < _DAT_80a0e85c);
  }
  uVar3 = (uint)_DAT_80a0e848;
  uVar10 = uVar3;
  if (uVar3 <= _DAT_80a0e84a) {
    do {
      if (*(short *)(uVar3 * 2 + -0x7f5eb690) == param_3) {
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = local_e0[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 == 0) {
          uVar3 = uVar10 & 0xffff;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = local_100[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar3 != 0) goto LAB_80305e6c;
        }
        uVar3 = uVar10 & 0xffff;
        FUN_803053e8(uVar3,0xfff);
        *(undefined2 *)(uVar3 * 2 + -0x7f5eb690) = 0xfff;
        FUN_802bd924(uVar3,&local_48,local_44);
        uVar5 = 2;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + local_48 * 4) + 0xc) & 0x1ff374) == 0) {
LAB_80305e64:
          FUN_802bc364(local_48,local_44[0],uVar5);
        }
      }
      else {
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = local_100[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
        }
        uVar4 = uVar10 & 0xffff;
        if (uVar3 != 0) {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = local_e0[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
          }
          if ((uVar3 == 0) && (uVar3 = uVar10 & 0xffff, local_3c == 1)) {
            FUN_803053e8(uVar3,param_3);
            *(short *)(uVar3 * 2 + -0x7f5eb690) = param_3;
            FUN_802bd924(uVar3,&local_48,local_44);
            uVar5 = 0;
            goto LAB_80305e64;
          }
        }
      }
LAB_80305e6c:
      uVar3 = uVar10 + 1 & 0xffff;
      uVar10 = uVar10 + 1;
    } while (uVar3 <= _DAT_80a0e84a);
  }
  uVar10 = 0;
  puVar8 = (undefined4 *)(&DAT_80a194c0 + (uint)param_1 * 0x6c);
  do {
    uVar5 = *param_5;
    param_5 = param_5 + 1;
    uVar10 = uVar10 + 1;
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
  } while (uVar10 < 3);
  uVar10 = 0;
  puVar8 = (undefined4 *)(&DAT_80a194cc + (uint)param_1 * 0x6c);
  do {
    uVar5 = *param_6;
    param_6 = param_6 + 1;
    uVar10 = uVar10 + 1;
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
  } while (uVar10 < 3);
  uVar10 = 0;
  puVar9 = (uint *)((uint)param_1 * 0x6c + -0x7f5e6af8);
  puVar11 = local_f0;
  do {
    uVar3 = *puVar11;
    puVar11 = puVar11 + 1;
    uVar10 = uVar10 + 1;
    *puVar9 = uVar3;
    puVar9 = puVar9 + 1;
  } while (uVar10 < 3);
  *(undefined4 *)(&DAT_80a194bc + (uint)param_1 * 0x6c) = param_4;
  *(int *)((uint)param_1 * 0x6c + -0x7f5e6b4c) = local_3c;
  return;
}


/* 0x80305fd0 */

void FUN_80305fd0(uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint local_40 [4];
  undefined4 local_30;

  iVar7 = 0;
  iVar1 = FUN_802f8c40();
  uVar5 = 0;
  puVar4 = local_40;
  do {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar4 = local_40;
  do {
    uVar2 = *param_3;
    param_3 = param_3 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = *puVar4 | uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar5 = 1;
  if (0 < iVar1) {
    param_1 = param_1 & 0xffff;
    uVar2 = 1;
    do {
      if (*(int *)(uVar2 * 0x6c + -0x7f5e6b50) == 1) {
        if (&DAT_80a194c0 + uVar2 * 0x6c == (undefined1 *)0x0) {
          uVar2 = 0;
        }
        else if (param_1 == 0 || 0x60 < param_1) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(&DAT_80a194c0 + uVar2 * 0x6c + (param_1 - 1 >> 5) * 4) &
                  1 << (param_1 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          iVar3 = (uVar5 & 0xffff) * 0x6c;
          puVar6 = (undefined4 *)(&DAT_80a194bc + iVar3);
          local_30 = *puVar6;
          *puVar6 = 0;
          FUN_80305614(uVar5 & 0xffff,*(undefined4 *)(iVar3 + -0x7f5e6b4c),
                       *(undefined2 *)(iVar3 + -0x7f5e6b48),local_30,&DAT_80a194c0 + iVar3,
                       &DAT_80a194cc + iVar3);
          iVar7 = iVar7 + 1;
          *puVar6 = local_30;
          if ((0x31 < iVar7) && (iVar7 == (iVar7 / 0x32) * 0x32)) {
            FUN_801b9808();
          }
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar5 & 0xffff;
    } while ((int)(uVar5 & 0xffff) <= iVar1);
  }
  return;
}


/* 0x80306218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80306218(undefined2 param_1,ushort param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [86];
  undefined2 local_32;
  uint local_2c;

  uVar6 = 0;
  local_32 = param_1;
  iVar1 = FUN_802f8c40();
  uVar7 = 1;
  if (0 < iVar1) {
    uVar8 = (uint)param_2;
    local_2c = (uint)(uVar8 != 0 && uVar8 < 0x61);
    uVar2 = 1;
    do {
      uVar4 = 0;
      if (&DAT_80a194c0 + uVar2 * 0x6c != (undefined1 *)0x0) {
        if (local_2c == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)(&DAT_80a194c0 + uVar2 * 0x6c + (uVar8 - 1 >> 5) * 4) &
                  1 << (uVar8 - 1 & 0x1f);
        }
      }
      if ((uVar4 != 0) && (_DAT_80a0e858 == 1)) {
        uVar2 = (uint)*(byte *)((uVar7 & 0xffff) + 0x80a182b0);
        if (param_3 == 3) {
          iVar3 = FUN_80301df8(uVar2,param_2);
          if (iVar3 == 1) {
            uVar6 = 2;
          }
          else {
            if (iVar3 == 0) goto LAB_8030636c;
            if (iVar3 == 2) {
              uVar6 = 3;
            }
            else if (iVar3 == 3) {
              uVar6 = 4;
            }
          }
        }
        else if (param_3 == 1) {
LAB_8030636c:
          uVar6 = 0;
        }
        else {
          uVar6 = 4;
          if (param_3 == 2) {
            uVar6 = 2;
          }
        }
        FUN_802bd924(local_32,&local_90,&local_8c);
        iVar3 = FUN_80482b84(local_90,uVar2 + 1,local_8c,uVar6);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_Unit___d_80826b4c,*ppuVar5,local_90);
          FUN_800edcbc(s_bcmHwVlans_c_80826b6c,0x297,0x102,PTR_s_internal_error_8072c904);
        }
      }
      uVar7 = uVar7 + 1;
      uVar2 = uVar7 & 0xffff;
    } while ((int)(uVar7 & 0xffff) <= iVar1);
  }
  return;
}


/* 0x80306448 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80306448(ushort param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 uVar3;
  int iVar2;
  undefined **ppuVar4;
  int iVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_80 [88];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar5 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      if (param_3 == 1) {
        uVar3 = FUN_802ced38(iVar5);
        FUN_802bcda0(uVar3,1);
      }
      else {
        uVar3 = FUN_802ced38(iVar5);
        iVar2 = FUN_802bcda0(uVar3,param_3);
        if (iVar2 != 0) {
          uVar3 = FUN_802ced38(iVar5);
          if (iVar2 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_d0,s_ASIC_call_failed___s_Unit___d_80826b7c,*ppuVar4,uVar3);
          FUN_800edcbc(s_bcmHwVlans_c_80826b9c,0x2c4,0x102,PTR_s_internal_error_8072c904);
        }
      }
      if (1 < _DAT_80a0e85c) {
        FUN_802bc9fc(iVar5,&local_d0);
        local_c4 = 0;
        local_c8 = 0;
        uVar3 = FUN_802ced38(iVar5);
        iVar2 = FUN_802bced8(uVar3,param_3,local_d0,local_cc,local_c8,local_c4);
        if (iVar2 != 0) {
          uVar3 = FUN_802ced38(iVar5);
          if (iVar2 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_Unit___d_80826bac,*ppuVar4,uVar3);
          FUN_800edcbc(s_bcmHwVlans_c_80826bcc,0x2cd,0x102,PTR_s_internal_error_8072c904);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < _DAT_80a0e85c);
  }
  uVar1 = DAT_80826ab0;
  iVar5 = (uint)param_1 * 0x6c;
  *(undefined4 *)(iVar5 + -0x7f5e6b50) = 1;
  *(ushort *)(iVar5 + -0x7f5e6b48) = param_3;
  *(undefined4 *)(iVar5 + -0x7f5e6ae8) = 0;
  *(undefined4 *)(iVar5 + -0x7f5e6aec) = uVar1;
  *(ushort *)((uint)param_3 * 2 + -0x7f5f1760) = param_1;
  FUN_80305614((uint)param_1,param_2,(uint)param_3,param_4,param_5,param_6);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x803066ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803066ec(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80305614(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_802fa4c0(param_1);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030679c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030679c(ushort param_1,undefined4 param_2,ushort param_3)

{
  undefined1 uVar2;
  int iVar1;
  undefined4 *puVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined4 local_98 [4];
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [88];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar4 = 0;
  puVar3 = local_98;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  iVar6 = (uint)param_1 * 0x6c;
  *(undefined4 *)(iVar6 + -0x7f5e6aec) = 0;
  FUN_80305614((uint)param_1,*(undefined4 *)(iVar6 + -0x7f5e6b4c),
               *(undefined2 *)(iVar6 + -0x7f5e6b48),*(undefined4 *)(&DAT_80a194bc + iVar6),local_98,
               local_98);
  *(undefined2 *)((uint)param_3 * 2 + -0x7f5f1760) = 0;
  *(undefined2 *)(iVar6 + -0x7f5e6b48) = 0;
  *(undefined4 *)(iVar6 + -0x7f5e6b4c) = 0;
  *(undefined4 *)(&DAT_80a194bc + iVar6) = 0;
  *(undefined4 *)(iVar6 + -0x7f5e6b50) = 0;
  iVar6 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      if (1 < _DAT_80a0e85c) {
        FUN_802bc9fc(iVar6,&local_88);
        uVar2 = FUN_802ced38(iVar6);
        iVar1 = FUN_802bcf18(uVar2,param_3,local_88,local_84);
        if (iVar1 != 0) {
          uVar2 = FUN_802ced38(iVar6);
          if (iVar1 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_Unit___d_80826bdc,*ppuVar5,uVar2);
          FUN_800edcbc(s_bcmHwVlans_c_80826bfc,0x346,0x102,PTR_s_internal_error_8072c904);
        }
      }
      uVar2 = FUN_802ced38(iVar6);
      iVar1 = FUN_802bceb8(uVar2,param_3);
      if (iVar1 != 0) {
        uVar2 = FUN_802ced38(iVar6);
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_Unit___d_80826c0c,*ppuVar5,uVar2);
        FUN_800edcbc(s_bcmHwVlans_c_80826c2c,0x349,0x102,PTR_s_internal_error_8072c904);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < _DAT_80a0e85c);
  }
  FUN_802fa430(param_1);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80306a34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80306a34(void)

{
  undefined4 uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_7c;
  undefined4 local_78 [2];
  undefined1 auStack_70 [80];

  uVar7 = 1;
  uVar4 = 1;
  do {
    iVar6 = uVar4 * 0x6c;
    if (*(int *)(iVar6 + -0x7f5e6b50) != 0) {
      uVar1 = *(undefined4 *)(&DAT_80a194bc + iVar6);
      *(undefined4 *)(&DAT_80a194bc + iVar6) = 0;
      FUN_80305614(uVar4,*(undefined4 *)(iVar6 + -0x7f5e6b4c),*(undefined2 *)(iVar6 + -0x7f5e6b48),
                   uVar1,&DAT_80a194c0 + iVar6,&DAT_80a194cc + iVar6);
    }
    uVar7 = uVar7 + 1;
    uVar4 = (uint)uVar7;
  } while (uVar7 < 0x41);
  uVar9 = (uint)_DAT_80a0e848;
  uVar4 = uVar9;
  if (uVar9 <= _DAT_80a0e84a) {
    do {
      uVar8 = 0;
      sVar2 = FUN_80303c74(uVar9);
      if (sVar2 == 0) {
        uVar8 = (uint)(DAT_80826ab8 != 0);
      }
      puVar3 = (uint *)(uVar9 * 4 + -0x7f5eb5f0);
      if (uVar8 != *puVar3) {
        *puVar3 = uVar8;
        FUN_802bd924(uVar9,&local_7c,local_78);
        iVar6 = FUN_802bbcfc(local_7c,local_78[0],uVar8);
        if (iVar6 != 0) {
          if (iVar6 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar6;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_Unit___d_80826c3c,*ppuVar5,local_7c);
          FUN_800edcbc(s_bcmHwVlans_c_80826c5c,0x37f,0x102,PTR_s_internal_error_8072c904);
        }
      }
      uVar9 = uVar4 + 1 & 0xffff;
      uVar4 = uVar4 + 1;
    } while (uVar9 <= _DAT_80a0e84a);
  }
  return;
}


/* 0x80306c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80306c14(undefined4 param_1)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  DAT_80826ab8 = param_1;
  FUN_80306a34();
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80306d24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80306d24(void)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  ushort uVar5;
  int iVar4;
  undefined4 *puVar6;
  uint *puVar7;
  undefined **ppuVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_a0 [80];
  int local_50;
  undefined4 local_4c [11];

  uVar5 = 0;
  uVar1 = 0;
  do {
    *(undefined2 *)(uVar1 * 2 + -0x7f5f1760) = 0;
    uVar5 = uVar5 + 1;
    uVar1 = (uint)uVar5;
  } while (uVar5 < 0x1000);
  uVar5 = 0;
  uVar1 = 0;
  do {
    iVar4 = uVar1 * 0x6c;
    *(undefined4 *)(iVar4 + -0x7f5e6b50) = 0;
    *(undefined4 *)(iVar4 + -0x7f5e6b4c) = 0;
    *(undefined4 *)(&DAT_80a194bc + iVar4) = 0;
    *(undefined2 *)(iVar4 + -0x7f5e6b48) = 0;
    iVar9 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        *(undefined4 *)(iVar4 + -0x7f5e6b24) = 0;
        *(undefined4 *)(iVar4 + -0x7f5e6b28) = 0;
        *(undefined4 *)(iVar4 + -0x7f5e6b0c) = 0;
        *(undefined4 *)(iVar4 + -0x7f5e6b10) = 0;
        iVar9 = iVar9 + 1;
        iVar4 = iVar4 + 8;
      } while (iVar9 < _DAT_80a0e85c);
    }
    uVar1 = 0;
    iVar4 = (uint)uVar5 * 0x6c;
    puVar6 = (undefined4 *)(&DAT_80a194c0 + iVar4);
    *(undefined4 *)(iVar4 + -0x7f5e6aec) = 0;
    *(undefined4 *)(iVar4 + -0x7f5e6ae8) = 0;
    do {
      *puVar6 = 0;
      uVar1 = uVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar1 < 3);
    uVar1 = 0;
    puVar6 = (undefined4 *)(&DAT_80a194cc + (uint)uVar5 * 0x6c);
    do {
      *puVar6 = 0;
      uVar1 = uVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar1 < 3);
    uVar1 = (uint)uVar5;
    *(undefined1 *)(uVar1 + 0x80a182b0) = 0;
    if ((uVar1 != 0) && (uVar1 != 0 && uVar1 < 0x41)) {
      puVar7 = (uint *)((uVar1 - 1 >> 5) * 4 + -0x7f613620);
      *puVar7 = *puVar7 | 1 << (uVar1 - 1 & 0x1f);
    }
    uVar5 = uVar5 + 1;
    uVar1 = (uint)uVar5;
  } while (uVar5 < 0x41);
  iVar4 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar3 = FUN_802ced38(iVar4);
      iVar9 = FUN_802bcf40(uVar3);
      if (iVar9 != 0) {
        if (iVar9 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar9;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_Unit___d_80826c6c,*ppuVar8,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826c8c,0x3e5,0x102,PTR_s_internal_error_8072c904);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_80a0e85c);
  }
  uVar10 = (uint)_DAT_80a0e848;
  uVar1 = uVar10;
  if (uVar10 <= _DAT_80a0e84a) {
    do {
      FUN_803053e8(uVar10,0xfff);
      *(undefined2 *)(uVar10 * 2 + -0x7f5eb690) = 0xfff;
      FUN_802bd924(uVar10,&local_50,local_4c);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + local_50 * 4) + 0xc) & 0x1ff374) == 0) {
        FUN_802bc364(local_50,local_4c[0],2);
      }
      uVar10 = uVar1 + 1 & 0xffff;
      uVar1 = uVar1 + 1;
    } while (uVar10 <= _DAT_80a0e84a);
  }
  iVar4 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar3 = FUN_802ced38(iVar4);
      iVar9 = FUN_802b8650(uVar3,1);
      if (iVar9 != 0) {
        if (iVar9 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar9;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_Unit___d_80826c9c,*ppuVar8,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826cbc,0x3f5,0x102,PTR_s_internal_error_8072c904);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_80a0e85c);
  }
  FUN_80306c14(1);
  _DAT_8091da28 = 0;
  iVar4 = 0;
  do {
    iVar9 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar3 = FUN_802ced38(iVar9);
        FUN_804825d8(uVar3,iVar4 + 1);
        iVar2 = FUN_802bbb40(uVar3,iVar4 + 1);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_Unit___d_80826ccc,*ppuVar8,uVar3);
          FUN_800edcbc(s_bcmHwVlans_c_80826cec,0x405,0x102,PTR_s_internal_error_8072c904);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < _DAT_80a0e85c);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x11);
  iVar4 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar3 = FUN_802ced38(iVar4);
      iVar9 = FUN_80482c4c(uVar3,1,1);
      if (iVar9 != 0) {
        if (iVar9 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar9;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_Unit___d_80826cfc,*ppuVar8,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826d1c,0x40c,0x102,PTR_s_internal_error_8072c904);
      }
      iVar9 = FUN_80482c4c(uVar3,1,0xfff);
      if (iVar9 != 0) {
        if (iVar9 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar9;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_Unit___d_80826d2c,*ppuVar8,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826d4c,0x40f,0x102,PTR_s_internal_error_8072c904);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_80a0e85c);
  }
  return;
}


/* 0x80307310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80307310(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;

  uVar1 = FUN_802f8c40();
  _DAT_8091da28 = 0;
  uVar4 = 1;
  if (uVar1 != 0) {
    uVar3 = 1;
    do {
      sVar2 = FUN_80305588(uVar3);
      if ((sVar2 != 0) && (*(char *)(uVar3 + 0x80a182b0) != '\0')) {
        _DAT_8091da28 = 1;
        return;
      }
      uVar4 = uVar4 + 1;
      uVar3 = (uint)uVar4;
    } while (uVar4 <= uVar1);
  }
  return;
}


/* 0x803073b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803073b4(void)

{
  return _DAT_8091da28;
}


/* 0x803073c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803073c4(uint param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 uVar3;
  int iVar2;
  uint *puVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_78 [88];

  param_2 = param_2 & 0xffff;
  uVar1 = *(undefined2 *)(param_2 * 0x6c + -0x7f5e6b48);
  if (param_2 != 0 && param_2 < 0x41) {
    puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + (param_1 & 0xff) * 8 + -0x7f613620);
    *puVar4 = *puVar4 & ~(1 << (param_2 - 1 & 0x1f));
    if (param_2 != 0 && param_2 < 0x41) {
      puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + -0x7f613620);
      *puVar4 = *puVar4 | 1 << (param_2 - 1 & 0x1f);
    }
  }
  *(undefined1 *)(param_2 + 0x80a182b0) = 0;
  iVar6 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar3 = FUN_802ced38(iVar6);
      iVar2 = FUN_80482e80(uVar3,(param_1 & 0xff) + 1,uVar1);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_Unit___d_80826d5c,*ppuVar5,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826d7c,0x474,0x102,PTR_s_internal_error_8072c904);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < _DAT_80a0e85c);
  }
  FUN_80307310();
  return;
}


/* 0x80307570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80307570(byte param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 uVar3;
  int iVar2;
  uint *puVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_78 [88];

  param_2 = param_2 & 0xffff;
  uVar1 = *(undefined2 *)(param_2 * 0x6c + -0x7f5e6b48);
  if (param_2 != 0 && param_2 < 0x41) {
    puVar4 = (uint *)((param_2 - 1 >> 5) * 4 +
                     (uint)*(byte *)(param_2 + 0x80a182b0) * 8 + -0x7f613620);
    *puVar4 = *puVar4 & ~(1 << (param_2 - 1 & 0x1f));
  }
  if (param_2 != 0 && param_2 < 0x41) {
    puVar4 = (uint *)((param_2 - 1 >> 5) * 4 + (uint)param_1 * 8 + -0x7f613620);
    *puVar4 = *puVar4 | 1 << (param_2 - 1 & 0x1f);
  }
  *(byte *)(param_2 + 0x80a182b0) = param_1;
  iVar6 = 0;
  if (0 < _DAT_80a0e85c) {
    do {
      uVar3 = FUN_802ced38(iVar6);
      iVar2 = FUN_80482c4c(uVar3,param_1 + 1,uVar1);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_Unit___d_80826d8c,*ppuVar5,uVar3);
        FUN_800edcbc(s_bcmHwVlans_c_80826dac,0x49a,0x102,PTR_s_internal_error_8072c904);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < _DAT_80a0e85c);
  }
  _DAT_8091da28 = 1;
  return;
}


/* 0x80307734 */

void FUN_80307734(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  FUN_805f2918(s_Gamma_Vlan_Table_80826dbc);
  uVar4 = 1;
  uVar1 = FUN_802f8c40();
  FUN_805f2918(s_Max_vlans____d_80826dd0,uVar1);
  FUN_805f2918(s_vlan_type_vid_prtcls_member_lpor_80826de4);
  FUN_805f2918(s__________________________________80826e2c);
  uVar2 = 1;
  do {
    iVar3 = uVar2 * 0x6c;
    if (*(int *)(iVar3 + -0x7f5e6b50) == 1) {
      FUN_805f2918(s__3d__4d__4x__5d_80826e78,uVar2,*(undefined4 *)(iVar3 + -0x7f5e6b4c),
                   *(undefined2 *)(iVar3 + -0x7f5e6b48),*(undefined4 *)(&DAT_80a194bc + iVar3));
      for (iVar3 = FUN_80402150(&DAT_80a194c0 + iVar3); iVar3 < 0x1f; iVar3 = iVar3 + 1) {
        FUN_805f2918(&DAT_80826e90);
      }
      FUN_80402150(&DAT_80a194cc + (uint)uVar4 * 0x6c);
      FUN_805f2918(&DAT_80826e94);
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x41);
  uVar4 = 1;
  FUN_805f2918(s_PORT_VID_80826e98);
  uVar2 = 1;
  do {
    uVar4 = uVar4 + 1;
    FUN_805f2918(s_Pport__3d__VID___0x_x_80826ea4,uVar2,*(undefined2 *)(uVar2 * 2 + -0x7f5eb690));
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x31);
  FUN_805f2918(&DAT_80826ebc);
  return;
}


/* 0x803078e0 */

void FUN_803078e0(void)

{
  FUN_800f4d4c(s_gamSlaveHwMcastShow_806ac1a0,s_Display_gam_slave_mcast_tables_806ac1b4);
  FUN_80162440(s_gamSlaveHwMcastShow_806ac1a0,s_Display_gam_slave_mcast_tables_806ac1b4,
               s_GAMSLAVEHWMCASTshow_806ac1d4,FUN_802fafc4);
  FUN_800f4d4c(s_gamHwPortShow_806ac234,s_Display_the_gam_slave_port_table_806ac244);
  FUN_80162440(s_gamHwPortShow_806ac234,s_Display_the_gam_slave_port_table_806ac244,
               s_GAMHWPORTshow_806ac268,FUN_80302830);
  FUN_800f4d4c(s_gamHwProbeShow_806ac278,s_Display_the_gam_slave_probe_tabl_806ac288);
  FUN_80162440(s_gamHwProbeShow_806ac278,s_Display_the_gam_slave_probe_tabl_806ac288,
               s_GAMHWPROBEshow_806ac2ac,FUN_8030342c);
  FUN_800f4d4c(s_gamHwTrunkShow_806ac2bc,s_Display_the_gam_slave_trunk_tabl_806ac2cc);
  FUN_80162440(s_gamHwTrunkShow_806ac2bc,s_Display_the_gam_slave_trunk_tabl_806ac2cc,
               s_GAMHWTRUNKshow_806ac2f0,FUN_80305060);
  FUN_800f4d4c(s_gamHwVlanShow_806ac300,s_Display_the_gam_slave_vlan_table_806ac310);
  FUN_80162440(s_gamHwVlanShow_806ac300,s_Display_the_gam_slave_vlan_table_806ac310,
               s_GAMHWVLANshow_806ac334,FUN_80307734);
  FUN_800f4d4c(s_gamRefCntMcastShow_806ac1e8,s_Display_gam_mcast_reference_coun_806ac1fc);
  FUN_80162440(s_gamRefCntMcastShow_806ac1e8,s_Display_gam_mcast_reference_coun_806ac1fc,
               s_GAMREFCNTMCASTshow_806ac220,FUN_802fb294);
  FUN_800f4d4c(s_addrmgrHash_806ac344,s_Generate_the_hash_index_for_a_ma_806ac350);
  FUN_80162440(s_addrmgrHash_806ac344,s_Generate_the_hash_index_for_a_ma_806ac350,
               s_ADDRMGRHASH_806ac378,FUN_802f8a4c);
  return;
}


/* 0x80307a98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80307a98(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 1;
  puVar4 = (undefined4 *)&DAT_809728d4;
  puVar2 = (undefined4 *)&DAT_80975954;
  do {
    *puVar2 = 1;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar6 < 0x12);
  _DAT_809728e8 = 1;
  _DAT_80975968 = 0;
  _DAT_809728dc = 1;
  _DAT_8097595c = 0;
  _DAT_8097290c = 1;
  _DAT_8097598c = 0;
  _DAT_809728e0 = 1;
  _DAT_80975960 = 0;
  _DAT_80972908 = 1;
  _DAT_80975988 = 0;
  _DAT_80972910 = 1;
  _DAT_80975990 = 0;
  _DAT_809728e4 = 1;
  _DAT_80975994 = 0;
  _DAT_80972914 = 1;
  FUN_802c20a8(1);
  puVar3 = &DAT_8091da40;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 < &DAT_8091da41);
  uVar5 = 0;
  puVar2 = (undefined4 *)&DAT_80a149e0;
  do {
    *puVar2 = 0;
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar5 = 1;
  bVar1 = true;
  while( true ) {
    if ((bool)(bVar1 & uVar5 < 0x61)) {
      *(uint *)(&DAT_80a149e0 + (uVar5 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80a149e0 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
    }
    uVar5 = uVar5 + 1;
    if (0x30 < (int)uVar5) break;
    bVar1 = uVar5 != 0;
  }
  uVar5 = 0;
  puVar2 = (undefined4 *)&DAT_80a182a0;
  do {
    *puVar2 = 0;
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar5 = 1;
  bVar1 = true;
  do {
    if ((bool)(bVar1 & uVar5 < 0x61)) {
      *(uint *)(&DAT_80a182a0 + (uVar5 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80a182a0 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
    }
    uVar5 = uVar5 + 1;
    bVar1 = uVar5 != 0;
  } while ((int)uVar5 < 0x61);
  FUN_8030f924();
  FUN_8030defc();
  FUN_8030efac();
  FUN_802f7680();
  FUN_80307de0();
  return;
}


/* 0x80307c84 */

void FUN_80307c84(void)

{
  return;
}


/* 0x80307c90 */

void FUN_80307c90(uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;

  uVar1 = param_1 & 0xffff;
  if (uVar1 < 0x31 && 0 < param_2) {
    do {
      if ((param_3 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_3) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        *(char *)((param_1 & 0xffff) + 0x80a18470) = (char)param_5;
        FUN_80301bf0(param_1 & 0xffff,param_5);
        param_2 = param_2 + -1;
      }
      param_1 = param_1 + 1;
      uVar1 = param_1 & 0xffff;
    } while (uVar1 < 0x31 && 0 < param_2);
  }
  return;
}


/* 0x80307d8c */

void FUN_80307d8c(uint param_1,undefined1 param_2)

{
  *(undefined1 *)((param_1 & 0xffff) + 0x80a18300) = param_2;
  FUN_803019dc();
  return;
}


/* 0x80307dbc */

void FUN_80307dbc(undefined1 param_1)

{
  FUN_80302098(param_1);
  return;
}


/* 0x80307de0 */

void FUN_80307de0(void)

{
  undefined4 *puVar1;
  uint uVar2;

  FUN_802f88c8();
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_80adb540;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x80);
  return;
}


/* 0x80307e20 */

bool FUN_80307e20(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 2) != 0;
}


/* 0x80307e30 */

bool FUN_80307e30(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 0x20) != 0;
}


/* 0x80307e40 */

undefined4 FUN_80307e40(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (((*(uint *)(param_1 + 0x28) & 4) == 0) && (uVar1 = 1, (*(uint *)(param_1 + 0x28) & 8) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80307e6c */

byte FUN_80307e6c(int param_1)

{
  return *(byte *)(param_1 + 0x10) >> 3 & 0xf;
}


/* 0x80307e7c */

undefined4 FUN_80307e7c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


/* 0x80307e88 */

int FUN_80307e88(void)

{
  int iVar1;

  iVar1 = FUN_802f87ac();
  do {
    iVar1 = FUN_802f810c(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  } while ((*(uint *)(iVar1 + 0x28) & 2) == 0);
  return iVar1;
}


/* 0x80307ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80307ed0(byte *param_1,short param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_20 [2];

  iVar1 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  if ((iVar1 == 0) && (param_2 == 0)) {
    if (param_4 == 2) {
      FUN_800edcbc(s_bcm1CpuLearn_c_80826ee0,500,0x102,PTR_s_internal_error_8072c904);
      return 0;
    }
    return 0;
  }
  uVar2 = FUN_802f86e0(param_1,param_2,local_20);
  if (local_20[0] != 0) {
    if (local_20[0] == -3) {
      return uVar2;
    }
    if (param_4 == 0) {
      return uVar2;
    }
    if (((*param_1 & 1) == 0) || (_DAT_80a1b4b4 < _DAT_80a1b4ba)) {
      iVar1 = FUN_802f7d00(param_1,param_2);
      if (iVar1 == 0) {
        if (param_4 != 2) {
          return uVar2;
        }
        pcVar3 = s_bcm1CpuLearn_c_80826f10;
        uVar4 = 0x229;
      }
      else {
        FUN_8030c1c8(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),iVar1)
        ;
        uVar2 = FUN_802f86e0(param_1,param_2,local_20);
        uVar4 = 0x222;
        if (local_20[0] == -3) {
          return uVar2;
        }
        pcVar3 = s_bcm1CpuLearn_c_80826f00;
      }
    }
    else {
      if (param_4 != 2) {
        return uVar2;
      }
      pcVar3 = s_bcm1CpuLearn_c_80826ef0;
      uVar4 = 0x209;
    }
    FUN_800edcbc(pcVar3,uVar4,0x102,PTR_s_internal_error_8072c904);
  }
  return uVar2;
}


/* 0x80308070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80308070(byte *param_1,undefined2 param_2,short *param_3,undefined2 *param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;

  iVar3 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar1 = FUN_80111424(param_2);
  if (sVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar3 = FUN_802f81ac(param_1,sVar1,param_2);
    bVar2 = iVar3 != 0;
  }
  if (bVar2 == true) {
    if ((*param_1 & 1) == 0) {
      if (*(short *)(iVar3 + 0x22) == 0) {
        bVar2 = false;
        goto LAB_80308130;
      }
      *param_3 = *(short *)(iVar3 + 0x22);
    }
    else {
      *param_3 = 0;
    }
    *param_4 = *(undefined2 *)(iVar3 + 0x24);
  }
  else {
LAB_80308130:
    *param_3 = 0;
    *param_4 = 0;
  }
  FUN_80621a38(_DAT_8097309c);
  return bVar2;
}


/* 0x80308170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80308170(undefined4 param_1,undefined2 param_2,undefined1 *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;

  iVar3 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar1 = FUN_80111424(param_2);
  if (sVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar3 = FUN_802f81ac(param_1,sVar1,param_2);
    bVar2 = iVar3 != 0;
  }
  if (bVar2 == false) {
    *param_3 = 0;
  }
  else {
    *param_3 = (char)*(undefined2 *)(iVar3 + 0x24);
  }
  FUN_80621a38(_DAT_8097309c);
  return bVar2;
}


/* 0x80308228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80308228(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined1 auStack_18 [8];

  FUN_805e4eb0(auStack_18,param_1 + 0x1a,6);
  uVar1 = *(ushort *)(param_1 + 0x20);
  if (((*(uint *)(param_1 + 0x28) & 1) == 0) && (*(short *)(param_1 + 0x22) != 0)) {
    piVar2 = (int *)((uint)*(ushort *)(param_1 + 0x22) * 4 + -0x7f68af0c);
    if (0 < *piVar2) {
      *piVar2 = *piVar2 + -1;
    }
    piVar2 = (int *)((uint)uVar1 * 4 + -0x7f68b010);
    if (0 < *piVar2) {
      *piVar2 = *piVar2 + -1;
    }
  }
  if (((((*(uint *)(param_1 + 0x28) & 2) != 0) && ((*(uint *)(param_1 + 0x28) & 0x20) != 0)) &&
      (*(short *)(param_1 + 0x24) != 0)) && (0 < _DAT_809730c0)) {
    _DAT_809730c0 = _DAT_809730c0 + -1;
    FUN_8032734c(0xd);
  }
  FUN_8030bf7c(param_1 + 0x1a,*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x20));
  if (param_2 == 0) {
    FUN_802fb704(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x18),param_1 + 0x1a,
                 *(undefined4 *)(param_1 + 0x28));
  }
  _DAT_80974fec = _DAT_80974fec + -1;
  FUN_802f7ffc(param_1);
  return;
}


/* 0x80308384 */

undefined4 FUN_80308384(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802f81ac(param_1,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)((uint)*(ushort *)(iVar1 + 0x22) * 0xc + -0x7f674618) != 0) {
      FUN_80112f48(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x20),*(undefined2 *)(iVar1 + 0x18),
                   *(undefined2 *)(iVar1 + 0x22));
    }
    FUN_80308228(iVar1,0);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80308404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80308404(int param_1,int param_2,undefined4 param_3,undefined2 param_4,ushort param_5,
                 ushort param_6,undefined4 param_7,uint param_8,uint param_9)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)param_5;
  uVar3 = (uint)param_6;
  if (param_1 == 0) {
    _DAT_80974fec = _DAT_80974fec + 1;
  }
  else {
    if (((*(uint *)(param_2 + 0x28) & 1) == 0) && (*(short *)(param_2 + 0x22) != 0)) {
      if (0 < *(int *)((uint)*(ushort *)(param_2 + 0x22) * 4 + -0x7f68af0c)) {
        piVar1 = (int *)((uint)*(ushort *)(param_2 + 0x22) * 4 + -0x7f68af0c);
        *piVar1 = *piVar1 + -1;
      }
      piVar1 = (int *)(uVar2 * 4 + -0x7f68b010);
      if (0 < *piVar1) {
        *piVar1 = *piVar1 + -1;
      }
    }
    FUN_8032734c(7,0);
    FUN_80112858(param_3,param_4,uVar3,*(undefined2 *)(param_2 + 0x22));
  }
  if (((param_9 ^ 1) & 1 & (uint)(uVar3 != 0)) != 0) {
    piVar1 = (int *)(uVar3 * 4 + -0x7f68af0c);
    *piVar1 = *piVar1 + 1;
    piVar1 = (int *)(uVar2 * 4 + -0x7f68b010);
    *piVar1 = *piVar1 + 1;
  }
  FUN_805e4eb0(param_2 + 0x1a,param_3,6);
  *(undefined2 *)(param_2 + 0x18) = param_4;
  *(ushort *)(param_2 + 0x20) = param_5;
  *(ushort *)(param_2 + 0x22) = param_6;
  *(short *)(param_2 + 0x24) = (short)param_7;
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) & 0x87 | (byte)((param_8 & 0xf) << 3);
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 0x80;
  *(uint *)(param_2 + 0x28) = param_9;
  *(undefined1 *)(param_2 + 0x14) = 0;
  if (param_1 == 0) {
    FUN_802fb310(param_3,param_4,uVar2,uVar3,0,param_7,param_8,param_9);
  }
  else {
    FUN_802fb69c(param_2,param_3,param_4,uVar2,uVar3,0,param_9);
  }
  return;
}


/* 0x8030863c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030863c(int param_1,int param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5,
                 undefined2 param_6,int param_7,undefined4 param_8,uint param_9)

{
  undefined4 uVar1;

  if (((((param_1 == 6) && ((*(uint *)(param_2 + 0x28) & 2) != 0)) &&
       ((*(uint *)(param_2 + 0x28) & 0x20) != 0)) &&
      (((param_9 & 0x20) != 0 && ((param_9 & 2) != 0xffffffff)))) &&
     (*(short *)(param_2 + 0x24) != 0)) {
    if (_DAT_809730c0 < 1) goto LAB_8030872c;
    _DAT_809730c0 = _DAT_809730c0 + -1;
  }
  else {
    if (((param_9 & 0x22) != 0x22) || (param_7 == 0)) goto LAB_8030872c;
    _DAT_809730c0 = _DAT_809730c0 + 1;
  }
  FUN_8032734c(0xd);
LAB_8030872c:
  uVar1 = 0;
  if ((param_1 == 6 || param_1 == 2) || (param_1 == 5)) {
    uVar1 = 1;
  }
  FUN_80308404(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


/* 0x803087ac */

int FUN_803087ac(undefined4 param_1,undefined2 param_2,short param_3,uint param_4,short param_5,
                uint param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10,
                undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802f81ac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80307ed0(param_1,param_2,param_3,param_9);
    uVar2 = 3;
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    if ((((*(uint *)(iVar1 + 0x28) & 0x10) != 0) && ((*(uint *)(iVar1 + 0x28) & 0x100) != 0)) &&
       ((*(uint *)(iVar1 + 0x28) & 0x4000) != 0)) {
      return 0;
    }
    if (param_10 == 0) {
      if ((*(uint *)(iVar1 + 0x28) & 1) != 0) {
        return 0;
      }
      if ((*(uint *)(iVar1 + 0x28) & 0x4000) != 0) {
        FUN_80368568(param_1,param_2,param_5,*(uint *)(iVar1 + 0x28) & 0x10);
        return 0;
      }
      if (*(int *)((uint)*(ushort *)(iVar1 + 0x22) * 0xc + -0x7f67461c) != 0) {
        FUN_80112e84(param_1,param_3,param_2,*(undefined2 *)(iVar1 + 0x22));
      }
      uVar2 = 6;
    }
    else {
      if (((*(short *)(iVar1 + 0x20) == param_3) &&
          ((*(byte *)(iVar1 + 0x10) >> 3 & 0xf) == param_4)) &&
         ((*(ushort *)(iVar1 + 0x24) == param_6 &&
          ((*(int *)(iVar1 + 0x28) == param_7 && (*(short *)(iVar1 + 0x22) == param_5)))))) {
        return iVar1;
      }
      uVar2 = 6;
    }
  }
  FUN_8030863c(uVar2,iVar1,param_1,param_2,param_3,param_5,param_6,param_4,param_7,param_8,param_11)
  ;
  return iVar1;
}


/* 0x80308a1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_80308a1c(undefined4 param_1,short param_2,int param_3,undefined2 param_4,undefined4 param_5
                 ,int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  int *piVar4;
  ushort uVar5;
  byte bVar6;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  bVar6 = 1;
  for (piVar4 = DAT_80826ec8; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    iVar1 = FUN_805e4e60(param_1,piVar4 + 1,6);
    if (iVar1 == 0) {
      FUN_80621a38(_DAT_8097309c);
      return 1;
    }
  }
  if (param_2 == 0) {
    piVar4 = (int *)FUN_805f84d4(0x1c);
    if (piVar4 == (int *)0x0) {
      FUN_80621a38(_DAT_8097309c);
      return 0;
    }
    FUN_805e4eb0(piVar4 + 1,param_1,6);
    piVar4[3] = param_3;
    *(undefined2 *)((int)piVar4 + 0x12) = param_4;
    *(short *)(piVar4 + 4) = (short)param_5;
    piVar4[5] = param_6;
    *(char *)(piVar4 + 6) = (char)param_7;
    uVar5 = 1;
    *piVar4 = (int)DAT_80826ec8;
    DAT_80826ec8 = piVar4;
    do {
      sVar2 = FUN_80111424(uVar5);
      if ((sVar2 != 0) &&
         (iVar1 = FUN_803087ac(param_1,sVar2,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,0
                               ,0), iVar1 == 0)) {
        FUN_800edcbc(s_bcm1CpuLearn_c_80826f20,0x50e,0x102,PTR_s_internal_error_8072c904);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x41);
    iVar1 = FUN_803087ac(param_1,0xfff,1,param_3,param_4,param_5,param_6,param_7,param_8,0,0);
    if (iVar1 == 0) {
      FUN_800edcbc(s_bcm1CpuLearn_c_80826f30,0x520,0x102,PTR_s_internal_error_8072c904);
    }
  }
  else {
    sVar2 = FUN_80111424(param_2);
    if (sVar2 == 0) {
      bVar3 = false;
    }
    else {
      iVar1 = FUN_803087ac(param_1,sVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,1
                          );
      bVar3 = iVar1 != 0;
    }
    bVar6 = -bVar3 & 1;
  }
  FUN_80621a38(_DAT_8097309c);
  return bVar6;
}


/* 0x80308cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80308cb8(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 uVar2;
  int iVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar2 = FUN_801114a4(param_2);
  iVar1 = FUN_803087ac(param_1,param_2,uVar2,param_3,param_4,param_5,param_6,param_7,param_8,0,1);
  FUN_80621a38(_DAT_8097309c);
  return iVar1 != 0;
}


/* 0x80308da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80308da0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  short sVar1;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar1 = FUN_80111424(param_2);
  if (sVar1 != 0) {
    FUN_803087ac(param_1,sVar1,param_2,param_3,param_4,param_5,param_6,param_7,2,1,1);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80308e80 */

undefined4
FUN_80308e80(undefined4 param_1,short param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  bool bVar1;
  short sVar4;
  int iVar2;
  undefined4 uVar3;
  ushort uVar5;

  if (param_2 == 0) {
    bVar1 = false;
    uVar5 = 1;
    do {
      sVar4 = FUN_80111424(uVar5);
      if ((sVar4 != 0) && (iVar2 = FUN_802f81ac(param_1,sVar4,0), iVar2 != 0)) {
        if (param_8 == 0) {
          bVar1 = true;
          break;
        }
        if ((*(uint *)(iVar2 + 0x28) & 0x4000) != 0) {
          bVar1 = true;
          break;
        }
        if ((*(uint *)(iVar2 + 0x28) & 1) != 0) {
          bVar1 = true;
          break;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x41);
    if (bVar1) {
      return 1;
    }
  }
  else {
    sVar4 = FUN_80111424(param_2);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802f81ac(param_1,sVar4,param_2);
    if (iVar2 != 0) {
      if (param_8 == 0) {
        return 1;
      }
      if ((*(uint *)(iVar2 + 0x28) & 0x4000) != 0) {
        return 1;
      }
      if ((*(uint *)(iVar2 + 0x28) & 1) == 0) {
        FUN_80308da0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return 1;
      }
      return 1;
    }
  }
  uVar3 = FUN_80308a1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,1,1);
  return uVar3;
}


/* 0x8030903c */

void FUN_8030903c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = (int *)DAT_80826ec8; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = FUN_803087ac(piVar2 + 1,param_2,param_1,piVar2[3],*(undefined2 *)((int)piVar2 + 0x12),
                         *(undefined2 *)(piVar2 + 4),piVar2[5],*(undefined1 *)(piVar2 + 6),2,0,0);
    if (iVar1 == 0) {
      FUN_800edcbc(s_bcm1CpuLearn_c_80826f40,0x62c,0x102,PTR_s_internal_error_8072c904);
    }
  }
  return;
}


/* 0x803090f0 */

undefined4 FUN_803090f0(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_8030bedc();
  uVar1 = FUN_80308a1c(param_1,param_2,param_3,0,0,0xe09,1,2,1);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x80309170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80309170(undefined4 param_1,ushort param_2,short param_3,short param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  short sVar3;
  int iVar1;
  undefined4 uVar2;
  uint uVar4;

  uVar4 = (uint)(param_5 != 0) << 1;
  if (param_6 == 0) {
    uVar4 = uVar4 | 0x4000;
    _DAT_809730c8 = 1;
  }
  if (param_7 != 0) {
    uVar4 = uVar4 | 0x2000;
  }
  if (param_8 != 0) {
    uVar4 = uVar4 | 0x100;
  }
  if (param_9 != 0) {
    uVar4 = uVar4 | 0x10;
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if ((param_3 == 0) || (sVar3 = FUN_80111424(), sVar3 == param_4)) {
    if (param_2 != 0) {
      sVar3 = 0;
      if (0x30 < param_2) {
        sVar3 = param_2 - 0x30;
      }
      if (sVar3 != 0) {
        iVar1 = FUN_8010ee90();
        uVar4 = uVar4 | 0x40;
        if (iVar1 == 0) goto LAB_8030926c;
      }
    }
    uVar2 = FUN_80308e80(param_1,param_3,4,param_2,0,uVar4,1,1);
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  else {
LAB_8030926c:
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803092f0 */

undefined4 FUN_803092f0(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_8030bedc();
  uVar1 = FUN_80308a1c(param_1,param_2,param_3,0,DAT_80824e14,9,1,2,1);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x80309378 */

undefined4 FUN_80309378(undefined4 param_1,short param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_803092f0(param_1,0,param_3,0);
  }
  else {
    FUN_8030bedc();
    uVar1 = FUN_80308cb8(param_1,param_2,param_3,0,DAT_80824e14,9,1,2);
    FUN_8030bf2c();
  }
  return uVar1;
}


/* 0x80309418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309418(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar6;
  byte bVar7;
  undefined4 uVar5;
  undefined2 uVar8;

  bVar2 = false;
  iVar3 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  uVar4 = 0;
  if (iVar3 != 0) {
    FUN_8030bedc();
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    uVar6 = FUN_801114a4(param_2);
    iVar3 = FUN_802f81ac(param_1,param_2,uVar6);
    uVar4 = 0;
    if (iVar3 != 0) {
      if ((*(uint *)(iVar3 + 0x28) & 0x200) == 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0xc09;
        *(undefined2 *)(iVar3 + 0x22) = 0;
        uVar1 = *(undefined2 *)(iVar3 + 0x24);
        uVar8 = 0;
        bVar7 = 2;
        uVar5 = *(undefined4 *)(iVar3 + 0x28);
      }
      else {
        *(undefined4 *)(iVar3 + 0x28) = 0xe09;
        uVar8 = *(undefined2 *)(iVar3 + 0x22);
        uVar1 = *(undefined2 *)(iVar3 + 0x24);
        bVar7 = *(byte *)(iVar3 + 0x10) >> 3 & 0xf;
        uVar5 = *(undefined4 *)(iVar3 + 0x28);
      }
      uVar4 = 1;
      bVar2 = true;
      FUN_802fb310(iVar3 + 0x1a,param_2,uVar6,uVar8,0,uVar1,bVar7,uVar5);
    }
    if (!bVar2) {
      uVar4 = FUN_80308cb8(param_1,param_2,2,0,0,0xc09,1,2);
    }
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  return uVar4;
}


/* 0x803095b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803095b0(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;
  byte bVar4;
  undefined2 uVar5;

  uVar5 = 0;
  if (param_4 == 0) {
    bVar4 = -(param_5 != 0) & 9U | 1;
  }
  else {
    bVar4 = 5;
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar3 = FUN_80111424(param_2);
  if (sVar3 == 0) {
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_802f81ac(param_1,sVar3,param_2);
    if (iVar2 == 0) {
      uVar1 = FUN_80308a1c(param_1,param_2,param_3,0,0,bVar4,1,1,1);
      FUN_80621a38(_DAT_8097309c);
      FUN_8030bf2c();
    }
    else {
      if ((*(uint *)(iVar2 + 0x28) & 0x20) != 0) {
        uVar5 = *(undefined2 *)(iVar2 + 0x24);
        bVar4 = bVar4 | 0x20;
      }
      FUN_803087ac(param_1,sVar3,param_2,param_3,0,uVar5,bVar4,1,2,1,1);
      FUN_80621a38(_DAT_8097309c);
      FUN_8030bf2c();
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80309744 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309744(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = FUN_80308e80(param_1,param_2,4,0,0,0x2022,1,0);
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x803097f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803097f0(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  short sVar3;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_8030bedc();
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    sVar3 = FUN_80111424(param_2);
    if (sVar3 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_8030a628(param_1,sVar3,0,0);
      if (iVar2 == 0) {
        uVar1 = FUN_80308a1c(param_1,param_2,4,0,0,0x2012,1,1,0);
      }
      else {
        uVar1 = 0;
      }
    }
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  return uVar1;
}


/* 0x803098c8 */

undefined4
FUN_803098c8(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802f81ac(param_1,param_2,param_3);
  uVar2 = 0;
  if (((iVar1 != 0) && ((param_5 == 0 || (uVar2 = 0, (*(uint *)(iVar1 + 0x28) & 1) == 0)))) &&
     ((param_6 == 0 || (uVar2 = 0, (*(uint *)(iVar1 + 0x28) & 0x4000) == 0)))) {
    if ((*(uint *)(iVar1 + 0x28) & 0x20) == 0) {
      uVar2 = FUN_80308384(param_1,param_2,param_3,param_4);
    }
    else {
      FUN_80308da0(param_1,param_3,4,0,*(undefined2 *)(iVar1 + 0x24),0x21,1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x803099c0 */

undefined4 FUN_803099c0(undefined1 *param_1,short param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  short sVar4;
  undefined4 uVar3;
  ushort uVar5;
  int *piVar6;

  piVar6 = (undefined4 *)0x0;
  piVar1 = DAT_80826ec8;
  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_hwReleaseMacAddress__deleting_ma_80826f50,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
    piVar1 = DAT_80826ec8;
  }
  do {
    if (piVar1 == (int *)0x0) {
LAB_80309ac0:
      if (param_2 == 0) {
        uVar5 = 1;
        do {
          sVar4 = FUN_80111424(uVar5);
          if (sVar4 != 0) {
            FUN_803098c8(param_1,sVar4,uVar5,0,0,param_3);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x41);
        FUN_803098c8(param_1,0xfff,1,0,0,param_3);
        uVar3 = 1;
      }
      else {
        sVar4 = FUN_80111424(param_2);
        if (sVar4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_803098c8(param_1,sVar4,param_2,1,0,param_3);
        }
      }
      return uVar3;
    }
    iVar2 = FUN_805e4e60(param_1,piVar1 + 1,6);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        if (piVar6 == (undefined4 *)0x0) {
          DAT_80826ec8 = (int *)*piVar1;
        }
        else {
          *piVar6 = *piVar1;
        }
        FUN_805f84f8(piVar1);
      }
      goto LAB_80309ac0;
    }
    piVar6 = piVar1;
    piVar1 = (int *)*piVar1;
  } while( true );
}


/* 0x80309b88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309b88(undefined1 *param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_releaseMacAddress__deleting_mac_a_80826fa0,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = FUN_803099c0(param_1,param_2,1);
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x80309c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309c5c(undefined1 *param_1,short param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;

  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_releaseMaclockAddr__deleting_mac_80826fec,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 == 0) {
    uVar1 = FUN_803099c0(param_1,0,0);
  }
  else {
    uVar2 = FUN_801114a4(param_2);
    uVar1 = FUN_803098c8(param_1,param_2,uVar2,1,0,0);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x80309d58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309d58(undefined1 *param_1,short param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;

  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_releaseMacAddressForVid__deletin_80827038,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_2 == 0) {
    uVar1 = FUN_803099c0(param_1,0,1);
  }
  else {
    uVar2 = FUN_801114a4(param_2);
    uVar1 = FUN_803098c8(param_1,param_2,uVar2,1,0,1);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x80309e58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80309e58(undefined4 param_1,undefined2 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;

  bVar1 = false;
  iVar2 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  uVar3 = 0;
  if (iVar2 != 0) {
    FUN_8030bedc();
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    uVar4 = FUN_801114a4(param_2);
    iVar2 = FUN_802f81ac(param_1,param_2,uVar4);
    uVar3 = 0;
    if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x28) & 0x200) != 0)) {
      *(undefined4 *)(iVar2 + 0x28) = 0xa09;
      uVar3 = 1;
      bVar1 = true;
      FUN_802fb310(iVar2 + 0x1a,param_2,uVar4,*(undefined2 *)(iVar2 + 0x22),0,
                   *(undefined2 *)(iVar2 + 0x24),*(byte *)(iVar2 + 0x10) >> 3 & 0xf,
                   *(undefined4 *)(iVar2 + 0x28));
    }
    if (!bVar1) {
      uVar3 = FUN_803098c8(param_1,param_2,uVar4,1,0,1);
    }
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
  }
  return uVar3;
}


/* 0x80309fac */

void FUN_80309fac(undefined1 *param_1,undefined2 param_2)

{
  undefined2 uVar1;

  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_hwForceAgeMacAddr__deleting_mac_a_80827088,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
  }
  uVar1 = FUN_801114a4(param_2);
  FUN_803098c8(param_1,param_2,uVar1,0,1,1);
  return;
}


/* 0x8030a060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030a060(undefined1 *param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
    FUN_805f2918(s_forceAgeMacAddr__deleting_mac_ad_808270d4,*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_2);
  }
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = FUN_80309fac(param_1,param_2);
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return uVar1;
}


/* 0x8030a130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8030a130(undefined4 param_1,undefined2 *param_2,undefined4 *param_3,undefined4 param_4,
            short param_5,ushort param_6,int param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  short sVar9;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined4 local_4c;
  undefined2 *local_44;
  undefined4 *local_3c;
  undefined4 local_34;
  short local_2a;

  uVar11 = (uint)param_6;
  bVar2 = false;
  iVar10 = 0;
  local_58 = DAT_806ac390;
  local_54 = DAT_806ac394;
  local_53 = DAT_806ac395;
  local_2a = param_5;
  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar5 = local_2a;
  uVar12 = uVar11;
  if (uVar11 == 0) {
    uVar12 = 1;
  }
  if (param_8 == 1) {
    if ((int)uVar12 <= _DAT_809730b4) {
      uVar13 = uVar12;
      do {
        if (uVar11 != 0 && uVar11 != uVar12) break;
        sVar9 = FUN_80111424(uVar12);
        if ((((sVar9 != 0) && (iVar10 = FUN_802f81ac(local_4c,sVar9,uVar12), iVar10 != 0)) &&
            (*(short *)(iVar10 + 0x18) != 0xfff)) &&
           ((sVar5 == 0 ||
            ((*(short *)(iVar10 + 0x22) == sVar5 &&
             ((*(short *)(iVar10 + 0x22) != 0 ||
              (iVar6 = FUN_8010c0d0(*(undefined2 *)(iVar10 + 0x22)), iVar6 != 0)))))))) {
          if (param_7 != 1) {
            bVar2 = true;
            break;
          }
          if (((*(uint *)(iVar10 + 0x28) & 1) == 0) && ((*(uint *)(iVar10 + 0x28) & 0x100) == 0)) {
            bVar2 = true;
            break;
          }
        }
        uVar13 = uVar13 + 1;
        uVar12 = uVar13 & 0xffff;
      } while ((int)uVar12 <= _DAT_809730b4);
    }
    if (bVar2) {
LAB_8030a56c:
      *local_44 = *(undefined2 *)(iVar10 + 0x22);
      if (local_3c != (undefined4 *)0x0) {
        uVar8 = 4;
        if ((*(uint *)(iVar10 + 0x28) & 1) == 0) {
          if ((*(uint *)(iVar10 + 0x28) & 2) == 0) {
            uVar8 = 3;
          }
          else {
            uVar8 = 1;
          }
        }
        *local_3c = uVar8;
      }
      FUN_805e4eb0(local_34,iVar10 + 0x1a,6);
      FUN_80621a38(_DAT_8097309c);
      return 1;
    }
  }
  else {
    if ((int)uVar12 <= _DAT_809730b4) {
      uVar13 = uVar12;
      do {
        if (uVar11 != 0 && uVar11 != uVar12) break;
        sVar9 = FUN_80111424(uVar12);
        if ((((sVar9 != 0) && (iVar10 = FUN_802f81ac(local_4c,sVar9,uVar12), iVar10 != 0)) &&
            (*(short *)(iVar10 + 0x18) != 0xfff)) &&
           ((sVar5 == 0 ||
            ((*(short *)(iVar10 + 0x22) == sVar5 &&
             ((*(short *)(iVar10 + 0x22) != 0 ||
              (iVar6 = FUN_8010c0d0(*(undefined2 *)(iVar10 + 0x22)), iVar6 != 0)))))))) {
          if (param_7 != 1) {
            bVar2 = true;
            break;
          }
          if (((*(uint *)(iVar10 + 0x28) & 1) == 0) && ((*(uint *)(iVar10 + 0x28) & 0x100) == 0)) {
            bVar2 = true;
            break;
          }
        }
        uVar13 = uVar13 + 1;
        uVar12 = uVar13 & 0xffff;
      } while ((int)uVar12 <= _DAT_809730b4);
    }
    sVar5 = local_2a;
    if (!bVar2) {
      uVar12 = uVar11;
      if (uVar11 == 0) {
        uVar12 = 1;
      }
      if (_DAT_809730b4 < (int)uVar12) {
        iVar10 = 0;
      }
      else {
        bVar1 = uVar11 != 0;
        uVar13 = uVar12;
        iVar10 = 0;
        do {
          if (bVar1 && uVar11 != uVar12) break;
          sVar9 = FUN_80111424();
          if (sVar9 != 0) {
            bVar4 = false;
            iVar6 = FUN_802f813c(local_4c);
            bVar3 = (bool)(bVar2 & bVar1);
            if (iVar6 != 0) {
              do {
                bVar3 = (bool)(bVar2 & bVar1);
                if ((uint)*(ushort *)(iVar6 + 0x20) != (uVar13 & 0xffff)) break;
                if (((*(short *)(iVar6 + 0x18) != 0xfff) &&
                    ((sVar5 == 0 || (*(short *)(iVar6 + 0x22) == sVar5)))) &&
                   ((param_7 == 0 ||
                    ((((*(uint *)(iVar6 + 0x28) & 1) == 0 && ((*(uint *)(iVar6 + 0x28) & 0x20) == 0)
                      ) && ((*(uint *)(iVar6 + 0x28) & 0x100) == 0)))))) {
                  bVar4 = true;
                  if (uVar11 == 0) {
                    bVar2 = true;
                    iVar7 = FUN_805e4e60(iVar6 + 0x1a,&local_58,6);
                    if (iVar7 < 1) {
                      FUN_805e4eb0(&local_58,iVar6 + 0x1a,6);
                      iVar10 = iVar6;
                    }
                  }
                  else {
                    bVar2 = true;
                    iVar10 = iVar6;
                  }
                }
                if (!bVar4) {
                  iVar6 = FUN_802f810c(iVar6);
                }
                bVar3 = (bool)(bVar2 & bVar1);
              } while (!bVar4 && iVar6 != 0);
            }
            if (bVar3) break;
          }
          uVar13 = uVar13 + 1;
          uVar12 = uVar13 & 0xffff;
        } while ((int)uVar12 <= _DAT_809730b4);
      }
    }
    if (bVar2) goto LAB_8030a56c;
  }
  FUN_80621a38(_DAT_8097309c);
  return 0;
}


/* 0x8030a628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030a628(byte *param_1,short param_2,short param_3,int param_4)

{
  ushort uVar2;
  int iVar1;
  undefined4 uVar3;
  ushort uVar4;

  if (_DAT_809730c8 != 0) {
    if ((*param_1 & 1) != 0) {
      return 1;
    }
    if (param_2 == 0xfff) {
      uVar2 = 0;
      uVar4 = 0;
    }
    else if (param_2 == 0) {
      uVar2 = _DAT_809730b6;
      uVar4 = 1;
    }
    else {
      uVar2 = FUN_800addbc();
      uVar4 = uVar2;
      if (uVar2 == 0) {
        return 1;
      }
    }
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    for (; uVar4 <= uVar2; uVar4 = uVar4 + 1) {
      if (((uVar4 == 0) || (param_2 = FUN_80111424(uVar4), param_2 != 0)) &&
         (iVar1 = FUN_802f81ac(param_1,param_2,uVar4), iVar1 != 0)) {
        if (((*(uint *)(iVar1 + 0x28) & 0x100) == 0) || ((*(uint *)(iVar1 + 0x28) & 0x10) == 0)) {
          if (((*(uint *)(iVar1 + 0x28) & 0x4000) == 0) || (*(short *)(iVar1 + 0x22) == param_3))
          goto LAB_8030a7b8;
          if (param_4 == 0) goto LAB_8030a79c;
          uVar3 = 0;
        }
        else {
          if (param_4 == 0) goto LAB_8030a79c;
          uVar3 = 1;
        }
        FUN_80368568(param_1,param_2,param_3,uVar3);
LAB_8030a79c:
        FUN_80621a38(_DAT_8097309c);
        return 1;
      }
LAB_8030a7b8:
    }
    FUN_80621a38(_DAT_8097309c);
  }
  return 0;
}


/* 0x8030a814 */

undefined4
FUN_8030a814(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4,short param_5,
            short *param_6)

{
  int iVar1;
  byte local_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  FUN_805e4eb0(auStack_30,param_1,6);
  do {
    iVar1 = FUN_8030a130(auStack_30,auStack_28,auStack_24,local_38,0,param_3,0,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    if ((local_38[0] & 1) != 0) {
      iVar1 = FUN_805e4e60(local_38,&DAT_806b1858,6);
      if (((iVar1 != 0) && (iVar1 = FUN_8030aadc(local_38,param_3,param_6), iVar1 != 0)) &&
         (*param_6 != param_5)) {
        FUN_805e4eb0(param_2,local_38,6);
        return 1;
      }
    }
    if (param_4 == 1) {
      return 0;
    }
    FUN_805e4eb0(auStack_30,local_38,6);
    iVar1 = FUN_80402afc(auStack_30);
  } while (iVar1 != 0);
  return 0;
}


/* 0x8030a94c */

short FUN_8030a94c(int param_1,int param_2,undefined4 param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined1 auStack_30 [8];

  FUN_805e4eb0(auStack_30,param_3,6);
  uVar4 = 0;
  sVar5 = 0;
  if (*param_4 != 0) {
    iVar1 = FUN_805e4e60(auStack_30,&DAT_806b1850,6);
    if (iVar1 == 0) {
      iVar1 = FUN_802f87ac();
    }
    else {
      iVar1 = FUN_802f813c(auStack_30,*param_4);
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      do {
        if (param_2 <= (int)uVar2) break;
        if (((*(int *)(iVar1 + 0x10) < 0) && (*(short *)(iVar1 + 0x22) != 0)) &&
           ((*(uint *)(iVar1 + 0x28) & 0x100) == 0)) {
          iVar3 = param_1 + uVar2 * 10;
          FUN_805e4eb0(iVar3,iVar1 + 0x1a,6);
          *(undefined2 *)(iVar3 + 6) = *(undefined2 *)(iVar1 + 0x18);
          uVar4 = uVar4 + 1;
          sVar5 = sVar5 + 1;
          *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar1 + 0x22);
        }
        iVar1 = FUN_802f810c(iVar1);
        uVar2 = uVar4 & 0xffff;
      } while (iVar1 != 0);
      if (iVar1 == 0) {
        *param_4 = 0;
      }
      else {
        FUN_805e4eb0(auStack_30,iVar1 + 0x1a,6);
        *param_4 = *(short *)(iVar1 + 0x18);
      }
      FUN_805e4eb0(param_3,auStack_30,6);
      return sVar5;
    }
  }
  return 0;
}


/* 0x8030aadc */

undefined4 FUN_8030aadc(byte *param_1,undefined2 param_2,undefined2 *param_3)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;

  sVar3 = FUN_80111424(param_2);
  uVar1 = 0;
  if (sVar3 != 0) {
    if (((*param_1 & 1) == 0) || (iVar2 = FUN_805e4e60(param_1,&DAT_806b1858,6), iVar2 == 0)) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_802f81ac(param_1,sVar3,param_2);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        *param_3 = *(undefined2 *)(iVar2 + 0x24);
      }
    }
  }
  return uVar1;
}


/* 0x8030ab88 */

void FUN_8030ab88(void)

{
  return;
}


/* 0x8030ab90 */

void FUN_8030ab90(void)

{
  return;
}


/* 0x8030ab98 */

void FUN_8030ab98(int *param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short local_f0 [104];

  iVar11 = 0;
  uVar10 = 1;
  if (param_1 != (int *)0x0) {
    uVar8 = 0;
    piVar6 = param_1;
    do {
      if (*piVar6 != 0) {
        iVar4 = FUN_800eed0c(*piVar6);
        uVar8 = uVar8 * 0x20 + iVar4 + 1;
        if (uVar8 < 0x61) goto LAB_8030ac24;
        break;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar8 < 3);
  }
  uVar8 = 0xffffffff;
LAB_8030ac24:
  uVar2 = uVar8 & 0xffff;
  if (uVar2 != 0 && uVar2 < 0x61) {
    if (uVar2 < 0x61) {
      psVar7 = local_f0;
      do {
        uVar2 = uVar8 & 0xffff;
        if ((param_1 == (int *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = param_1[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          *psVar7 = (short)uVar8;
          psVar7 = psVar7 + 1;
          iVar11 = iVar11 + 1;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar8 & 0xffff) < 0x61);
    }
    uVar3 = FUN_802f87ac();
    iVar4 = FUN_802f810c(uVar3);
    while (iVar1 = iVar4, iVar1 != 0) {
      iVar4 = FUN_802f810c(iVar1);
      if ((((*(short *)(iVar1 + 0x18) == param_2) && ((*(byte *)(iVar1 + 0x1a) & 1) == 0)) &&
          ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0)) && (iVar9 = 0, 0 < iVar11)) {
        iVar5 = 0;
        do {
          if (*(short *)(iVar1 + 0x22) == *(short *)((int)local_f0 + iVar5)) {
            uVar8 = uVar10 % 0x1cfc;
            uVar10 = uVar10 + 1;
            if (uVar8 == 0) {
              FUN_800ee3fc(0x32);
            }
            FUN_80308384(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),0)
            ;
          }
          iVar9 = iVar9 + 1;
          iVar5 = iVar9 * 2;
        } while (iVar9 < iVar11);
      }
    }
  }
  return;
}


/* 0x8030ae00 */

void FUN_8030ae00(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_802f87ac();
  iVar3 = FUN_802f810c(uVar2);
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar3 = FUN_802f810c(iVar1);
    if (((*(short *)(iVar1 + 0x22) == param_1) && ((*(uint *)(iVar1 + 0x28) & 0x100) != 0)) &&
       ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0)) {
      FUN_80308228(iVar1,0);
    }
  }
  return;
}


/* 0x8030ae94 */

void FUN_8030ae94(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_8030ab88(0);
  }
  else {
    uVar2 = FUN_802f87ac();
    iVar3 = FUN_802f810c(uVar2);
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar3 = FUN_802f810c(iVar1);
      if ((*(short *)(iVar1 + 0x22) == param_1) && ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0)) {
        FUN_80308228(iVar1,0);
      }
    }
  }
  return;
}


/* 0x8030af30 */

/* WARNING: Removing unreachable block (ram,0x8030b094) */

void FUN_8030af30(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  if (param_2 == 0) {
    FUN_8030ab90(param_3);
  }
  else {
    if (param_1 != (int *)0x0) {
      uVar6 = 0;
      piVar5 = param_1;
      do {
        if (*piVar5 != 0) {
          iVar3 = FUN_800eed0c(*piVar5);
          uVar4 = uVar6 * 0x20 + iVar3 + 1;
          uVar6 = uVar4 & 0xffff;
          if (uVar4 < 0x61) goto LAB_8030afc8;
          break;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
    }
    uVar6 = 0xffff;
LAB_8030afc8:
    if (uVar6 != 0) {
      uVar2 = FUN_802f87ac();
      iVar3 = FUN_802f810c(uVar2);
      while (iVar1 = iVar3, iVar1 != 0) {
        iVar3 = FUN_802f810c(iVar1);
        if ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0) {
          uVar6 = (uint)*(ushort *)(iVar1 + 0x22);
          if ((param_1 == (int *)0x0) || (uVar6 == 0 || 0x60 < uVar6)) {
            uVar6 = 0;
          }
          else {
            uVar6 = param_1[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            FUN_80308228(iVar1,0);
          }
        }
      }
    }
  }
  return;
}


/* 0x8030b0c0 */

void FUN_8030b0c0(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_802f87ac();
  iVar3 = FUN_802f810c(uVar2);
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar3 = FUN_802f810c(iVar1);
    if ((*(short *)(iVar1 + 0x20) == param_1) && ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0)) {
      FUN_80308228(iVar1,0);
    }
  }
  return;
}


/* 0x8030b144 */

void FUN_8030b144(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  if (param_1 != (int *)0x0) {
    uVar6 = 0;
    piVar5 = param_1;
    do {
      if (*piVar5 != 0) {
        iVar3 = FUN_800eed0c(*piVar5);
        uVar4 = uVar6 * 0x20 + iVar3 + 1;
        uVar6 = uVar4 & 0xffff;
        if (uVar4 < 0x41) goto LAB_8030b1bc;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < 2);
  }
  uVar6 = 0xffff;
LAB_8030b1bc:
  if (uVar6 != 0) {
    uVar2 = FUN_802f87ac();
    iVar3 = FUN_802f810c(uVar2);
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar3 = FUN_802f810c(iVar1);
      if ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0) {
        uVar6 = (uint)*(ushort *)(iVar1 + 0x20);
        if ((param_1 == (int *)0x0) || (uVar6 == 0 || 0x40 < uVar6)) {
          uVar6 = 0;
        }
        else {
          uVar6 = param_1[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          FUN_80308228(iVar1,0);
        }
      }
    }
  }
  return;
}


/* 0x8030b294 */

/* WARNING: Removing unreachable block (ram,0x8030b488) */
/* WARNING: Removing unreachable block (ram,0x8030b490) */
/* WARNING: Removing unreachable block (ram,0x8030b494) */
/* WARNING: Removing unreachable block (ram,0x8030b4a8) */
/* WARNING: Removing unreachable block (ram,0x8030b4c0) */
/* WARNING: Removing unreachable block (ram,0x8030b4e8) */

void FUN_8030b294(int param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint local_30 [2];

  piVar6 = (int *)(param_1 + 4);
  if (param_2 == 0) {
    FUN_80111f9c(param_3,local_30);
  }
  if (piVar6 != (int *)0x0) {
    uVar5 = 0;
    piVar4 = piVar6;
    do {
      if (*piVar4 != 0) {
        iVar2 = FUN_800eed0c(*piVar4);
        uVar3 = uVar5 * 0x20 + iVar2 + 1;
        uVar5 = uVar3 & 0xffff;
        if (uVar3 < 0x61) goto LAB_8030b344;
        break;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < 3);
  }
  uVar5 = 0xffff;
LAB_8030b344:
  if (uVar5 == 0) {
    return;
  }
  iVar2 = FUN_802f87ac();
joined_r0x8030b360:
  do {
    do {
      iVar1 = iVar2;
      if (iVar1 == 0) {
        return;
      }
      iVar2 = FUN_802f810c(iVar1);
    } while ((*(uint *)(iVar1 + 0x28) & 0x2000) == 0);
    if (param_2 == 0) goto LAB_8030b3ac;
  } while (param_2 != *(short *)(iVar1 + 0x20));
  goto LAB_8030b410;
LAB_8030b3ac:
  uVar5 = (uint)*(ushort *)(iVar1 + 0x20);
  if (uVar5 == 0 || 0x40 < uVar5) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_30[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
  }
  if (uVar5 != 0) {
LAB_8030b410:
    uVar5 = (uint)*(ushort *)(iVar1 + 0x22);
    if ((piVar6 == (int *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar6[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      FUN_80308228(iVar1,0);
    }
  }
  goto joined_r0x8030b360;
}


/* 0x8030b520 */

void FUN_8030b520(short param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_802f87ac();
  iVar3 = FUN_802f810c(uVar2);
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar3 = FUN_802f810c(iVar1);
    if ((*(short *)(iVar1 + 0x20) == param_1) &&
       ((param_3 == 0 || ((*(uint *)(iVar1 + 0x28) & 2) != 0)))) {
      FUN_80308384(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(short *)(iVar1 + 0x20),0);
    }
  }
  return;
}


/* 0x8030b5c4 */

void FUN_8030b5c4(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)param_1;
  if (uVar4 == 0 || 0xffe < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(&DAT_80adb540 + (uVar4 - 1 >> 5) * 4) & 1 << (uVar4 - 1 & 0x1f);
  }
  if (uVar4 != 0) {
    if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
      FUN_805f2918(s_flushLearnsOnUnknownVid__checkin_8082711c,param_1);
    }
    uVar2 = FUN_802f87ac();
    iVar3 = FUN_802f810c(uVar2);
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar3 = FUN_802f810c(iVar1);
      if (*(ushort *)(iVar1 + 0x18) == param_1) {
        if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
          FUN_805f2918(s_flushLearnsOnUnknownVid__deletin_80827148,*(undefined1 *)(iVar1 + 0x1a),
                       *(undefined1 *)(iVar1 + 0x1b),*(undefined1 *)(iVar1 + 0x1c),
                       *(undefined1 *)(iVar1 + 0x1d),*(undefined1 *)(iVar1 + 0x1e),
                       *(undefined1 *)(iVar1 + 0x1f));
        }
        FUN_80308384(iVar1 + 0x1a,param_1,*(undefined2 *)(iVar1 + 0x20),0);
      }
    }
    uVar4 = (uint)param_1;
    if (uVar4 != 0 && uVar4 < 0xfff) {
      *(uint *)(&DAT_80adb540 + (uVar4 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80adb540 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
    }
  }
  return;
}


/* 0x8030b78c */

void FUN_8030b78c(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_802f87ac();
  iVar3 = FUN_802f810c(uVar2);
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar3 = FUN_802f810c(iVar1);
    if ((((*(uint *)(iVar1 + 0x28) & 0x20) != 0) && ((*(uint *)(iVar1 + 0x28) & 0x2000) != 0)) &&
       ((param_2 == 0 ||
        ((*(short *)(iVar1 + 0x20) == param_2 &&
         ((*(short *)(iVar1 + 0x24) == param_1 || (param_1 == 0)))))))) {
      FUN_80308384(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),0);
    }
  }
  return;
}


/* 0x8030b858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030b858(undefined2 param_1)

{
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_8030ae94(param_1);
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8030b8b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030b8b8(undefined2 param_1)

{
  short sVar1;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar1 = FUN_80111424(param_1);
  if (sVar1 != 0) {
    FUN_8030b520(param_1,sVar1,1);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8030b930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030b930(void)

{
  _DAT_809730a8 = 0;
  return;
}


/* 0x8030b948 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030b948(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;

  iVar1 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    sVar3 = FUN_80111424(param_2);
    if (sVar3 == 0) {
      FUN_80621a38(_DAT_8097309c);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_8030b9f8(param_1,sVar3,param_3);
      FUN_80621a38(_DAT_8097309c);
    }
  }
  return uVar2;
}


/* 0x8030b9f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030b9f8(undefined4 param_1,short param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  short sVar5;
  int iVar3;
  undefined4 uVar4;

  *param_3 = 0;
  iVar2 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar5 = 0;
  if (((param_2 == 0xfff) || (sVar5 = FUN_801114a4(), sVar5 != 0)) &&
     (iVar2 = FUN_802f81ac(param_1,param_2,sVar5), iVar2 != 0)) {
    uVar1 = *(ushort *)(iVar2 + 0x22);
    *param_3 = uVar1;
    if (sVar5 != 0 && uVar1 != 0) {
      iVar3 = FUN_8010c0d0();
      iVar3 = FUN_801112fc(uVar1 & -(ushort)(iVar3 == 0),sVar5);
      if ((iVar3 == 0) ||
         ((((*(uint *)(iVar2 + 0x28) & 0x10) != 0 && ((*(uint *)(iVar2 + 0x28) & 0x100) != 0)) &&
          ((*(uint *)(iVar2 + 0x28) & 0x4000) != 0)))) goto LAB_8030bb1c;
    }
    FUN_80621a38(_DAT_8097309c);
    uVar4 = 1;
  }
  else {
LAB_8030bb1c:
    FUN_80621a38(_DAT_8097309c);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x8030bb60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030bb60(undefined4 param_1,short param_2,short *param_3)

{
  int iVar1;
  short sVar2;

  iVar1 = FUN_805e4e60(param_1,&DAT_806b1850,6);
  if (iVar1 != 0) {
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    sVar2 = FUN_80111424(param_2);
    if (((sVar2 != 0) && (iVar1 = FUN_802f81ac(param_1,sVar2,param_2), iVar1 != 0)) &&
       ((sVar2 = *(short *)(iVar1 + 0x22), param_2 == 0 || sVar2 == 0 ||
        (iVar1 = FUN_801112fc(sVar2,param_2), iVar1 != 0)))) {
      if (sVar2 == 0) {
        sVar2 = FUN_802ca810();
        *param_3 = sVar2;
      }
      else {
        *param_3 = sVar2;
      }
      FUN_80621a38(_DAT_8097309c);
      return 1;
    }
    FUN_80621a38(_DAT_8097309c);
  }
  return 0;
}


/* 0x8030bc74 */

void FUN_8030bc74(void)

{
  return;
}


/* 0x8030bc7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030bc7c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  piVar1 = (int *)FUN_800ee6b8(0x20);
  *piVar1 = 0;
  piVar1[1] = param_1;
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  piVar1[4] = param_4;
  if (param_7 != 0) {
    piVar1[5] = param_5;
    piVar1[6] = param_6;
    piVar1[7] = param_7;
    DAT_80826edc = DAT_80826edc + 1;
  }
  if (DAT_80826ed8 == (int *)0x0) {
    DAT_80826ed8 = piVar1;
  }
  else {
    iVar2 = *DAT_80826ed8;
    piVar3 = DAT_80826ed8;
    while (iVar2 != 0) {
      piVar3 = (int *)*piVar3;
      iVar2 = *piVar3;
    }
    *piVar3 = (int)piVar1;
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030bd90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030bd90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int *piVar2;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  piVar1 = (undefined4 *)0x0;
  piVar2 = (int *)DAT_80826ed8;
  do {
    if (piVar2 == (int *)0x0) {
LAB_8030bea0:
      FUN_80621a38(_DAT_8097309c);
      return;
    }
    if ((((piVar2[1] == param_1) && (piVar2[2] == param_2)) && (piVar2[3] == param_3)) &&
       (((piVar2[4] == param_4 && (piVar2[5] == param_5)) &&
        ((piVar2[6] == param_6 && (piVar2[7] == param_7)))))) {
      if (piVar1 == (undefined4 *)0x0) {
        DAT_80826ed8 = *piVar2;
      }
      else {
        *piVar1 = *piVar2;
      }
      if (param_7 != 0) {
        DAT_80826edc = DAT_80826edc + -1;
      }
      FUN_805f84f8();
      goto LAB_8030bea0;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x8030bedc */

void FUN_8030bedc(void)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[1] != 0) {
      (*(code *)piVar1[1])();
    }
  }
  return;
}


/* 0x8030bf2c */

void FUN_8030bf2c(void)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[2] != 0) {
      (*(code *)piVar1[2])();
    }
  }
  return;
}


/* 0x8030bf7c */

void FUN_8030bf7c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[3] != 0) {
      (*(code *)piVar1[3])(param_1,param_2,param_3);
    }
  }
  return;
}


/* 0x8030bff8 */

int FUN_8030bff8(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = 1;
  piVar2 = (int *)DAT_80826ed8;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return iVar1;
    }
    if (piVar2[4] != 0) {
      iVar1 = (*(code *)piVar2[4])(param_1,param_2,param_3);
    }
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return 0;
}


/* 0x8030c088 */

void FUN_8030c088(void)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[5] != 0) {
      (*(code *)piVar1[5])();
    }
  }
  return;
}


/* 0x8030c0d8 */

void FUN_8030c0d8(void)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[6] != 0) {
      (*(code *)piVar1[6])();
    }
  }
  return;
}


/* 0x8030c128 */

void FUN_8030c128(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_80826ed8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[7] != 0) {
      (*(code *)piVar1[7])(param_1,param_2,param_3,param_4,param_5 & 1);
    }
  }
  return;
}


/* 0x8030c1c8 */

void FUN_8030c1c8(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  if (*(int *)((uint)*(ushort *)(param_4 + 0x22) * 0xc + -0x7f674618) != 0) {
    FUN_80112f48(param_1,param_3,param_2,*(undefined2 *)(param_4 + 0x22));
  }
  FUN_80308228(param_4,0);
  return;
}


/* 0x8030c22c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8030c22c(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint local_28;
  int local_24 [5];

  if (((*(ushort *)(param_1 + 0x22) < 0x31) || (*(short *)(param_1 + 0x22) == 0x30)) &&
     (iVar1 = FUN_8010c0d0(*(undefined2 *)(param_1 + 0x22)), iVar1 == 0)) {
    FUN_802bd924(*(undefined2 *)(param_1 + 0x22),local_24,local_24 + 1);
    iVar1 = FUN_802bb060(local_24[0],*(undefined2 *)(param_1 + 0x18),param_1 + 0x1a,&local_28);
    if (iVar1 != 0) {
      local_28 = 0;
    }
  }
  else {
    uVar3 = 0;
    local_24[1] = 0xffffffff;
    local_24[0] = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar2 = FUN_802ced38(local_24[0]);
        iVar1 = FUN_802bb060(uVar2,*(undefined2 *)(param_1 + 0x18),param_1 + 0x1a,&local_28);
        if (iVar1 != 0) {
          local_28 = 0;
        }
        local_24[0] = local_24[0] + 1;
        uVar3 = uVar3 | local_28;
      } while (local_24[0] < _DAT_80a0e85c);
    }
    local_28 = uVar3;
  }
  return local_28;
}


/* 0x8030c32c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030c32c(undefined4 param_1,undefined2 param_2)

{
  short sVar3;
  int iVar1;
  int iVar2;
  int iVar4;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar3 = FUN_801114a4(param_2);
  if (sVar3 != 0) {
    iVar1 = FUN_802f81ac(param_1,param_2);
    iVar4 = iVar1 + 0x1a;
    if (iVar1 != 0) {
      iVar2 = FUN_8030bff8(iVar4,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),
                           *(undefined2 *)(iVar1 + 0x22));
      if (iVar2 == 0) {
        *(undefined1 *)(iVar1 + 0x14) = 0;
        FUN_802fb310(iVar4,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),
                     *(undefined2 *)(iVar1 + 0x22),0,*(undefined2 *)(iVar1 + 0x24),
                     *(byte *)(iVar1 + 0x10) >> 3 & 0xf,*(undefined4 *)(iVar1 + 0x28));
      }
      else if ((*(int *)((uint)*(ushort *)(iVar1 + 0x22) * 0xc + -0x7f674620) == 0) ||
              (iVar2 = FUN_80112db0(iVar4,*(undefined2 *)(iVar1 + 0x20),
                                    *(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x22)),
              iVar2 != 0)) {
        FUN_80308228(iVar1,1);
      }
      else {
        FUN_802fb310(iVar4,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),
                     *(undefined2 *)(iVar1 + 0x22),0,*(undefined2 *)(iVar1 + 0x24),
                     *(byte *)(iVar1 + 0x10) >> 3 & 0xf,*(undefined4 *)(iVar1 + 0x28));
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8030c4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030c4d0(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  FUN_8030bedc();
  iVar13 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar12 = 1;
  bVar2 = false;
  if (DAT_8097528e != '\0') {
    uVar9 = 1;
    uVar3 = 1;
    do {
      iVar8 = uVar3 * 0xc;
      if (*(int *)(iVar8 + -0x7f68abd0) != 0) {
        *(undefined1 *)(iVar8 + -0x7f68abc8) = 0;
        iVar5 = *(int *)(iVar8 + -0x7f68abcc) + -1;
        *(int *)(iVar8 + -0x7f68abcc) = iVar5;
        if (iVar5 < 1) {
          bVar2 = true;
          *(undefined1 *)(iVar8 + -0x7f68abc8) = 1;
          *(undefined4 *)(iVar8 + -0x7f68abcc) = *(undefined4 *)(iVar8 + -0x7f68abd0);
        }
      }
      uVar9 = uVar9 + 1;
      uVar3 = (uint)uVar9;
    } while (uVar9 < 0x61);
    _DAT_80975288 = _DAT_80975288 + -1;
    DAT_8097528c = _DAT_80975288 < 1;
    if ((bool)DAT_8097528c) {
      bVar2 = true;
      _DAT_80975288 = _DAT_80975284;
    }
    if (!bVar2) goto LAB_8030c818;
  }
  uVar4 = FUN_802f87ac();
  iVar5 = FUN_802f810c(uVar4);
  iVar8 = 0;
joined_r0x8030c610:
  if (iVar5 != 0) {
    iVar6 = iVar5;
    if (((*(byte *)(iVar5 + 0x1a) & 1) != 0) &&
       (iVar11 = iVar8, (*(uint *)(iVar5 + 0x28) & 0x10000) == 0)) goto LAB_8030c7f0;
    iVar10 = 0;
    iVar11 = iVar8 + 1;
    bVar2 = false;
    if (iVar12 == (iVar12 / 500) * 500) {
      FUN_801b9808();
    }
    if ((*(uint *)(iVar5 + 0x28) & 2) == 0) goto LAB_8030c7e8;
    *(undefined1 *)(iVar5 + 0x2c) = 0;
    if (DAT_8097528e == '\0') {
LAB_8030c6fc:
      iVar13 = FUN_8030c22c(iVar5,iVar11);
    }
    else {
      iVar7 = (uint)*(ushort *)(iVar5 + 0x22) * 0xc;
      if (*(int *)(iVar7 + -0x7f68abd0) == 0) {
        cVar1 = DAT_8097528c;
      }
      else {
        cVar1 = *(char *)(iVar7 + -0x7f68abc8);
      }
      if (cVar1 != '\0') goto LAB_8030c6fc;
      bVar2 = true;
    }
    if (bVar2) goto LAB_8030c7e8;
    if (iVar13 == 0) {
      *(char *)(iVar5 + 0x14) = *(char *)(iVar5 + 0x14) + '\x01';
    }
    else {
      *(undefined1 *)(iVar5 + 0x14) = 0;
    }
    iVar12 = iVar12 + 1;
    if (*(byte *)(iVar5 + 0x14) < _DAT_809730a8) goto LAB_8030c7e8;
    iVar10 = FUN_8030bff8(iVar5 + 0x1a,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x20),
                          *(undefined2 *)(iVar5 + 0x22));
    if (iVar10 == 0) {
      *(undefined1 *)(iVar5 + 0x14) = 0;
    }
    else {
      if ((*(int *)((uint)*(ushort *)(iVar5 + 0x22) * 0xc + -0x7f674620) == 0) ||
         (iVar10 = FUN_80112db0(iVar5 + 0x1a,*(undefined2 *)(iVar5 + 0x20),
                                *(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x22)),
         iVar10 != 0)) {
        iVar6 = FUN_802f810c(iVar5);
        FUN_80308228(iVar5,0);
        iVar10 = iVar6;
        iVar11 = iVar8;
        goto LAB_8030c7e8;
      }
      *(undefined1 *)(iVar5 + 0x14) = 0;
    }
    goto LAB_8030c7f0;
  }
  _DAT_809730a8 = 10;
LAB_8030c818:
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
LAB_8030c7e8:
  iVar8 = iVar11;
  iVar5 = iVar6;
  if (iVar10 == 0) {
LAB_8030c7f0:
    iVar5 = FUN_802f810c(iVar6);
    iVar8 = iVar11;
  }
  goto joined_r0x8030c610;
}


/* 0x8030c854 */

undefined4 FUN_8030c854(void)

{
  return 1;
}


/* 0x8030c85c */

undefined4 FUN_8030c85c(void)

{
  return 1;
}


/* 0x8030c864 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8030c864(byte *param_1,ushort param_2,ushort param_3,ushort param_4,byte param_5,uint param_6)

{
  int iVar1;
  ushort uVar3;
  uint uVar2;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;

  uVar3 = 0;
  if (_DAT_8097527c != 0) {
    return 0;
  }
  if ((*param_1 & 1) != 0) {
    return 0;
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar5 = param_2;
  if (param_2 < 0x31) {
    iVar1 = FUN_8010c0d0();
    uVar5 = param_2 & -(ushort)(iVar1 == 0);
  }
  if ((param_3 == 0) || (iVar1 = FUN_8010c230(uVar5), iVar1 != 0)) {
    uVar7 = param_6 | 0x2002;
    if (DAT_80974730 == '\x01') {
      if ((param_3 != 0) && (uVar3 = 0, *(int *)((uint)param_3 * 0x1c + -0x7f68cf34) != 0)) {
        uVar3 = FUN_80111424();
      }
      if (uVar3 != param_4) {
        uVar2 = FUN_802ced38(0);
        if ((((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar2 & 0xff) * 4) + 0xc) & 0x1ff374) == 0) ||
            (uVar3 != 0xfff)) && ((param_6 & 0x8000) == 0)) {
          uVar7 = param_6 | 0x2102;
        }
        uVar2 = (uint)param_4;
        param_3 = 0;
        if ((uVar2 != 0xfff) && (uVar2 != 0 && uVar2 < 0xfff)) {
          *(uint *)(&DAT_80adb540 + (uVar2 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adb540 + (uVar2 - 1 >> 5) * 4) | 1 << (uVar2 - 1 & 0x1f);
        }
      }
    }
    sVar6 = 0;
    if (0x30 < param_2) {
      sVar6 = param_2 - 0x30;
    }
    if (sVar6 == 0) {
      uVar4 = FUN_802ce6fc(param_2);
    }
    else {
      iVar1 = FUN_8010ee90();
      uVar4 = 1;
      if (iVar1 == 0) goto LAB_8030cd30;
      uVar7 = uVar7 | 0x40;
    }
    iVar1 = FUN_802f81ac(param_1,param_4,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_80307ed0(param_1,param_4,param_3,0);
      if (iVar1 != 0) {
        if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
          FUN_805f2918(s_masterLearnMacAddress_LEARN___02_808271cc,*param_1,param_1[1],param_1[2],
                       param_1[3],param_1[4],param_1[5]);
        }
        FUN_8030863c(4,iVar1,param_1,param_4,param_3,param_2,param_5,4,uVar7,uVar4,1);
        if (0 < DAT_80826edc) {
          FUN_8030c128(param_1,param_4,param_3,param_2,0,uVar7);
        }
        goto LAB_8030ce08;
      }
      FUN_8030d070();
    }
    else if (((((*(uint *)(iVar1 + 0x28) & 0x10) == 0) || ((*(uint *)(iVar1 + 0x28) & 0x100) == 0))
             || ((*(uint *)(iVar1 + 0x28) & 0x4000) == 0)) &&
            ((*(short *)(iVar1 + 0x20) != 0 || (param_3 == 0)))) {
      if ((*(uint *)(iVar1 + 0x28) & 1) != 0) {
        FUN_80621a38(_DAT_8097309c);
        FUN_8030d070();
        return 0;
      }
      if ((*(uint *)(iVar1 + 0x28) & 0x4000) != 0) {
        FUN_80621a38(_DAT_8097309c);
        FUN_8030d070();
        FUN_80368568(param_1,param_4,param_2,*(uint *)(iVar1 + 0x28) & 0x10);
        return 0;
      }
      if ((((uVar7 & 0x40000) == 0) || ((*(uint *)(iVar1 + 0x28) & 0x40000) != 0)) ||
         ((*(uint *)(iVar1 + 0x28) & 2) != 0)) {
        if ((*(ushort *)(iVar1 + 0x22) != param_2) || (*(ushort *)(iVar1 + 0x24) != (ushort)param_5)
           ) {
          if ((DAT_80826ec0 != 0) && (DAT_80826ec4 < 2)) {
            FUN_805f2918(s_masterLearnMacAddress_MOVE___02x_80827194,*param_1,param_1[1],param_1[2],
                         param_1[3],param_1[4],param_1[5]);
          }
          uVar7 = uVar7 | *(uint *)(iVar1 + 0x28) & 0xffff5fbd;
          if (*(int *)((uint)*(ushort *)(iVar1 + 0x22) * 0xc + -0x7f67461c) != 0) {
            FUN_80112e84(param_1,param_3,param_4,*(undefined2 *)(iVar1 + 0x22));
          }
          if (0 < DAT_80826edc) {
            FUN_8030c128(param_1,param_4,param_3,param_2,1,uVar7);
          }
          FUN_8030863c(5,iVar1,param_1,param_4,param_3,param_2,param_5,4,uVar7,uVar4,1);
          *(char *)(iVar1 + 0x2c) = *(char *)(iVar1 + 0x2c) + '\x01';
          if (3 < *(byte *)(iVar1 + 0x2c)) {
            *(undefined1 *)(iVar1 + 0x2c) = 0;
          }
        }
      }
      else {
        FUN_802fb69c(iVar1,iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),
                     *(undefined2 *)(iVar1 + 0x22),0,*(undefined4 *)(iVar1 + 0x28));
      }
LAB_8030ce08:
      FUN_80621a38(_DAT_8097309c);
      return 1;
    }
  }
LAB_8030cd30:
  FUN_80621a38(_DAT_8097309c);
  return 0;
}


/* 0x8030ce50 */

undefined4 FUN_8030ce50(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  FUN_8030bedc();
  FUN_8030c088();
  uVar1 = FUN_8030c864(param_1,param_2,param_3,param_4,0,0);
  FUN_8030c0d8();
  FUN_8030bf2c();
  return uVar1;
}


/* 0x8030ced4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030ced4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar2;
  int iVar1;

  FUN_8030bedc();
  FUN_8030c088();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar2 = FUN_801114a4(param_3);
  if (sVar2 != 0) {
    iVar1 = FUN_8030c864(param_1,param_2,sVar2,param_3,0,0x40000);
    if (iVar1 != 0) goto LAB_8030cf64;
  }
  FUN_802fb704(0,param_3,param_1,0);
LAB_8030cf64:
  FUN_80621a38(_DAT_8097309c);
  FUN_8030c0d8();
  FUN_8030bf2c();
  return;
}


/* 0x8030cfac */

void FUN_8030cfac(void)

{
  return;
}


/* 0x8030cfc4 */

void FUN_8030cfc4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_8030bedc();
  FUN_8030c864(param_1,param_2,0,param_3,0,0);
  FUN_8030bf2c();
  return;
}


/* 0x8030d028 */

undefined4 FUN_8030d028(uint param_1)

{
  undefined4 uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 4 + -0x7f68af0c);
  }
  return uVar1;
}


/* 0x8030d060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8030d060(void)

{
  return _DAT_80975278;
}


/* 0x8030d070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030d070(void)

{
  _DAT_80975278 = _DAT_80975278 + 1;
  return;
}


/* 0x8030d088 */

void FUN_8030d088(ushort param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)param_1;
  if (uVar4 == 0 || 0x60 < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f524b30) & 1 << (uVar4 - 1 & 0x1f);
  }
  if (uVar4 != 0) {
    uVar2 = FUN_802f87ac();
    iVar3 = FUN_802f810c(uVar2);
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar3 = FUN_802f810c(iVar1);
      if ((((*(ushort *)(iVar1 + 0x22) == param_1) && ((*(uint *)(iVar1 + 0x28) & 0x100) != 0)) &&
          (*(short *)(iVar1 + 0x20) == param_3)) && (*(short *)(iVar1 + 0x18) == param_2)) {
        FUN_80308384(iVar1 + 0x1a,*(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x20),0);
      }
    }
  }
  return;
}


/* 0x8030d1d0 */

void FUN_8030d1d0(uint param_1)

{
  if (param_1 != 0) {
    if ((param_1 & 1) != 0) {
      FUN_805f2918(&DAT_80827204);
    }
    if ((param_1 & 2) != 0) {
      FUN_805f2918(&DAT_80827208);
    }
    if ((param_1 & 0x2000) != 0) {
      FUN_805f2918(&DAT_8082720c);
    }
    if ((param_1 & 0x4000) != 0) {
      FUN_805f2918(&DAT_80827210);
    }
    if ((param_1 & 4) != 0) {
      FUN_805f2918(&DAT_80827214);
    }
    if ((param_1 & 8) != 0) {
      FUN_805f2918(&DAT_80827218);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_805f2918(&DAT_8082721c);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_805f2918(&DAT_80827220);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_805f2918(&DAT_80827224);
    }
    if ((param_1 & 0x8000) != 0) {
      FUN_805f2918(&DAT_80827228);
    }
    if ((param_1 & 0x100) != 0) {
      FUN_805f2918(&DAT_8082722c);
    }
    if ((param_1 & 0x200) != 0) {
      FUN_805f2918(&DAT_80827230);
    }
    if ((param_1 & 0x400) != 0) {
      FUN_805f2918(&DAT_80827234);
    }
    if ((param_1 & 0x800) != 0) {
      FUN_805f2918(&DAT_80827238);
    }
    if ((param_1 & 0x10000) != 0) {
      FUN_805f2918(&DAT_8082723c);
    }
    if ((param_1 & 0x20000) != 0) {
      FUN_805f2918(&DAT_80827240);
    }
  }
  return;
}


/* 0x8030d3c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030d3c0(void)

{
  FUN_805f2918(s_Num_Ucast_Mcast_BPDU_Max_Max_Max_80827244);
  FUN_805f2918(s_Entries_Entries_Entries_Entries_E_8082727c);
  FUN_805f2918(s___________________________________808272b4);
  FUN_805f2918(s__5d__5d__5d__5d__5d__5d__5d_808272f0,_DAT_80a1b4b0,_DAT_80a1b4b2,_DAT_80a1b4b4,
               _DAT_80a1b4be,_DAT_80a1b4b6,_DAT_80a1b4b8,_DAT_80a1b4ba);
  FUN_805f2918(s_Index__AGE_MAC_ADDRESS_VID_VLAN_P_8082731c);
  FUN_805f2918(s__________________________________80827364);
  return;
}


/* 0x8030d46c */

void FUN_8030d46c(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = 0;
  bVar1 = param_1 == 0;
  if (bVar1) {
    param_1 = FUN_802f87ac();
    FUN_8030d3c0();
  }
  do {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x10) < 0) {
      FUN_805f2918(s__5ld__808273ac,iVar5);
      FUN_805f2918(s__3d_808273b4,*(undefined1 *)(param_1 + 0x14));
      FUN_805f2918(s__02x_02x_02x__02x_02x_02x_808273bc,*(undefined1 *)(param_1 + 0x1a),
                   *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
                   *(undefined1 *)(param_1 + 0x1d),*(undefined1 *)(param_1 + 0x1e),
                   *(undefined1 *)(param_1 + 0x1f));
      FUN_805f2918(s__4d__4d__4d_808273d8,*(undefined2 *)(param_1 + 0x18),
                   *(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
      bVar2 = *(byte *)(param_1 + 0x10) >> 3 & 0xf;
      iVar5 = iVar5 + 1;
      if (bVar2 == 2) {
        puVar3 = &DAT_808273f0;
      }
      else if (bVar2 < 3) {
        if (bVar2 == 1) {
          puVar3 = &DAT_808273e8;
        }
        else {
LAB_8030d5b8:
          puVar3 = &DAT_80827408;
        }
      }
      else if (bVar2 == 3) {
        puVar3 = &DAT_808273f8;
      }
      else {
        if (bVar2 != 4) goto LAB_8030d5b8;
        puVar3 = &DAT_80827400;
      }
      FUN_805f2918(puVar3);
      FUN_805f2918(s__4d_80827410,*(undefined2 *)(param_1 + 0x24));
      FUN_8030d1d0(*(undefined4 *)(param_1 + 0x28));
      pcVar4 = &DAT_80827418;
    }
    else {
      pcVar4 = s_entry_invalid_8082741c;
    }
    FUN_805f2918(pcVar4);
    if (!bVar1) {
      return;
    }
    param_1 = FUN_802f810c(param_1);
  } while( true );
}


/* 0x8030d640 */

void FUN_8030d640(byte *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  char local_40 [4];
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  undefined1 auStack_28 [16];

  bVar1 = false;
  local_40 = (char  [4])s_1234567890abcdefABCDEF__8082742c._0_4_;
  local_3c = (char  [4])s_1234567890abcdefABCDEF__8082742c._4_4_;
  local_38 = (char  [4])s_1234567890abcdefABCDEF__8082742c._8_4_;
  local_34 = (char  [4])s_1234567890abcdefABCDEF__8082742c._12_4_;
  local_30 = (char  [4])s_1234567890abcdefABCDEF__8082742c._16_4_;
  local_2c = (char  [4])s_1234567890abcdefABCDEF__8082742c._20_4_;
  iVar2 = FUN_805e5490(param_1);
  uVar7 = 0;
  if (iVar2 == 0) {
    FUN_805f2918(s_Invalid_length_of_sub_string_80827444);
  }
  else {
    pbVar6 = param_1;
    while (uVar3 = FUN_805e5490(param_1), uVar7 < uVar3) {
      iVar2 = FUN_805e50d0(local_40,*pbVar6);
      uVar7 = uVar7 + 1;
      if (iVar2 == 0) {
        param_1 = (byte *)(uint)*pbVar6;
        pcVar5 = s_Invalid_character_in_sub_string__80827464;
        goto LAB_8030d7e4;
      }
      pbVar6 = pbVar6 + 1;
    }
    iVar2 = FUN_802f87ac();
    if (iVar2 != 0) {
      do {
        FUN_80408034(auStack_28,0xe,s__02x_02x_02x__02x_02x_02x_8082748c,
                     *(undefined1 *)(iVar2 + 0x1a),*(undefined1 *)(iVar2 + 0x1b),
                     *(undefined1 *)(iVar2 + 0x1c),*(undefined1 *)(iVar2 + 0x1d),
                     *(undefined1 *)(iVar2 + 0x1e),*(undefined1 *)(iVar2 + 0x1f));
        iVar4 = FUN_805e5710(auStack_28,param_1);
        if (iVar4 != 0) {
          if (!bVar1) {
            bVar1 = true;
            FUN_8030d3c0();
          }
          FUN_8030d46c(iVar2,0);
        }
        iVar2 = FUN_802f810c(iVar2);
      } while (iVar2 != 0);
    }
    if (!bVar1) {
      pcVar5 = s_No_entries_found_with_sub_string_808274a8;
LAB_8030d7e4:
      FUN_805f2918(pcVar5,param_1);
    }
  }
  return;
}


/* 0x8030d80c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030d80c(void)

{
  uint uVar1;
  undefined *puVar2;
  int *piVar3;

  FUN_805f2918(s_MAC_ADDRESS_PORT_CPU_PRIOR_GROUP_808274d0);
  FUN_805f2918(s__________________________________808274fc);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  piVar3 = (int *)DAT_80826ec8;
  do {
    if (piVar3 == (int *)0x0) {
      FUN_80621a38(_DAT_8097309c);
      return;
    }
    FUN_805f2918(s__02x_02x_02x__02x_02x_02x_80827530,*(undefined1 *)(piVar3 + 1),
                 *(undefined1 *)((int)piVar3 + 5),*(undefined1 *)((int)piVar3 + 6),
                 *(undefined1 *)((int)piVar3 + 7),*(undefined1 *)(piVar3 + 2),
                 *(undefined1 *)((int)piVar3 + 9));
    FUN_805f2918(s__4d__3d_8082754c,*(undefined2 *)((int)piVar3 + 0x12),*(undefined1 *)(piVar3 + 6))
    ;
    uVar1 = piVar3[3];
    if (uVar1 == 2) {
      puVar2 = &DAT_80827560;
    }
    else if (uVar1 < 3) {
      if (uVar1 == 1) {
        puVar2 = &DAT_80827558;
      }
      else {
LAB_8030d920:
        puVar2 = &DAT_80827578;
      }
    }
    else if (uVar1 == 3) {
      puVar2 = &DAT_80827568;
    }
    else {
      if (uVar1 != 4) goto LAB_8030d920;
      puVar2 = &DAT_80827570;
    }
    FUN_805f2918(puVar2);
    FUN_805f2918(s__4d_80827580,*(undefined2 *)(piVar3 + 4));
    FUN_8030d1d0(piVar3[5]);
    FUN_805f2918(&DAT_80827588);
    piVar3 = (int *)*piVar3;
  } while( true );
}


/* 0x8030d990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030d990(void)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;

  uVar3 = 1;
  FUN_805f2918(s_Arl_Recoveries_executed___d_8082758c,DAT_80826ecc);
  FUN_805f2918(s_Misc_Info_808275ac);
  FUN_805f2918(s__________________808275b8);
  FUN_805f2918(s_macAddressesInTable____d_808275cc,_DAT_80974fec);
  FUN_805f2918(s_Learn_Move_statistics_808275fc);
  FUN_805f2918(s_______________________80827614);
  FUN_802fbc48();
  FUN_805f2918(&DAT_8082762c);
  FUN_805f2918(s_Vlan_learn_counters_80827630);
  FUN_805f2918(s_____________________80827648);
  uVar1 = 1;
  do {
    piVar2 = (int *)(uVar1 * 4 + -0x7f68b010);
    if (*piVar2 != 0) {
      FUN_805f2918(s_vlan__d_has__d_learns_80827660,uVar1,*piVar2);
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x41);
  uVar3 = 1;
  FUN_805f2918(s_ports_learn_counters_80827678);
  FUN_805f2918(s_____________________80827690);
  uVar1 = 1;
  do {
    piVar2 = (int *)(uVar1 * 4 + -0x7f68af0c);
    if (*piVar2 != 0) {
      FUN_805f2918(s_lport__d_has__d_learns_808276a8,uVar1,*piVar2);
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x61);
  uVar3 = 1;
  FUN_805f2918(s_Unknown_Vid_Learn_Table_808276c0);
  FUN_805f2918(s___________________________808276dc);
  do {
    uVar1 = (uint)uVar3;
    if (uVar1 == 0 || 0xffe < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80adb540 + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      FUN_805f2918(s_Vid__4d_have_or_has_had_learns_a_808276f8,uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xfff);
  return;
}


/* 0x8030dbc0 */

void FUN_8030dbc0(undefined4 param_1,undefined2 param_2)

{
  FUN_802ffc74(param_1,param_2);
  return;
}


/* 0x8030dbe0 */

void FUN_8030dbe0(undefined4 param_1,undefined2 param_2)

{
  FUN_802ffc74(param_1,param_2);
  return;
}


/* 0x8030dc00 */

void FUN_8030dc00(undefined4 param_1,undefined2 param_2)

{
  FUN_802ffd44(param_1,param_2);
  return;
}


/* 0x8030dc20 */

void FUN_8030dc20(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  if (param_1 == 2) {
    *(undefined4 *)(param_2 * 0x14 + -0x7f5eb520) = 1;
  }
  else if (param_1 == 3) {
    *(undefined4 *)(param_2 * 0x14 + -0x7f613dc0) = 1;
  }
  FUN_80300320(param_1,param_2,0,param_3,param_4,param_5,param_6);
  return;
}


/* 0x8030dcac */

void FUN_8030dcac(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_8030035c(param_1,param_2,0,param_3,param_4,param_5,param_6);
  return;
}


/* 0x8030dce4 */

void FUN_8030dce4(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  if (param_1 == 2) {
    *(undefined4 *)(param_2 * 0x14 + -0x7f5eb520) = 0;
  }
  else if (param_1 == 3) {
    *(undefined4 *)(param_2 * 0x14 + -0x7f613dc0) = 0;
  }
  FUN_80300620(param_1,param_2,0,param_3,param_4,param_5,param_6);
  return;
}


/* 0x8030dd70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030dd70(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_1 != 0) {
    FUN_802fa788(param_4,param_5,param_8);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030dde8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030dde8(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined1 auStack_28 [16];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_1 != 0) {
    FUN_802fa624(param_4,param_5,param_8);
  }
  iVar1 = FUN_805e4e60(param_7,&DAT_806b1850,6);
  if (iVar1 == 0) {
    FUN_80107b50(param_8,auStack_28);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030de90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030de90(void)

{
  uint in_a3;
  undefined2 in_stack_00000012;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (0x40 < in_a3) {
    FUN_802fa7dc(in_a3 & 0xffff,in_stack_00000012);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030defc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030defc(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_28 [14];
  ushort local_1a;

  _DAT_8091da44 = 0;
  local_1a = 0;
  while( true ) {
    uVar1 = local_1a;
    FUN_8030e5a0(auStack_28);
    if (0x40 < (ushort)(uVar1 + 1)) break;
    local_1a = uVar1 + 1;
  }
  uVar3 = 0;
  FUN_802fa970();
  while (uVar2 = FUN_802ce514(), uVar3 < uVar2) {
    uVar2 = FUN_802ced38(uVar3);
    uVar3 = uVar3 + 1;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar2 & 0xff) * 4) + 0xc) & 0x1ff374) != 0) {
      FUN_802bb414();
    }
  }
  return;
}


/* 0x8030dfbc */

undefined4
FUN_8030dfbc(int param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [8];

  uVar5 = 1;
  uVar4 = 0x21;
  if (param_1 == 3) {
    uVar4 = 0x2022;
  }
  FUN_805e4eb0(auStack_30,param_6,6);
  iVar1 = FUN_802f81ac(auStack_30,param_5,param_4);
  if (iVar1 == 0) {
    uVar5 = FUN_80308a1c(auStack_30,param_4,param_7,0,param_3,uVar4,1,param_1 != 3,1);
  }
  else {
    iVar2 = FUN_80307e20(iVar1);
    if ((iVar2 != 1) || (param_3 == 0)) {
      iVar2 = FUN_80307e40(iVar1);
      if (iVar2 == 1) {
        uVar3 = FUN_80307e7c(iVar1);
        uVar4 = uVar4 | uVar3;
        param_7 = FUN_80307e6c(iVar1);
      }
      else {
        if (param_8 != 1) {
          return 1;
        }
        iVar2 = FUN_80307e30(iVar1);
        if (iVar2 != 1) {
          return 1;
        }
        uVar4 = FUN_80307e7c(iVar1);
      }
    }
    FUN_80308da0(auStack_30,param_4,param_7,0,param_3,uVar4,1);
  }
  return uVar5;
}


/* 0x8030e170 */

int FUN_8030e170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                short param_5,undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = 0;
  if (param_5 == 0) {
    uVar2 = 1;
    do {
      sVar1 = FUN_80111424(uVar2);
      if ((sVar1 != 0) &&
         (iVar3 = FUN_8030dfbc(param_2,param_3,param_4,uVar2,sVar1,param_6,param_7,0), iVar3 != 1))
      {
        return iVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x41);
  }
  else {
    sVar1 = FUN_80111424(param_5);
    if (sVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_8030dfbc(param_2,param_3,param_4,param_5,sVar1,param_6,param_7,0);
    }
  }
  return iVar3;
}


/* 0x8030e29c */

void FUN_8030e29c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short param_5,undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  ushort uVar2;

  if (param_5 == 0) {
    uVar2 = 1;
    do {
      sVar1 = FUN_80111424(uVar2);
      if (sVar1 != 0) {
        FUN_8030dfbc(param_2,param_3,param_4,uVar2,sVar1,param_6,param_7,1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x41);
  }
  else {
    sVar1 = FUN_80111424(param_5);
    if (sVar1 != 0) {
      FUN_8030dfbc(param_2,param_3,param_4,param_5,sVar1,param_6,param_7,1);
    }
  }
  return;
}


/* 0x8030e3a4 */

void FUN_8030e3a4(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_802f81ac(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar2 = FUN_80307e30(iVar1), iVar2 != 0)) {
    iVar2 = FUN_80307e40(iVar1);
    if (iVar2 == 1) {
      uVar3 = FUN_80307e7c(iVar1);
      uVar4 = FUN_80307e6c(iVar1);
      FUN_80308da0(param_1,param_3,uVar4,0,0,uVar3 & 0xffffffdf,1);
    }
    else {
      FUN_80308384(param_1,param_2,param_3,param_4);
    }
  }
  return;
}


/* 0x8030e48c */

void FUN_8030e48c(void)

{
  short sVar1;
  ushort uVar2;
  short in_stack_00000012;
  undefined4 in_stack_00000014;
  undefined1 auStack_18 [8];

  FUN_805e4eb0(auStack_18,in_stack_00000014,6);
  if (in_stack_00000012 == 0) {
    uVar2 = 1;
    do {
      sVar1 = FUN_80111424(uVar2);
      if (sVar1 != 0) {
        FUN_8030e3a4(auStack_18,sVar1,uVar2,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x41);
  }
  else {
    sVar1 = FUN_80111424(in_stack_00000012);
    if (sVar1 != 0) {
      FUN_8030e3a4(auStack_18,sVar1,in_stack_00000012,1);
    }
  }
  return;
}


/* 0x8030e538 */

void FUN_8030e538(undefined4 param_1,undefined2 param_2)

{
  FUN_80309744(param_1,param_2);
  return;
}


/* 0x8030e558 */

void FUN_8030e558(int param_1,short param_2)

{
  undefined2 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
    if (param_2 == 0) {
      param_2 = 0;
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 10);
  }
  FUN_8030b78c(uVar1,param_2);
  return;
}


/* 0x8030e598 */

undefined4 FUN_8030e598(void)

{
  return 1;
}


/* 0x8030e5a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8030e5a0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = _DAT_8091da44 & 0xffff;
  uVar2 = 0xffffffff;
  uVar8 = uVar7;
  if (uVar7 < 0x140) {
    do {
      if ((*(int *)(uVar7 * 0x2c + -0x7f5eb438) == 0) && (*(int *)(uVar7 * 0x2c + -0x7f5eb43c) == 0)
         ) break;
      uVar8 = uVar8 + 1;
      uVar7 = uVar8 & 0xffff;
    } while (uVar7 < 0x140);
    uVar2 = uVar8 & 0xffff;
    if (uVar2 < 0x140) {
      uVar7 = 0;
      puVar6 = (undefined4 *)(uVar2 * 0x2c + -0x7f5eb460);
      puVar4 = (undefined4 *)&DAT_80a182a0;
      _DAT_8091da44 = uVar2 + 1;
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar7 = uVar7 + 1;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 1;
      } while (uVar7 < 3);
      uVar2 = uVar8 & 0xffff;
      uVar1 = *(undefined2 *)(param_1 + 0xe);
      iVar5 = uVar2 * 0x2c;
      *(undefined4 *)(iVar5 + -0x7f5eb450) = 0;
      *(undefined4 *)(iVar5 + -0x7f5eb440) = 0;
      *(undefined4 *)(iVar5 + -0x7f5eb438) = 1;
      *(undefined2 *)(iVar5 + -0x7f5eb454) = uVar1;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8030e6c8 */

void FUN_8030e6c8(int param_1)

{
  if ((*(int *)((uint)*(ushort *)(param_1 + 10) * 0x2c + -0x7f5eb438) != 0) &&
     (*(undefined4 *)((uint)*(ushort *)(param_1 + 10) * 0x2c + -0x7f5eb438) = 0,
     *(int *)((uint)*(ushort *)(param_1 + 10) * 0x2c + -0x7f5eb43c) == 0)) {
    FUN_8030e774(*(undefined2 *)(param_1 + 10));
  }
  return;
}


/* 0x8030e774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030e774(uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = _DAT_8091da44;
  param_1 = param_1 & 0xffff;
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)(iVar2 + -0x7f5eb440) = 0;
  *(undefined4 *)(iVar2 + -0x7f5eb450) = 0;
  *(undefined4 *)(iVar2 + -0x7f5eb43c) = 0;
  *(undefined4 *)(iVar2 + -0x7f5eb438) = 0;
  if (param_1 < uVar1) {
    _DAT_8091da44 = param_1;
  }
  return;
}


/* 0x8030e7e0 */

undefined2 FUN_8030e7e0(undefined2 param_1)

{
  return param_1;
}


/* 0x8030e7e8 */

undefined4 FUN_8030e7e8(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 0x2c;
  if (*(int *)(iVar1 + -0x7f5eb444) == -1) {
    FUN_802fa38c();
  }
  return *(undefined4 *)(iVar1 + -0x7f5eb444);
}


/* 0x8030e860 */

void FUN_8030e860(void)

{
  FUN_803016d0();
  return;
}


/* 0x8030e880 */

void FUN_8030e880(undefined1 param_1)

{
  FUN_803016b8(param_1);
  return;
}


/* 0x8030e8a0 */

void FUN_8030e8a0(undefined1 param_1)

{
  FUN_803016c0(param_1);
  return;
}


/* 0x8030e8c0 */

void FUN_8030e8c0(undefined1 param_1)

{
  FUN_803016c8(param_1);
  return;
}


/* 0x8030e8e0 */

void FUN_8030e8e0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_80303348(param_1,param_2,param_3);
  return;
}


/* 0x8030e904 */

void FUN_8030e904(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_80303348(param_1,param_2,param_3);
  return;
}


/* 0x8030e928 */

void FUN_8030e928(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_80303348(param_1,param_2,param_3);
  return;
}


/* 0x8030e950 */

void FUN_8030e950(void)

{
  return;
}


/* 0x8030e958 */

void FUN_8030e958(undefined2 param_1,undefined2 param_2)

{
  FUN_8030524c(param_1,param_2);
  return;
}


/* 0x8030e97c */

void FUN_8030e97c(void)

{
  return;
}


/* 0x8030e984 */

void FUN_8030e984(undefined2 param_1,undefined2 param_2)

{
  FUN_80305244(param_1,param_2);
  return;
}


/* 0x8030e9a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030e9a8(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80621a38(_DAT_8097309c);
  FUN_80304aa8(param_1,param_2,param_3,param_4);
  return;
}


/* 0x8030ea2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030ea2c(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80621a38(_DAT_8097309c);
  FUN_80304bdc(param_1,param_2,param_3,param_4);
  return;
}


/* 0x8030eab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030eab0(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80621a38(_DAT_8097309c);
  FUN_80304d24(param_1,param_2,param_3,param_4);
  return;
}


/* 0x8030eb34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_8030eb34(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  undefined2 local_48 [8];
  uint local_38 [4];

  iVar4 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar5 = 0;
  if (0x30 < param_4) {
    uVar5 = param_4 - 0x30;
  }
  if (uVar5 != 0) {
    iVar1 = (uint)uVar5 * 0x1c;
    local_38[0] = *(uint *)(iVar1 + -0x7f68c108);
    local_38[1] = *(undefined4 *)(iVar1 + -0x7f68c104);
    local_38[2] = *(undefined4 *)(iVar1 + -0x7f68c100);
    uVar3 = 0;
    puVar2 = local_38;
    do {
      if (*puVar2 != 0) {
        iVar1 = FUN_800eed0c(*puVar2);
        uVar3 = uVar3 * 0x20 + iVar1 + 1;
        if (uVar3 < 0x61) goto LAB_8030ec38;
        break;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 3);
    uVar3 = 0xffffffff;
LAB_8030ec38:
    iVar1 = 0;
    if (-1 < (int)uVar3) {
      do {
        *(short *)((int)local_48 + iVar1) = (short)uVar3;
        iVar4 = iVar4 + 1;
        if (uVar3 != 0 && uVar3 < 0x61) {
          puVar2 = local_38 + (uVar3 - 1 >> 5);
          *puVar2 = *puVar2 & ~(1 << (uVar3 - 1 & 0x1f));
        }
        uVar3 = 0;
        puVar2 = local_38;
        do {
          if (*puVar2 != 0) {
            iVar1 = FUN_800eed0c(*puVar2);
            uVar3 = uVar3 * 0x20 + iVar1 + 1;
            if (uVar3 < 0x61) goto LAB_8030ecf0;
            break;
          }
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar3 < 3);
        uVar3 = 0xffffffff;
LAB_8030ecf0:
        iVar1 = iVar4 * 2;
      } while (-1 < (int)uVar3);
    }
    if (iVar4 < 1) {
      param_4 = 0;
    }
    else {
      param_4 = FUN_802bb668(local_48,iVar4,param_1,param_2,
                             *(undefined4 *)((uint)uVar5 * 0x1c + -0x7f68c110));
    }
    FUN_80621a38(_DAT_8097309c);
  }
  return param_4;
}


/* 0x8030ed80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8030ed80(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar4 = 0;
  if (0x30 < (param_1 & 0xffff)) {
    uVar4 = param_1 - 0x30;
  }
  uVar3 = uVar4 & 0xffff;
  if (uVar3 != 0) {
    iVar1 = FUN_8010ee90(uVar3);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    else {
      piVar2 = (int *)(uVar3 * 0x1c + -0x7f68c108);
      if (piVar2 != (int *)0x0) {
        uVar3 = 0;
        do {
          if (*piVar2 != 0) {
            iVar1 = FUN_800eed0c(*piVar2);
            param_1 = uVar3 * 0x20 + iVar1 + 1;
            if (param_1 < 0x61) goto LAB_8030ee5c;
            break;
          }
          uVar3 = uVar3 + 1;
          piVar2 = piVar2 + 1;
        } while (uVar3 < 3);
      }
      param_1 = 0xffffffff;
LAB_8030ee5c:
      if ((param_1 & 0xffff) == 0 || 0x30 < (param_1 & 0xffff)) {
        piVar2 = (int *)((*(uint *)((uVar4 & 0xffff) * 0x1c + -0x7f68c114) & 0xfff) * 0x2c +
                        -0x7f68a658);
        if (piVar2 != (int *)0x0) {
          uVar4 = 0;
          do {
            if (*piVar2 != 0) {
              iVar1 = FUN_800eed0c(*piVar2);
              param_1 = uVar4 * 0x20 + iVar1 + 1;
              uVar4 = param_1 & 0xffff;
              if (param_1 < 0x61) goto LAB_8030ef14;
              break;
            }
            uVar4 = uVar4 + 1;
            piVar2 = piVar2 + 1;
          } while (uVar4 < 3);
        }
        param_1 = 0xffffffff;
        uVar4 = 0xffff;
LAB_8030ef14:
        param_1 = param_1 & -(uint)(uVar4 != 0 && uVar4 < 0x31);
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return param_1 & 0xffff;
}


/* 0x8030ef60 */

void FUN_8030ef60(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 uVar1;

  uVar1 = FUN_80303b34(param_3 & 0xf);
  *param_1 = uVar1;
  uVar1 = FUN_80303b88(*param_1);
  *param_2 = uVar1;
  return;
}


/* 0x8030efac */

void FUN_8030efac(void)

{
  return;
}


/* 0x8030efb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030efb4(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [16];

  FUN_805f2918(s_TrunkMaskForVlansAndMcasts___80827720);
  uVar5 = 1;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80304dec(auStack_30);
  puVar6 = (ushort *)0x80973f10;
  iVar7 = 0x1c;
  FUN_80621a38(_DAT_8097309c);
  FUN_80402150(auStack_30);
  FUN_805f2918(&DAT_80827740);
  FUN_805f2918(s_Trunk_Chip_Info_80827744);
  FUN_805f2918(s_________________80827758);
  do {
    iVar1 = FUN_8010ee90(uVar5 & 0xffff);
    if (iVar1 != 0) {
      FUN_802bcc44(0,*puVar6 - 1,&local_50,auStack_4c,auStack_48,auStack_44,auStack_40,auStack_3c,
                   auStack_38,auStack_34);
      FUN_805f2918(s_Trunk__d__chipTGID__d__Type__8082776c,uVar5,*puVar6 - 1);
      puVar2 = &DAT_80827794;
      if (*(int *)(iVar7 + -0x7f68c110) == 1) {
        puVar2 = &DAT_8082778c;
      }
      iVar1 = 0;
      FUN_805f2918(puVar2);
      FUN_805f2918(s_Chip_ports__8082779c);
      puVar4 = &local_50;
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar1 = iVar1 + 1;
        FUN_805f2918(s__2d_808277ac,uVar3);
      } while (iVar1 < 8);
      FUN_805f2918(&DAT_808277b4);
    }
    puVar6 = puVar6 + 0xe;
    uVar5 = uVar5 + 1;
    iVar7 = iVar7 + 0x1c;
  } while ((int)uVar5 < 0x31);
  FUN_805f2918(&DAT_808277b8);
  return;
}


/* 0x8030f180 */

void FUN_8030f180(undefined2 param_1,undefined2 param_2)

{
  FUN_8030b5c4(param_2);
  FUN_8030903c(param_1,param_2);
  return;
}


/* 0x8030f1c4 */

void FUN_8030f1c4(undefined2 param_1,undefined2 param_2)

{
  FUN_8030b520(param_1,param_2,0);
  return;
}


/* 0x8030f1ec */

void FUN_8030f1ec(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar2 = 1;
  do {
    iVar1 = uVar2 * 0x6c;
    if (*(int *)(iVar1 + -0x7f5e6b50) != 0) {
      FUN_8030f4cc(uVar2,*(undefined4 *)(iVar1 + -0x7f5e6b4c),*(undefined2 *)(iVar1 + -0x7f5e6b48),
                   *(undefined4 *)(&DAT_80a194bc + iVar1),&DAT_80a194c0 + iVar1,
                   &DAT_80a194cc + iVar1);
    }
    uVar3 = uVar3 + 1;
    uVar2 = (uint)uVar3;
  } while (uVar3 < 0x41);
  return;
}


/* 0x8030f2a0 */

void FUN_8030f2a0(void)

{
  return;
}


/* 0x8030f2a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030f2a8(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar4 = 0;
  iVar1 = (param_1 & 0xffff) * 0x6c;
  puVar3 = (undefined4 *)(&DAT_80a194c0 + iVar1);
  *(undefined4 *)(iVar1 + -0x7f5e6b50) = 1;
  *(undefined4 *)(iVar1 + -0x7f5e6b4c) = param_2;
  *(undefined2 *)(iVar1 + -0x7f5e6b48) = param_3;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  puVar3 = (undefined4 *)(&DAT_80a194cc + (param_1 & 0xffff) * 0x6c);
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  FUN_80306448(param_1 & 0xffff,param_2,param_3,param_4,param_5,param_6);
  uVar4 = 0;
  puVar3 = (undefined4 *)(&DAT_80a194c0 + (param_1 & 0xffff) * 0x6c);
  do {
    uVar2 = *param_5;
    param_5 = param_5 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  puVar3 = (undefined4 *)(&DAT_80a194cc + (param_1 & 0xffff) * 0x6c);
  do {
    uVar2 = *param_6;
    param_6 = param_6 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030f47c */

void FUN_8030f47c(void)

{
  return;
}


/* 0x8030f484 */

void FUN_8030f484(undefined1 param_1,undefined2 param_2)

{
  FUN_803073c4(param_1,param_2);
  return;
}


/* 0x8030f4a8 */

void FUN_8030f4a8(undefined1 param_1,undefined2 param_2)

{
  FUN_80307570(param_1,param_2);
  return;
}


/* 0x8030f4cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030f4cc(ushort param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 uint *param_5,undefined4 *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  ushort uVar8;
  uint local_40 [4];
  uint local_30 [4];

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar7 = 0;
  puVar6 = local_40;
  *(undefined4 *)((uint)param_1 * 0x6c + -0x7f5e6b4c) = param_2;
  puVar4 = param_5;
  do {
    uVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = local_40;
  do {
    uVar7 = uVar7 + 1;
    *puVar4 = ~*puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = local_40;
  puVar6 = (uint *)(&DAT_80a194c0 + (uint)param_1 * 0x6c);
  do {
    uVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar7 = uVar7 + 1;
    *puVar4 = *puVar4 & uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar6 = local_30;
  puVar4 = (uint *)(&DAT_80a194c0 + (uint)param_1 * 0x6c);
  do {
    uVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = local_30;
  do {
    uVar7 = uVar7 + 1;
    *puVar4 = ~*puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar6 = local_30;
  puVar4 = param_5;
  do {
    uVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = *puVar6 & uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  FUN_803066ec(param_1,param_2,param_3,param_4,param_5,param_6);
  uVar7 = 0;
  bVar1 = true;
  puVar4 = local_30;
  do {
    if (*puVar4 != 0) goto LAB_8030f6c0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  bVar1 = false;
LAB_8030f6c0:
  if (bVar1) {
    uVar8 = 0x31;
    uVar7 = 0x31;
    do {
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = local_30[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar7 != 0) {
        FUN_8030d088(uVar8,param_3,param_1);
      }
      uVar8 = uVar8 + 1;
      uVar7 = (uint)uVar8;
    } while (uVar8 < 0x61);
  }
  uVar7 = 0;
  puVar4 = (uint *)(&DAT_80a194c0 + (uint)param_1 * 0x6c);
  do {
    uVar2 = *param_5;
    param_5 = param_5 + 1;
    uVar7 = uVar7 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar5 = (undefined4 *)(&DAT_80a194cc + (uint)param_1 * 0x6c);
  do {
    uVar3 = *param_6;
    param_6 = param_6 + 1;
    uVar7 = uVar7 + 1;
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  bVar1 = true;
  puVar4 = local_40;
  do {
    uVar7 = uVar7 + 1;
    if (*puVar4 != 0) goto LAB_8030f80c;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  bVar1 = false;
LAB_8030f80c:
  if (bVar1) {
    FUN_8030ab98(local_40,*(undefined2 *)((uint)param_1 * 0x6c + -0x7f5e6b48));
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8030f880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030f880(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_8030679c(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030f924 */

void FUN_8030f924(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  iVar4 = 0;
  puVar7 = (undefined4 *)&DAT_80a194cc;
  iVar3 = 0;
  puVar5 = (undefined4 *)&DAT_80a194c0;
  puVar6 = (undefined4 *)&DAT_80a194bc;
  do {
    uVar2 = 0;
    *(undefined4 *)(iVar3 + -0x7f5e6b50) = 0;
    *(undefined4 *)(iVar3 + -0x7f5e6b4c) = 1;
    *(undefined2 *)(iVar3 + -0x7f5e6b48) = 0;
    *puVar6 = 0;
    puVar1 = puVar5;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar1 = puVar7;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    *(undefined4 *)(iVar4 + -0x7f5e4f5c) = 0;
    *(undefined4 *)(iVar4 + -0x7f5e4f60) = 0;
    *(undefined4 *)(iVar4 + -0x7f5e4f54) = 0;
    *(undefined4 *)(iVar4 + -0x7f5e4f58) = 0;
    iVar4 = iVar4 + 0x10;
    puVar7 = puVar7 + 0x1b;
    iVar3 = iVar3 + 0x6c;
    puVar5 = puVar5 + 0x1b;
    puVar6 = puVar6 + 0x1b;
  } while ((int)puVar5 < -0x7f5e4fd4);
  return;
}


/* 0x8030fa00 */

void FUN_8030fa00(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_802fffe0(param_1,param_2,param_3);
  return;
}


/* 0x8030fa20 */

void FUN_8030fa20(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_3 == 0) {
    uVar1 = 8;
  }
  else if (param_3 == 1) {
    uVar1 = 2;
  }
  else if (param_3 != 2) {
    FUN_800edcbc(s_bcmSecurity_c_808277c0,0x41,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80303830(param_1,uVar1);
  return;
}


/* 0x8030fa9c */

void FUN_8030fa9c(undefined2 param_1)

{
  FUN_8030362c(param_1);
  return;
}


/* 0x8030fac0 */

void FUN_8030fac0(undefined2 param_1,undefined1 param_2)

{
  FUN_802fbcac(param_1,param_2);
  return;
}


/* 0x8030fae4 */

void FUN_8030fae4(void)

{
  FUN_802ff20c();
  return;
}


/* 0x8030fb04 */

void FUN_8030fb04(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0xd) = param_4;
  FUN_802ff788();
  return;
}


/* 0x8030fb2c */

void FUN_8030fb2c(void)

{
  FUN_802ff69c();
  return;
}


/* 0x8030fb50 */

void FUN_8030fb50(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = 0;
  do {
    iVar1 = FUN_80107424(uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_80107424(uVar3);
      FUN_805f2918(s_Port__d___ld_learns_808277d0,uVar4,uVar2);
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar4 & 0xffff;
  } while ((int)uVar4 < 0x60);
  return;
}


/* 0x8030fbbc */

void FUN_8030fbbc(void)

{
  FUN_8030d46c(0,0);
  return;
}


/* 0x8030fbe0 */

void FUN_8030fbe0(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 < 2) {
    FUN_805f2918(s_Not_enough_args__addrmgrSearchMa_808277e8);
  }
  else {
    FUN_8030d640(*(undefined4 *)(param_3 + 4));
  }
  return;
}


/* 0x8030fc24 */

void FUN_8030fc24(void)

{
  FUN_800f4d4c(s_addrmgrMasterMacTableShow_806ac4d0,s_Display_the_master_copy_of_MAC_t_806ac4ec);
  FUN_80162440(s_addrmgrMasterMacTableShow_806ac4d0,s_Display_the_master_copy_of_MAC_t_806ac4ec,
               s_ADDRMGRMASTERMACtableshow_806ac514,FUN_8030fbbc);
  FUN_800f4d4c(s_addrmgrSearchMacSubStrShow_806ac470,s_Displays_all_addrs_that_match_su_806ac48c);
  FUN_80162440(s_addrmgrSearchMacSubStrShow_806ac470,s_Displays_all_addrs_that_match_su_806ac48c,
               s_ADDRMGRSEARCHMacSubStrShow_806ac4b4,FUN_8030fbe0);
  FUN_800f4d4c(s_addrmgrMacTableInfoShow_806ac530,s_Displays_MAC_table_counters_806ac548);
  FUN_80162440(s_addrmgrMacTableInfoShow_806ac530,s_Displays_MAC_table_counters_806ac548,
               s_ADDRMGRMACTABLEInfoshow_806ac564,FUN_8030d990);
  FUN_800f4d4c(s_addrmgrhw_learns_806ac57c,s_Display_distribution_of_learns_o_806ac590);
  FUN_80162440(s_addrmgrhw_learns_806ac57c,s_Display_distribution_of_learns_o_806ac590,
               s_HW_Learns_806ac5b8,FUN_8030fb50);
  FUN_800f4d4c(s_addrmgrCheckAddrTable_806ac654,s_Check_the_software_hardware_tabl_806ac66c);
  FUN_80162440(s_addrmgrCheckAddrTable_806ac654,s_Check_the_software_hardware_tabl_806ac66c,
               s_ADDRMGRCHECKaddrtable_806ac690,FUN_802fbc20);
  FUN_800f4d4c(s_gamMcastShow_806ac3e8,s_Display_the_gamma_mcast_tables_806ac3f8);
  FUN_80162440(s_gamMcastShow_806ac3e8,s_Display_the_gamma_mcast_tables_806ac3f8,
               s_GAMMCASTshow_806ac418,FUN_802fafc4);
  FUN_800f4d4c(s_gamTrunkShow_806ac428,s_Display_the_gamma_master_trunk_t_806ac438);
  FUN_80162440(s_gamTrunkShow_806ac428,s_Display_the_gamma_master_trunk_t_806ac438,
               s_GAMTRUNKshow_806ac460,FUN_8030efb4);
  FUN_800f4d4c(s_gamHwGroupShow_806ac3a0,s_Display_the_gamma_mcast_hwGroup_t_806ac3b0);
  FUN_80162440(s_gamHwGroupShow_806ac3a0,s_Display_the_gamma_mcast_hwGroup_t_806ac3b0,
               s_GAMHWGROUPshow_806ac3d8,FUN_802fab78);
  return;
}


/* 0x8030fe10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030fe10(undefined2 param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = FUN_8010ff70(param_1);
  uVar3 = 0;
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
    do {
      *param_2 = 0;
      uVar1 = uVar1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 < 3);
  }
  else {
    puVar2 = (uint *)((uVar1 & 0xfff) * 0x2c + -0x7f68a658);
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 + 1;
      *param_2 = *param_2 & uVar1;
      param_2 = param_2 + 1;
    } while (uVar3 < 3);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030fee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030fee8(undefined2 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = FUN_8010ff70(param_1);
  uVar4 = 0;
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
    do {
      *param_2 = 0;
      uVar1 = uVar1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 < 3);
  }
  else {
    puVar3 = (undefined4 *)((uVar1 & 0xfff) * 0x2c + -0x7f68a658);
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar2;
      param_2 = param_2 + 1;
    } while (uVar4 < 3);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8030ffb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8030ffb8(undefined2 param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_803008d8(param_1,param_2);
  FUN_80621a38(_DAT_8097309c);
  return;
}

